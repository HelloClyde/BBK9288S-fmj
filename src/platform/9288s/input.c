#include "platform/9288s/input.h"
#include "compat/9288t/native_api.h"
#include "platform/9288s/context.h"
#include "platform/9288s/coordinates.h"
#include "platform/9288s/display.h"
#include "platform/9288s/map_input.h"
#include "platform/9288s/menu_input.h"

enum
{
    SWIPE_NONE,
    SWIPE_PAGE,
    SWIPE_DESCRIPTION,
    SWIPE_SCROLLING
};

static enum InputMode page_input;
static enum InputMode previous_input;
static int swipe_mode;
static int swipe_x, swipe_y, swipe_offset;
static int dialog_pressed, dialog_x, dialog_y;

T_WORD read_paged_message(T_WORD filter, void *message, enum InputMode mode)
{
    if (previous_input != mode)
    {
        if (mode != INPUT_MAP)
            cancel_map_movement();
        dialog_pressed = 0;
        swipe_mode = SWIPE_NONE;
        previous_input = mode;
    }
    if (mode != INPUT_DESCRIPTION && mode != INPUT_SPELL_TARGET)
        hide_description();
    page_input = mode;
    if (mode == INPUT_DIALOG || mode == INPUT_MAP)
        pace_animation_frame();
    T_WORD result = native_read_message(filter, message);
    page_input = INPUT_NORMAL;
    return result;
}

T_WORD get_page_message(T_WORD filter, void *message)
{
    return read_paged_message(filter, message, INPUT_PAGE);
}

T_WORD get_description_message(T_WORD filter, void *message)
{
    return read_paged_message(filter, message, INPUT_DESCRIPTION);
}

T_WORD get_spell_target_message(T_WORD filter, void *message)
{
    return read_paged_message(filter, message, INPUT_SPELL_TARGET);
}

T_WORD get_map_message(T_WORD filter, void *message)
{
    return read_paged_message(filter, message, INPUT_MAP);
}

T_WORD get_dialog_message(T_WORD filter, void *message)
{
    return read_paged_message(filter, message, INPUT_DIALOG);
}

static int dialog_contains(int x, int y)
{
    /* Story text occupies (9, 50/55)..(149, 95), with portraits reaching y=46. */
    return x >= 9 && x <= 149 && y >= 46 && y <= 95;
}

static T_WORD dialog_touch(T_GUI_HWND window, T_WORD msg, T_GUI_WPARAM flags, T_GUI_LPARAM point)
{
    int x = game_touch_x(point), y = game_touch_y(point);
    T_WORD result = firmware->DefaultMainWinProc(window, msg, flags, point);
    if (msg == MSG_LBUTTONDOWN || msg == MSG_LBUTTONDBLCLK)
    {
        dialog_pressed = dialog_contains(x, y);
        dialog_x = x;
        dialog_y = y;
    }
    else if (msg == MSG_MOUSEMOVE)
    {
        if (tap_moved(x, y, dialog_x, dialog_y) || !dialog_contains(x, y))
            dialog_pressed = 0;
    }
    else if (msg == MSG_LBUTTONUP)
    {
        int confirm =
            dialog_pressed && dialog_contains(x, y) && !tap_moved(x, y, dialog_x, dialog_y);
        dialog_pressed = 0;
        if (confirm)
            return game_proc(window, MSG_KEYDOWN, SCANCODE_ENTER, 0);
    }
    return result;
}

static T_WORD page_touch(T_GUI_HWND window, T_WORD msg, T_GUI_WPARAM flags, T_GUI_LPARAM point)
{
    int x = game_touch_x(point);
    int y = game_touch_y(point);
    T_WORD result = firmware->DefaultMainWinProc(window, msg, flags, point);
    if (msg == MSG_LBUTTONDOWN || msg == MSG_LBUTTONDBLCLK)
    {
        swipe_x = x;
        swipe_y = y;
        swipe_mode = SWIPE_PAGE;
        if (page_input == INPUT_SPELL_TARGET)
        {
            /* The native target window draws its attribute panel at (77, 32)–(198, 127). */
            if (x < 77 || x > 198 || y < 32 || y > 127)
                swipe_mode = SWIPE_NONE;
        }
        if ((page_input == INPUT_DESCRIPTION || page_input == INPUT_SPELL_TARGET) &&
            description_visible())
        {
            int offset = description_offset_at(x, y);
            if (offset >= 0)
            {
                swipe_mode = SWIPE_DESCRIPTION;
                swipe_offset = offset;
            }
            else if (page_input == INPUT_DESCRIPTION)
            {
                swipe_mode = SWIPE_NONE;
            }
        }
        return result;
    }
    if (swipe_mode == SWIPE_NONE)
        return result;

    int delta = swipe_y - y;
    int sideways = x - swipe_x;
    int distance = delta < 0 ? -delta : delta;
    int vertical = sideways <= distance && sideways >= -distance;
    if (swipe_mode == SWIPE_DESCRIPTION && vertical && distance >= 2)
        swipe_mode = SWIPE_SCROLLING;
    int mode = swipe_mode;
    if (msg == MSG_LBUTTONUP)
        swipe_mode = SWIPE_NONE;
    if (mode == SWIPE_SCROLLING && description_visible())
    {
        scroll_description(swipe_offset + delta);
    }
    else if (mode == SWIPE_PAGE && msg == MSG_LBUTTONUP && distance >= 20 && vertical)
    {
        T_GUI_WPARAM key = delta > 0 ? SCANCODE_PAGEDOWN : SCANCODE_PAGEUP;
        return game_proc(window, MSG_KEYDOWN, key, 0);
    }
    return result;
}

T_WORD window_proc(T_GUI_HWND window, T_WORD msg, T_GUI_WPARAM key, T_GUI_LPARAM data)
{
    /* The game handles Exit in its own menus and destroys the window on return. */
    if (msg == MSG_ERASEBKGND || msg == MSG_CLOSE)
        return 0;
    if (msg == MSG_PAINT)
    {
        repaint_display(window);
        return 0;
    }
    if (msg == MSG_TIMER && key == MAP_WALK_TIMER)
        return map_walk_timer(window, page_input == INPUT_MAP);
    if ((msg == MSG_LBUTTONDOWN || msg == MSG_LBUTTONUP || msg == MSG_LBUTTONDBLCLK ||
         msg == MSG_MOUSEMOVE) &&
        menu_owns_touch(msg, data))
        return touch_menu_message(window, msg, key, data);
    if (page_input == INPUT_MAP && (msg == MSG_LBUTTONDOWN || msg == MSG_LBUTTONUP ||
                                    msg == MSG_LBUTTONDBLCLK || msg == MSG_MOUSEMOVE))
        return map_touch(window, msg, key, data);
    if (page_input == INPUT_DIALOG && (msg == MSG_LBUTTONDOWN || msg == MSG_LBUTTONUP ||
                                       msg == MSG_LBUTTONDBLCLK || msg == MSG_MOUSEMOVE))
        return dialog_touch(window, msg, key, data);
    if ((page_input == INPUT_PAGE || page_input == INPUT_DESCRIPTION ||
         page_input == INPUT_SPELL_TARGET) &&
        (msg == MSG_LBUTTONDOWN || msg == MSG_LBUTTONUP || msg == MSG_LBUTTONDBLCLK ||
         (msg == MSG_MOUSEMOVE &&
          (swipe_mode == SWIPE_DESCRIPTION || swipe_mode == SWIPE_SCROLLING))))
        return page_touch(window, msg, key, data);
    if (msg == MSG_KILLFOCUS)
    {
        dialog_pressed = 0;
        swipe_mode = SWIPE_NONE;
        cancel_menu_press();
        cancel_map_movement();
    }
    if (msg == MSG_KEYDOWN || msg == MSG_KEYUP)
    {
        if (msg == MSG_KEYDOWN)
        {
            dialog_pressed = 0;
            swipe_mode = SWIPE_NONE;
            cancel_menu_press();
            cancel_map_touch();
            if (key == SCANCODE_ESCAPE)
                hide_description();
        }
        switch (key)
        {
        case SCANCODE_CURSORUP:
        case SCANCODE_CURSORBLOCKUP:
            key = fumu_display.rotated ? SCANCODE_CURSORBLOCKRIGHT : SCANCODE_CURSORBLOCKUP;
            break;
        case SCANCODE_CURSORRIGHT:
        case SCANCODE_CURSORBLOCKRIGHT:
            key = fumu_display.rotated ? SCANCODE_CURSORBLOCKDOWN : SCANCODE_CURSORBLOCKRIGHT;
            break;
        case SCANCODE_CURSORDOWN:
        case SCANCODE_CURSORBLOCKDOWN:
            key = fumu_display.rotated ? SCANCODE_CURSORBLOCKLEFT : SCANCODE_CURSORBLOCKDOWN;
            break;
        case SCANCODE_CURSORLEFT:
        case SCANCODE_CURSORBLOCKLEFT:
            key = fumu_display.rotated ? SCANCODE_CURSORBLOCKUP : SCANCODE_CURSORBLOCKLEFT;
            break;
        case SCANCODE_KEYPADENTER:
            key = SCANCODE_ENTER;
            break;
        default:
            break;
        }
    }
    if (map_key(msg, key, page_input == INPUT_MAP))
        return 0;
    if (msg == MSG_KEYDOWN)
        remember_title_key(key);
    return game_proc(window, msg, key, data);
}

T_WORD get_game_message(T_GUI_pMsg msg, T_GUI_HWND window)
{
    if (page_input == INPUT_NORMAL)
    {
        dialog_pressed = 0;
        swipe_mode = SWIPE_NONE;
        hide_description();
    }
    present();
    for (;;)
    {
#ifndef FUMU_TARGET_V600
        /* Let the firmware's input task sample short presses between frames. */
        if (tpDL_ROS33Table && tpDL_ROS33Table->ros33_rot_rdq)
            bb9288_task_yield();
#endif
        /* Pirate Ship and the original reader pass zero for the thread queue. */
        T_WORD result = firmware->GetMessage(msg, window);
        if (!result)
            return result;
        if (msg->message == MSG_PAINT)
        {
            /* Timed text redraws after every game event. Feeding our own paint
             * back into that loop continuously invalidates the window and can
             * starve the timer and input queue. Finish platform paint here. */
            firmware->TranslateMessage(msg);
            firmware->DispatchMessage(msg);
            continue;
        }
        if (msg->message != MSG_IDLE)
            return result;
    }
}
