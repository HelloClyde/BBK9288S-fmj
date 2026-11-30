#include "compat/9288t/runtime.h"
#include "game/combat/rules.h"
#include "game/party/actors.h"
#include "game/resources/resources.h"
#include "game/runtime/util.h"
#include "game/save/records.h"
#include "game/script/script.h"

typedef struct
{
    FumuContext *cpu;
    FumuWord slot, base, last_pointer;
    unsigned int attempts, npc;
} ActorHeapBridge;
typedef struct
{
    FumuContext *cpu;
    unsigned int npc, block;
} ActorFreeBridge;
static void release_block(void *context, FumuWord pointer)
{
    static const FumuWord returns[] = {0x02705a40, 0x02705a68, 0x02705a90, 0x02705ab6};
    ActorFreeBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = pointer;
    fumu_push(c, b->npc ? 0x02705af0 : returns[b->block]);
    fumu_recovered_actor(c, 0x02713656);
    c->r[4] = (unsigned char)c->r[4];
    fumu_sub(c, c->r[4], 0);
    c->r[4] = b->npc || b->block < 3 ? c->r[0] : 1;
}
static void visit_released_block(void *context, unsigned int slot, unsigned int block,
                                 FumuWord pointer)
{
    ActorFreeBridge *b = context;
    FumuContext *c = b->cpu;
    b->block = block;
    c->r[5] = c->r[15] + 0x02716900 + 4 * block;
    c->r[6] = pointer;
    fumu_sub(c, pointer, 0);
    c->r[4] = block < 3 ? slot : c->r[5] + 40 * slot;
}
static FumuWord allocate_block(void *context, unsigned int bytes)
{
    static const FumuWord returns[] = {0x027064bc, 0x027064e2, 0x02706508, 0x02706530};
    ActorHeapBridge *b = context;
    FumuContext *c = b->cpu;
    if (!b->npc && b->attempts)
    {
        c->r[5] = b->last_pointer;
        fumu_sub(c, b->last_pointer, 0);
    }
    c->r[0] = b->slot;
    c->r[4] = fumu_load32(fumu_load32(b->base + 0x02716388));
    c->r[6] = bytes;
    fumu_push(c, b->npc ? 0x02706444 : returns[b->attempts]);
    fumu_indirect_call(c, c->r[4] & 0x0ffffffeu);
    ++b->attempts;
    b->last_pointer = c->r[4];
    return b->last_pointer;
}
static void allocate_party_data(FumuContext *c)
{
    FumuWord base = c->r[15], slot = (unsigned char)c->r[6];
    ActorHeapBridge bridge = {c, slot, base, 0, 0, 0};
    FumuActorAllocator heap = {&bridge, allocate_block};
    fumu_pushn(c, 0);
    c->r[0] = slot;
    int success = fumu_allocate_actor_data(&heap, FUMU_ADDRESS(base + 0x027168ec + 40 * slot));
    c->r[6] = base + 0x02716900 + 4 * (bridge.attempts - 1);
    c->r[5] = bridge.attempts == 4 ? c->r[6] + 40 * slot : bridge.last_pointer;
    fumu_sub(c, bridge.last_pointer, 0);
    if (!success)
        fumu_store8(base + 0x0271675c, 1);
    c->r[4] = success;
    fumu_popn(c, 0);
}
static FumuWord allocate_entity_abilities(void *opaque, unsigned int bytes)
{
    FumuContext *c = opaque;
    c->r[6] = bytes;
    c->r[4] = fumu_load32(fumu_load32(c->r[15] + 0x02716388));
    fumu_push(c, 0x0271066c);
    fumu_indirect_call(c, c->r[4] & 0x0ffffffeu);
    return c->r[4];
}
static void allocate_npc(FumuContext *c)
{
    FumuWord base = c->r[15], slot = (unsigned char)c->r[6], table = base + 0x02716964;
    ActorHeapBridge bridge = {c, slot, base, 0, 0, 1};
    FumuActorAllocator heap = {&bridge, allocate_block};
    fumu_pushn(c, 0);
    c->r[0] = slot;
    if (slot <= 40)
    {
        c->r[5] = table;
        fumu_sub(c, fumu_load32(table + 4 * slot), 0);
    }
    else
        fumu_sub(c, slot, 40);
    FumuNpcAllocation result = fumu_allocate_npc(&heap, FUMU_ADDRESS(table), (unsigned char)slot);
    if (result.attempted)
    {
        c->r[5] = table + 4 * slot;
        c->r[6] = table;
        fumu_sub(c, result.pointer, 0);
    }
    if (result.error)
        fumu_store8(base + 0x0271675c, result.error);
    c->r[4] = result.result;
    fumu_popn(c, 0);
}
void fumu_recovered_actor(FumuContext *c, FumuWord entry)
{
    FumuWord base = c->r[15];
    switch (entry)
    {
    case 0x02707840:
        fumu_decode_item_record(FUMU_ADDRESS(c->r[6]), FUMU_ADDRESS(c->r[7]));
        break;
    case 0x02709e64:
        fumu_update_item_event(base, (unsigned char)c->r[6], (unsigned char)c->r[7],
                               (unsigned char)c->r[8]);
        break;
    case 0x027100fc:
    {
        FumuActorAllocator heap = {c, allocate_entity_abilities};
        fumu_load_entity_definition(base, (unsigned char)c->r[6], (unsigned char)c->r[7],
                                    (unsigned char)c->r[8], &heap);
        break;
    }
    case 0x0271014a:
        if (!fumu_load8(base + 0x0271675c))
            fumu_load_actor_definition(base, (unsigned char)c->r[6], FUMU_ADDRESS(c->r[7]));
        break;
    case 0x0270aa3a:
    case 0x0270ab0a:
    {
        FumuActorRuntime *party = FUMU_ADDRESS(base + 0x027168ec);
        unsigned char active = fumu_load8(base + 0x02716b35);
        FumuInventoryEntry *items = FUMU_ADDRESS(party[active].inventory);
        unsigned char *count = FUMU_ADDRESS(base + 0x02716b36);
        const FumuInventoryEntry *request = FUMU_ADDRESS(c->r[6]);
        c->r[4] = entry == 0x0270aa3a ? fumu_add_inventory_item(items, count, request)
                                      : fumu_remove_inventory_item(items, count, request);
        break;
    }
    case 0x0270abac:
    {
        unsigned char count = fumu_load8(base + 0x02716b36);
        if (!count)
            c->r[4] = 255;
        else
        {
            FumuActorRuntime *party = FUMU_ADDRESS(base + 0x027168ec);
            unsigned char active = fumu_load8(base + 0x02716b35);
            c->r[4] = fumu_find_inventory_item(FUMU_ADDRESS(party[active].inventory), count,
                                               (unsigned char)c->r[6], (unsigned char)c->r[7]);
        }
        break;
    }
    case 0x02713656:
        c->r[4] = fumu_load32(fumu_load32(base + 0x02716388) + 4);
        fumu_push(c, 0x02713662);
        fumu_indirect_call(c, c->r[4] & 0x0ffffffeu);
        c->r[4] = 1;
        break;
    case 0x027059da:
    {
        unsigned char identity = (unsigned char)c->r[6];
        FumuActorRuntime *party = FUMU_ADDRESS(base + 0x027168ec);
        ActorFreeBridge bridge = {c, 0, 0};
        FumuActorDeallocator heap = {&bridge, release_block, visit_released_block};
        fumu_pushn(c, 0);
        c->r[6] = identity;
        c->r[0] = fumu_find_party_actor(party, identity);
        if (c->r[0])
            c->r[5] = base + 0x027168ec;
        fumu_sub(c, c->r[0], 2);
        unsigned int slot =
            fumu_remove_party_actor(&heap, party, identity, FUMU_ADDRESS(base + 0x0271675c));
        if (slot == 3)
            c->r[4] = 7;
        fumu_popn(c, 0);
        break;
    }
    case 0x02705acc:
    {
        unsigned char slot = (unsigned char)c->r[6];
        FumuWord table = base + 0x02716964;
        ActorFreeBridge bridge = {c, 1, 0};
        FumuActorDeallocator heap = {&bridge, release_block, 0};
        fumu_pushn(c, 0);
        c->r[0] = slot;
        fumu_sub(c, slot, 39);
        if (slot < 40)
        {
            c->r[5] = table;
            c->r[6] = fumu_load32(table + 4 * slot);
            fumu_sub(c, c->r[6], 0);
        }
        unsigned int error =
            fumu_remove_npc(&heap, FUMU_ADDRESS(table), slot, FUMU_ADDRESS(base + 0x0271675c));
        if (error)
            c->r[4] = error;
        else
        {
            c->r[4] = fumu_add(c, 4 * slot, table);
            c->r[5] = 0;
        }
        fumu_popn(c, 0);
        break;
    }
    case 0x027064ac:
        allocate_party_data(c);
        break;
    case 0x02706416:
        allocate_npc(c);
        break;
    case 0x027063ba:
    {
        fumu_pushn(c, 0);
        unsigned int slot = fumu_find_party_actor(FUMU_ADDRESS(base + 0x027168ec), 0);
        c->r[0] = slot;
        if (slot)
            c->r[5] = base + 0x027168ec;
        fumu_sub(c, slot, 2);
        if (slot == 3)
        {
            fumu_store8(base + 0x0271675c, 7);
            c->r[4] = 255;
        }
        else
        {
            c->r[6] = slot;
            fumu_push(c, 0x02706406);
            fumu_recovered_actor(c, 0x027064ac);
            c->r[5] = (unsigned char)c->r[4];
            fumu_sub(c, c->r[5], 0);
            c->r[4] = c->r[5] ? slot : 255;
        }
        fumu_popn(c, 0);
        break;
    }
    case 0x02706462:
    {
        unsigned char identity = (unsigned char)c->r[6];
        unsigned int slot = fumu_select_party_actor(FUMU_ADDRESS(base + 0x027168ec), identity,
                                                    FUMU_ADDRESS(base + 0x02716b35));
        c->r[6] = identity;
        c->r[5] = slot;
        if (slot)
            c->r[7] = base + 0x027168ec;
        fumu_sub(c, slot, 2);
        c->r[4] = 7;
        if (slot == 3)
            fumu_store8(base + 0x0271675c, 7);
        break;
    }
    case 0x0270e400:
        c->r[6] = (unsigned char)c->r[6];
        fumu_push(c, 0x0270e408);
        fumu_recovered_save(c, 0x0270da1a);
        c->r[4] = (unsigned char)c->r[4];
        break;
    case 0x0270e40c:
        fumu_push(c, 0x0270e412);
        fumu_recovered_save(c, 0x0270dc3a);
        c->r[4] = (unsigned char)c->r[4];
        break;
    default:
        fumu_fault(entry);
        return;
    }
    c->sp += 4;
}
