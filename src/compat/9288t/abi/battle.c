#include "compat/9288t/runtime.h"
#include "game/combat/rules.h"
#include "game/combat/rules_internal.h"
#include "game/resources/resources.h"
#include "game/runtime/util.h"

static FumuWord allocate_enemy_abilities(void *opaque, unsigned int size)
{
    FumuContext *c = opaque;
    c->r[4] = fumu_load32(fumu_load32(c->r[15] + 0x02716388));
    c->r[6] = size;
    fumu_push(c, 0x0271066c);
    fumu_indirect_call(c, c->r[4] & 0x0ffffffeu);
    return c->r[4];
}
static void release_encounter_abilities(void *opaque, FumuWord pointer)
{
    FumuContext *c = opaque;
    c->r[6] = pointer;
    fumu_push(c, 0x0270ff6e);
    fumu_recovered_actor(c, 0x02713656);
}
static void release_enemy_abilities(void *opaque, FumuWord pointer)
{
    FumuContext *c = opaque;
    c->r[6] = pointer;
    fumu_push(c, 0x02704446);
    fumu_recovered_actor(c, 0x02713656);
}
void fumu_recovered_battle(FumuContext *c, FumuWord entry)
{
    FumuBattleState state = fumu_battle_state(c->r[15]);
    FumuActorDeallocator heap = {c, release_enemy_abilities, 0};
    static const FumuWord item_entries[7] = {0x0270b54a, 0x0270b56c, 0x0270b580, 0x0270b5ca,
                                             0x0270b5d2, 0x0270b5f4, 0x0270b614};
    static const FumuItemEffect item_operations[7] = {
        FUMU_ITEM_ATTACK,         FUMU_ITEM_DEFENSE,       FUMU_ITEM_ATTRIBUTES,
        FUMU_ITEM_NO_EFFECT,      FUMU_ITEM_RESTORE_HP_MP, FUMU_ITEM_HP_PERCENT,
        FUMU_ITEM_OTHER_EQUIPMENT};
    for (unsigned int i = 0; i < 7; ++i)
        if (entry == item_entries[i])
        {
            fumu_private_battle_finish_item_effect(&state, item_operations[i], c->r[1], c->r[2],
                                                   FUMU_ADDRESS(c->sp), c->r[11]);
            c->sp += 16;
            fumu_popn(c, 3);
            c->sp += 4;
            return;
        }
    static const FumuWord adjust_entries[7] = {0x0270b6d4, 0x0270b6da, 0x0270b6e0, 0x0270b6e6,
                                               0x0270b6ec, 0x0270b6f2, 0x0270b6f8};
    static const unsigned char adjust_offsets[7] = {6, 10, 14, 16, 22, 23, 24};
    for (unsigned int i = 0; i < 7; ++i)
        if (entry == adjust_entries[i])
        {
            FumuWord address = c->r[8] + adjust_offsets[i];
            if (i < 4)
                c->r[10] = address;
            else
                c->r[11] = address;
            fumu_private_battle_adjust_attribute_at(FUMU_ADDRESS(c->r[5] ? c->r[10] : c->r[11]),
                                                    c->r[5], c->r[7], c->r[9]);
            c->sp += 4;
            return;
        }
    switch (entry)
    {
    case 0x0270b4d6:
        fumu_apply_item_effect(&state, (unsigned char)c->r[6], c->r[7], c->r[8], c->r[9],
                               FUMU_ADDRESS(c->sp - 32));
        break;
    case 0x027104b2:
    {
        FumuActorAllocator allocator = {c, allocate_enemy_abilities};
        if (!*state.quit)
            fumu_load_enemy_definition(&state, (unsigned char)c->r[6], FUMU_ADDRESS(c->r[7]),
                                       &allocator);
        break;
    }
    case 0x027017ec:
        fumu_choose_enemy_action(&state, (unsigned char)c->r[6]);
        break;
    case 0x0270282c:
        c->r[4] = fumu_validate_party_action(&state, (unsigned char)c->r[6]);
        break;
    case 0x0270f99c:
        c->r[4] = fumu_apply_level_progress(&state, (unsigned char)c->r[6],
                                            *state.quit ? 0 : FUMU_ADDRESS(c->r[7]));
        break;
    case 0x0270b640:
        fumu_replace_equipment_effects(&state, (unsigned char)c->r[6], c->r[7], c->r[8], c->r[9],
                                       c->r[11]);
        break;
    case 0x0270fbd0:
        c->r[4] = fumu_count_level_advances(
            fumu_private_battle_party_stats(&state, (unsigned char)c->r[6]), (unsigned char)c->r[7],
            FUMU_ADDRESS(c->r[8]), FUMU_ADDRESS(c->r[9]));
        break;
    case 0x0270ff38:
    {
        FumuActorDeallocator encounter_heap = {c, release_encounter_abilities, 0};
        fumu_release_encounter_enemies(&state, &encounter_heap);
        break;
    }
    case 0x027010dc:
        fumu_battle_select_enemy_identities(&state);
        break;
    case 0x0270251a:
        fumu_battle_update_defense_targets(&state);
        break;
    case 0x02702fc2:
        fumu_battle_neutral_action_poses(&state);
        break;
    case 0x02704ff6:
        fumu_battle_apply_text(&state, FUMU_ADDRESS(c->r[6]));
        break;
    case 0x0270b6ac:
        if (!*state.quit)
            fumu_adjust_combat_attribute(
                FUMU_ADDRESS(c->r[8]), (unsigned char)c->r[6], (unsigned char)c->r[7],
                (unsigned char)c->r[9],
                FUMU_ADDRESS((unsigned char)c->r[6] < 7 ? c->r[8] : c->r[11]));
        break;
    case 0x0270b76c:
        if (!*state.quit)
            fumu_adjust_wrapping_byte(FUMU_ADDRESS(c->r[6]), (unsigned char)c->r[7],
                                      (unsigned char)c->r[8]);
        break;
    case 0x0270b91c:
        if (!*state.quit)
            fumu_combine_stat_changes(FUMU_ADDRESS(c->r[6]), FUMU_ADDRESS(c->r[7]),
                                      FUMU_ADDRESS(c->r[8]), (unsigned char)c->r[9]);
        break;
    case 0x02700602:
        fumu_battle_initialize(&state);
        c->r[4] = *state.quit ? *state.quit : 1;
        break;
    case 0x027023e0:
        fumu_battle_physical_hit(&state, (unsigned char)c->r[6], (unsigned char)c->r[7],
                                 (unsigned short)c->r[8], FUMU_ADDRESS(c->r[9]));
        break;
    case 0x02702688:
        fumu_battle_turn_order(&state, FUMU_ADDRESS(c->r[6]));
        break;
    case 0x02702bce:
        fumu_battle_tick_effects(&state, (unsigned char)c->r[6], (unsigned char)c->r[7]);
        break;
    case 0x027031c6:
        c->r[4] = fumu_battle_party_effects(&state, (unsigned char)c->r[6], FUMU_ADDRESS(c->r[7]),
                                            FUMU_ADDRESS(c->r[8]), FUMU_ADDRESS(c->r[9]));
        break;
    case 0x02703ea2:
        c->r[4] = fumu_battle_enemy_effects(&state, (unsigned char)c->r[6], FUMU_ADDRESS(c->r[7]),
                                            FUMU_ADDRESS(c->r[8]), FUMU_ADDRESS(c->r[9]),
                                            fumu_load32(c->sp - 28));
        break;
    case 0x02704b32:
        c->r[4] = fumu_battle_choose_party(&state, (unsigned char)c->r[6], FUMU_ADDRESS(c->r[7]));
        break;
    case 0x0270b7a6:
        if (!*state.quit)
            fumu_clamp_combat_stats(FUMU_ADDRESS(c->r[6]), (unsigned char)c->r[7]);
        break;
    case 0x02701400:
        c->r[4] = fumu_battle_previous_command_slot(&state, (unsigned char)c->r[6]);
        break;
    case 0x0270143e:
        c->r[4] =
            fumu_battle_digit_group(FUMU_ADDRESS(c->r[6]), FUMU_ADDRESS(c->r[15] + 0x02716fec));
        break;
    case 0x0270148e:
        fumu_battle_clear_defense_poses(&state);
        break;
    case 0x0270217e:
        c->r[4] = fumu_battle_outcome(&state, (unsigned char)c->r[6]);
        break;
    case 0x02702572:
        fumu_battle_roll_defense(&state, (unsigned char)c->r[6]);
        break;
    case 0x02702652:
        fumu_battle_restore_zero_hp(&state);
        break;
    case 0x027029f2:
        fumu_battle_record_loot(&state, FUMU_ADDRESS(c->r[6]));
        break;
    case 0x02702a84:
        fumu_battle_roll_escape(&state, (unsigned char)c->r[6]);
        break;
    case 0x027030f4:
        fumu_battle_clear_status_mask(&state, (unsigned char)c->r[6], (unsigned char)c->r[7],
                                      (unsigned char)c->r[8]);
        break;
    case 0x02703184:
        c->r[4] = fumu_battle_special_targeting(&state, (unsigned char)c->r[6]);
        break;
    case 0x027039c2:
        c->r[4] = fumu_battle_reduce_enemy_resource(
            &state, (unsigned char)c->r[6], (unsigned short)c->r[7], (unsigned char)c->r[8]);
        break;
    case 0x027041be:
        c->r[4] = fumu_battle_roll_attribute_check(&state, (unsigned char)c->r[6],
                                                   (unsigned char)c->r[7]);
        break;
    case 0x02704226:
        fumu_battle_update_all_party_poses(&state);
        break;
    case 0x0270425c:
        fumu_battle_update_party_pose(&state, (unsigned char)c->r[6]);
        break;
    case 0x02704312:
        fumu_battle_settle_targets(&state, (unsigned char)c->r[6], &heap);
        break;
    case 0x02704346:
        fumu_battle_settle_enemy(&state, (unsigned char)c->r[6], &heap);
        break;
    case 0x0270441c:
        fumu_battle_remove_enemy(&state, (unsigned char)c->r[6], &heap);
        break;
    case 0x02704a72:
        c->r[4] =
            fumu_battle_choose_party_any(&state, (unsigned char)c->r[6], FUMU_ADDRESS(c->r[7]));
        break;
    case 0x02704c48:
        c->r[4] = fumu_battle_choose_enemy(&state, (unsigned char)c->r[6], FUMU_ADDRESS(c->r[7]));
        break;
    case 0x0270503c:
        fumu_battle_set_text(&state, (unsigned char)c->r[6], FUMU_ADDRESS(c->r[7]));
        break;
    case 0x02705080:
        c->r[4] = fumu_battle_text_length(&state);
        break;
    case 0x02705564:
    {
        FumuBattlePoint point =
            fumu_battle_effect_position(&state, (unsigned char)c->r[6], (unsigned char)c->r[9]);
        fumu_store8(c->r[7], point.x);
        fumu_store8(c->r[8], point.y);
        break;
    }
    default:
        fumu_fault(entry);
        return;
    }
    c->sp += 4;
}
