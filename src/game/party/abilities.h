#ifndef FUMU_GAME_PARTY_ABILITIES_H
#define FUMU_GAME_PARTY_ABILITIES_H
#include "game/ui/context.h"

typedef struct
{
    FumuWord call_arguments[2];
    unsigned char candidates[4], effects[8];
    FumuGameEvent event;
    FumuWord ability, page, target_mode;
} FumuMapSpellWorkspace;

_Static_assert(sizeof(FumuMapSpellWorkspace) == 44 &&
                   offsetof(FumuMapSpellWorkspace, event) == 20 &&
                   offsetof(FumuMapSpellWorkspace, effects) == 12,
               "map spell frame layout");

FumuWord fumu_apply_map_ability(FumuInteraction *, const FumuAbilityKey *);

FumuWord fumu_use_map_abilities(FumuInteraction *, unsigned char actor, FumuWord previous_x);
#endif
