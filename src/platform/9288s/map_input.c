#include "platform/9288s/map_input.h"
#include "compat/9288t/native_api.h"
#include "game/ui/context.h"
#include "platform/9288s/context.h"
#include "platform/9288s/coordinates.h"
#include "platform/9288s/display.h"
#include "platform/9288s/input.h"
#include "platform/9288s/memory.h"
#include "platform/9288s/menu_input.h"
#include "platform/9288s/movement_settings.h"

enum
{
    TILE_SIZE = 16,
    MAP_SIDE = 128,
    MAP_CELLS = MAP_SIDE * MAP_SIDE
};

static struct
{
    const unsigned char *tiles;
    int next;
    int pressed, x, y;
    unsigned char *directions;
    unsigned short *queue;
} map_route;

static unsigned int held_direction;
static int walk_timer_running, repeating, route_step_ready;

static void stop_walk_timer(void)
{
    if (walk_timer_running)
        firmware->KillTimer(game_window, MAP_WALK_TIMER);
    walk_timer_running = 0;
}

static void start_walk_timer(unsigned int interval)
{
    stop_walk_timer();
    walk_timer_running = firmware->SetTimer(game_window, MAP_WALK_TIMER, interval) != 0;
}

unsigned int set_map_walk_speed(unsigned int value)
{
    if (value == FUMU_WALK_CONTINUE_TICK)
        return walk_timer_running && !map_route.pressed && (held_direction || map_route.tiles);
    unsigned int result = walking_speed_setting(value);
    if (value <= FUMU_WALK_RAPID && walk_timer_running)
        start_walk_timer(held_direction && !repeating ? walking_repeat_delay()
                                                      : walking_step_interval());
    return result;
}

void cancel_map_movement(void)
{
    held_direction = repeating = route_step_ready = 0;
    stop_walk_timer();
    cancel_map_touch();
}

int map_key(T_WORD message, T_GUI_WPARAM key, int map_active)
{
    if (message == MSG_KEYUP)
    {
        if (key == held_direction)
        {
            held_direction = repeating = 0;
            if (!map_route.tiles)
                stop_walk_timer();
        }
        return 0;
    }
    if (message != MSG_KEYDOWN)
        return 0;
    if (!map_active || (key != SCANCODE_CURSORBLOCKLEFT && key != SCANCODE_CURSORBLOCKRIGHT &&
                        key != SCANCODE_CURSORBLOCKUP && key != SCANCODE_CURSORBLOCKDOWN))
    {
        cancel_map_movement();
        return 0;
    }
    /* The first physical press moves immediately. Ignore firmware-generated
     * duplicates while our own repeat clock owns the held direction. */
    if (held_direction == key && walk_timer_running)
        return 1;
    held_direction = key;
    repeating = 0;
    start_walk_timer(walking_repeat_delay());
    return 0;
}

T_WORD map_walk_timer(T_GUI_HWND window, int map_active)
{
    if (map_route.pressed || !walk_timer_running)
        return 0;
    if (!map_active || (!held_direction && !map_route.tiles))
    {
        cancel_map_movement();
        return 0;
    }
    if (held_direction && !repeating)
    {
        repeating = 1;
        start_walk_timer(walking_step_interval());
    }
    unsigned int rapid = walking_speed_setting(FUMU_WALK_QUERY) == FUMU_WALK_RAPID;
    route_step_ready = map_route.tiles ? (rapid ? 2 : 1) : 0;
    return game_proc(window, FUMU_EVENT_WALK, held_direction | (rapid ? FUMU_WALK_DOUBLE_STEP : 0),
                     0);
}

static const signed char route_dx[] = {-1, 1, 0, 0};
static const signed char route_dy[] = {0, 0, -1, 1};
static const unsigned char route_keys[] = {SCANCODE_CURSORBLOCKLEFT, SCANCODE_CURSORBLOCKRIGHT,
                                           SCANCODE_CURSORBLOCKUP, SCANCODE_CURSORBLOCKDOWN};

static const unsigned char *map_tiles(void)
{
    return native_map_library + native_map_offset + 0x12;
}

static int map_player_tile(void)
{
    /* The original camera sits seven tiles left and five tiles above the hero. */
    int x = (unsigned char)(native_map_view.x + 7);
    int y = (unsigned char)(native_map_view.y + 5);
    return x < MAP_SIDE && y < MAP_SIDE ? y * MAP_SIDE + x : -1;
}

static void plan_map_route(int screen_x, int screen_y)
{
    map_route.tiles = 0;
    route_step_ready = 0;
    if (screen_x < 0)
        screen_x = 0;
    if (screen_x >= WIDTH)
        screen_x = WIDTH - 1;
    if (screen_y < 0)
        screen_y = 0;
    if (screen_y >= HEIGHT)
        screen_y = HEIGHT - 1;
    int target_x = (signed char)native_map_view.x * TILE_SIZE + screen_x;
    int target_y = (signed char)native_map_view.y * TILE_SIZE + screen_y;
    int requested_x = target_x / TILE_SIZE, requested_y = target_y / TILE_SIZE;
    int width = native_map_view.width;
    int height = native_map_view.height;
    if (width < 9 || height < 5 || width > MAP_SIDE || height > MAP_SIDE || !native_map_library)
        return;
    int start = map_player_tile();
    int requested = requested_y * MAP_SIDE + requested_x;
    if (requested_x < 4 || requested_x > width - 5 || requested_y < 2 || requested_y > height - 3)
        requested = -1;
    if (start < 0 || start == requested)
        return;

    const unsigned char *tiles = map_tiles();
    if (!map_route.directions)
    {
        map_route.directions = platform_allocate(MAP_CELLS * 3);
        if (!map_route.directions)
            return;
        map_route.queue = (unsigned short *)(void *)(map_route.directions + MAP_CELLS);
    }
    /* Only rows belonging to this map can be visited. */
    for (int i = 0; i < MAP_SIDE * height; ++i)
        map_route.directions[i] = 0;
    for (int i = 0; i < 40; ++i)
    {
        const NativeMapNpc *npc = native_map_npcs[i];
        if (npc && npc->x < width && npc->y < height)
            map_route.directions[npc->y * MAP_SIDE + npc->x] = 0xff;
    }
    int goal = start;
    int head = 0, tail = 1;
    int found = 0;
    map_route.queue[0] = start;
    map_route.directions[start] = 0xff;
    while (head < tail && !found)
    {
        int cell = map_route.queue[head++];
        int x = cell % MAP_SIDE, y = cell / MAP_SIDE;
        for (int d = 0; d < 4; ++d)
        {
            x = cell % MAP_SIDE + route_dx[d];
            y = cell / MAP_SIDE + route_dy[d];
            if (x < 4 || x > width - 5 || y < 2 || y > height - 3 || x >= MAP_SIDE || y >= MAP_SIDE)
                continue;
            int next = y * MAP_SIDE + x;
            if (map_route.directions[next])
                continue;
            const unsigned char *tile = tiles + 2 * (y * width + x);
            /* Let the native game handle a portal at the destination. */
            if ((tile[0] <= 0x80 || tile[1]) && (next != requested || !tile[1]))
                continue;
            map_route.directions[next] = d + 1;
            map_route.queue[tail++] = next;
            if (next == requested)
            {
                found = 1;
                break;
            }
        }
    }
    if (found)
        goal = requested;
    else
    {
        unsigned int best = 0xffffffffu;
        for (int i = 0; i < tail; ++i)
        {
            int cell = map_route.queue[i];
            int dx = (cell % MAP_SIDE) * TILE_SIZE + TILE_SIZE / 2 - target_x;
            int dy = (cell / MAP_SIDE) * TILE_SIZE + TILE_SIZE / 2 - target_y;
            unsigned int distance = (unsigned int)(dx * dx + dy * dy);
            if (distance < best)
            {
                best = distance;
                goal = cell;
            }
        }
    }
    if (goal == start)
        return;

    /* Turn the predecessor directions along the path into forward directions. */
    int forward = 0;
    for (int cell = goal; cell != start;)
    {
        int back = map_route.directions[cell] - 1;
        map_route.directions[cell] = forward;
        forward = back + 1;
        cell -= route_dx[back] + MAP_SIDE * route_dy[back];
    }
    map_route.directions[start] = forward;
    map_route.tiles = tiles;
    map_route.next = start;
}

T_WORD walk_map_step(unsigned char *held_key)
{
    if (*held_key || !map_route.tiles || !route_step_ready)
        return native_map_step(held_key);
    --route_step_ready;

    int cell = map_player_tile();
    if (map_route.tiles != map_tiles() || cell != map_route.next)
    {
        map_route.tiles = 0;
        stop_walk_timer();
        return native_map_step(held_key);
    }
    int direction = map_route.directions[cell] - 1;
    unsigned char key = route_keys[direction];
    T_WORD event = native_map_step(&key);
    int next = cell + route_dx[direction] + MAP_SIDE * route_dy[direction];
    if (event || map_player_tile() != next || !map_route.directions[next])
    {
        map_route.tiles = 0;
        stop_walk_timer();
    }
    map_route.next = next;
    return event;
}

void cancel_map_touch(void)
{
    map_route.pressed = 0;
    map_route.tiles = 0;
}

void close_map_input(void)
{
    cancel_map_movement();
    platform_release(map_route.directions);
    map_route.directions = 0;
    map_route.queue = 0;
}

T_WORD map_touch(T_GUI_HWND window, T_WORD msg, T_GUI_WPARAM flags, T_GUI_LPARAM point)
{
    int x = game_touch_x(point);
    int y = game_touch_y(point);
    T_WORD result = firmware->DefaultMainWinProc(window, msg, flags, point);
    if (msg == MSG_LBUTTONDOWN || msg == MSG_LBUTTONDBLCLK)
    {
        cancel_map_movement();
        map_route.pressed = 1;
        map_route.x = x;
        map_route.y = y;
        /* Prepare during the press, so release can execute the first step
         * without a search. Drag cancellation still prevents movement. */
        plan_map_route(x, y);
    }
    else if (tap_moved(x, y, map_route.x, map_route.y))
    {
        cancel_map_touch();
    }
    else if (msg == MSG_LBUTTONUP)
    {
        if (map_route.pressed)
        {
            if (map_route.tiles &&
                (map_route.tiles != map_tiles() || map_route.next != map_player_tile()))
                plan_map_route(x, y);
            if (map_route.tiles)
            {
                map_route.pressed = 0;
                route_step_ready = 1;
                start_walk_timer(walking_step_interval());
                return game_proc(window, FUMU_EVENT_WALK, 0, 0);
            }
        }
        map_route.pressed = 0;
    }
    return result;
}
