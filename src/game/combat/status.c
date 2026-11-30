#include "game/combat/status.h"
#include "game/combat/animation.h"
#include "game/combat/internal.h"
#include "game/combat/presentation.h"
#include "game/render/animation.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

void fumu_apply_party_inflicted_statuses(FumuInteraction *ui, unsigned char slot)
{
    FumuBattleState battle = fumu_battle_state(ui->base);
    const FumuCombatStats *stats = FUMU_ADDRESS(battle.party[slot].block26);
    unsigned char mask = stats->inflicted_status_mask & 15;
    if (!mask)
        return;
    const FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * slot));
    unsigned char target = action->target, duration = stats->status_duration;
    if (target == 170)
    {
        for (unsigned char i = 0; i < 3; ++i)
            if (battle.enemies[i].metadata[1] && fumu_battle_roll_attribute_check(&battle, i, 2))
                fumu_animate_new_statuses(ui, i, mask, 2, duration);
    }
    else if (fumu_battle_roll_attribute_check(&battle, target, 2))
        fumu_animate_new_statuses(ui, target, mask, 2, duration);
}

void fumu_apply_party_combat_modifiers(FumuInteraction *ui, unsigned char slot, FumuWord effects,
                                       unsigned char sign, unsigned char duration)
{
    FumuBattleState battle = fumu_battle_state(ui->base);
    const FumuCombatStats *stats = FUMU_ADDRESS(battle.party[slot].block26);
    unsigned short attack = stats->attack, defense = stats->defense;
    unsigned char agility = stats->agility, mask = 0;
    if (fumu_load8(effects))
    {
        battle.party_modifiers[slot].attack = fumu_prefix_signed16(attack, sign);
        mask = 64;
    }
    if (fumu_load8(effects + 1))
    {
        battle.party_modifiers[slot].defense = fumu_prefix_signed16(defense, sign);
        mask = (unsigned char)(mask + 32);
    }
    if (fumu_load8(effects + 2))
    {
        battle.party_modifiers[slot].agility = (unsigned char)fumu_prefix_signed16(agility, sign);
        mask = (unsigned char)(mask + 16);
    }
    fumu_animate_new_statuses(ui, slot, mask, 1, duration);
}

void fumu_apply_enemy_combat_modifiers(FumuInteraction *ui, unsigned char slot, FumuWord effects,
                                       unsigned char sign, unsigned char duration)
{
    FumuBattleState battle = fumu_battle_state(ui->base);
    unsigned short attack = 0, defense = 0, agility = 0;
    unsigned char mask = 0;
    if (fumu_load8(effects))
    {
        attack = fumu_prefix_signed16(battle.enemies[slot].stats.attack, sign);
        mask = 64;
    }
    if (fumu_load8(effects + 1))
    {
        defense = fumu_prefix_signed16(battle.enemies[slot].stats.defense, sign);
        mask = (unsigned char)(mask + 32);
    }
    if (fumu_load8(effects + 2))
    {
        agility = fumu_prefix_signed16(battle.enemies[slot].stats.agility, sign);
        mask = (unsigned char)(mask + 16);
    }
    fumu_animate_new_statuses(ui, slot, mask, 2, duration);
    battle.enemy_modifiers[slot].attack = attack;
    battle.enemy_modifiers[slot].defense = defense;
    battle.enemy_modifiers[slot].agility = (unsigned char)agility;
}

FumuWord fumu_show_battle_change_call(FumuInteraction *ui, unsigned char sign, FumuWord values,
                                      unsigned char target, unsigned char team,
                                      unsigned char shared)
{
    fumu_store32(FUMU_TOKEN(ui->workspace), shared);
    FumuInteraction child = fumu_combat_child(ui, 48);
    return fumu_show_battle_changes(&child, sign, values, target, team, shared);
}

unsigned char fumu_apply_combat_effect(FumuInteraction *ui, unsigned char kind, FumuWord values,
                                       unsigned char slot, unsigned char team)
{
    FumuBattleState battle = fumu_battle_state(ui->base);
    if (!(team == 1 ? battle.party[slot].identity : battle.enemies[slot].metadata[1]))
        return 0;
    FumuWord stats =
        team == 1 ? battle.party[slot].block26 : FUMU_TOKEN(&battle.enemies[slot].stats);
    /* Each encoded halfword contains two ordered one-byte effect fields. */
    unsigned char *effects = ui->workspace;
    for (unsigned int i = 0; i < 8; i += 2)
    {
        effects[i] = (unsigned char)(fumu_load16(values + i) >> 8);
        effects[i + 1] = (unsigned char)fumu_load8(values + i);
    }
    unsigned char killed = 0;
    if (kind == FUMU_COMBAT_DAMAGE && fumu_load16(stats + 8))
    {
        unsigned int hp = fumu_load16(stats + 8), damage = fumu_load16(values);
        killed = hp <= damage;
        fumu_store16(stats + 8, killed ? 0 : hp - fumu_load16(values));
        unsigned int mp = fumu_load16(stats + 12), cost = fumu_load16(values + 2);
        fumu_store16(stats + 12,
                     mp <= cost ? 0 : fumu_load16(stats + 12) - fumu_load16(values + 2));
        unsigned char duration = (unsigned char)(effects[7] >> 4);
        if ((effects[4] || effects[5] || effects[6]) &&
            fumu_battle_roll_attribute_check(&battle, slot, team))
        {
            FumuInteraction child = fumu_combat_child(ui, team == 1 ? 32 : 36);
            if (team == 1)
                fumu_apply_party_combat_modifiers(&child, slot, FUMU_TOKEN(effects + 4), '-',
                                                  duration);
            else
                fumu_apply_enemy_combat_modifiers(&child, slot, FUMU_TOKEN(effects + 4), '-',
                                                  duration);
        }
        effects[7] &= 15;
        if (effects[7] && fumu_battle_roll_attribute_check(&battle, slot, team))
        {
            FumuInteraction child = fumu_combat_child(ui, 40);
            fumu_animate_new_statuses(&child, slot, effects[7], team, duration);
        }
    }
    else if (kind == FUMU_COMBAT_BOOST && fumu_load16(stats + 8))
    {
        FumuInteraction child = fumu_combat_child(ui, team == 1 ? 32 : 36);
        if (team == 1)
            fumu_apply_party_combat_modifiers(&child, slot, FUMU_TOKEN(effects + 4), '+',
                                              (unsigned char)(effects[7] >> 4));
        else
            fumu_apply_enemy_combat_modifiers(&child, slot, FUMU_TOKEN(effects + 4), '+',
                                              (unsigned char)(effects[7] >> 4));
    }
    else if (kind == FUMU_COMBAT_HEAL && fumu_load16(stats + 8))
    {
        fumu_store16(stats + 8, fumu_load16(stats + 8) + fumu_load16(values));
        effects[7] &= 15;
        if (effects[7])
            fumu_battle_clear_status_mask(&battle, slot, effects[7], team);
    }
    else if (kind == FUMU_COMBAT_REVIVE && !fumu_load16(stats + 8))
    {
        FumuWord product = fumu_load16(stats + 6) * fumu_load16(values);
        fumu_store16(stats + 8, (FumuWord)((int)product / 100));
        if (team == 1)
            fumu_store8(ui->base + 0x027164f4, fumu_load8(ui->base + 0x027164f4) + 1);
        else
            fumu_battle_clear_status_mask(&battle, slot, 255, 2);
    }
    if (!*fumu_ui_quit_flag(ui))
        fumu_clamp_combat_stats(FUMU_ADDRESS(stats), team);
    return killed;
}

unsigned char fumu_apply_combat_effect_targets(FumuInteraction *ui, unsigned char kind,
                                               FumuWord values, unsigned char target,
                                               unsigned char team)
{
    FumuInteraction child = fumu_combat_child(ui, 28);
    unsigned char killed = 0;
    unsigned int first = target == 170 ? 0 : target, last = target == 170 ? 2 : target;
    for (unsigned int slot = first; slot <= last; ++slot)
        if (fumu_apply_combat_effect(&child, kind, values, (unsigned char)slot, team))
            killed = 1;
    return team == 1 ? 1 : killed;
}

void fumu_apply_party_regeneration(FumuInteraction *ui, unsigned char slot)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuBattleState battle = fumu_battle_state(ui->base);
    FumuCombatStats *stats = FUMU_ADDRESS(battle.party[slot].block26);
    FumuWord value = FUMU_TOKEN(ui->workspace) + 4;
    fumu_store16(value, ((unsigned char *)stats)[4]);
    if (fumu_load16(value))
    {
        unsigned short hp = (unsigned short)(stats->hp + fumu_load16(value));
        stats->hp = hp <= stats->hp_max ? hp : stats->hp_max;
        fumu_combat_show_amount(ui, '+', value, slot, 1);
    }
    fumu_store16(value, ((unsigned char *)stats)[5]);
    if (fumu_load16(value))
    {
        unsigned short mp = (unsigned short)(stats->mp + fumu_load16(value));
        stats->mp = mp <= stats->mp_max ? mp : stats->mp_max;
        fumu_combat_show_amount(ui, '+', value, slot, 1);
    }
}

void fumu_apply_poison_tick(FumuInteraction *ui, unsigned char slot, unsigned char team)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuBattleState battle = fumu_battle_state(ui->base);
    /* The party pointer is read even on the enemy branch in the original. */
    FumuWord stats = battle.party[slot].block26;
    if (team == 1)
    {
        if (battle.party_timers[slot][3] == 255 || !battle.party[slot].identity ||
            !fumu_load16(stats + 8))
            return;
    }
    else
    {
        if (battle.enemy_timers[slot][3] == 255 || !battle.enemies[slot].metadata[1])
            return;
        stats = FUMU_TOKEN(&battle.enemies[slot].stats);
    }
    FumuWord value = FUMU_TOKEN(ui->workspace) + 4;
    unsigned int hp = fumu_load16(stats + 8);
    fumu_store16(value, hp >> 2);
    fumu_store16(stats + 8, hp - fumu_load16(value));
    fumu_combat_show_amount(ui, '-', value, slot, team == 1 ? 1 : 2);
    if (team == 1)
        fumu_battle_update_party_pose(&battle, slot);
    else
        fumu_combat_settle_targets(ui, &battle, slot);
}

void fumu_restore_drained_totals(FumuInteraction *ui, unsigned char slot, FumuWord hp_values,
                                 FumuWord mp_values, unsigned char team)
{
    FumuBattleState battle = fumu_battle_state(ui->base);
    FumuWord hp = FUMU_TOKEN(ui->workspace) + 4, mp = hp + 2;
    fumu_store16(hp, 0);
    fumu_store16(mp, 0);
    FumuWord stats =
        team == 1 ? battle.party[slot].block26 : FUMU_TOKEN(&battle.enemies[slot].stats);
    for (unsigned int i = 0; i < 3; ++i)
    {
        if (team == 1 ? !battle.enemies[i].metadata[1] : !fumu_load16(battle.party[i].block26 + 8))
            continue;
        fumu_store16(hp, fumu_load16(hp) + fumu_load16(hp_values + 2 * i));
        fumu_store16(mp, fumu_load16(mp) + fumu_load16(mp_values + 2 * i));
    }
    if (fumu_load16(hp))
    {
        fumu_combat_show_amount(ui, '+', hp, slot, team);
        fumu_store16(stats + 8, fumu_load16(stats + 8) + fumu_load16(hp));
    }
    if (fumu_load16(mp))
    {
        fumu_combat_show_amount(ui, '+', mp, slot, team);
        fumu_store16(stats + 12, fumu_load16(stats + 12) + fumu_load16(mp));
    }
    if (!*fumu_ui_quit_flag(ui))
        fumu_clamp_combat_stats(FUMU_ADDRESS(stats), team);
}

void fumu_drain_enemy_resource(FumuInteraction *ui, unsigned char actor, unsigned short amount,
                               unsigned char channel)
{
    FumuBattleState battle = fumu_battle_state(ui->base);
    FumuWord value = FUMU_TOKEN(ui->workspace) + 4, recovery = value + 2;
    fumu_store16(value, amount);
    fumu_store16(recovery, 0);
    const FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * actor));
    unsigned char target = action->target;
    if (amount > 32768)
    {
        fumu_store16(value, 0 - amount);
        fumu_store16(recovery, fumu_load16(value));
    }
    unsigned int first = target == 170 ? 0 : target, last = target == 170 ? 2 : target;
    for (unsigned int slot = first; slot <= last; ++slot)
        fumu_battle_reduce_enemy_resource(&battle, (unsigned char)slot,
                                          (unsigned short)fumu_load16(value), channel);
    unsigned char count = (unsigned char)fumu_combat_show_amount(ui, '-', value, target, 2);
    if (fumu_load16(recovery))
    {
        fumu_store16(recovery, fumu_load16(recovery) * count);
        FumuWord stats = battle.party[actor].block26, field = channel == 1 ? 8 : 12;
        fumu_store16(stats + field, fumu_load16(stats + field) + fumu_load16(recovery));
        fumu_combat_show_amount(ui, '+', recovery, actor, 1);
        fumu_battle_update_party_pose(&battle, actor);
    }
}

void fumu_resolve_party_physical_hit(FumuInteraction *ui, unsigned char actor, unsigned short power)
{
    FumuBattleState battle = fumu_battle_state(ui->base);
    const FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * actor));
    unsigned char target = action->target;
    FumuWord amounts = FUMU_TOKEN(ui->workspace) + 4;
    unsigned int first = target == 170 ? 0 : target, last = target == 170 ? 2 : target;
    for (unsigned int slot = first; slot <= last; ++slot)
        fumu_battle_physical_hit(&battle, actor, (unsigned char)slot, power, FUMU_ADDRESS(amounts));
    if (target != 170)
        fumu_store16(amounts, fumu_load16(amounts + 2 * target));
    fumu_store32(FUMU_TOKEN(ui->workspace), target != 170);
    FumuInteraction child = fumu_combat_child(ui, 8);
    fumu_show_battle_change_call(&child, '-', amounts, target, 2, target != 170);
    child = fumu_combat_child(ui, 16);
    fumu_apply_party_inflicted_statuses(&child, actor);
    fumu_combat_settle_targets(ui, &battle, target);
}

void fumu_apply_confusion_hit(FumuInteraction *ui, unsigned char slot, unsigned char team)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuBattleState battle = fumu_battle_state(ui->base);
    unsigned int random = fumu_random_next(battle.random_state);
    fumu_store32(FUMU_TOKEN(ui->workspace) + 12, random);
    FumuWord stats;
    unsigned short attack, defense;
    if (team == 1)
    {
        stats = battle.party[slot].block26;
        FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * slot));
        action->target = 4;
        FumuInteraction child = fumu_combat_child(ui, 68);
        fumu_animate_party_action(&child, 1, slot);
        attack = (unsigned short)(fumu_load16(stats + 14) + battle.party_modifiers[slot].attack);
        defense = (unsigned short)(fumu_load16(stats + 16) + battle.party_modifiers[slot].defense);
    }
    else
    {
        stats = FUMU_TOKEN(&battle.enemies[slot].stats);
        FumuInteraction child = fumu_combat_child(ui, 104);
        fumu_play_battle_effect(&child, 1, (unsigned char)(slot + 3));
        attack = (unsigned short)(fumu_load16(stats + 14) + battle.enemy_modifiers[slot].attack);
        defense = (unsigned short)(fumu_load16(stats + 16) + battle.enemy_modifiers[slot].defense);
    }
    FumuWord frame = FUMU_TOKEN(ui->workspace), value = frame + 4;
    unsigned int old_hp = fumu_load16(stats + 8);
    fumu_store32(frame + 8, old_hp);
    unsigned int damage = attack / ((defense >> (team == 1 ? 2 : 3)) + 1) +
                          random % ((attack >> (team == 1 ? 4 : 2)) + 1);
    fumu_store16(value, damage);
    unsigned short narrowed = (unsigned short)fumu_load16(value);
    fumu_store16(stats + 8, team == 1 ? (narrowed > old_hp ? 0 : fumu_load16(stats + 8) - narrowed)
                                      : (old_hp <= narrowed ? 0 : fumu_load16(stats + 8) - damage));
    fumu_combat_show_amount(ui, '-', value, slot, team == 1 ? 1 : 2);
    if (team == 1)
        fumu_battle_update_party_pose(&battle, slot);
    else
        fumu_combat_settle_targets(ui, &battle, slot);
}
