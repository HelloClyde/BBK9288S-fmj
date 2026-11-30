#include "platform/9288s/map_input.h"
#include "compat/9288t/native_api.h"
#include "platform/9288s/context.h"
#include "platform/9288s/coordinates.h"
#include "platform/9288s/display.h"
#include "platform/9288s/input.h"
#include "platform/9288s/menu_input.h"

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
    unsigned char directions[MAP_CELLS];
    unsigned short queue[MAP_CELLS];
} map_route;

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
    if ((unsigned int)screen_x >= WIDTH || (unsigned int)screen_y >= HEIGHT)
        return;

    int x = (unsigned char)(native_map_view.x + screen_x / TILE_SIZE);
    int y = (unsigned char)(native_map_view.y + screen_y / TILE_SIZE);
    int width = native_map_view.width;
    int height = native_map_view.height;
    /* The original movement code reserves a border around the map. */
    if (x < 4 || x > width - 5 || y < 2 || y > height - 3 || x >= MAP_SIDE || y >= MAP_SIDE)
        return;
    int start = map_player_tile();
    int goal = y * MAP_SIDE + x;
    if (start < 0 || start == goal)
        return;

    const unsigned char *tiles = map_tiles();
    const unsigned char *target = tiles + 2 * (y * width + x);
    if (target[0] <= 0x80 && !target[1])
        return;
    for (int i = 0; i < MAP_CELLS; ++i)
        map_route.directions[i] = 0;
    for (int i = 0; i < 40; ++i)
    {
        const NativeMapNpc *npc = native_map_npcs[i];
        if (npc && npc->x < MAP_SIDE && npc->y < MAP_SIDE)
            map_route.directions[npc->y * MAP_SIDE + npc->x] = 0xff;
    }
    if (map_route.directions[goal])
        return;

    int head = 0, tail = 1;
    map_route.queue[0] = start;
    map_route.directions[start] = 0xff;
    while (head < tail && !map_route.directions[goal])
    {
        int cell = map_route.queue[head++];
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
            if (next != goal && (tile[0] <= 0x80 || tile[1]))
                continue;
            map_route.directions[next] = d + 1;
            map_route.queue[tail++] = next;
        }
    }
    if (!map_route.directions[goal])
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
    if (*held_key || !map_route.tiles)
        return native_map_step(held_key);

    int cell = map_player_tile();
    if (map_route.tiles != map_tiles() || cell != map_route.next)
    {
        map_route.tiles = 0;
        return native_map_step(held_key);
    }
    int direction = map_route.directions[cell] - 1;
    unsigned char key = route_keys[direction];
    T_WORD event = native_map_step(&key);
    int next = cell + route_dx[direction] + MAP_SIDE * route_dy[direction];
    if (event || map_player_tile() != next || !map_route.directions[next])
        map_route.tiles = 0;
    map_route.next = next;
    return event;
}

void cancel_map_touch(void)
{
    map_route.pressed = 0;
    map_route.tiles = 0;
}

T_WORD map_touch(T_GUI_HWND window, T_WORD msg, T_GUI_WPARAM flags, T_GUI_LPARAM point)
{
    int x = game_touch_x(point);
    int y = game_touch_y(point);
    T_WORD result = firmware->DefaultMainWinProc(window, msg, flags, point);
    if (msg == MSG_LBUTTONDOWN || msg == MSG_LBUTTONDBLCLK)
    {
        map_route.tiles = 0;
        map_route.pressed = 1;
        map_route.x = x;
        map_route.y = y;
    }
    else if (tap_moved(x, y, map_route.x, map_route.y))
    {
        map_route.pressed = 0;
    }
    else if (msg == MSG_LBUTTONUP)
    {
        if (map_route.pressed)
            plan_map_route(x, y);
        map_route.pressed = 0;
    }
    return result;
}
