#include "game/resources/resources.h"
#include "game/core/endian.h"
#include "game/runtime/util.h"
#include "game/save/records.h"

unsigned char fumu_find_last_intro_animation(FumuWord base)
{
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c), index;
    for (index = 0; index <= 5; ++index)
    {
        fumu_resource_pointer(fumu_load32(base + 0x027167c0), 5, 1, (unsigned char)(250 + index),
                              error);
        if (*error)
            break;
    }
    *error = 0;
    return (unsigned char)(index - 1);
}
void fumu_load_current_script(FumuWord base)
{
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    FumuWord script = fumu_resource_pointer(fumu_load32(base + 0x027167c0), 1,
                                            (unsigned char)fumu_load8(base + 0x02716b5d),
                                            (unsigned char)fumu_load8(base + 0x02716b5c), error);
    fumu_store32(base + 0x02716b48, script);
    if (*error)
        return;
    script += 24;
    fumu_store32(base + 0x02716b48, script);
    fumu_store16(base + 0x02716b64, fumu_read_le16(FUMU_ADDRESS(script)));
    unsigned char count = fumu_load8(script + 2);
    fumu_store8(base + 0x02716b66, count);
    fumu_copy_bytes(FUMU_ADDRESS(base + 0x02716b68), FUMU_ADDRESS(script + 3), 510);
    fumu_store16(base + 0x02716b44, 3 + 2 * count);
}

void fumu_find_resource(FumuWord resource, FumuResourceQuery *query, unsigned char *error)
{
    if (*error)
        return;
    FumuWord directory = resource + 16, cursor = directory;
    unsigned int count = fumu_load8(resource + 12) | (fumu_load8(resource + 13) << 8);
    unsigned short step = (unsigned short)((count / 3 + 1) / 2), offset = 0;
    unsigned int final_step = 0;
    /* Locate the first key component with the vendor's rounded step search.
     * Cursor and offset are separate: only offset is narrowed after a move. */
    while (fumu_load8(cursor) != query->kind)
    {
        unsigned short distance = (unsigned short)(step * 3);
        if (fumu_load8(cursor) < query->kind)
        {
            cursor += distance;
            offset = (unsigned short)(offset + distance);
        }
        else
        {
            cursor -= distance;
            offset = (unsigned short)(offset - distance);
        }
        if (!step)
        {
            *error = 3;
            return;
        }
        if (step == 1)
            final_step = 1;
        if ((step & 1) && !final_step)
            ++step;
        step >>= 1;
    }
    unsigned short initial = offset;
    offset = (unsigned short)(offset + 2);
    while (fumu_load8(directory + offset - 2) == query->kind)
    {
        if (fumu_load8(directory + offset) == query->variant &&
            fumu_load8(directory + offset - 1) == query->code)
            goto found;
        offset = (unsigned short)(offset + 3);
    }
    if (!initial)
    {
        *error = 3;
        return;
    }
    offset = (unsigned short)(initial - 1);
    while (fumu_load8(directory + offset - 2) == query->kind)
    {
        if (fumu_load8(directory + offset) == query->variant &&
            fumu_load8(directory + offset - 1) == query->code)
            goto found;
        offset = (unsigned short)(offset - 3);
    }
    *error = 3;
    return;
found:
{
    FumuWord offsets = resource + 0x2000 + offset;
    FumuWord high = fumu_load8(offsets) << 16;
    /* Keep the first store before reading the other bytes: the output can
     * alias the parallel offset directory. Entries include a two-byte tag. */
    query->offset = high;
    FumuWord middle = fumu_load8(offsets - 1) << 8, low = fumu_load8(offsets - 2);
    query->offset = high + middle + low + 2;
}
}
FumuWord fumu_resource_pointer(FumuWord resource, unsigned char kind, unsigned char code,
                               unsigned char variant, unsigned char *error)
{
    if (*error)
        return 0;
    FumuResourceQuery query = {kind, code, variant, 0, 0};
    fumu_find_resource(resource, &query, error);
    return *error ? 0 : resource + query.offset;
}
FumuSpriteFrame fumu_npc_sprite_frame(FumuWord resource, const FumuNpcRuntime *npc)
{
    FumuWord sprite = resource + npc->sprite_offset;
    const FumuSpriteHeader *header = FUMU_ADDRESS(sprite);
    FumuSpriteFrame result;
    result.width = header->width;
    result.height = header->height;
    result.encoding = header->encoding;
    /* This entry tests bit 2, unlike the general sprite drawer's low-two-bit
     * rounding rule. Frame zero and frame counts below two deliberately wrap. */
    unsigned int row_bytes = (result.width >> 2) + ((result.width & 4) != 0);
    result.frame_bytes = (unsigned short)(row_bytes * result.height);
    result.frame_bytes = (unsigned short)(result.frame_bytes * ((FumuWord)result.encoding - 2));
    unsigned short offset = (unsigned short)(result.frame_bytes * ((FumuWord)npc->facing - 1));
    offset = (unsigned short)(offset * 3);
    unsigned int direction = npc->animation_frame == 3 ? 1 : npc->animation_frame;
    offset = (unsigned short)(offset + result.frame_bytes * direction);
    result.pixels = sprite + 6 + offset;
    return result;
}
void fumu_load_npc_definition(FumuWord base, unsigned char slot,
                              const FumuNpcDefinition *definition)
{
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    if (*error)
        return;
    FumuWord slot_address = base + 0x02716964 + 4 * slot;
    /* The slot pointer is fetched for every field: a definition may overlap it. */
    for (unsigned int i = 0; i < 9; ++i)
        fumu_store8(fumu_load32(slot_address) + i, definition->metadata[i]);
    fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(slot_address) + 9), definition->state, 12);
    FumuWord npc = fumu_load32(slot_address);
    fumu_store8(npc + 22, fumu_load8(npc + 21));
    FumuResourceQuery query = {8, (unsigned char)fumu_load8(fumu_load32(slot_address)),
                               definition->sprite_code, 0, 0};
    fumu_store8(base + 0x0271678c + slot, definition->sprite_code);
    fumu_find_resource(fumu_load32(base + 0x027167c0), &query, error);
    if (!*error)
        fumu_store32(fumu_load32(slot_address) + 24, query.offset);
}
void fumu_load_map_resources(FumuWord base, unsigned char group, unsigned char code)
{
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    if (*error)
        return;
    fumu_store8(base + 0x027167b7, group);
    fumu_store8(base + 0x027167b8, code);
    FumuResourceQuery query = {2, group, code, 0, 0};
    fumu_find_resource(fumu_load32(base + 0x027167c0), &query, error);
    if (*error)
        return;
    fumu_store32(base + 0x027168e0, query.offset);
    const FumuMapDefinition *map = FUMU_ADDRESS(fumu_load32(base + 0x027167c0) + query.offset);
    unsigned char tileset = map->tileset;
    if (map->name[0])
        fumu_copy_bytes(FUMU_ADDRESS(base + 0x02716780), map->name, 10);
    fumu_store8(base + 0x027168da, map->width);
    fumu_store8(base + 0x027168db, map->height);
    query.kind = 7;
    query.code = 1;
    query.variant = tileset;
    fumu_find_resource(fumu_load32(base + 0x027167c0), &query, error);
    if (*error)
        return;
    fumu_store32(base + 0x027168e8, query.offset);
    FumuWord tiles = fumu_load32(base + 0x027167c0) + query.offset;
    fumu_store8(base + 0x027168e4, fumu_load8(tiles + 2));
    fumu_store8(base + 0x027168e5, fumu_load8(tiles + 3));
}
void fumu_rebind_npc_sprites(FumuWord base)
{
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    if (*error)
        return;
    FumuResourceQuery query = {8, 0, 0, 0, 0};
    for (unsigned int i = 0; i < 40; ++i)
    {
        FumuWord pointer_address = base + 0x02716964 + 4 * i;
        FumuWord npc = fumu_load32(pointer_address);
        if (!npc)
            continue;
        query.code = (unsigned char)fumu_load8(npc);
        query.variant = (unsigned char)fumu_load8(base + 0x0271678c + i);
        fumu_find_resource(fumu_load32(base + 0x027167c0), &query, error);
        if (*error)
            return;
        fumu_store32(fumu_load32(pointer_address) + 24, query.offset);
    }
}
void fumu_rebind_party_sprites(FumuWord base)
{
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    if (*error)
        return;
    FumuResourceQuery query = {8, 1, 0, 0, 0};
    for (unsigned int i = 0; i < 3; ++i)
    {
        unsigned char identity = (unsigned char)fumu_load8(base + 0x027168ed + 40 * i);
        if (!identity)
            continue;
        FumuWord definition =
            fumu_resource_pointer(fumu_load32(base + 0x027167c0), 3, 1, identity, error);
        if (*error)
            return;
        query.variant = (unsigned char)fumu_load8(definition + 22);
        fumu_find_resource(fumu_load32(base + 0x027167c0), &query, error);
        if (*error)
            return;
        fumu_store32(base + 0x027168f8 + 40 * i, query.offset);
    }
}
