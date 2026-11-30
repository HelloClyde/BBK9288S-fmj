#ifndef FUMU_PLATFORM_9288S_CONTEXT_H
#define FUMU_PLATFORM_9288S_CONTEXT_H
#include "platform/9288s/sdk.h"
#include "platform/9288s/target.h"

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
