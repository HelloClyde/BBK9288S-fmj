#ifndef FUMU_PLATFORM_9288S_COORDINATES_H
#define FUMU_PLATFORM_9288S_COORDINATES_H
#include "platform/9288s/context.h"

/* Keep touch points in the game's landscape coordinate system. */
static inline int game_touch_x(T_GUI_LPARAM point)
{
    return fumu_display.rotated ? WIDTH - 1 - ((short)((T_UWORD)point >> 16) - fumu_display.top)
                                : (short)point - fumu_display.left;
}

static inline int game_touch_y(T_GUI_LPARAM point)
{
    return fumu_display.rotated ? (short)point - fumu_display.left
                                : (short)((T_UWORD)point >> 16) - fumu_display.top;
}

static inline int tap_moved(int x, int y, int press_x, int press_y)
{
    enum
    {
        TAP_SLOP = 6
    };
    int dx = x - press_x;
    int dy = y - press_y;
    return dx < -TAP_SLOP || dx > TAP_SLOP || dy < -TAP_SLOP || dy > TAP_SLOP;
}
#endif
