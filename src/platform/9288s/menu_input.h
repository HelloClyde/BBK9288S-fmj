#ifndef FUMU_PLATFORM_9288S_MENU_INPUT_H
#define FUMU_PLATFORM_9288S_MENU_INPUT_H
#include "platform/9288s/sdk.h"

T_WORD start_touch_battle(T_WORD);
T_WORD select_touch_menu(T_WORD, T_WORD, T_WORD, T_WORD, const void *, T_WORD, unsigned char *);
T_WORD select_title_menu(void);
T_WORD select_save_slot(T_WORD);
T_WORD select_battle_command(T_WORD);
T_WORD select_battle_target(T_WORD, T_WORD, T_WORD);
T_WORD select_battle_spell(const void *, T_WORD, T_WORD);
T_WORD select_battle_item(T_WORD, T_WORD, const void *, T_WORD, unsigned char *);
T_WORD get_spell_message(T_WORD, void *);
T_WORD get_item_message(T_WORD, void *);
T_WORD get_touch_menu_message(T_WORD, void *);
int menu_owns_touch(T_WORD, T_GUI_LPARAM);
void cancel_menu_press(void);
void remember_title_key(T_GUI_WPARAM);
T_WORD touch_menu_message(T_GUI_HWND, T_WORD, T_GUI_WPARAM, T_GUI_LPARAM);
#endif
