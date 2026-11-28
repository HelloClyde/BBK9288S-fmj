#ifndef FUMU600_ADAPTER_H
#define FUMU600_ADAPTER_H

#include "9288s_sdk.h"

enum { WIDTH = 240, HEIGHT = 160, LINE_HEIGHT = 16 };

enum InputMode {
    INPUT_NORMAL, INPUT_PAGE, INPUT_DESCRIPTION, INPUT_MAP, INPUT_SPELL_TARGET
};

extern T_GUI_RelocationTable *firmware;
extern T_GUI_WndProc game_proc;
extern T_GUI_HWND game_window;

void install_display_hooks(T_GUI_RelocationTable *gui);
void close_display(void);
void repaint_display(T_GUI_HWND window);
void present(void);

int description_visible(void);
int description_offset_at(int x, int y);
void hide_description(void);
void scroll_description(int offset);

T_WORD read_paged_message(T_WORD filter, void *message, enum InputMode mode);
T_WORD get_description_message(T_WORD filter, void *message);
T_WORD get_game_message(T_GUI_pMsg msg, T_GUI_HWND window);
T_WORD window_proc(T_GUI_HWND window, T_WORD msg, T_GUI_WPARAM key, T_GUI_LPARAM data);

int menu_owns_touch(T_WORD msg, T_GUI_LPARAM point);
void cancel_menu_press(void);
T_WORD touch_menu_message(T_GUI_HWND window, T_WORD msg, T_GUI_WPARAM flags,
                          T_GUI_LPARAM point);

void cancel_map_touch(void);
T_WORD map_touch(T_GUI_HWND window, T_WORD msg, T_GUI_WPARAM flags, T_GUI_LPARAM point);

/* The machine is held clockwise from portrait. */
static inline int game_touch_x(T_GUI_LPARAM point)
{
    return WIDTH - 1 - (short)((T_UWORD)point >> 16);
}

static inline int game_touch_y(T_GUI_LPARAM point)
{
    return (short)point;
}

static inline int tap_moved(int x, int y, int press_x, int press_y)
{
    enum { TAP_SLOP = 6 };
    int dx = x - press_x;
    int dy = y - press_y;
    return dx < -TAP_SLOP || dx > TAP_SLOP || dy < -TAP_SLOP || dy > TAP_SLOP;
}

#endif
