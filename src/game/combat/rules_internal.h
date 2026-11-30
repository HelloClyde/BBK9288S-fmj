#ifndef FUMU_GAME_COMBAT_RULES_INTERNAL_H
#define FUMU_GAME_COMBAT_RULES_INTERNAL_H
#include "game/combat/rules.h"
#include "game/resources/resources.h"

FumuCombatStats *fumu_private_battle_party_stats(FumuBattleState *state, unsigned int slot);
void fumu_private_battle_adjust_attribute_at(void *address, unsigned int word, unsigned int amount,
                                             unsigned int add);
void fumu_private_battle_finish_item_effect(FumuBattleState *state, FumuItemEffect effect,
                                            FumuWord new_values, FumuWord stats,
                                            FumuItemEffectWorkspace *work, FumuWord fallback);
#endif
