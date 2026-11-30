#ifndef FUMU_GAME_UI_ABILITIES_H
#define FUMU_GAME_UI_ABILITIES_H
#include "game/ui/context.h"

typedef struct
{
    FumuWord call_arguments[3];
    FumuGameEvent event;
    unsigned char mp_label[8], unknown32[36];
    FumuWord abilities, count, first, last_description_line;
} FumuSpellMenuWorkspace;

_Static_assert(sizeof(FumuSpellMenuWorkspace) == 84 &&
                   offsetof(FumuSpellMenuWorkspace, event) == 12 &&
                   offsetof(FumuSpellMenuWorkspace, count) == 72 &&
                   offsetof(FumuSpellMenuWorkspace, first) == 76,
               "spell touch adapter frame contract");

FumuWord fumu_select_ability(FumuInteraction *, const FumuAbilityKey *, unsigned char count,
                             unsigned char initial);

FumuWord fumu_choose_party_spell(FumuInteraction *, unsigned char actor);
#endif
