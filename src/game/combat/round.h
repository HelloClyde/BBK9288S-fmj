#ifndef FUMU_GAME_COMBAT_ROUND_H
#define FUMU_GAME_COMBAT_ROUND_H
#include "game/ui/context.h"

void fumu_dispatch_party_action(FumuInteraction *, unsigned char actor, FumuWord previous_team);

void fumu_dispatch_enemy_action(FumuInteraction *, unsigned char source);

unsigned char fumu_run_battle_round(FumuInteraction *);
#endif
