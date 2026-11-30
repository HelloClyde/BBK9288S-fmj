#ifndef FUMU_PLATFORM_V600_COORDINATES_H
#define FUMU_PLATFORM_V600_COORDINATES_H
#include "platform/v600/context.h"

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
    enum
    {
        TAP_SLOP = 6
    };
    int dx = x - press_x;
    int dy = y - press_y;
    return dx < -TAP_SLOP || dx > TAP_SLOP || dy < -TAP_SLOP || dy > TAP_SLOP;
}
#endif
