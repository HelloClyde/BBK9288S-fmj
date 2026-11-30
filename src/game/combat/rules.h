#ifndef FUMU_GAME_COMBAT_RULES_H
#define FUMU_GAME_COMBAT_RULES_H
#include "game/party/actors.h"

typedef struct __attribute__((packed, may_alias))
{
    unsigned char level;
    union
    {
        unsigned char unknown1[5];
        struct
        {
            unsigned char immunity_flags;
            union
            {
                unsigned char unknown2[4];
                struct
                {
                    unsigned char inflicted_status_mask;
                    union
                    {
                        unsigned char unknown3[3];
                        struct
                        {
                            unsigned char combined_ability_code, unknown4[2];
                        };
                    };
                };
            };
        };
    };
    unsigned short hp_max, hp, mp_max, mp, attack, defense;
    unsigned short experience, next_level_experience;
    unsigned char agility, effect_scale;
    union
    {
        unsigned char unknown24[2];
        struct
        {
            unsigned char luck;
            union
            {
                unsigned char unknown25, status_duration;
            };
        };
    };
} FumuCombatStats;
typedef struct __attribute__((packed, may_alias))
{
    unsigned char unknown0, agility, effect_scale, ability_chance;
    union
    {
        unsigned char unknown4[2];
        struct
        {
            unsigned char luck, unknown5;
        };
    };
    unsigned short hp_max, hp, mp_max, mp, attack, defense;
    unsigned short money_reward, experience_reward;
    union
    {
        unsigned char unknown22[3];
        struct
        {
            unsigned char steal_kind, steal_code, steal_quantity;
        };
    };
    unsigned char drop_kind;
} FumuEnemyStats;
typedef struct __attribute__((packed, may_alias))
{
    unsigned char metadata[18];
    FumuEnemyStats stats;
    unsigned char drop_code, drop_enabled, unknown46[2];
    FumuWord sprite_offset, abilities;
} FumuEnemyRuntime;
typedef struct __attribute__((packed, may_alias))
{
    unsigned char metadata[18], stats_le[26], drop_code, drop_enabled, sprite_code,
        ability_resource;
} FumuEnemyDefinition;
typedef struct __attribute__((packed, may_alias))
{
    unsigned char kind, target, unknown2[2], ability_kind, subtype, unknown6;
    signed char target_mode;
    unsigned char mp_cost, unknown9, parameters[12], extra[8], item_kind, item_code;
} FumuBattleAction;
typedef struct __attribute__((packed, may_alias))
{
    FumuBattleAction action;
    unsigned char status_duration;
    union
    {
        unsigned char unknown33[13];
        struct
        {
            unsigned char item_name[12], unknown45;
        };
    };
    unsigned char item_effects[8];
} FumuBattleItemAction;
_Static_assert(sizeof(FumuEnemyDefinition) == 48 && sizeof(FumuBattleAction) == 32 &&
                   offsetof(FumuBattleAction, mp_cost) == 8 &&
                   offsetof(FumuBattleAction, item_kind) == 30,
               "enemy definition and action");
_Static_assert(offsetof(FumuBattleAction, extra) == 22 &&
                   offsetof(FumuBattleItemAction, status_duration) == 32 &&
                   offsetof(FumuBattleItemAction, item_effects) == 46 &&
                   sizeof(FumuBattleItemAction) == 54,
               "battle item action extension");
typedef struct
{
    unsigned char kind, code, quantity;
} FumuBattleLoot;
typedef struct
{
    unsigned char x, y;
} FumuBattlePoint;
typedef struct __attribute__((packed, may_alias))
{
    unsigned short hp_max, hp, mp_max, mp, attack, defense, unknown12, unknown14;
    unsigned char agility, effect_scale, unknown18;
} FumuStatChanges;
typedef struct
{
    unsigned char enabled, parameters[3], length;
    unsigned char text[8];
} FumuBattleTextRequest;
typedef struct __attribute__((packed, may_alias))
{
    union
    {
        struct
        {
            FumuStatChanges stats;
            unsigned char ability;
        };
        struct
        {
            unsigned char unknown0[14];
            unsigned short experience_cost;
            unsigned char unknown16[4];
        };
    };
} FumuLevelDefinition;
typedef struct __attribute__((packed, may_alias))
{
    FumuStatChanges stats;
    unsigned char ability_count;
} FumuStatSnapshot;
_Static_assert(sizeof(FumuLevelDefinition) == 20 && sizeof(FumuStatSnapshot) == 20 &&
                   offsetof(FumuLevelDefinition, experience_cost) == 14,
               "level definition and snapshot");
_Static_assert(sizeof(FumuStatChanges) == 19 && offsetof(FumuBattleTextRequest, text) == 5,
               "stat and text layouts");
typedef struct __attribute__((packed, may_alias))
{
    unsigned short attack, defense;
    unsigned char agility, unknown5;
} FumuCombatModifiers;
typedef struct
{
    unsigned char old_effects[8], new_effects[8];
} FumuItemEffectWorkspace;
typedef enum
{
    FUMU_ITEM_DEFENSE,
    FUMU_ITEM_ATTACK,
    FUMU_ITEM_ATTRIBUTES,
    FUMU_ITEM_NO_EFFECT,
    FUMU_ITEM_RESTORE_HP_MP,
    FUMU_ITEM_HP_PERCENT,
    FUMU_ITEM_OTHER_EQUIPMENT,
    FUMU_ITEM_INVALID
} FumuItemEffect;
typedef struct
{
    FumuWord base;
    FumuActorRuntime *party;
    FumuEnemyRuntime *enemies;
    FumuCombatModifiers *party_modifiers, *enemy_modifiers;
    unsigned char (*party_timers)[7], (*enemy_timers)[7];
    unsigned char *quit;
    FumuWord *random_state;
} FumuBattleState;
_Static_assert(offsetof(FumuCombatStats, immunity_flags) == 1 &&
                   offsetof(FumuCombatStats, luck) == 24,
               "confirmed immunity/luck fields");
_Static_assert(offsetof(FumuCombatStats, combined_ability_code) == 3 &&
                   offsetof(FumuBattleItemAction, item_name) == 33,
               "combined ability and item name fields");
_Static_assert(sizeof(FumuCombatStats) == 26 && sizeof(FumuEnemyStats) == 26 &&
                   sizeof(FumuEnemyRuntime) == 56 && sizeof(FumuCombatModifiers) == 6 &&
                   offsetof(FumuCombatStats, hp) == 8 && offsetof(FumuCombatStats, agility) == 22 &&
                   offsetof(FumuEnemyStats, experience_reward) == 20 &&
                   offsetof(FumuEnemyStats, drop_kind) == 25 &&
                   offsetof(FumuEnemyRuntime, sprite_offset) == 48 &&
                   offsetof(FumuEnemyRuntime, abilities) == 52,
               "original combat layouts");

FumuBattleState fumu_battle_state(FumuWord base);
void fumu_battle_initialize(FumuBattleState *);
void fumu_battle_turn_order(FumuBattleState *, unsigned char out[6]);
void fumu_battle_tick_effects(FumuBattleState *, unsigned char slot, unsigned char party_side);
unsigned int fumu_battle_party_effects(FumuBattleState *, unsigned char source,
                                       unsigned short power[3], unsigned short hp[3],
                                       unsigned short mp[3]);
unsigned int fumu_battle_enemy_effects(FumuBattleState *, unsigned char source,
                                       unsigned short power[3], unsigned short hp[3],
                                       unsigned short mp[3], FumuWord initial_random);
void fumu_battle_physical_hit(FumuBattleState *, unsigned char source, unsigned char target,
                              unsigned short power, unsigned short damage[3]);
unsigned int fumu_battle_choose_party(FumuBattleState *, unsigned char command,
                                      unsigned char *selection);
void fumu_clamp_combat_stats(void *, unsigned char kind);
unsigned int fumu_battle_outcome(FumuBattleState *, unsigned char side);
unsigned char fumu_battle_previous_command_slot(FumuBattleState *, unsigned char cursor);
unsigned int fumu_battle_digit_group(const unsigned char *text, const unsigned char groups[12]);
void fumu_battle_clear_defense_poses(FumuBattleState *);
void fumu_battle_restore_zero_hp(FumuBattleState *);
void fumu_battle_roll_defense(FumuBattleState *, unsigned char slot);
void fumu_battle_roll_escape(FumuBattleState *, unsigned char slot);
void fumu_battle_clear_status_mask(FumuBattleState *, unsigned char slot, unsigned char mask,
                                   unsigned char side);
unsigned int fumu_battle_special_targeting(FumuBattleState *, unsigned char slot);
unsigned short fumu_battle_reduce_enemy_resource(FumuBattleState *, unsigned char slot,
                                                 unsigned short amount, unsigned char channel);
unsigned int fumu_battle_roll_attribute_check(FumuBattleState *, unsigned char slot,
                                              unsigned char side);
void fumu_battle_update_party_pose(FumuBattleState *, unsigned char slot);
void fumu_battle_update_all_party_poses(FumuBattleState *);
void fumu_battle_record_loot(FumuBattleState *, const FumuBattleLoot *);
void fumu_battle_remove_enemy(FumuBattleState *, unsigned char slot, const FumuActorDeallocator *);
void fumu_battle_settle_enemy(FumuBattleState *, unsigned char slot, const FumuActorDeallocator *);
void fumu_battle_settle_targets(FumuBattleState *, unsigned char selection,
                                const FumuActorDeallocator *);
unsigned int fumu_battle_choose_party_any(FumuBattleState *, unsigned char command,
                                          unsigned char *selection);
unsigned int fumu_battle_choose_enemy(FumuBattleState *, unsigned char command,
                                      unsigned char *selection);
void fumu_battle_set_text(FumuBattleState *, unsigned char length, const unsigned char *text);
unsigned int fumu_battle_text_length(FumuBattleState *);
void fumu_battle_select_enemy_identities(FumuBattleState *);
void fumu_battle_update_defense_targets(FumuBattleState *);
void fumu_battle_neutral_action_poses(FumuBattleState *);
void fumu_battle_apply_text(FumuBattleState *, const FumuBattleTextRequest *);
void fumu_adjust_combat_attribute(void *, unsigned char code, unsigned char amount,
                                  unsigned char add, void *previous_byte_address);
void fumu_adjust_wrapping_byte(unsigned char *, unsigned char amount, unsigned char add);
void fumu_combine_stat_changes(const FumuStatChanges *, const FumuStatChanges *, FumuStatChanges *,
                               unsigned char operation);
void fumu_replace_equipment_effects(FumuBattleState *, unsigned char kind, FumuWord old_effects,
                                    FumuWord new_effects, FumuWord stats,
                                    FumuWord previous_byte_address);
void fumu_apply_item_effect(FumuBattleState *, unsigned char kind, FumuWord old_values,
                            FumuWord new_values, FumuWord stats, FumuItemEffectWorkspace *);
unsigned int fumu_count_level_advances(const FumuCombatStats *, unsigned char maximum,
                                       const FumuLevelDefinition *, unsigned short *last_cost);
void fumu_release_encounter_enemies(FumuBattleState *, const FumuActorDeallocator *);
unsigned int fumu_apply_level_progress(FumuBattleState *, unsigned char slot, FumuStatSnapshot *);
void fumu_load_enemy_definition(FumuBattleState *, unsigned char slot, const FumuEnemyDefinition *,
                                const FumuActorAllocator *);
void fumu_choose_enemy_action(FumuBattleState *, unsigned char slot);
unsigned int fumu_validate_party_action(FumuBattleState *, unsigned char slot);
FumuBattlePoint fumu_battle_effect_position(FumuBattleState *, unsigned char target,
                                            unsigned char side);
#endif
