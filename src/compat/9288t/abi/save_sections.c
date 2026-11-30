#include "compat/9288t/runtime.h"

enum
{
    INVENTORY = 0x02716500,
    NPC_TABLE = 0x02716964
};
typedef struct
{
    unsigned char saved_offset, length, encoding;
    unsigned short source_offset, restore_offset;
} SnapshotField;
/* Offsets refer to the original fixed state area at 0x02710000. Encoding 0 is
 * bytes, 1 is a BE16 field, and 2 restores that BE16 into a 32-bit slot. */
static const SnapshotField snapshot_fields[] = {
    {0, 12, 0, 0x6780, 0x6780},  {12, 1, 0, 0x68ed, 0x68ed},  {13, 1, 0, 0x6915, 0x6915},
    {14, 1, 0, 0x693d, 0x693d},  {15, 1, 0, 0x6b35, 0x6b35},  {16, 1, 0, 0x6b36, 0x6b36},
    {17, 1, 0, 0x6b37, 0x6b37},  {18, 1, 0, 0x6b5e, 0x6b5c},  {19, 1, 0, 0x6b5f, 0x6b5d},
    {20, 1, 0, 0x6b4c, 0x6b4c},  {21, 2, 1, 0x6b44, 0x6b44},  {23, 2, 2, 0x6b48, 0x6b48},
    {25, 3, 0, 0x64a0, 0x64a0},  {28, 4, 0, 0x6b30, 0x6b30},  {32, 8, 0, 0x64a8, 0x64a8},
    {40, 20, 0, 0x68d8, 0x68d8}, {60, 1, 0, 0x6b38, 0x6b38},  {61, 1, 0, 0x6b39, 0x6b39},
    {62, 1, 0, 0x6b61, 0x6b61},  {63, 40, 0, 0x678c, 0x678c}, {103, 3, 0, 0x67b4, 0x67b4},
    {106, 1, 0, 0x67b7, 0x67b7}, {107, 1, 0, 0x67b8, 0x67b8}, {108, 1, 0, 0x6b3c, 0x6b3c},
    {109, 1, 0, 0x6b3d, 0x6b3d}, {110, 2, 1, 0x6b3e, 0x6b3e}, {112, 1, 0, 0x67b9, 0x67b9},
    {113, 2, 0, 0x64f6, 0x64f6}};
static void copy_bytes(FumuWord to, FumuWord from, unsigned int length)
{
    for (unsigned int i = 0; i < length; ++i)
        fumu_store8(to + i, fumu_load8(from + i));
}
static void snapshot_transfer(FumuWord base, FumuWord buffer, int restore)
{
    for (unsigned int i = 0; i < sizeof(snapshot_fields) / sizeof(*snapshot_fields); ++i)
    {
        const SnapshotField *field = &snapshot_fields[i];
        FumuWord saved = buffer + field->saved_offset;
        FumuWord native =
            base + 0x02710000u + (restore ? field->restore_offset : field->source_offset);
        if (!field->encoding)
        {
            copy_bytes(restore ? native : saved, restore ? saved : native, field->length);
        }
        else if (restore)
        {
            FumuWord value = (fumu_load8(saved) << 8) | fumu_load8(saved + 1);
            if (field->encoding == 2)
                fumu_store32(native, value);
            else
                fumu_store16(native, value);
        }
        else
        {
            fumu_store8(saved, fumu_load16(native) >> 8);
            fumu_store8(saved + 1, fumu_load8(native));
        }
    }
}
static FumuWord flag_source(FumuWord base, unsigned int section)
{
    if (section == 1)
        return (base + 0x02716b64);
    if (section == 2)
        return fumu_load32((base + 0x02716b54));
    return fumu_load32((base + 0x02716b58)) + (section == 4 ? 255 : 0);
}
typedef struct
{
    unsigned int count, copied, last_pointer, last_byte, failed;
} NpcTransfer;
static NpcTransfer pack_npcs(FumuWord base, unsigned int section, FumuWord buffer)
{
    NpcTransfer trace = {0, 0, 0, 0, 0};
    unsigned int first = (section - 8) * 9;
    for (unsigned int slot = first; slot < first + 9 && slot < 40; ++slot)
    {
        FumuWord pointer = fumu_load32((base + NPC_TABLE) + 4 * slot);
        trace.last_pointer = pointer;
        if (pointer)
        {
            copy_bytes(buffer + trace.count * 28, pointer, 28);
            trace.copied = 1;
            trace.last_byte = fumu_load8(pointer + 27);
        }
        ++trace.count;
    }
    return trace;
}
static FumuWord allocate_npc(FumuContext *c, unsigned int slot, FumuWord record, unsigned int first)
{
    FumuWord base = c->r[15];
    c->r[0] = slot;
    c->r[1] = record;
    c->r[2] = 28;
    c->r[3] = first;
    c->r[4] = fumu_load32(fumu_load32((base + 0x02716388)));
    FumuWord target = c->r[4] & 0x0ffffffeu;
    c->r[6] = fumu_add(c, 28, 2);
    fumu_push(c, 0x0270e054);
    fumu_indirect_call(c, target);
    return c->r[4];
}
static NpcTransfer unpack_npcs(FumuContext *c, unsigned int section, FumuWord buffer)
{
    FumuWord base = c->r[15];
    NpcTransfer trace = {0, 0, 0, 0, 0};
    unsigned int first = (section - 8) * 9;
    /* Nine input records are inspected even in the final batch. No padding is
     * added here; the full loader reuses the tail of its previous scratch data.
     * Zero records retain old NPC pointers. */
    for (unsigned int row = 0; row < 9; ++row)
    {
        unsigned int slot = first + row;
        FumuWord record = buffer + row * 28;
        trace.last_pointer = 0;
        if (fumu_load8(record))
        {
            FumuWord pointer = allocate_npc(c, slot, record, first);
            fumu_store32((base + NPC_TABLE) + 4 * slot, pointer);
            if (!pointer)
            {
                fumu_store8((base + 0x0271675c), 1);
                trace.failed = 1;
                trace.count = row;
                break;
            }
            copy_bytes(pointer, record, 28);
            fumu_store32(c->sp - 4, 0x0270e02e);
            trace.copied = 1;
            trace.last_pointer = pointer;
            trace.last_byte = fumu_load8(record + 27);
            c->r[5] = (base + NPC_TABLE);
            c->r[7] = record + 28;
            c->r[8] = 0;
            c->r[10] = trace.last_byte;
        }
        ++trace.count;
    }
    return trace;
}
static const FumuWord pack_entries[] = {0x0270e0ac, 0x0270e23e, 0x0270e248, 0x0270e252, 0x0270e26a,
                                        0x0270e28c, 0x0270e2d8, 0x0270e33a, 0x0270e39c};
static const FumuWord unpack_entries[] = {0x0270dd24, 0x0270deb4, 0x0270debc,
                                          0x0270dec4, 0x0270deda, 0x0270def4,
                                          0x0270df3e, 0x0270dfa0, 0x0270dffc};
static unsigned int entry_section(FumuWord entry, int restore, FumuContext *c)
{
    const FumuWord *entries = restore ? unpack_entries : pack_entries;
    for (unsigned int i = 0; i < 9; ++i)
        if (entry == entries[i])
            return i == 8 ? (restore ? c->r[5] : c->r[0]) : i;
    fumu_fault(entry);
    return 255;
}
static void pack_section(FumuContext *c, FumuWord entry)
{
    FumuWord base = c->r[15];
    unsigned int section;
    FumuWord output, length_pointer;
    if (entry == 0x0270e078)
    {
        section = (unsigned char)c->r[6];
        output = c->r[7];
        length_pointer = c->r[8];
        fumu_pushn(c, 3);
        c->sp -= 4;
        for (unsigned int i = 0; i < 255; ++i)
            fumu_store8(output + i, 0);
        fumu_store32(c->sp - 4, 0x0270e090);
        fumu_store8(length_pointer, 255);
        c->r[6] = output + 255;
        c->r[7] = 0;
        c->r[8] = 0;
    }
    else
    {
        section = entry_section(entry, 0, c);
        output = c->r[1];
        length_pointer = c->r[3];
    }
    if (section > 12)
    {
        c->psr &= ~15u;
        c->r[4] = 0;
    }
    else if (section == 0)
    {
        snapshot_transfer(base, output, 0);
        fumu_store32(c->sp - 4, 0x0270e1dc);
        c->r[5] = (base + 0x02717b8c);
        c->r[6] = output + 106;
        c->r[7] = (base + 0x027167b7);
        c->r[8] = 0;
        c->r[10] = fumu_load8((base + 0x027167b6));
        c->psr = (c->psr & ~15u) | 2;
        c->r[4] = 1;
    }
    else if (section < 5)
    {
        FumuWord source = flag_source(base, section);
        unsigned int length = section == 4 ? 45 : 255;
        copy_bytes(output, source, length);
        fumu_store32(c->sp - 4, section == 4 ? 0x0270e280 : 0x0270e264);
        if (section == 4)
            fumu_store8(length_pointer, length);
        c->r[5] = (base + 0x02717b8c);
        c->r[6] = output + length;
        c->r[7] = source + length;
        c->r[8] = 0;
        c->r[10] = fumu_load8(source + length - 1);
        c->psr = (c->psr & ~15u) | 2;
        c->r[4] = 1;
    }
    else if (section < 8)
    {
        unsigned int first = (section - 5) * 85, length = section == 7 ? 90 : 255;
        copy_bytes(output, (base + INVENTORY) + 3 * first, length);
        if (section == 7)
            fumu_store8(length_pointer, length);
        if (section == 5)
        {
            c->r[5] = 85;
            c->r[6] = output + 252;
            c->r[7] = 85;
            c->r[8] = 84;
            c->r[9] = (base + INVENTORY) + 2;
        }
        else
        {
            c->r[5] = section == 6 ? 169 : 199;
            c->r[6] = length / 3;
            c->r[7] = length / 3;
            c->r[8] = (base + INVENTORY);
            c->r[9] = section == 6 ? 84 : (base + INVENTORY) + 2;
        }
        c->psr = (c->psr & ~15u) | 2;
        c->r[4] = 1;
    }
    else
    {
        unsigned int first = (section - 8) * 9;
        fumu_store32(c->sp, first);
        NpcTransfer trace = pack_npcs(base, section, output);
        if (trace.copied)
            fumu_store32(c->sp - 4, 0x0270e3da);
        fumu_store8(length_pointer, trace.count * 28);
        c->r[5] = (base + NPC_TABLE);
        c->r[6] = trace.last_pointer ? output + trace.count * 28 : output;
        c->r[7] = trace.last_pointer ? trace.last_pointer + 28 : 0;
        c->r[8] = 0;
        if (trace.copied)
            c->r[10] = trace.last_byte;
        c->psr = (c->psr & ~15u) | (section == 12 ? 0 : 2);
        c->r[4] = 1;
    }
    c->sp += 4;
    fumu_popn(c, 3);
    c->sp += 4;
}
static void unpack_section(FumuContext *c, FumuWord entry)
{
    FumuWord base = c->r[15];
    unsigned int section;
    FumuWord input;
    if (entry == 0x0270dd02)
    {
        section = (unsigned char)c->r[6];
        input = c->r[7];
        fumu_pushn(c, 3);
        c->sp -= 4;
        fumu_store32(c->sp, 0);
    }
    else
    {
        section = entry_section(entry, 1, c);
        input = c->r[1];
    }
    c->r[5] = section;
    if (section == 0)
    {
        snapshot_transfer(base, input, 1);
        fumu_store32(c->sp - 4, 0x0270de52);
        c->r[5] = fumu_load8(input + 110) << 8;
        c->r[7] = input + 106;
        c->r[8] = 0;
        c->r[10] = fumu_load8(input + 105);
    }
    else if (section < 5)
    {
        FumuWord destination = flag_source(base, section);
        unsigned int length = section == 4 ? 45 : 255;
        copy_bytes(destination, input, length);
        fumu_store32(c->sp - 4, section == 4 ? 0x0270def0 : 0x0270ded6);
        c->r[7] = input + length;
        c->r[8] = 0;
        c->r[10] = fumu_load8(input + length - 1);
    }
    else if (section < 8)
    {
        unsigned int first = (section - 5) * 85, length = section == 7 ? 90 : 255;
        copy_bytes((base + INVENTORY) + 3 * first, input, length);
        if (section == 5)
        {
            c->r[5] = 85;
            c->r[7] = input + 252;
            c->r[8] = 85;
            c->r[9] = 84;
            c->r[10] = (base + INVENTORY);
        }
        else
        {
            c->r[5] = fumu_load8(input + length - 1);
            c->r[7] = (base + INVENTORY) + 3 * first + length - 3;
            c->r[8] = length / 3;
            c->r[9] = (base + INVENTORY);
            if (section == 6)
                c->r[10] = 85;
        }
    }
    else if (section <= 12)
    {
        fumu_store32(c->sp, 1);
        c->r[5] = 1;
        NpcTransfer trace = unpack_npcs(c, section, input);
        if (trace.failed)
        {
            c->r[5] = (base + NPC_TABLE) + 4 * ((section - 8) * 9 + trace.count);
            c->r[6] = (base + NPC_TABLE);
        }
        else
            c->r[6] = trace.last_pointer ? trace.last_pointer + 28 : 28;
        c->r[4] = 1;
        c->psr = (c->psr & ~15u) | 2;
        c->sp += 4;
        fumu_popn(c, 3);
        c->sp += 4;
        return;
    }
    c->r[4] = 1;
    c->r[6] = 0;
    c->psr = (c->psr & ~15u) | 2;
    c->sp += 4;
    fumu_popn(c, 3);
    c->sp += 4;
}
void fumu_recovered_sections(FumuContext *c, FumuWord entry)
{
    if (entry >= 0x0270dd02 && entry < 0x0270e078)
        unpack_section(c, entry);
    else
        pack_section(c, entry);
}
