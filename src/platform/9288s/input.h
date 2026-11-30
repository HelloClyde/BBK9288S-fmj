#ifndef FUMU_PLATFORM_9288S_INPUT_H
#define FUMU_PLATFORM_9288S_INPUT_H
#include "platform/9288s/sdk.h"

enum InputMode
{
    INPUT_NORMAL,
    INPUT_PAGE,
    INPUT_DESCRIPTION,
    INPUT_MAP,
    INPUT_SPELL_TARGET,
    INPUT_DIALOG
};
T_WORD read_paged_message(T_WORD, void *, enum InputMode);
T_WORD get_description_message(T_WORD, void *);
T_WORD get_page_message(T_WORD, void *);
T_WORD get_spell_target_message(T_WORD, void *);
T_WORD get_map_message(T_WORD, void *);
T_WORD get_dialog_message(T_WORD, void *);
T_WORD get_game_message(T_GUI_pMsg, T_GUI_HWND);
T_WORD window_proc(T_GUI_HWND, T_WORD, T_GUI_WPARAM, T_GUI_LPARAM);
#endif
