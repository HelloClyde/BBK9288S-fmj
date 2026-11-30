#include "game/party/actors.h"
#include "game/combat/rules.h"
#include "game/core/endian.h"
#include "game/resources/resources.h"
#include "game/runtime/util.h"
#include "game/script/script.h"

void fumu_decode_item_record(FumuItemRecord *out, const unsigned char *input)
{
    fumu_copy_bytes(out->header, input, 6);
    fumu_copy_bytes(out->name, input + 6, 12);
    out->value18 = (unsigned short)fumu_read_le16(input + 18);
    out->value20 = (unsigned short)fumu_read_le16(input + 20);
    fumu_copy_bytes(out->effects, input + 22, 8);
    fumu_copy_bytes(out->description, input + 30, 102);
    out->event = (unsigned short)fumu_read_le16(input + 132);
}
void fumu_update_item_event(FumuWord base, unsigned char group, unsigned char code,
                            unsigned char set)
{
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    FumuWord definition =
        fumu_resource_pointer(fumu_load32(base + 0x027167c0), 6, group, code, error);
    if (*error)
        return;
    FumuWord scratch = fumu_load32(base + 0x027167cc);
    fumu_copy_bytes(FUMU_ADDRESS(scratch), FUMU_ADDRESS(definition), 134);
    FumuWord event = fumu_load16(fumu_load32(base + 0x027167cc) + 132);
    if (!event)
        return;
    FumuWord bits = fumu_load32(base + 0x02716b58);
    if (set)
        fumu_store8(bits + event / 8, fumu_load8(bits + event / 8) | (1u << (event % 8)));
    else
        fumu_clear_event_bit(bits, event);
}

void fumu_load_entity_definition(FumuWord base, unsigned char slot, unsigned char kind,
                                 unsigned char identity, const FumuActorAllocator *heap)
{
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    if (*error)
        return;
    FumuWord definition =
        fumu_resource_pointer(fumu_load32(base + 0x027167c0), 3, kind, identity, error);
    /* Failed lookup is passed to the guarded loader, just as in the original. */
    if (kind == 1)
    {
        if (!*error)
            fumu_load_actor_definition(base, slot, FUMU_ADDRESS(definition));
    }
    else if (kind == 2 || kind == 4)
    {
        if (!*error)
            fumu_load_npc_definition(base, slot, FUMU_ADDRESS(definition));
    }
    else
    {
        FumuBattleState state = fumu_battle_state(base);
        if (!*error)
            fumu_load_enemy_definition(&state, slot, FUMU_ADDRESS(definition), heap);
    }
}

void fumu_load_actor_definition(FumuWord base, unsigned char slot,
                                const FumuActorDefinition *definition)
{
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    if (*error)
        return;
    FumuActorRuntime *actor = (FumuActorRuntime *)FUMU_ADDRESS(base + 0x027168ec) + slot;
    fumu_copy_bytes(actor->metadata, definition->metadata, 10);
    fumu_copy_bytes(FUMU_ADDRESS(actor->block12), definition->block12, 12);
    unsigned char sprite_code = definition->sprite_code,
                  ability_resource = definition->ability_resource;
    actor->state[0] = ability_resource;
    for (unsigned int i = 0; i < 8; ++i)
        fumu_store8(actor->block8 + i, definition->block8[i]);
    for (unsigned int i = 0; i < 6; ++i)
        fumu_store8(actor->block26 + i, definition->stats_le[i]);
    for (unsigned int i = 6; i <= 20; i += 2)
        fumu_store16(actor->block26 + i, fumu_read_le16(definition->stats_le + i));
    for (unsigned int i = 22; i < 26; ++i)
        fumu_store8(actor->block26 + i, definition->stats_le[i]);
    FumuResourceQuery query = {8, 1, sprite_code, 0, 0};
    fumu_store8(base + 0x027167b4 + slot, sprite_code);
    FumuWord resource = fumu_load32(base + 0x027167c0);
    fumu_find_resource(resource, &query, error);
    if (*error)
        return;
    actor->sprite_offset = query.offset;
    if (!ability_resource)
        return;
    query = (FumuResourceQuery){12, 1, ability_resource, 0, 0};
    fumu_find_resource(resource, &query, error);
    if (*error)
        return;
    actor->state[1] = actor->metadata[9];
    FumuWord input = resource + query.offset + 3;
    for (unsigned int i = 0; i < actor->metadata[9]; ++i)
    {
        unsigned char kind = (unsigned char)fumu_load8(input++);
        fumu_store8(actor->block100 + 2 * i, kind);
        unsigned char code = (unsigned char)fumu_load8(input++);
        fumu_store8(actor->block100 + 2 * i + 1, code);
    }
}

unsigned int fumu_find_inventory_item(const FumuInventoryEntry *items, unsigned char count,
                                      unsigned char kind, unsigned char code)
{
    for (unsigned int i = 0; i < count; ++i)
        if (items[i].kind == kind && items[i].code == code)
            return i;
    return 255;
}
unsigned int fumu_add_inventory_item(FumuInventoryEntry *items, unsigned char *count,
                                     const FumuInventoryEntry *request)
{
    unsigned int index = fumu_find_inventory_item(items, *count, request->kind, request->code);
    if (index != 255)
    {
        unsigned int quantity = items[index].quantity + request->quantity;
        items[index].quantity = (unsigned char)(quantity > 98 ? 99 : quantity);
        return 2;
    }
    if (*count > 199)
        return 0;
    /* Count is re-read between writes, preserving byte aliases with the list. */
    items[*count].kind = request->kind;
    items[*count].code = request->code;
    items[*count].quantity = request->quantity;
    ++*count;
    return 1;
}
unsigned int fumu_remove_inventory_item(FumuInventoryEntry *items, unsigned char *count,
                                        const FumuInventoryEntry *request)
{
    unsigned int index = fumu_find_inventory_item(items, *count, request->kind, request->code);
    if (index == 255)
        return 0;
    if (items[index].quantity > request->quantity)
    {
        items[index].quantity = (unsigned char)(items[index].quantity - request->quantity);
        return 1;
    }
    if (*count == 1)
        *count = 0;
    else
    {
        --*count;
        fumu_copy_bytes((unsigned char *)(items + index), (const unsigned char *)(items + *count),
                        3);
    }
    return 2;
}

unsigned int fumu_find_party_actor(const FumuActorRuntime *party, unsigned char identity)
{
    for (unsigned int slot = 0; slot < 3; ++slot)
        if (party[slot].identity == identity)
            return slot;
    return 3;
}
unsigned int fumu_select_party_actor(const FumuActorRuntime *party, unsigned char identity,
                                     unsigned char *active)
{
    unsigned int slot = fumu_find_party_actor(party, identity);
    if (slot < 3)
        *active = (unsigned char)slot;
    return slot;
}
int fumu_allocate_actor_data(const FumuActorAllocator *heap, FumuActorRuntime *actor)
{
    static const unsigned int sizes[] = {14, 28, 10, 104};
    FumuWord *fields[] = {&actor->block12, &actor->block26, &actor->block8, &actor->block100};
    for (unsigned int block = 0; block < 4; ++block)
    {
        *fields[block] = heap->allocate(heap->context, sizes[block]);
        if (!*fields[block])
            return 0;
    }
    return 1;
}
FumuNpcAllocation fumu_allocate_npc(const FumuActorAllocator *heap, FumuWord *slots,
                                    unsigned char slot)
{
    /* The creator accepts index 40 although ordinary NPC iteration stops at
     * index 39. Preserve the adjacent-word access rather than changing it. */
    if (slot > 40)
        return (FumuNpcAllocation){9, 9, 0, 0};
    if (slots[slot])
        return (FumuNpcAllocation){12, 12, slots[slot], 0};
    FumuWord pointer = heap->allocate(heap->context, 34);
    slots[slot] = pointer;
    return (FumuNpcAllocation){1, pointer ? 0 : 1, pointer, 1};
}
unsigned int fumu_remove_party_actor(const FumuActorDeallocator *heap, FumuActorRuntime *party,
                                     unsigned char identity, unsigned char *quit)
{
    unsigned int slot = fumu_find_party_actor(party, identity);
    if (slot == 3)
    {
        *quit = 7;
        return slot;
    }
    FumuActorRuntime *actor = party + slot;
    actor->identity = 0;
    FumuWord *fields[] = {&actor->block12, &actor->block26, &actor->block8, &actor->block100};
    for (unsigned int block = 0; block < 4; ++block)
    {
        FumuWord pointer = *fields[block];
        if (heap->visit)
            heap->visit(heap->context, slot, block, pointer);
        if (pointer)
            heap->release(heap->context, pointer);
    }
    /* Only the identity is cleared. The original retains all four now-dangling
     * pointer fields, and never frees the shared inventory pointer. */
    return slot;
}
unsigned int fumu_remove_npc(const FumuActorDeallocator *heap, FumuWord *slots, unsigned char slot,
                             unsigned char *quit)
{
    if (slot >= 40)
    {
        *quit = 7;
        return 7;
    }
    if (!slots[slot])
    {
        *quit = 11;
        return 11;
    }
    heap->release(heap->context, slots[slot]);
    slots[slot] = 0;
    return 0;
}
