#include "platform/9288s/menu_input.h"
#include "compat/9288t/native_api.h"
#include "game/ui/context.h"
#include "platform/9288s/context.h"
#include "platform/9288s/coordinates.h"
#include "platform/9288s/display.h"
#include "platform/9288s/input.h"
#include "platform/9288s/map_input.h"

enum
{
    MENU_INACTIVE,
    MENU_LIST,
    MENU_TITLE,
    MENU_SLOTS,
    MENU_BATTLE_SPELL,
    MENU_BATTLE_ITEM,
    MENU_BATTLE_COMMAND,
    MENU_BATTLE_ALLY,
    MENU_BATTLE_ENEMY
};

static int battle_active;
static struct
{
    int layout, left, right, top, rows, row_height, first;
    int pressed, choice, x, y, enabled, owns_press;
    int title_key, title_key_ready;
} menu_touch;

T_WORD start_touch_battle(T_WORD encounter)
{
    cancel_map_touch();
    battle_active = 1;
    T_WORD result = native_start_battle(encounter);
    battle_active = 0;
    return result;
}

static void begin_menu_touch(int layout, int left, int right, int top, int rows, int row_height)
{
    menu_touch.layout = layout;
    menu_touch.left = left;
    menu_touch.right = right;
    menu_touch.top = top;
    menu_touch.rows = rows;
    menu_touch.row_height = row_height;
    menu_touch.first = 0;
    menu_touch.pressed = -1;
    menu_touch.choice = -1;
    menu_touch.owns_press = 0;
    menu_touch.title_key_ready = 0;
}

static T_WORD menu_result(T_WORD original, int count)
{
    menu_touch.layout = MENU_INACTIVE;
    menu_touch.title_key_ready = 0;
    if ((unsigned int)original < (unsigned int)count &&
        (unsigned int)menu_touch.choice < (unsigned int)count)
        return menu_touch.choice;
    return original;
}

T_WORD select_touch_menu(T_WORD left, T_WORD top, T_WORD columns, T_WORD count, const void *labels,
                         T_WORD current, unsigned char *first)
{
    begin_menu_touch(MENU_LIST, left > 1 ? left + 2 : 3, 0, 0, 0, LINE_HEIGHT);
    T_WORD result = native_select_menu(left, top, columns, count, labels, current, first);
    return menu_result(result, count);
}

T_WORD select_title_menu(void)
{
    begin_menu_touch(MENU_TITLE, 69, 170, 64, 2, LINE_HEIGHT);
    return menu_result(native_select_title(), 2);
}

T_WORD select_save_slot(T_WORD kind)
{
    begin_menu_touch(MENU_SLOTS, 46, 194, 56, 3, 23);
    return menu_result(native_select_save_slot(kind), 3);
}

T_WORD select_battle_command(T_WORD actor)
{
    int left = native_battle_layout.x[0] + 40;
    int top = native_battle_layout.y[0] + 32;
    begin_menu_touch(MENU_BATTLE_COMMAND, left, left + 37, top, 1, 34);
    /* The stock command ring enables these same wedges for the current actor. */
    menu_touch.enabled = (1 << 0) | (1 << 2);
    if (native_battle_commands[actor].magic_restriction == 0xff)
        menu_touch.enabled |= 1 << 1;
    if (native_battle_party_count > 1)
        menu_touch.enabled |= 1 << 3;
    return menu_result(native_select_battle_command(actor), 4);
}

T_WORD select_battle_target(T_WORD team, T_WORD actor, T_WORD display)
{
    begin_menu_touch(team == 2 ? MENU_BATTLE_ENEMY : MENU_BATTLE_ALLY, 0, 0, 0, 0, 0);
    return menu_result(native_select_battle_target(team, actor, display), 3);
}

T_WORD select_battle_spell(const void *spells, T_WORD count, T_WORD current)
{
    begin_menu_touch(MENU_BATTLE_SPELL, 54, 134, 38, 0, LINE_HEIGHT);
    return menu_result(native_select_spell(spells, count, current), count);
}

T_WORD select_battle_item(T_WORD mode, T_WORD count, const void *items, T_WORD current,
                          unsigned char *first)
{
    if (!battle_active)
        return native_select_item(mode, count, items, current, first);
    begin_menu_touch(MENU_BATTLE_ITEM, 54, 77, 33, 0, 23);
    return menu_result(native_select_item(mode, count, items, current, first), count);
}

static void describe_menu_rows(int layout, int first, int count, int visible)
{
    if (menu_touch.layout != layout)
        return;
    int remaining = count - first;
    menu_touch.first = first;
    menu_touch.rows = remaining < visible ? remaining : visible;
}

T_WORD get_spell_message(T_WORD filter, void *message)
{
    /* The spell dialog passes its message at SP+0x0c. */
    const NativeSpellEventFrame *event = message;
    describe_menu_rows(MENU_BATTLE_SPELL, event->first, event->count, 2);
    return get_description_message(filter, message);
}

T_WORD get_item_message(T_WORD filter, void *message)
{
    /* The item dialog stores the final index and first visible row by its event. */
    const NativeItemEventFrame *event = message;
    describe_menu_rows(MENU_BATTLE_ITEM, event->first, event->last + 1, 4);
    return get_description_message(filter, message);
}

static int battle_hit(int x, int y)
{
    if (menu_touch.layout == MENU_BATTLE_COMMAND)
    {
        if (x < menu_touch.left || x > menu_touch.right || y < menu_touch.top ||
            y >= menu_touch.top + menu_touch.row_height)
            return -1;
        int dx = x - menu_touch.left - 19;
        int dy = y - menu_touch.top - 17;
        int horizontal = dx >= 0 ? dx : -dx;
        int vertical = dy >= 0 ? dy : -dy;
        if (horizontal <= 2 && vertical <= 2)
            return -1;
        int command = horizontal > vertical ? (dx < 0 ? 1 : 3) : (dy < 0 ? 0 : 2);
        return (menu_touch.enabled & (1 << command)) ? command : -1;
    }

    int enemy = menu_touch.layout == MENU_BATTLE_ENEMY;
    const NativeBattlePositions *positions =
        enemy ? &native_enemy_positions : &native_ally_positions;
    for (int i = 0; i < 3; ++i)
    {
        int left = positions->x[i] + 40;
        int top = positions->y[i] + 32;
        int width = 20;
        int height = 26;
        if (enemy)
        {
            const NativeEnemy *unit = &native_enemies[i];
            if (!unit->id)
                continue;
            const unsigned char *sprite = native_map_library + unit->sprite_offset;
            width = sprite[2];
            height = sprite[3];
            left -= width / 6;
            top -= height / 8;
        }
        else
        {
            if (!native_party[i].id)
                continue;
            left -= 8;
            top -= 9;
        }
        if (x >= left - 3 && x < left + width + 3 && y >= top - 3 && y < top + height + 3)
            return i;
    }
    return -1;
}

static int menu_hit(int x, int y)
{
    if (menu_touch.layout >= MENU_BATTLE_COMMAND)
        return battle_hit(x, y);
    if (x < menu_touch.left || x > menu_touch.right || y < menu_touch.top)
        return -1;
    int bottom = menu_touch.top + menu_touch.row_height;
    for (int i = 0; i < menu_touch.rows; ++i, bottom += menu_touch.row_height)
    {
        if (y < bottom)
            return menu_touch.first + i;
    }
    return -1;
}

int menu_owns_touch(T_WORD msg, T_GUI_LPARAM point)
{
    if (menu_touch.layout != MENU_BATTLE_SPELL && menu_touch.layout != MENU_BATTLE_ITEM)
        return menu_touch.layout != MENU_INACTIVE;
    if (msg == MSG_LBUTTONDOWN || msg == MSG_LBUTTONDBLCLK)
        menu_touch.owns_press = menu_hit(game_touch_x(point), game_touch_y(point)) >= 0;
    int owns = menu_touch.owns_press;
    if (msg == MSG_LBUTTONUP)
        menu_touch.owns_press = 0;
    return owns;
}

T_WORD get_touch_menu_message(T_WORD filter, void *message)
{
    /* The legacy title consumes a key to stop its animation, then reads again
     * before applying it. Reuse that first press instead of waiting for repeat. */
    if (menu_touch.layout == MENU_TITLE && menu_touch.title_key_ready)
    {
        FumuGameEvent *event = message;
        event->message = FUMU_EVENT_KEY;
        event->key = (short)menu_touch.title_key;
        menu_touch.title_key_ready = 0;
        return 0;
    }
    if (menu_touch.layout == MENU_INACTIVE)
        return read_paged_message(filter, message, INPUT_NORMAL);
    if (menu_touch.layout == MENU_LIST)
    {
        /* The 9288T menu passes its event at SP+0x18, beside its adjusted layout. */
        const NativeMenuFrame *frame = (const void *)((const unsigned char *)message - 0x18);
        menu_touch.right = frame->right - 2;
        menu_touch.top = frame->top;
        describe_menu_rows(MENU_LIST, *frame->first, frame->count, frame->visible);
    }
    return read_paged_message(filter, message, INPUT_NORMAL);
}

T_WORD touch_menu_message(T_GUI_HWND window, T_WORD msg, T_GUI_WPARAM flags, T_GUI_LPARAM point)
{
    int x = game_touch_x(point);
    int y = game_touch_y(point);
    T_WORD result = firmware->DefaultMainWinProc(window, msg, flags, point);
    int moved = tap_moved(x, y, menu_touch.x, menu_touch.y);
    if (msg == MSG_MOUSEMOVE)
    {
        if (moved)
            menu_touch.pressed = -1;
        return result;
    }

    int row = menu_hit(x, y);
    if (msg != MSG_LBUTTONUP)
    {
        /* Like Pirate Ship, the fixed title menu acts on the initial press.
         * Lists retain release/drag handling because they can scroll. */
        if (menu_touch.layout == MENU_TITLE && row >= 0)
        {
            menu_touch.pressed = -1;
            menu_touch.choice = row;
            remember_title_key(SCANCODE_ENTER);
            return game_proc(window, MSG_KEYDOWN, SCANCODE_ENTER, 0);
        }
        menu_touch.pressed = row;
        menu_touch.x = x;
        menu_touch.y = y;
        return result;
    }
    int pressed = menu_touch.pressed;
    menu_touch.pressed = -1;
    if (row < 0 || row != pressed || moved)
        return result;
    menu_touch.choice = row;
    remember_title_key(SCANCODE_ENTER);
    return game_proc(window, MSG_KEYDOWN, SCANCODE_ENTER, 0);
}

void cancel_menu_press(void)
{
    menu_touch.pressed = -1;
    menu_touch.title_key_ready = 0;
}

void remember_title_key(T_GUI_WPARAM key)
{
    if (menu_touch.layout == MENU_TITLE)
    {
        menu_touch.title_key = key;
        menu_touch.title_key_ready = 1;
    }
}
