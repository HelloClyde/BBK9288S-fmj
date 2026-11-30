#ifndef FUMU_GAME_PARTY_PROGRESSION_H
#define FUMU_GAME_PARTY_PROGRESSION_H
#include "game/script/script.h"
#include "game/ui/context.h"

void fumu_script_teach_ability(FumuInteraction *, FumuScriptRuntime *);

void fumu_teach_ability_range(FumuInteraction *, unsigned char slot, unsigned char previous,
                              unsigned char next);

void fumu_resolve_level_up(FumuInteraction *, unsigned char slot);

void fumu_set_actor_level(FumuInteraction *, unsigned char identity, unsigned char level);

void fumu_script_set_actor_level(FumuInteraction *, FumuScriptRuntime *);

void fumu_learn_ability_and_notify(FumuInteraction *, unsigned char slot, unsigned char kind,
                                   unsigned char code);
#endif
