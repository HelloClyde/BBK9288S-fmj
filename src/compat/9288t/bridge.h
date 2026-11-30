#ifndef FUMU_COMPAT_9288T_BRIDGE_H
#define FUMU_COMPAT_9288T_BRIDGE_H
#include "platform/9288s/sdk.h"
long restored_main(void);
T_WORD restored_read_message(T_WORD, void *);
T_WORD restored_draw_description(T_WORD, T_WORD, T_WORD, T_WORD, T_WORD, const T_BYTE *);
T_WORD restored_map_step(unsigned char *);
T_WORD restored_start_battle(T_WORD);
T_WORD restored_select_menu(T_WORD, T_WORD, T_WORD, T_WORD, const void *, T_WORD, unsigned char *);
T_WORD restored_select_title(void);
T_WORD restored_select_save_slot(T_WORD);
T_WORD restored_select_battle_command(T_WORD);
T_WORD restored_select_battle_target(T_WORD, T_WORD, T_WORD);
T_WORD restored_select_spell(const void *, T_WORD, T_WORD);
T_WORD restored_select_item(T_WORD, T_WORD, const void *, T_WORD, unsigned char *);
T_WORD restored_window_proc(T_GUI_HWND, T_WORD, T_GUI_WPARAM, T_GUI_LPARAM);
#endif
