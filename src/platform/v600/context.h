#ifndef FUMU_PLATFORM_V600_CONTEXT_H
#define FUMU_PLATFORM_V600_CONTEXT_H
#include "platform/v600/sdk.h"

enum
{
    WIDTH = 240,
    HEIGHT = 160,
    LINE_HEIGHT = 16
};
extern T_GUI_RelocationTable *firmware;
extern T_GUI_WndProc game_proc;
extern T_GUI_HWND game_window;
#endif
