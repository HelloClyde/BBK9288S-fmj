#ifndef FUMU_PLATFORM_V600_MAP_INPUT_H
#define FUMU_PLATFORM_V600_MAP_INPUT_H
#include "platform/v600/sdk.h"

T_WORD walk_map_step(unsigned char *);
void cancel_map_touch(void);
T_WORD map_touch(T_GUI_HWND, T_WORD, T_GUI_WPARAM, T_GUI_LPARAM);
#endif
