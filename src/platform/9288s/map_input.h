#ifndef FUMU_PLATFORM_9288S_MAP_INPUT_H
#define FUMU_PLATFORM_9288S_MAP_INPUT_H
#include "platform/9288s/sdk.h"

T_WORD walk_map_step(unsigned char *);
enum
{
    MAP_WALK_TIMER = 3
};
unsigned int set_map_walk_speed(unsigned int);
int map_key(T_WORD, T_GUI_WPARAM, int map_active);
T_WORD map_walk_timer(T_GUI_HWND, int map_active);
void cancel_map_movement(void);
void cancel_map_touch(void);
void close_map_input(void);
T_WORD map_touch(T_GUI_HWND, T_WORD, T_GUI_WPARAM, T_GUI_LPARAM);
#endif
