#ifndef FUMU_GAME_COMBAT_REWARDS_H
#define FUMU_GAME_COMBAT_REWARDS_H
#include "game/ui/context.h"

void fumu_finish_battle_victory(FumuInteraction *);

void fumu_present_battle_loot(FumuInteraction *);

void fumu_attempt_steal(FumuInteraction *, unsigned char slot);

void fumu_steal_action(FumuInteraction *, unsigned char slot);
#endif
