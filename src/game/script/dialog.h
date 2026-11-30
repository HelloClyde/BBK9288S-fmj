#ifndef FUMU_GAME_SCRIPT_DIALOG_H
#define FUMU_GAME_SCRIPT_DIALOG_H
#include "game/script/script.h"
#include "game/ui/context.h"

void fumu_script_show_dialog(FumuInteraction *, FumuScriptRuntime *);

void fumu_script_choose_two(FumuInteraction *, FumuScriptRuntime *);

void fumu_script_scroll_inline_text(FumuInteraction *, FumuScriptRuntime *);

void fumu_script_choose_list(FumuInteraction *, FumuScriptRuntime *);

void fumu_script_grant_item(FumuInteraction *, FumuScriptRuntime *, FumuWord previous_x);

void fumu_script_grant_money(FumuInteraction *, FumuScriptRuntime *, FumuWord previous_x);
#endif
