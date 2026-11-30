#ifndef FUMU_GAME_COMBAT_ACTIONS_H
#define FUMU_GAME_COMBAT_ACTIONS_H
#include "game/ui/context.h"

void fumu_resolve_enemy_physical_hit(FumuInteraction *, unsigned char source);

void fumu_run_party_physical_attack(FumuInteraction *, unsigned char actor);

void fumu_run_combined_party_attack(FumuInteraction *, unsigned char actor);

void fumu_resolve_party_ability(FumuInteraction *, unsigned char actor, FumuWord previous_team);

void fumu_resolve_enemy_ability(FumuInteraction *, unsigned char source, FumuWord previous_team);

void fumu_use_supporting_battle_item(FumuInteraction *, unsigned char actor);

void fumu_use_attacking_battle_item(FumuInteraction *, unsigned char actor);
#endif
