#include "game/combat/actions.h"
#include "game/combat/internal.h"
#include "game/combat/presentation.h"
#include "game/combat/rewards.h"
#include "game/combat/status.h"
#include "game/render/animation.h"
#include "game/render/internal.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

void fumu_resolve_enemy_physical_hit(FumuInteraction *ui, unsigned char source)
{
    if (*fumu_ui_quit_flag(ui) || source > 3)
        return;
    FumuBattleState battle = fumu_battle_state(ui->base);
    const FumuBattleAction *request = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163d4));
    unsigned char target = request->target;
    FumuWord stats = battle.party[target].block26, frame = FUMU_TOKEN(ui->workspace),
             value = frame + 4;
    fumu_store32(frame + 16, stats);
    unsigned int random = fumu_random_next(battle.random_state);
    fumu_store32(frame + 12, random);
    if (fumu_load8(ui->base + 0x027164f7))
    {
        unsigned char agility =
            (unsigned char)(fumu_load8(stats + 22) + battle.party_modifiers[target].agility + 50);
        unsigned char enemy_agility = (unsigned char)(battle.enemies[source].stats.agility +
                                                      battle.enemy_modifiers[source].agility);
        unsigned char hit = agility > enemy_agility ? (unsigned char)(agility - enemy_agility) : 10;
        if (random % 200 < hit)
        {
            fumu_store16(value, 65535);
            fumu_combat_show_amount(ui, '-', value, target, 1);
            return;
        }
    }
    unsigned short attack = (unsigned short)(battle.enemies[source].stats.attack +
                                             battle.enemy_modifiers[source].attack);
    unsigned short defense =
        (unsigned short)(fumu_load16(stats + 16) + battle.party_modifiers[target].defense);
    unsigned int old_hp = fumu_load16(stats + 8);
    fumu_store32(frame + 8, old_hp);
    unsigned short damage =
        (unsigned short)(attack / ((defense >> 3) + 1) + random % ((attack >> 4) + 1));
    const FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * target));
    if (action->kind == 5 || fumu_load8(ui->base + 0x027164e0 + target))
        damage >>= 1;
    damage = (unsigned short)(damage + 1);
    fumu_store16(value, damage);
    fumu_store16(stats + 8, damage > old_hp ? 0 : fumu_load16(stats + 8) - damage);
    fumu_battle_update_party_pose(&battle, target);
    fumu_combat_show_amount(ui, '-', value, target, 1);
    unsigned char mask = battle.enemies[source].metadata[4] & 15,
                  duration = ((unsigned char *)&battle.enemies[source])[23];
    if (mask && fumu_battle_roll_attribute_check(&battle, target, 1))
    {
        FumuInteraction child = fumu_combat_child(ui, 40);
        fumu_animate_new_statuses(&child, target, mask, 1, duration);
    }
}

void fumu_run_party_physical_attack(FumuInteraction *ui, unsigned char actor)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuBattleState battle = fumu_battle_state(ui->base);
    const FumuCombatStats *stats = FUMU_ADDRESS(battle.party[actor].block26);
    unsigned short power = (unsigned short)(stats->attack + battle.party_modifiers[actor].attack);
    FumuInteraction child = fumu_combat_child(ui, 32);
    fumu_resolve_party_physical_hit(&child, actor, power);
}

void fumu_run_combined_party_attack(FumuInteraction *ui, unsigned char actor)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuBattleState battle = fumu_battle_state(ui->base);
    const FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * actor));
    unsigned char target = action->target;
    FumuBattlePoint anchor = fumu_battle_effect_position(&battle, target, 2);
    ui->workspace[4] = anchor.x;
    ui->workspace[5] = anchor.y;
    fumu_render_copy_surface(ui, 0);
    unsigned char variant =
        (unsigned char)(((unsigned char)(2 * (battle.party[actor].identity - 1))) % 15 - 16);
    if (target == 170)
        ++variant;
    fumu_store32(FUMU_TOKEN(ui->workspace), (unsigned char)(anchor.y + 32));
    fumu_render_play_nested_timeline(ui, 2, variant, 2, (unsigned char)(anchor.x + 40),
                                     (unsigned char)(anchor.y + 32));
    unsigned char slot = actor;
    unsigned short power = 0;
    for (unsigned int pass = 0; pass < 3; ++pass)
    {
        /* Identity is tested before wrapping the cursor; an empty slot keeps
         * the cursor in place for the remaining passes. */
        if (!battle.party[slot].identity)
            continue;
        if (slot > 2)
            slot = 0;
        const FumuCombatStats *stats = FUMU_ADDRESS(battle.party[slot].block26);
        unsigned char distance = (unsigned char)(slot - actor);
        if (distance > 240)
            distance = (unsigned char)(3 - distance);
        unsigned int shift = distance & 31;
        power = (unsigned short)(power + (stats->attack >> shift));
        power = (unsigned short)(power + (battle.party_modifiers[slot].attack >> shift));
        ++slot;
    }
    FumuInteraction child = fumu_combat_child(ui, 32);
    fumu_resolve_party_physical_hit(&child, actor, power);
}

static const FumuBattleItemAction *combat_item_action(FumuInteraction *ui, unsigned char actor)
{
    return FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * actor));
}

static void show_spell_amounts(FumuInteraction *ui, FumuWord values, unsigned char target,
                               unsigned char team)
{
    if (fumu_load16(values) || fumu_load16(values + 2) || fumu_load16(values + 4))
    {
        fumu_store32(FUMU_TOKEN(ui->workspace), 0);
        FumuInteraction child = fumu_combat_child(ui, 8);
        fumu_show_battle_change_call(&child, '-', values, target, team, 0);
    }
}

static unsigned char apply_spell_amounts(FumuInteraction *ui, unsigned char kind,
                                         unsigned char target, unsigned char team, FumuWord hp,
                                         FumuWord mp)
{
    FumuWord power = FUMU_TOKEN(ui->workspace) + 4;
    unsigned char killed = 0;
    unsigned int first = target == 170 ? 0 : target, last = target == 170 ? 2 : target;
    for (unsigned int slot = first; slot <= last; ++slot)
    {
        if (fumu_load16(hp + 2 * slot) == 65535)
            fumu_store16(hp + 2 * slot, 0);
        if (fumu_load16(mp + 2 * slot) == 65535)
            fumu_store16(mp + 2 * slot, 0);
        fumu_store16(power, fumu_load16(hp + 2 * slot));
        fumu_store16(power + 2, fumu_load16(mp + 2 * slot));
        FumuInteraction child = fumu_combat_child(ui, target == 170 ? 28 : team == 1 ? 16 : 20);
        unsigned char result =
            target == 170
                ? fumu_apply_combat_effect(&child, kind, power, (unsigned char)slot, team)
                : fumu_apply_combat_effect_targets(&child, kind, power, (unsigned char)slot, team);
        if (result)
            killed = 1;
    }
    return killed;
}

void fumu_resolve_party_ability(FumuInteraction *ui, unsigned char actor, FumuWord previous_team)
{
    FumuWord frame = FUMU_TOKEN(ui->workspace);
    fumu_store32(frame + 32, actor);
    if (*fumu_ui_quit_flag(ui))
        return;
    fumu_store32(frame + 44, 0);
    fumu_store32(frame + 36, 0);
    fumu_store32(frame + 52, 0);
    fumu_store32(frame + 48, 0);
    FumuBattleState battle = fumu_battle_state(ui->base);
    const FumuBattleAction *action = fumu_combat_actor_action(ui, actor);
    unsigned char target = action->target;
    FumuCombatStats *stats = FUMU_ADDRESS(battle.party[actor].block26);
    stats->mp = (unsigned short)(stats->mp - action->mp_cost);
    fumu_copy_bytes(ui->workspace + 4, action->extra, 8);
    unsigned char kind = action->ability_kind;
    fumu_store32(frame + 40, kind);
    unsigned char damage = kind == 1, support = kind >= 2 && kind <= 4, steal = kind == 5;
    FumuWord team = damage || steal ? 2 : support ? 1 : previous_team;
    fumu_store32(frame + 44, damage);
    fumu_store32(frame + 36, steal);
    fumu_store32(frame + 48, support);
    fumu_render_copy_surface(ui, 0);
    unsigned char variant = action->unknown9;
    FumuBattlePoint anchor = {0, 0};
    if (variant <= 200)
        anchor = fumu_battle_effect_position(&battle, target, (unsigned char)team);
    ui->workspace[28] = anchor.x;
    ui->workspace[29] = anchor.y;
    fumu_store32(frame, (unsigned char)(anchor.y + 32));
    fumu_render_play_nested_timeline(ui, 2, variant, 2, (unsigned char)(anchor.x + 40),
                                     (unsigned char)(anchor.y + 32));
    if (steal)
    {
        FumuInteraction child = fumu_combat_child(ui, 4);
        fumu_steal_action(&child, actor);
        return;
    }
    unsigned char killed = 0;
    if (damage)
    {
        FumuWord hp = frame + 12, mp = frame + 20;
        unsigned char drained = (unsigned char)fumu_battle_party_effects(
            &battle, actor, FUMU_ADDRESS(frame + 4), FUMU_ADDRESS(hp), FUMU_ADDRESS(mp));
        fumu_store32(frame + 48, drained);
        if (target != 170)
        {
            fumu_store16(hp, fumu_load16(hp + 2 * target));
            fumu_store16(mp, fumu_load16(mp + 2 * target));
        }
        show_spell_amounts(ui, hp, target, 2);
        show_spell_amounts(ui, mp, target, 2);
        killed = apply_spell_amounts(ui, kind, target, 2, hp, mp);
        fumu_store32(frame + 52, killed);
        if (drained)
        {
            FumuInteraction child = fumu_combat_child(ui, 20);
            fumu_restore_drained_totals(&child, actor, hp, mp, 1);
            fumu_store32(frame + 48, 0);
        }
    }
    else if (support)
    {
        if (kind != 4 && fumu_load16(frame + 4))
            fumu_combat_show_amount(ui, '+', frame + 4, target, 1);
        FumuInteraction child = fumu_combat_child(ui, 16);
        fumu_apply_combat_effect_targets(&child, kind, frame + 4, target, 1);
    }
    if (target == 170)
        fumu_battle_update_all_party_poses(&battle);
    else
        fumu_battle_update_party_pose(&battle, target);
    if (killed)
        fumu_combat_settle_targets(ui, &battle, target);
}

void fumu_resolve_enemy_ability(FumuInteraction *ui, unsigned char source, FumuWord previous_team)
{
    FumuWord frame = FUMU_TOKEN(ui->workspace);
    fumu_store32(frame + 32, source);
    fumu_store32(frame + 40, 0);
    FumuBattleState battle = fumu_battle_state(ui->base);
    const FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163d4));
    unsigned char target = action->target;
    fumu_copy_bytes(ui->workspace + 4, action->extra, 8);
    battle.enemies[source].stats.mp =
        (unsigned short)(battle.enemies[source].stats.mp - action->mp_cost);
    unsigned char kind = action->ability_kind;
    fumu_store32(frame + 36, kind);
    unsigned char damage = kind == 1, support = kind >= 2 && kind <= 4;
    FumuWord team = damage ? 1 : support ? 2 : previous_team;
    fumu_store32(frame + 40, support);
    FumuInteraction child = fumu_combat_child(ui, 104);
    fumu_play_battle_effect(&child, 2, source);
    fumu_render_copy_surface(ui, 0);
    FumuBattlePoint anchor = fumu_battle_effect_position(&battle, target, (unsigned char)team);
    ui->workspace[28] = anchor.x;
    ui->workspace[29] = anchor.y;
    fumu_store32(frame, (unsigned char)(anchor.y + 32));
    action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163d4));
    fumu_render_play_nested_timeline(ui, 2, action->unknown9, 2, (unsigned char)(anchor.x + 40),
                                     (unsigned char)(anchor.y + 32));
    if (damage)
    {
        FumuWord hp = frame + 12, mp = frame + 20;
        unsigned char drained = (unsigned char)fumu_battle_enemy_effects(
            &battle, source, FUMU_ADDRESS(frame + 4), FUMU_ADDRESS(hp), FUMU_ADDRESS(mp),
            fumu_load32(frame - 32));
        fumu_store32(frame + 40, drained);
        if (target != 170)
        {
            fumu_store16(hp, fumu_load16(hp + 2 * target));
            fumu_store16(mp, fumu_load16(mp + 2 * target));
        }
        show_spell_amounts(ui, hp, target, 1);
        show_spell_amounts(ui, mp, target, 1);
        apply_spell_amounts(ui, kind, target, 1, hp, mp);
        if (target == 170)
            fumu_battle_update_all_party_poses(&battle);
        else
            fumu_battle_update_party_pose(&battle, target);
        if (drained)
        {
            child = fumu_combat_child(ui, 20);
            fumu_restore_drained_totals(&child, source, hp, mp, 2);
            fumu_store32(frame + 40, 0);
        }
    }
    else if (support)
    {
        if (kind != 4 && fumu_load16(frame + 4))
            fumu_combat_show_amount(ui, '+', frame + 4, target, 2);
        child = fumu_combat_child(ui, 20);
        fumu_apply_combat_effect_targets(&child, kind, frame + 4, target, 2);
    }
}

void fumu_use_supporting_battle_item(FumuInteraction *ui, unsigned char actor)
{
    FumuWord frame = FUMU_TOKEN(ui->workspace);
    fumu_store32(frame + 28, actor);
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuBattleState battle = fumu_battle_state(ui->base);
    fumu_render_copy_surface(ui, 0);
    fumu_fill_bytes(ui->workspace + 8, 0, 8);
    const FumuBattleAction *action = fumu_combat_actor_action(ui, actor);
    FumuWord values = frame + 16;
    fumu_copy_bytes(ui->workspace + 16, combat_item_action(ui, actor)->item_effects, 8);
    action = fumu_combat_actor_action(ui, actor);
    unsigned char target = action->target, kind = action->item_kind;
    fumu_store32(frame + 32, target);
    if (kind == 9)
    {
        FumuBattlePoint anchor = fumu_battle_effect_position(&battle, target, 1);
        ui->workspace[24] = anchor.x;
        ui->workspace[25] = anchor.y;
        fumu_store32(frame, (unsigned char)(anchor.y + 32));
        fumu_render_play_nested_timeline(ui, (unsigned char)(fumu_load16(values + 4) >> 8),
                                         (unsigned char)fumu_load8(values + 4), 2,
                                         (unsigned char)(anchor.x + 40),
                                         (unsigned char)(anchor.y + 32));
        if (fumu_load16(values))
            fumu_combat_show_amount(ui, '+', values, target, 1);
        if (fumu_load16(values + 2))
            fumu_combat_show_amount(ui, '+', values + 2, target, 1);
    }
    unsigned int count = target == 170 ? 3 : 1;
    fumu_store32(frame + 36, count);
    ui->workspace[4] = (unsigned char)(fumu_load16(values + 2) >> 8);
    ui->workspace[5] = (unsigned char)fumu_load8(values + 2);
    ui->workspace[6] = (unsigned char)(fumu_load16(values + 4) >> 8);
    unsigned char duration = combat_item_action(ui, actor)->status_duration;
    fumu_store32(frame + 40, duration);
    for (unsigned int i = 0; i < count; ++i)
    {
        unsigned char slot = (unsigned char)(i + target) % 3;
        if (!battle.party[slot].identity)
            continue;
        FumuWord stats = battle.party[slot].block26;
        fumu_apply_item_effect(&battle, kind, frame + 8, values, stats, FUMU_ADDRESS(frame - 36));
        unsigned char clear_mask = (unsigned char)fumu_load8(values + 6) & 15;
        if (clear_mask)
            fumu_battle_clear_status_mask(&battle, slot, clear_mask, 1);
        if (kind == 10)
        {
            fumu_store16(frame + 26, fumu_load16(battle.party[slot].block26 + 8));
            fumu_combat_show_amount(ui, '+', frame + 26, slot, 1);
        }
        else if (kind == 12)
        {
            FumuInteraction child = fumu_combat_child(ui, 32);
            fumu_apply_party_combat_modifiers(&child, slot, frame + 4, '+', duration);
        }
    }
    fumu_battle_update_all_party_poses(&battle);
}

void fumu_use_attacking_battle_item(FumuInteraction *ui, unsigned char actor)
{
    FumuWord frame = FUMU_TOKEN(ui->workspace);
    FumuBattleState battle = fumu_battle_state(ui->base);
    fumu_render_copy_surface(ui, 0);
    const FumuBattleAction *action = fumu_combat_actor_action(ui, actor);
    unsigned char target = action->target, kind = action->item_kind;
    fumu_copy_bytes(ui->workspace + 4, combat_item_action(ui, actor)->item_effects, 8);
    if (kind == 8)
    {
        if (ui->workspace[8])
        {
            FumuBattlePoint anchor = fumu_battle_effect_position(&battle, target, 2);
            ui->workspace[12] = anchor.x;
            ui->workspace[13] = anchor.y;
            fumu_store32(frame, (unsigned char)(anchor.y + 32));
            fumu_render_play_nested_timeline(ui, ui->workspace[9], ui->workspace[8], 2,
                                             (unsigned char)(anchor.x + 40),
                                             (unsigned char)(anchor.y + 32));
        }
        FumuInteraction child = fumu_combat_child(ui, 28);
        if (fumu_load16(frame + 4))
            fumu_drain_enemy_resource(&child, actor, (unsigned short)fumu_load16(frame + 4), 1);
        if (fumu_load16(frame + 6))
            fumu_drain_enemy_resource(&child, actor, (unsigned short)fumu_load16(frame + 6), 2);
        if (!*fumu_ui_quit_flag(ui))
            fumu_clamp_combat_stats(FUMU_ADDRESS(battle.party[actor].block26), 1);
    }
    else
    {
        unsigned short packed = 0;
        fumu_store16(frame + 14, 0);
        if (ui->workspace[10])
            packed = 0x2000;
        if (fumu_load16(frame + 10) & 0xff00)
            packed |= 0x1000;
        if (ui->workspace[8])
            packed |= 0x0800;
        if (fumu_load16(frame + 8) & 0xff00)
            packed |= 0x0400;
        if (ui->workspace[4])
            packed |= 0x0200;
        if (fumu_load16(frame + 4) & 0xff00)
            packed |= 0x0100;
        if (ui->workspace[6])
            packed |= 0x0080;
        packed = (unsigned short)(packed + ((fumu_load16(frame + 6) & 0x7f00) >> 8));
        fumu_store16(frame + 14, packed);
        unsigned int first = target == 170 ? 0 : target, last = target == 170 ? 2 : target;
        for (unsigned int slot = first; slot <= last; ++slot)
            fumu_battle_reduce_enemy_resource(&battle, (unsigned char)slot, packed, 1);
        fumu_combat_show_amount(ui, '-', frame + 14, target, 2);
    }
    unsigned char mask = ui->workspace[10] & 15;
    if (mask)
    {
        unsigned char duration = combat_item_action(ui, actor)->status_duration;
        unsigned int first = target == 170 ? 0 : target, last = target == 170 ? 2 : target;
        for (unsigned int slot = first; slot <= last; ++slot)
            if (fumu_battle_roll_attribute_check(&battle, target, 2))
            {
                FumuInteraction child = fumu_combat_child(ui, 40);
                fumu_animate_new_statuses(&child, (unsigned char)slot, mask, 2, duration);
            }
    }
    fumu_combat_settle_targets(ui, &battle, target);
}
