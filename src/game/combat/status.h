#ifndef FUMU_GAME_COMBAT_STATUS_H
#define FUMU_GAME_COMBAT_STATUS_H
#include "game/ui/context.h"

enum
{
    FUMU_COMBAT_DAMAGE = 1,
    FUMU_COMBAT_BOOST = 2,
    FUMU_COMBAT_HEAL = 3,
    FUMU_COMBAT_REVIVE = 4
};

void fumu_apply_party_inflicted_statuses(FumuInteraction *, unsigned char slot);

void fumu_apply_party_combat_modifiers(FumuInteraction *, unsigned char slot, FumuWord effects,
                                       unsigned char sign, unsigned char duration);

void fumu_apply_enemy_combat_modifiers(FumuInteraction *, unsigned char slot, FumuWord effects,
                                       unsigned char sign, unsigned char duration);

unsigned char fumu_apply_combat_effect(FumuInteraction *, unsigned char kind, FumuWord values,
                                       unsigned char slot, unsigned char team);

unsigned char fumu_apply_combat_effect_targets(FumuInteraction *, unsigned char kind,
                                               FumuWord values, unsigned char target,
                                               unsigned char team);

FumuWord fumu_show_battle_change_call(FumuInteraction *, unsigned char sign, FumuWord values,
                                      unsigned char target, unsigned char team,
                                      unsigned char shared);

void fumu_apply_party_regeneration(FumuInteraction *, unsigned char slot);

void fumu_apply_poison_tick(FumuInteraction *, unsigned char slot, unsigned char team);

void fumu_restore_drained_totals(FumuInteraction *, unsigned char slot, FumuWord hp_values,
                                 FumuWord mp_values, unsigned char team);

void fumu_drain_enemy_resource(FumuInteraction *, unsigned char actor, unsigned short amount,
                               unsigned char channel);

void fumu_resolve_party_physical_hit(FumuInteraction *, unsigned char actor, unsigned short power);

void fumu_apply_confusion_hit(FumuInteraction *, unsigned char slot, unsigned char team);
#endif
