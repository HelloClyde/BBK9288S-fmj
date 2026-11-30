#include "game/combat/round.h"
#include "game/combat/actions.h"
#include "game/combat/animation.h"
#include "game/combat/internal.h"
#include "game/combat/status.h"
#include "game/render/animation.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

void fumu_dispatch_party_action(FumuInteraction *ui, unsigned char actor, FumuWord previous_team)
{
    FumuBattleState battle = fumu_battle_state(ui->base);
    unsigned char kind = fumu_combat_actor_action(ui, actor)->kind;
    FumuInteraction animation = fumu_combat_child(ui, 68), child;
    switch (kind)
    {
    case 1:
    case 6:
        fumu_animate_party_action(&animation, 1, actor);
        child = fumu_combat_child(ui, 4);
        fumu_run_party_physical_attack(&child, actor);
        break;
    case 2:
    case 4:
        fumu_animate_party_action(&animation, kind == 2 ? 2 : 3, actor);
        child = fumu_combat_child(ui, 76);
        fumu_resolve_party_ability(&child, actor, previous_team);
        break;
    case 3:
        fumu_animate_party_action(&animation, 3, actor);
        child = fumu_combat_child(ui, 24);
        fumu_run_combined_party_attack(&child, actor);
        break;
    case 7:
        fumu_battle_roll_escape(&battle, actor);
        fumu_animate_party_action(&animation, 7, actor);
        break;
    case 8:
        fumu_animate_party_action(&animation, 8, actor);
        child = fumu_combat_child(ui, 64);
        fumu_use_supporting_battle_item(&child, actor);
        break;
    case 9:
        fumu_animate_party_action(&animation, 9, actor);
        child = fumu_combat_child(ui, 36);
        fumu_use_attacking_battle_item(&child, actor);
        break;
    default:
        break;
    }
}

void fumu_dispatch_enemy_action(FumuInteraction *ui, unsigned char source)
{
    FumuBattleState battle = fumu_battle_state(ui->base);
    fumu_choose_enemy_action(&battle, source);
    fumu_battle_update_defense_targets(&battle);
    const FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163d4));
    FumuInteraction child;
    if (action->kind == 1)
    {
        child = fumu_combat_child(ui, 104);
        fumu_play_battle_effect(&child, 1, source);
        child = fumu_combat_child(ui, 40);
        fumu_resolve_enemy_physical_hit(&child, source);
    }
    else if (action->kind == 2)
    {
        child = fumu_combat_child(ui, 64);
        fumu_resolve_enemy_ability(&child, source, source);
    }
    unsigned int cleared = 0;
    for (unsigned int slot = 0; slot < 3; ++slot)
        if (fumu_load8(ui->base + 0x027164e0 + slot))
        {
            fumu_store8(ui->base + 0x027164e0 + slot, 0);
            cleared = 1;
        }
    if (cleared)
        fumu_battle_neutral_action_poses(&battle);
}

unsigned char fumu_run_battle_round(FumuInteraction *ui)
{
    if (*fumu_ui_quit_flag(ui))
        return 255;
    FumuBattleState battle = fumu_battle_state(ui->base);
    unsigned char *order = ui->workspace;
    fumu_fill_bytes(order, 255, 6);
    fumu_battle_turn_order(&battle, order);
    fumu_battle_update_all_party_poses(&battle);
    for (unsigned int turn = 0; turn < 6; ++turn)
    {
        unsigned char token = order[turn];
        if (token == 255)
            continue;
        unsigned char team = (signed char)token < 0 ? 2 : 1;
        unsigned char outcome = (unsigned char)fumu_battle_outcome(&battle, team);
        if (outcome)
            return outcome;
        outcome = (unsigned char)fumu_validate_party_action(&battle, token);
        if (outcome)
            return outcome;
        unsigned char slot = team == 1 ? token : (unsigned char)(token + 128);
        FumuInteraction child;
        if (team == 1)
        {
            if (!battle.party[slot].identity || !fumu_load16(battle.party[slot].block26 + 8))
                continue;
            child = fumu_combat_child(ui, 20);
            fumu_apply_party_regeneration(&child, slot);
            if (battle.party_timers[slot][6] == 255)
            {
                if (battle.party_timers[slot][4] != 255)
                {
                    child = fumu_combat_child(ui, 36);
                    fumu_apply_confusion_hit(&child, slot, 1);
                }
                else
                {
                    child = fumu_combat_child(ui, 8);
                    fumu_dispatch_party_action(&child, slot, turn);
                }
            }
            if (fumu_load8(ui->base + 0x027164e4 + slot))
            {
                fumu_battle_restore_zero_hp(&battle);
                return 3;
            }
        }
        else
        {
            if (!battle.enemies[slot].metadata[1])
                continue;
            if (battle.enemy_timers[slot][6] == 255)
            {
                if (battle.enemy_timers[slot][4] != 255)
                {
                    child = fumu_combat_child(ui, 36);
                    fumu_apply_confusion_hit(&child, slot, 2);
                }
                else
                {
                    child = fumu_combat_child(ui, 8);
                    fumu_dispatch_enemy_action(&child, slot);
                }
            }
        }
        if (*fumu_ui_quit_flag(ui))
            return 255;
        child = fumu_combat_child(ui, 16);
        fumu_apply_poison_tick(&child, slot, team);
        fumu_battle_tick_effects(&battle, slot, team);
    }
    unsigned char outcome = (unsigned char)fumu_battle_outcome(&battle, 2);
    if (outcome)
        return outcome;
    outcome = (unsigned char)fumu_battle_outcome(&battle, 1);
    if (outcome)
        return outcome;
    fumu_battle_neutral_action_poses(&battle);
    return 0;
}
