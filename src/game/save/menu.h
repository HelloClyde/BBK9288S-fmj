#ifndef FUMU_GAME_SAVE_MENU_H
#define FUMU_GAME_SAVE_MENU_H
#include "game/script/script.h"
#include "game/ui/context.h"

typedef struct
{
    unsigned char summary[16], identities[4], warning[25], pad45[3], origin[2], pad50[2];
} FumuSaveMenuWorkspace;

_Static_assert(sizeof(FumuSaveMenuWorkspace) == 52 &&
                   offsetof(FumuSaveMenuWorkspace, warning) == 20 &&
                   offsetof(FumuSaveMenuWorkspace, origin) == 48,
               "save menu workspace layout");

FumuWord fumu_save_from_menu(FumuInteraction *);

FumuWord fumu_script_save_game(FumuInteraction *, FumuScriptRuntime *);

FumuWord fumu_select_save_slot(FumuInteraction *, unsigned char background);
#endif
