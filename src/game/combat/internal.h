#ifndef FUMU_GAME_COMBAT_INTERNAL_H
#define FUMU_GAME_COMBAT_INTERNAL_H
#include "game/combat/rules.h"
#include "game/ui/context.h"

void fumu_combat_format_reward(FumuInteraction *ui, FumuWord output, unsigned short value);
FumuInteraction fumu_combat_child(FumuInteraction *ui, unsigned int frame_bytes);
void fumu_combat_release_resource(void *context, FumuWord pointer);
void fumu_combat_settle_targets(FumuInteraction *ui, FumuBattleState *battle, unsigned char target);
FumuWord fumu_combat_show_amount(FumuInteraction *ui, unsigned char sign, FumuWord values,
                                 unsigned char target, unsigned char team);
const FumuBattleAction *fumu_combat_actor_action(FumuInteraction *ui, unsigned char actor);
#endif
