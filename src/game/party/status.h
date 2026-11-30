#ifndef FUMU_GAME_PARTY_STATUS_H
#define FUMU_GAME_PARTY_STATUS_H
#include "game/combat/rules.h"
#include "game/ui/context.h"

typedef struct
{
    FumuWord call_arguments[6];
    unsigned char candidates[4];
    FumuGameEvent event;
} FumuPartyStatusWorkspace;

_Static_assert(sizeof(FumuPartyStatusWorkspace) == 40 &&
                   offsetof(FumuPartyStatusWorkspace, event) == 28,
               "party status event frame contract");

void fumu_draw_actor_stats(FumuInteraction *, const FumuCombatStats *, unsigned char page);

void fumu_browse_party_status(FumuInteraction *);
#endif
