#include "game/combat/rules.h"
#include "game/combat/rules_internal.h"
#include "game/core/endian.h"
#include "game/resources/resources.h"
#include "game/runtime/util.h"

FumuBattleState fumu_battle_state(FumuWord base)
{
    FumuBattleState state = {base,
                             FUMU_ADDRESS(base + 0x027168ec),
                             FUMU_ADDRESS(base + 0x027163d8),
                             FUMU_ADDRESS(base + 0x027163a0),
                             FUMU_ADDRESS(base + 0x027163b4),
                             FUMU_ADDRESS(base + 0x027164b0),
                             FUMU_ADDRESS(base + 0x027164c8),
                             FUMU_ADDRESS(base + 0x0271675c),
                             FUMU_ADDRESS(base + 0x02716350)};
    return state;
}
FumuCombatStats *fumu_private_battle_party_stats(FumuBattleState *state, unsigned int slot)
{
    return FUMU_ADDRESS(state->party[slot].block26);
}
static unsigned char *party_action(FumuBattleState *state, unsigned int slot)
{
    return FUMU_ADDRESS(fumu_load32(state->base + 0x027163c8 + 4 * slot));
}
static unsigned int random_value(FumuBattleState *state)
{
    return fumu_random_next(state->random_state);
}
static unsigned int effect_remainder(unsigned int value, unsigned int divisor)
{
    return divisor ? value % divisor : value;
}
static unsigned short narrow_effect(unsigned short power, unsigned int increase,
                                    unsigned int decrease)
{
    power = (unsigned short)(power + (power >> 6) * increase);
    return (unsigned short)(power - (power >> 6) * decrease);
}
static unsigned short jitter(unsigned short power, unsigned int random)
{
    return (unsigned short)(power + ((unsigned short)effect_remainder(random, power) >> 4));
}
static unsigned short min16(unsigned short a, unsigned short b)
{
    return a < b ? a : b;
}
static unsigned int absolute_powers(unsigned short power[3])
{
    unsigned int negative = 0;
    /* 0x8000 is deliberately unchanged; this is a strict unsigned test. */
    for (unsigned int i = 0; i < 2; ++i)
        if (power[i] > 0x8000)
        {
            power[i] = (unsigned short)(0u - power[i]);
            negative = 1;
        }
    return negative;
}
void fumu_battle_initialize(FumuBattleState *state)
{
    if (*state->quit)
        return;
    FumuWord base = state->base;
    unsigned char *variation = FUMU_ADDRESS(base + 0x027164a0);
    if (variation[0] == variation[1])
        variation[1] = (unsigned char)(variation[1] + 30);
    if (variation[0] == variation[2])
        variation[2] = (unsigned char)(variation[2] + 110);
    unsigned char *party_count = FUMU_ADDRESS(base + 0x027164f4);
    *party_count = 0;
    for (unsigned int i = 0; i < 3; ++i)
    {
        if (state->party[i].identity)
            ++*party_count;
        fumu_fill_bytes(state->party_timers[i], 255, 7);
        fumu_fill_bytes((unsigned char *)&state->party_modifiers[i], 0, 6);
        fumu_store8(base + 0x027164e0 + i, 0);
        fumu_store8(base + 0x027164e4 + i, 0);
    }
    for (unsigned int i = 0; i < 3; ++i)
    {
        fumu_fill_bytes(state->enemy_timers[i], 255, 7);
        fumu_fill_bytes((unsigned char *)&state->enemy_modifiers[i], 0, 6);
    }
    for (unsigned int i = 0; i < 10; ++i)
        fumu_fill_bytes(FUMU_ADDRESS(base + 0x02716480 + 3 * i), 0, 3);
    fumu_store16(base + 0x027164a4, 0);
    fumu_store16(base + 0x027164a6, 0);
    fumu_store8(base + 0x027164e9, 0);
    fumu_store8(base + 0x027164e7, 1);
}
void fumu_battle_turn_order(FumuBattleState *state, unsigned char out[6])
{
    if (*state->quit)
        return;
    struct
    {
        unsigned char identity, speed;
    } actors[6];
    unsigned char sorted_speed[6] = {0};
    for (unsigned int i = 0; i < 6; ++i)
    {
        actors[i].identity = 255;
        actors[i].speed = 0;
        if (i < 3)
        {
            if (!state->party[i].block26 || !state->party[i].identity)
                continue;
            unsigned int speed = fumu_private_battle_party_stats(state, i)->agility +
                                 state->party_modifiers[i].agility;
            unsigned char *action = party_action(state, i);
            actors[i].identity = i;
            actors[i].speed = (unsigned char)speed;
            if ((action[0] == 2 && action[4] >= 3 && action[4] <= 4) ||
                (action[0] == 8 && action[30] >= 9 && action[30] <= 10))
                actors[i].speed = (unsigned char)(speed + (speed >> 1));
        }
        else
        {
            unsigned int slot = i - 3;
            if (!state->enemies[slot].metadata[1])
                continue;
            actors[i].identity = 128 + slot;
            actors[i].speed = (unsigned char)(state->enemies[slot].stats.agility +
                                              state->enemy_modifiers[slot].agility);
        }
    }
    /* Stable descending insertion order, including absent actors (ID 255). */
    for (unsigned int i = 0; i < 6; ++i)
    {
        unsigned int position = i;
        while (position && sorted_speed[position - 1] < actors[i].speed)
        {
            sorted_speed[position] = sorted_speed[position - 1];
            out[position] = out[position - 1];
            --position;
        }
        sorted_speed[position] = actors[i].speed;
        out[position] = actors[i].identity;
    }
}
void fumu_battle_tick_effects(FumuBattleState *state, unsigned char slot, unsigned char party_side)
{
    unsigned char *timers = party_side == 1 ? state->party_timers[slot] : state->enemy_timers[slot];
    FumuCombatModifiers *modifiers =
        party_side == 1 ? &state->party_modifiers[slot] : &state->enemy_modifiers[slot];
    /* The original does not consult the quit flag here. */
    for (unsigned int i = 0; i < 7; ++i)
    {
        if (timers[i] == 255 || --timers[i])
            continue;
        if (i == 0)
            modifiers->attack = 0;
        else if (i == 1)
            modifiers->defense = 0;
        else if (i == 2)
            modifiers->agility = 0;
        timers[i] = 255;
        if (i == 4 && party_side == 1)
            party_action(state, slot)[1] = 0;
    }
}
unsigned int fumu_battle_party_effects(FumuBattleState *state, unsigned char source,
                                       unsigned short power[3], unsigned short hp[3],
                                       unsigned short mp[3])
{
    fumu_fill_bytes((unsigned char *)hp, 0, 6);
    fumu_fill_bytes((unsigned char *)mp, 0, 6);
    unsigned int negative = absolute_powers(power);
    FumuCombatStats *attacker = fumu_private_battle_party_stats(state, source);
    unsigned int agility = attacker->agility + state->party_modifiers[source].agility;
    for (unsigned int i = 0; i < 3; ++i)
    {
        if (!state->enemies[i].metadata[1])
            continue;
        unsigned int random = random_value(state);
        FumuEnemyStats *target = &state->enemies[i].stats;
        if (fumu_load8(state->base + 0x027164f7))
        {
            unsigned int target_agility = target->agility + state->enemy_modifiers[i].agility + 20;
            unsigned short evade =
                target_agility > agility ? (unsigned short)(target_agility - agility) : 0;
            if (random % 100 < evade)
            {
                if (power[0])
                    hp[i] = 65535;
                if (power[1])
                    mp[i] = 65535;
                continue;
            }
        }
        /* The original skips both channels when HP power is zero. */
        if (!power[0])
            continue;
        hp[i] = min16(
            jitter(narrow_effect(power[0], attacker->effect_scale, target->effect_scale), random),
            target->hp);
        if (power[1])
            mp[i] =
                min16(jitter(narrow_effect(power[1], attacker->effect_scale, target->effect_scale),
                             random),
                      target->mp);
    }
    return negative;
}
unsigned int fumu_battle_enemy_effects(FumuBattleState *state, unsigned char source,
                                       unsigned short power[3], unsigned short hp[3],
                                       unsigned short mp[3], FumuWord initial_random)
{
    fumu_fill_bytes((unsigned char *)hp, 0, 6);
    fumu_fill_bytes((unsigned char *)mp, 0, 6);
    unsigned int negative = absolute_powers(power);
    FumuEnemyStats *attacker = &state->enemies[source].stats;
    unsigned int agility = attacker->agility + state->enemy_modifiers[source].agility;
    /* Without hit checks, the original reuses an uninitialized stack word as
     * the random value. The adapter supplies that word explicitly. */
    unsigned int random = initial_random;
    for (unsigned int i = 0; i < 3; ++i)
    {
        if (!state->party[i].identity)
            continue;
        FumuCombatStats *target = fumu_private_battle_party_stats(state, i);
        if (!target->hp)
            continue;
        if (fumu_load8(state->base + 0x027164f7))
        {
            random = random_value(state);
            unsigned int target_agility = target->agility + state->party_modifiers[i].agility + 20;
            unsigned short evade =
                target_agility > agility ? (unsigned short)(target_agility - agility) : 0;
            if (random % 100 < evade)
            {
                if (power[0])
                    hp[i] = 65535;
                if (power[1])
                    mp[i] = 65535;
                continue;
            }
        }
        if (!power[0])
            continue;
        unsigned short effect =
            narrow_effect(power[0], attacker->effect_scale, target->effect_scale);
        if (!effect)
            effect = (unsigned short)(attacker->effect_scale - target->effect_scale);
        effect = jitter(effect, random);
        if (party_action(state, i)[0] == 5 || fumu_load8(state->base + 0x027164e0 + i))
            effect = (unsigned short)(effect - (effect >> 2));
        hp[i] = min16(effect, target->hp);
        if (power[1])
        {
            /* MP uses the inverse scale order from HP in the original. */
            /* Subtract attacker, then add target, narrowing after each. */
            effect = (unsigned short)(power[1] - (power[1] >> 6) * attacker->effect_scale);
            effect = (unsigned short)(effect + (effect >> 6) * target->effect_scale);
            if (!effect)
                effect = (unsigned short)(target->effect_scale - attacker->effect_scale);
            mp[i] = min16(jitter(effect, random), target->mp);
        }
    }
    return negative;
}
void fumu_battle_physical_hit(FumuBattleState *state, unsigned char source, unsigned char target,
                              unsigned short power, unsigned short damage[3])
{
    if (*state->quit || !state->enemies[target].metadata[1])
        return;
    unsigned int random = random_value(state);
    FumuEnemyStats *victim = &state->enemies[target].stats;
    if (fumu_load8(state->base + 0x027164f7))
    {
        unsigned char evade =
            (unsigned char)(victim->agility + state->enemy_modifiers[target].agility + 50);
        unsigned char agility =
            (unsigned char)(fumu_private_battle_party_stats(state, source)->agility +
                            state->party_modifiers[source].agility);
        evade = evade > agility ? (unsigned char)(evade - agility) : 10;
        if (random % 200 < evade)
        {
            damage[target] = 65535;
            return;
        }
    }
    unsigned short defense =
        (unsigned short)(victim->defense + state->enemy_modifiers[target].defense);
    unsigned int divisor = defense >> 3;
    if (!divisor)
        divisor = 1;
    unsigned short effect = (unsigned short)(power / divisor);
    divisor = power >> 2;
    if (!divisor)
        divisor = 10;
    effect = (unsigned short)(effect + random % divisor);
    victim->hp = victim->hp > effect ? victim->hp - effect : 0;
    damage[target] = effect;
}
static unsigned int choose_party(FumuBattleState *state, unsigned char command,
                                 unsigned char *selection, int allow_dead)
{
    if (*state->quit)
        return 255;
    unsigned int count = 0, first = 0;
    unsigned char slot = *selection;
    for (unsigned int i = 0; i < 3; ++i)
    {
        if (command == '-')
        {
            --slot;
            if (slot > 240)
                slot = 2;
        }
        else if (command == '+')
        {
            ++slot;
            if (slot > 2)
                slot = 0;
        }
        else
            slot = (unsigned char)(*selection + i) % 3;
        if (!state->party[slot].identity ||
            (!allow_dead && !fumu_private_battle_party_stats(state, slot)->hp))
            continue;
        if (command == '-' || command == '+')
        {
            *selection = slot;
            return 0;
        }
        if (!count++)
            first = slot;
    }
    *selection = (unsigned char)first;
    return count ? count : 170;
}
unsigned int fumu_battle_choose_party(FumuBattleState *state, unsigned char command,
                                      unsigned char *selection)
{
    return choose_party(state, command, selection, 0);
}
unsigned int fumu_battle_choose_party_any(FumuBattleState *state, unsigned char command,
                                          unsigned char *selection)
{
    return choose_party(state, command, selection, 1);
}
void fumu_clamp_combat_stats(void *block, unsigned char kind)
{
    FumuCombatStats *stats = block;
    if (kind == 1)
    {
        if (stats->hp_max > 999)
            stats->hp_max = 999;
        if (stats->hp > 999)
            stats->hp = 999;
        if (stats->mp_max > 999)
            stats->mp_max = 999;
        if (stats->mp > 999)
            stats->mp = 999;
        if (stats->agility > 99)
            stats->agility = 99;
        if (stats->effect_scale > 99)
            stats->effect_scale = 99;
        if (stats->luck > 99)
            stats->luck = 99;
    }
    else
    {
        unsigned char *bytes = block;
        for (unsigned int i = 1; i <= 4; ++i)
            if (bytes[i] > 99)
                bytes[i] = 99;
    }
    if (stats->hp > stats->hp_max)
        stats->hp = stats->hp_max;
    if (stats->mp > stats->mp_max)
        stats->mp = stats->mp_max;
    if (stats->attack > 999)
        stats->attack = 999;
    if (stats->defense > 999)
        stats->defense = 999;
}
unsigned int fumu_battle_outcome(FumuBattleState *state, unsigned char side)
{
    if (*state->quit)
        return 255;
    for (unsigned int i = 0; i < 3; ++i)
    {
        if (side == 2)
        {
            if (state->party[i].identity && fumu_private_battle_party_stats(state, i)->hp)
                return 0;
        }
        else if (state->enemies[i].metadata[1])
            return 0;
    }
    return side == 2 ? 2 : 1;
}
unsigned char fumu_battle_previous_command_slot(FumuBattleState *state, unsigned char cursor)
{
    if (!cursor)
        return 0;
    --cursor;
    if (state->party_timers[cursor][6] != 255 && cursor)
        --cursor;
    return cursor;
}
unsigned int fumu_battle_digit_group(const unsigned char *text, const unsigned char groups[12])
{
    for (unsigned int group = 0; group < 3; ++group)
    {
        unsigned int i = 0;
        while (i < 4 && text[i] == groups[4 * group + i])
        {
            if (!text[i] || ++i == 4)
                return group + 1;
        }
    }
    return 0;
}
void fumu_battle_clear_defense_poses(FumuBattleState *state)
{
    for (unsigned int i = 0; i < 3; ++i)
        if (party_action(state, i)[2] == 8)
            party_action(state, i)[2] = 0;
}
void fumu_battle_restore_zero_hp(FumuBattleState *state)
{
    for (unsigned int i = 0; i < 3; ++i)
        if (state->party[i].block26 && !fumu_private_battle_party_stats(state, i)->hp)
            fumu_private_battle_party_stats(state, i)->hp = 1;
}
void fumu_battle_roll_defense(FumuBattleState *state, unsigned char slot)
{
    if (state->party_timers[slot][4] != 255 || state->party_timers[slot][6] != 255 ||
        party_action(state, slot)[0] == 5)
        return;
    if (random_value(state) % 100 > 90)
        fumu_store8(state->base + 0x027164e0 + slot, 1);
}
void fumu_battle_roll_escape(FumuBattleState *state, unsigned char slot)
{
    if (*state->quit)
        return;
    unsigned int success = 0;
    if (fumu_load8(state->base + 0x027164f3))
    {
        unsigned int random = random_value(state);
        FumuCombatStats *actor = fumu_private_battle_party_stats(state, slot);
        const unsigned char *enemy = (const unsigned char *)&state->enemies[0];
        unsigned int party_roll = random % (actor->luck + 1u) + random % (actor->agility + 1u);
        unsigned int enemy_roll = random % (enemy[22] + 1u) + random % (enemy[19] + 1u);
        success = party_roll > enemy_roll;
    }
    fumu_store8(state->base + 0x027164e4 + slot, success);
}
void fumu_battle_clear_status_mask(FumuBattleState *state, unsigned char slot, unsigned char mask,
                                   unsigned char side)
{
    if (*state->quit)
        return;
    unsigned char *timers = side == 1 ? state->party_timers[slot] : state->enemy_timers[slot];
    for (unsigned int i = 0; i < 7; ++i)
        if (mask & fumu_load8(state->base + 0x02716ff8 + i))
        {
            if (side == 1 && i == 4 && timers[i] != 255)
                party_action(state, slot)[1] = 0;
            timers[i] = 255;
        }
}
unsigned int fumu_battle_special_targeting(FumuBattleState *state, unsigned char slot)
{
    unsigned char *action = party_action(state, slot);
    return action[0] == 8 || (action[0] == 2 && action[4] != 1 && action[4] != 5);
}
unsigned short fumu_battle_reduce_enemy_resource(FumuBattleState *state, unsigned char slot,
                                                 unsigned short amount, unsigned char channel)
{
    unsigned short value =
        channel == 1 ? state->enemies[slot].stats.hp : state->enemies[slot].stats.mp;
    value = value >= amount ? value - amount : 0;
    if (channel == 1)
        state->enemies[slot].stats.hp = value;
    else
        state->enemies[slot].stats.mp = value;
    return value;
}
unsigned int fumu_battle_roll_attribute_check(FumuBattleState *state, unsigned char slot,
                                              unsigned char side)
{
    unsigned char threshold = side == 1 ? fumu_private_battle_party_stats(state, slot)->luck
                                        : ((unsigned char *)&state->enemies[slot])[22];
    unsigned int roll = random_value(state) % 90;
    return roll % 3 == 0 && roll > threshold;
}
void fumu_battle_update_party_pose(FumuBattleState *state, unsigned char slot)
{
    /* The original accepts slot 3 too; retain its unchecked fourth record. */
    if (*state->quit || slot > 3 || !state->party[slot].block26)
        return;
    FumuCombatStats *stats = fumu_private_battle_party_stats(state, slot);
    unsigned char pose;
    if (!stats->hp)
    {
        pose = 11;
        fumu_battle_clear_status_mask(state, slot, 255, 1);
        fumu_store8(state->base + 0x027164f4, fumu_load8(state->base + 0x027164f4) - 1);
    }
    else if (state->party_timers[slot][6] != 255 || stats->hp < (stats->hp_max >> 2))
        pose = 10;
    else
        pose = party_action(state, slot)[0] == 5 || fumu_load8(state->base + 0x027164e0 + slot) ? 8
                                                                                                : 0;
    party_action(state, slot)[2] = pose;
}
void fumu_battle_update_all_party_poses(FumuBattleState *state)
{
    for (unsigned int i = 0; i < 3; ++i)
        if (state->party[i].identity)
            fumu_battle_update_party_pose(state, i);
}
void fumu_battle_record_loot(FumuBattleState *state, const FumuBattleLoot *item)
{
    if (*state->quit)
        return;
    FumuBattleLoot *loot = FUMU_ADDRESS(state->base + 0x02716480);
    unsigned int i = 0;
    while (i < 10 && loot[i].kind && (loot[i].kind != item->kind || loot[i].code != item->code))
        ++i;
    /* Only nine records are writable; entry 9 is a stopping sentinel. */
    if (i > 8)
        return;
    loot[i].kind = item->kind;
    loot[i].code = item->code;
    ++loot[i].quantity;
}
void fumu_battle_remove_enemy(FumuBattleState *state, unsigned char slot,
                              const FumuActorDeallocator *heap)
{
    if (*state->quit)
        return;
    FumuEnemyRuntime *enemy = &state->enemies[slot];
    if (enemy->abilities)
        heap->release(heap->context, enemy->abilities);
    fumu_fill_bytes((unsigned char *)enemy, 0, sizeof(*enemy));
}
void fumu_battle_settle_enemy(FumuBattleState *state, unsigned char slot,
                              const FumuActorDeallocator *heap)
{
    FumuEnemyRuntime *enemy = &state->enemies[slot];
    if (*state->quit || !enemy->metadata[1] || enemy->stats.hp)
        return;
    FumuWord base = state->base;
    unsigned char *stats = (unsigned char *)&enemy->stats;
    fumu_store16(base + 0x027164a4,
                 fumu_load16(base + 0x027164a4) + enemy->stats.experience_reward);
    fumu_store16(base + 0x027164a6, fumu_load16(base + 0x027164a6) + enemy->stats.money_reward);
    if (enemy->drop_enabled)
    {
        unsigned int random = random_value(state);
        unsigned char active = fumu_load8(base + 0x02716b35);
        unsigned char party_roll =
            (unsigned char)(effect_remainder(random,
                                             fumu_private_battle_party_stats(state, active)->luck) +
                            1);
        unsigned char enemy_roll = (unsigned char)effect_remainder(random, stats[4]);
        if (party_roll > enemy_roll && (random & 3))
        {
            FumuBattleLoot item = {enemy->stats.drop_kind, enemy->drop_code, enemy->drop_enabled};
            fumu_battle_record_loot(state, &item);
        }
    }
    fumu_battle_remove_enemy(state, slot, heap);
}
void fumu_battle_settle_targets(FumuBattleState *state, unsigned char selection,
                                const FumuActorDeallocator *heap)
{
    if (*state->quit)
        return;
    if (selection == 170)
        for (unsigned int i = 0; i < 3; ++i)
            fumu_battle_settle_enemy(state, i, heap);
    else
        fumu_battle_settle_enemy(state, selection, heap);
}
unsigned int fumu_battle_choose_enemy(FumuBattleState *state, unsigned char command,
                                      unsigned char *selection)
{
    if (*state->quit)
        return 255;
    unsigned char slot = *selection, first = 0;
    unsigned int count = 0;
    for (unsigned int i = 0; i < 3; ++i)
    {
        if (command == '-')
        {
            --slot;
            if (slot > 240)
                slot = 2;
        }
        else if (command == '+')
        {
            ++slot;
            if (slot > 2)
                slot = 0;
        }
        else
            slot = i;
        if (!state->enemies[slot].metadata[1])
            continue;
        if (command == '-' || command == '+')
        {
            *selection = slot;
            return 0;
        }
        if (!count++)
            first = slot;
    }
    *selection = first;
    return count ? count : 170;
}
void fumu_battle_set_text(FumuBattleState *state, unsigned char length, const unsigned char *text)
{
    if (*state->quit)
        return;
    if (length > 7)
        length = 8;
    unsigned char *out = FUMU_ADDRESS(state->base + 0x027164a8);
    fumu_copy_bytes(out, text, length);
    out[length] = 0;
}
unsigned int fumu_battle_text_length(FumuBattleState *state)
{
    if (*state->quit)
        return 255;
    unsigned char *text = FUMU_ADDRESS(state->base + 0x027164a8);
    unsigned int length = 0;
    while (length < 8 && text[length])
        ++length;
    return length;
}
FumuBattlePoint fumu_battle_effect_position(FumuBattleState *state, unsigned char target,
                                            unsigned char side)
{
    FumuBattlePoint point;
    if (target == 170)
    {
        point.x = side == 2 ? 236 : 30;
        point.y = side == 2 ? 218 : 252;
    }
    else
    {
        FumuWord table = state->base + (side == 2 ? 0x02717050 : 0x02717048);
        point.x = (unsigned char)(fumu_load8(table + target) + 196);
        point.y = (unsigned char)(fumu_load8(table + 4 + target) + 206);
    }
    return point;
}
void fumu_battle_select_enemy_identities(FumuBattleState *state)
{
    if (*state->quit)
        return;
    unsigned int length = fumu_battle_text_length(state);
    if (!length)
    {
        *state->quit = 13;
        return;
    }
    unsigned int count = random_value(state) % 3 + 1;
    for (unsigned int i = 0; i < 3; ++i)
        state->enemies[i].metadata[1] =
            i < count ? fumu_load8(state->base + 0x027164a8 + random_value(state) % length) : 0;
    fumu_store8(state->base + 0x027164e8, 0);
}
void fumu_battle_update_defense_targets(FumuBattleState *state)
{
    FumuWord request = fumu_load32(state->base + 0x027163d4);
    if (fumu_load8(request) != 1 && fumu_load8(request + 4) != 1)
        return;
    unsigned char target = (unsigned char)fumu_load8(request + 1);
    unsigned int first = target == 170 ? 0 : target, last = target == 170 ? 2 : target;
    for (unsigned int i = first; i <= last; ++i)
    {
        fumu_battle_roll_defense(state, (unsigned char)i);
        fumu_battle_update_party_pose(state, (unsigned char)i);
    }
}
void fumu_battle_neutral_action_poses(FumuBattleState *state)
{
    if (*state->quit)
        return;
    unsigned char saved[3];
    for (unsigned int i = 0; i < 3; ++i)
    {
        unsigned char *action = party_action(state, i);
        saved[i] = action[0];
        action[0] = 1;
    }
    fumu_battle_update_all_party_poses(state);
    for (unsigned int i = 0; i < 3; ++i)
        party_action(state, i)[0] = saved[i];
}
void fumu_battle_apply_text(FumuBattleState *state, const FumuBattleTextRequest *request)
{
    if (*state->quit)
        return;
    fumu_store8(state->base + 0x02716b37, request->enabled);
    if (!request->enabled)
        return;
    for (unsigned int i = 0; i < 3; ++i)
        fumu_store8(state->base + 0x027164a0 + i, request->parameters[i]);
    fumu_battle_set_text(state, request->length, request->text);
}
static unsigned int adjustment_amount(unsigned int amount, unsigned int *add)
{
    if (amount & 128)
    {
        *add = !*add;
        return (unsigned char)(amount + 128);
    }
    return amount;
}
void fumu_private_battle_adjust_attribute_at(void *address, unsigned int word, unsigned int amount,
                                             unsigned int add)
{
    unsigned int magnitude = adjustment_amount(amount, &add);
    if (word)
    {
        unsigned short *field = address;
        unsigned int previous = *field;
        *field = (unsigned short)(add                    ? previous + magnitude
                                  : previous > magnitude ? previous - magnitude
                                                         : 0);
    }
    else
    {
        unsigned char *field = address;
        unsigned int previous = *field;
        *field = (unsigned char)(add                    ? previous + magnitude
                                 : previous > magnitude ? previous - magnitude
                                                        : 0);
    }
}
void fumu_adjust_combat_attribute(void *stats, unsigned char code, unsigned char amount,
                                  unsigned char add, void *previous_byte_address)
{
    static const unsigned char offsets[7] = {6, 10, 14, 16, 22, 23, 24};
    void *address = code < 7 ? (unsigned char *)stats + offsets[code] : previous_byte_address;
    fumu_private_battle_adjust_attribute_at(address, code <= 3, amount, add);
}
void fumu_adjust_wrapping_byte(unsigned char *field, unsigned char amount, unsigned char add)
{
    unsigned int direction = add, magnitude = adjustment_amount(amount, &direction);
    *field = (unsigned char)(direction ? *field + magnitude : *field - magnitude);
}
void fumu_combine_stat_changes(const FumuStatChanges *left, const FumuStatChanges *right,
                               FumuStatChanges *out, unsigned char operation)
{
    if (operation == '+')
    {
        out->hp_max = (unsigned short)(left->hp_max + right->hp_max);
        out->hp = out->hp_max;
        out->mp_max = (unsigned short)(left->mp_max + right->mp_max);
        out->mp = out->mp_max;
        out->attack = (unsigned short)(left->attack + right->attack);
        out->defense = (unsigned short)(left->defense + right->defense);
        /* Offsets 12 and 14 are deliberately left alone on addition. */
        out->agility = (unsigned char)(left->agility + right->agility);
        out->effect_scale = (unsigned char)(left->effect_scale + right->effect_scale);
        out->unknown18 = (unsigned char)(left->unknown18 + right->unknown18);
    }
    else
    {
        out->hp_max = (unsigned short)(left->hp_max - right->hp_max);
        out->hp = (unsigned short)(left->hp - right->hp);
        out->mp_max = (unsigned short)(left->mp_max - right->mp_max);
        out->mp = (unsigned short)(left->mp - right->mp);
        out->attack = (unsigned short)(left->attack - right->attack);
        out->defense = (unsigned short)(left->defense - right->defense);
        out->unknown12 = left->unknown12;
        out->unknown14 = right->unknown14;
        out->agility = (unsigned char)(left->agility - right->agility);
        out->effect_scale = (unsigned char)(left->effect_scale - right->effect_scale);
        out->unknown18 = (unsigned char)(left->unknown18 - right->unknown18);
    }
}
void fumu_replace_equipment_effects(FumuBattleState *state, unsigned char kind,
                                    FumuWord old_effects, FumuWord new_effects, FumuWord stats,
                                    FumuWord previous_byte_address)
{
    if (*state->quit || kind > 3)
        return;
    static const unsigned char offsets[7] = {6, 10, 14, 16, 22, 23, 24};
    for (unsigned int i = 0; i < 8; ++i)
    {
        FumuWord table = fumu_load32(state->base + 0x02716d88 + 4 * kind);
        unsigned char attribute = (unsigned char)fumu_load8(table + i);
        if (attribute == 255)
            continue;
        if (attribute >= 4 && attribute < 7)
            previous_byte_address = stats + offsets[attribute];
        void *fallback = FUMU_ADDRESS(attribute < 7 ? stats : previous_byte_address);
        fumu_adjust_combat_attribute(FUMU_ADDRESS(stats), attribute,
                                     (unsigned char)fumu_load8(old_effects + attribute), 0,
                                     fallback);
        fumu_adjust_combat_attribute(FUMU_ADDRESS(stats), attribute,
                                     (unsigned char)fumu_load8(new_effects + attribute), 1,
                                     fallback);
    }
}
void fumu_private_battle_finish_item_effect(FumuBattleState *state, FumuItemEffect effect,
                                            FumuWord new_values, FumuWord stats,
                                            FumuItemEffectWorkspace *work, FumuWord fallback)
{
    unsigned char equipment = 255;
    switch (effect)
    {
    case FUMU_ITEM_DEFENSE:
        fumu_store16(stats + 16,
                     fumu_load16(stats + 16) - work->old_effects[3] + work->new_effects[3]);
        equipment = 1;
        break;
    case FUMU_ITEM_ATTACK:
        fumu_store16(stats + 14,
                     fumu_load16(stats + 14) - work->old_effects[2] + work->new_effects[2]);
        fumu_store8(stats + 2, work->new_effects[7]);
        equipment = 0;
        break;
    case FUMU_ITEM_ATTRIBUTES:
        if (!*state->quit)
            fumu_adjust_wrapping_byte(FUMU_ADDRESS(stats + 4), work->old_effects[0], 0);
        if (!*state->quit)
            fumu_adjust_wrapping_byte(FUMU_ADDRESS(stats + 4), work->new_effects[0], 1);
        if (!*state->quit)
            fumu_adjust_wrapping_byte(FUMU_ADDRESS(stats + 5), work->old_effects[1], 0);
        if (!*state->quit)
            fumu_adjust_wrapping_byte(FUMU_ADDRESS(stats + 5), work->new_effects[1], 1);
        fumu_store8(stats + 3, work->new_effects[7]);
        equipment = 2;
        break;
    case FUMU_ITEM_RESTORE_HP_MP:
        fumu_store16(stats + 8, fumu_load16(stats + 8) + fumu_load16(new_values));
        fumu_store16(stats + 12, fumu_load16(stats + 12) + fumu_load16(new_values + 2));
        break;
    case FUMU_ITEM_HP_PERCENT:
        fumu_store16(stats + 8, (fumu_load16(stats + 6) * work->new_effects[0]) / 100);
        break;
    case FUMU_ITEM_OTHER_EQUIPMENT:
        equipment = 3;
        break;
    case FUMU_ITEM_INVALID:
        *state->quit = 14;
        break;
    case FUMU_ITEM_NO_EFFECT:
        break;
    }
    fumu_replace_equipment_effects(state, equipment, FUMU_TOKEN(work->old_effects),
                                   FUMU_TOKEN(work->new_effects), stats, fallback);
    if (!*state->quit)
        fumu_clamp_combat_stats(FUMU_ADDRESS(stats), 1);
}
void fumu_apply_item_effect(FumuBattleState *state, unsigned char kind, FumuWord old_values,
                            FumuWord new_values, FumuWord stats, FumuItemEffectWorkspace *work)
{
    if (*state->quit)
        return;
    for (unsigned int i = 0; i < 8; i += 2)
    {
        work->old_effects[i] = (unsigned char)(fumu_load16(old_values + i) >> 8);
        work->old_effects[i + 1] = (unsigned char)fumu_load8(old_values + i);
        work->new_effects[i] = (unsigned char)(fumu_load16(new_values + i) >> 8);
        work->new_effects[i + 1] = (unsigned char)fumu_load8(new_values + i);
    }
    static const FumuItemEffect operations[12] = {
        FUMU_ITEM_DEFENSE,    FUMU_ITEM_DEFENSE,         FUMU_ITEM_DEFENSE,
        FUMU_ITEM_DEFENSE,    FUMU_ITEM_DEFENSE,         FUMU_ITEM_ATTRIBUTES,
        FUMU_ITEM_ATTACK,     FUMU_ITEM_NO_EFFECT,       FUMU_ITEM_RESTORE_HP_MP,
        FUMU_ITEM_HP_PERCENT, FUMU_ITEM_OTHER_EQUIPMENT, FUMU_ITEM_NO_EFFECT};
    fumu_private_battle_finish_item_effect(
        state, kind >= 1 && kind <= 12 ? operations[kind - 1] : FUMU_ITEM_INVALID, new_values,
        stats, work, kind);
}
unsigned int fumu_count_level_advances(const FumuCombatStats *stats, unsigned char maximum,
                                       const FumuLevelDefinition *levels, unsigned short *last_cost)
{
    *last_cost = 0;
    unsigned short experience = stats->experience;
    unsigned char initial = stats->level, current = initial;
    while (experience > levels->experience_cost && current < maximum)
    {
        unsigned short cost = levels->experience_cost;
        experience = (unsigned short)(experience - cost);
        *last_cost = cost;
        ++levels;
        ++current;
    }
    return (unsigned char)(current - initial);
}
void fumu_release_encounter_enemies(FumuBattleState *state, const FumuActorDeallocator *heap)
{
    for (unsigned int i = 0; i < 3; ++i)
        if (state->enemies[i].metadata[1])
        {
            if (state->enemies[i].abilities)
                heap->release(heap->context, state->enemies[i].abilities);
            fumu_fill_bytes((unsigned char *)&state->enemies[i], 0, 56);
        }
}
static void capture_stat_snapshot(const FumuCombatStats *stats, FumuStatChanges *snapshot)
{
    snapshot->hp_max = stats->hp_max;
    snapshot->hp = stats->hp;
    snapshot->mp_max = stats->mp_max;
    snapshot->mp = stats->mp;
    snapshot->attack = stats->attack;
    snapshot->defense = stats->defense;
    snapshot->unknown12 = stats->experience;
    snapshot->unknown14 = stats->next_level_experience;
    snapshot->agility = stats->agility;
    snapshot->effect_scale = stats->effect_scale;
    snapshot->unknown18 = stats->luck;
}
static void apply_stat_snapshot(FumuCombatStats *stats, const FumuStatChanges *snapshot)
{
    stats->hp_max = snapshot->hp_max;
    stats->hp = snapshot->hp;
    stats->mp_max = snapshot->mp_max;
    stats->mp = snapshot->mp;
    stats->attack = snapshot->attack;
    stats->defense = snapshot->defense;
    stats->experience = snapshot->unknown12;
    stats->next_level_experience = snapshot->unknown14;
    stats->agility = snapshot->agility;
    stats->effect_scale = snapshot->effect_scale;
    stats->luck = snapshot->unknown18;
}
unsigned int fumu_apply_level_progress(FumuBattleState *state, unsigned char slot,
                                       FumuStatSnapshot *snapshot)
{
    unsigned int random = random_value(state);
    if (*state->quit)
        return 0;
    FumuActorRuntime *actor = state->party + slot;
    FumuCombatStats *stats = fumu_private_battle_party_stats(state, slot);
    capture_stat_snapshot(stats, &snapshot->stats);
    snapshot->ability_count = actor->metadata[9];
    FumuWord resource = fumu_load32(state->base + 0x027167c0);
    FumuWord definition = fumu_resource_pointer(resource, 12, 2, actor->identity, state->quit);
    FumuWord scratch = fumu_load32(state->base + 0x027167cc);
    /* A missing resource is not guarded here in the original; its invalid
     * source is still passed to the fixed-size copy. */
    fumu_copy_bytes(FUMU_ADDRESS(scratch), FUMU_ADDRESS(definition), 1500);
    unsigned char previous_level = stats->level, maximum = (unsigned char)fumu_load8(scratch + 2);
    unsigned short offset = (unsigned short)((unsigned short)(previous_level - 1) * 20u);
    const FumuLevelDefinition *current = FUMU_ADDRESS(scratch + 4 + offset);
    FumuStatChanges delta;
    fumu_combine_stat_changes(&snapshot->stats, &current->stats, &delta, '-');
    unsigned short last_cost;
    unsigned int gained = fumu_count_level_advances(stats, maximum, current, &last_cost);
    current += gained;
    fumu_combine_stat_changes(&delta, &current->stats, &delta, '+');
    apply_stat_snapshot(stats, &delta);
    stats->experience = (unsigned short)(stats->experience - last_cost);
    stats->level = (unsigned char)(stats->level + gained);
    stats->next_level_experience = current->experience_cost;
    unsigned short hp_range = (unsigned short)(stats->hp_max - snapshot->stats.hp_max + 1);
    stats->hp_max =
        (unsigned short)(stats->hp_max + (unsigned char)(effect_remainder(random, hp_range) >> 3));
    unsigned short mp_range = (unsigned short)(stats->mp_max - snapshot->stats.mp_max + 1);
    stats->mp_max =
        (unsigned short)(stats->mp_max + (unsigned char)(effect_remainder(random, mp_range) >> 3));
    stats->hp = stats->hp_max;
    stats->mp = stats->mp_max;
    if (!*state->quit)
        fumu_clamp_combat_stats(stats, 1);
    if (previous_level >= maximum)
    {
        stats->level = 243;
        stats->next_level_experience = 0;
    }
    return current->ability;
}
void fumu_load_enemy_definition(FumuBattleState *state, unsigned char slot,
                                const FumuEnemyDefinition *definition,
                                const FumuActorAllocator *heap)
{
    if (*state->quit)
        return;
    FumuEnemyRuntime *enemy = state->enemies + slot;
    for (unsigned int i = 0; i < 6; ++i)
        enemy->metadata[i] = definition->metadata[i];
    fumu_copy_bytes(enemy->metadata + 6, definition->metadata + 6, 12);
    FumuWord output = FUMU_TOKEN(&enemy->stats);
    for (unsigned int i = 0; i < 6; ++i)
        fumu_store8(output + i, definition->stats_le[i]);
    for (unsigned int i = 6; i <= 20; i += 2)
        fumu_store16(output + i, fumu_read_le16(definition->stats_le + i));
    for (unsigned int i = 22; i < 26; ++i)
        fumu_store8(output + i, definition->stats_le[i]);
    enemy->drop_code = definition->drop_code;
    enemy->drop_enabled = definition->drop_enabled;
    unsigned char sprite_code = definition->sprite_code,
                  ability_resource = definition->ability_resource;
    enemy->metadata[5] = sprite_code;
    FumuWord resource = fumu_load32(state->base + 0x027167c0);
    FumuResourceQuery query = {8, 3, sprite_code, 0, 0};
    fumu_find_resource(resource, &query, state->quit);
    if (*state->quit)
        return;
    enemy->sprite_offset = query.offset;
    if (!ability_resource)
        return;
    query = (FumuResourceQuery){12, 1, ability_resource, 0, 0};
    fumu_find_resource(resource, &query, state->quit);
    if (*state->quit)
        return;
    enemy->abilities = heap->allocate(heap->context, 2u * enemy->metadata[2] + 4);
    if (!enemy->abilities)
    {
        *state->quit = 1;
        return;
    }
    FumuWord input = resource + query.offset + 3;
    for (unsigned int i = 0; i < enemy->metadata[2]; ++i)
    {
        unsigned char kind = (unsigned char)fumu_load8(input++);
        fumu_store8(enemy->abilities + 2 * i, kind);
        unsigned char code = (unsigned char)fumu_load8(input++);
        fumu_store8(enemy->abilities + 2 * i + 1, code);
    }
}
void fumu_choose_enemy_action(FumuBattleState *state, unsigned char slot)
{
    unsigned int roll = random_value(state) % 100;
    FumuEnemyRuntime *enemy = state->enemies + slot;
    unsigned char physical_threshold = (unsigned char)(100 - enemy->stats.ability_chance);
    unsigned short mp = enemy->stats.mp;
    FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(state->base + 0x027163d4));
    if (roll >= physical_threshold && enemy->abilities && enemy->metadata[2])
    {
        unsigned int chosen = roll % enemy->metadata[2];
        FumuWord pair = enemy->abilities + 2 * chosen;
        FumuWord definition = fumu_resource_pointer(
            fumu_load32(state->base + 0x027167c0), 4, (unsigned char)fumu_load8(pair),
            (unsigned char)fumu_load8(pair + 1), state->quit);
        action->kind = 2;
        action->ability_kind = (unsigned char)fumu_load8(pair);
        action->subtype = (unsigned char)fumu_load8(pair + 1);
        for (unsigned int i = 0; i < 6; ++i)
            fumu_store8(FUMU_TOKEN(action) + 4 + i, fumu_load8(definition + i));
        fumu_copy_bytes(action->parameters, FUMU_ADDRESS(definition + 6), 12);
        fumu_copy_bytes(action->extra, FUMU_ADDRESS(definition + 18), 8);
        if (mp >= action->mp_cost && state->enemy_timers[slot][5] == 255)
        {
            if (action->target_mode < 0)
            {
                action->target = 170;
                return;
            }
        }
        else
            action->kind = 1;
    }
    else
        action->kind = 1;
    unsigned char target = (unsigned char)(roll % 3);
    if (action->kind == 1 || action->ability_kind == 1)
    {
        if (!state->party[target].identity || !fumu_private_battle_party_stats(state, target)->hp)
            fumu_battle_choose_party(state, '+', &target);
    }
    else if (!state->enemies[target].metadata[1])
        fumu_battle_choose_enemy(state, '+', &target);
    action->target = target;
}
unsigned int fumu_validate_party_action(FumuBattleState *state, unsigned char slot)
{
    if (*state->quit)
        return 1;
    if (slot & 128)
        return 0;
    FumuBattleAction *action = (FumuBattleAction *)party_action(state, slot);
    unsigned char target = action->target;
    if (target != 170 && target > 2)
    {
        target = 0;
        action->target = 0;
        if (fumu_battle_choose_enemy(state, '+', &target) == 170)
            return 1;
        /* Original keeps this replacement local until the final retry path. */
    }
    unsigned int physical = action->kind == 0;
    if (action->kind == 2)
    {
        if (fumu_private_battle_party_stats(state, slot)->mp < action->mp_cost)
            physical = 1;
        if (state->party_timers[slot][5] != 255)
            physical = 1;
    }
    else if (action->kind == 8 || action->kind == 9)
    {
        FumuActorRuntime *active = state->party + fumu_load8(state->base + 0x02716b35);
        FumuInventoryEntry request = {action->item_kind, action->item_code, 1};
        if (!fumu_remove_inventory_item(FUMU_ADDRESS(active->inventory),
                                        FUMU_ADDRESS(state->base + 0x02716b36), &request))
            physical = 1;
    }
    if (physical)
    {
        action->kind = 1;
        const unsigned char *stats =
            (const unsigned char *)fumu_private_battle_party_stats(state, slot);
        action->target = target = stats[2] > 15 ? 170 : 0;
    }
    if (target == 170 || fumu_battle_special_targeting(state, slot))
        return 0;
    if (target > 3)
        target = 0;
    if (state->enemies[target].metadata[1])
        return 0;
    if (fumu_battle_choose_enemy(state, '+', &target) == 170)
        return 1;
    action->target = target;
    return 0;
}
