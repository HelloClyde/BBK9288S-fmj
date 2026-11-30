#ifndef FUMU_GAME_PARTY_ACTORS_H
#define FUMU_GAME_PARTY_ACTORS_H
#include "game/party/types.h"
typedef struct
{
    void *context;
    FumuWord (*allocate)(void *, unsigned int);
} FumuActorAllocator;
typedef struct
{
    unsigned char kind, code, quantity;
} FumuInventoryEntry;
typedef struct
{
    unsigned char kind, code;
} FumuAbilityKey;
typedef struct __attribute__((packed, may_alias))
{
    unsigned char metadata[4], mp_cost, unknown5, name[12], parameters[8], description[102];
} FumuAbilityRecord;
_Static_assert(sizeof(FumuAbilityRecord) == 128 && offsetof(FumuAbilityRecord, name) == 6 &&
                   offsetof(FumuAbilityRecord, description) == 26,
               "ability menu record layout");
typedef struct __attribute__((packed, may_alias))
{
    unsigned char header[6], name[12];
    unsigned short value18, value20;
    unsigned char effects[8], description[102];
    unsigned short event;
} FumuItemRecord;
_Static_assert(sizeof(FumuItemRecord) == 134 && offsetof(FumuItemRecord, event) == 132,
               "item record layout");
void fumu_decode_item_record(FumuItemRecord *, const unsigned char *);
void fumu_update_item_event(FumuWord data_base, unsigned char group, unsigned char code,
                            unsigned char set);
typedef struct __attribute__((packed, may_alias))
{
    unsigned char metadata[10], block12[12], sprite_code, ability_resource, block8[8], stats_le[26];
} FumuActorDefinition;
_Static_assert(sizeof(FumuActorDefinition) == 58 && offsetof(FumuActorDefinition, stats_le) == 32,
               "actor definition prefix");
void fumu_load_actor_definition(FumuWord data_base, unsigned char slot,
                                const FumuActorDefinition *);
void fumu_load_entity_definition(FumuWord data_base, unsigned char slot, unsigned char kind,
                                 unsigned char identity, const FumuActorAllocator *);
unsigned int fumu_find_inventory_item(const FumuInventoryEntry *, unsigned char count,
                                      unsigned char kind, unsigned char code);
unsigned int fumu_add_inventory_item(FumuInventoryEntry *, unsigned char *count,
                                     const FumuInventoryEntry *);
unsigned int fumu_remove_inventory_item(FumuInventoryEntry *, unsigned char *count,
                                        const FumuInventoryEntry *);
typedef struct
{
    void *context;
    void (*release)(void *, FumuWord);
    void (*visit)(void *, unsigned int, unsigned int, FumuWord);
} FumuActorDeallocator;
typedef struct
{
    FumuWord result, error, pointer;
    unsigned int attempted;
} FumuNpcAllocation;
unsigned int fumu_find_party_actor(const FumuActorRuntime *, unsigned char);
unsigned int fumu_select_party_actor(const FumuActorRuntime *, unsigned char, unsigned char *);
int fumu_allocate_actor_data(const FumuActorAllocator *, FumuActorRuntime *);
FumuNpcAllocation fumu_allocate_npc(const FumuActorAllocator *, FumuWord *, unsigned char);
unsigned int fumu_remove_party_actor(const FumuActorDeallocator *, FumuActorRuntime *,
                                     unsigned char, unsigned char *);
unsigned int fumu_remove_npc(const FumuActorDeallocator *, FumuWord *, unsigned char,
                             unsigned char *);
#endif
