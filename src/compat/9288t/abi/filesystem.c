#include "compat/9288t/runtime.h"
#include "game/app/optional.h"
#include "game/party/actors.h"
#include "game/runtime/util.h"
#include "game/save/files.h"
#ifdef FUMU_TARGET_9288S
#include "platform/9288s/application.h"
#endif

enum
{
    FS_OPEN = 0,
    FS_CLOSE = 4,
    FS_READ = 8,
    FS_WRITE = 12,
    FS_SEEK = 16,
    FS_TELL = 20,
    FS_REMOVE = 36,
    FS_FIND_FIRST = 60,
    FS_FIND_NEXT = 64,
    FS_FIND_CLOSE = 68
};
typedef struct
{
    FumuContext *cpu;
    FumuWord entry, return_address, frame, element_size;
    FumuSavePathTrace *path;
    FumuTemporarySaveTrace *temporary;
    unsigned int transfer_index;
    unsigned int actor_slot, actor_failed;
    unsigned int fallback;
    unsigned int section_index, section_failed;
} FileBridge;
static void finish_minus_one_error(FumuContext *, FumuFileResult);
static void finish_nonzero_error(FumuContext *, FumuFileResult);
static FumuWord invoke(FileBridge *bridge, unsigned int method)
{
    FumuContext *c = bridge->cpu;
    c->r[4] = fumu_load32(fumu_load32(c->r[15] + 0x0271638c) + method);
    fumu_push(c, bridge->return_address);
    fumu_indirect_call(c, c->r[4] & 0x0ffffffeu);
    return c->r[4];
}
static FumuFileHandle open_file(void *context, const unsigned char *path, const unsigned char *mode)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = FUMU_TOKEN(path);
    c->r[7] = FUMU_TOKEN(mode);
    if (b->entry == 0x0270d064)
    {
        c->r[7] = fumu_add(c, c->r[15], 0x02717b04);
        b->return_address = 0x0270d094;
    }
    else if (b->entry == 0x027065a0)
    {
        c->r[0] = (unsigned char)fumu_string_length(FUMU_ADDRESS(c->r[15] + 0x02716764));
        c->r[2] = sizeof(FumuSavedActor);
        c->r[5] = b->frame + c->r[0];
        c->r[7] = fumu_add(c, c->r[15], 0x02717440);
        c->r[8] = 0;
        c->r[10] = 0;
        fumu_store32(b->frame - 8, 0x0270e412);
        b->return_address = 0x02706634;
    }
    else if (b->entry == 0x0270d730)
    {
        c->r[7] = fumu_add(c, c->r[15], 0x02717b04);
        b->return_address = 0x0270d760;
    }
    else if (b->entry == 0x0270cf4a)
    {
        c->r[7] = fumu_add(c, c->r[15], 0x02717b04);
        b->return_address = b->fallback ? 0x0270cffc : 0x0270cf88;
    }
    else if (b->entry == 0x0270d0d8)
    {
        c->r[2] = fumu_add(c, c->r[15], 0x027167d4);
        c->r[7] = fumu_add(c, c->r[15], 0x02717b04);
        b->return_address = 0x0270d12c;
    }
    FumuWord raw = invoke(b, FS_OPEN);
    if (b->entry == 0x0270d064)
    {
        c->r[0] = raw;
        fumu_sub(c, raw, 0);
        c->r[7] = 0;
    }
    else if (b->entry == 0x027065a0)
    {
        c->r[0] = raw;
        fumu_sub(c, raw, 0);
        c->r[4] = 0;
    }
    else if (b->entry == 0x0270d730)
    {
        fumu_sub(c, raw, 0);
        c->r[2] = raw;
    }
    else if (b->entry == 0x0270cf4a)
    {
        c->r[0] = raw;
        fumu_sub(c, raw, 0);
        if (b->fallback)
            c->r[7] = c->r[1];
        else
            c->r[6] = raw;
    }
    else if (b->entry == 0x0270d0d8)
    {
        c->r[1] = raw;
        fumu_sub(c, raw, 0);
        c->r[6] = c->r[3];
        if (raw)
            c->r[0] = 0;
    }
    return raw;
}
static FumuWord seek_file(void *context, FumuFileHandle file, FumuWord offset, unsigned char origin)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = file;
    c->r[7] = offset;
    c->r[8] = origin;
    if (b->entry == 0x0270d064)
        b->return_address = 0x0270d0ac;
    else if (b->entry == 0x027065a0 || b->entry == 0x0270d730)
    {
        if (b->entry == 0x0270d730)
        {
            c->alr = offset;
            c->ahr = 0;
        }
        fumu_push(c, b->entry == 0x027065a0 ? 0x02706656 : 0x0270d7a6);
        fumu_recovered_filesystem(c, 0x02713dbc);
        return c->r[5];
    }
    else if (b->entry == 0x0270cf4a)
    {
        if (b->fallback)
        {
            FumuWord index = fumu_sub(c, c->r[1], 1);
            fumu_multiply(c, c->r[2], index, 2);
        }
        fumu_push(c, b->fallback ? 0x0270d014 : 0x0270cf9a);
        fumu_recovered_filesystem(c, 0x02713dbc);
        return c->r[5];
    }
    return invoke(b, FS_SEEK);
}
static FumuWord transfer_file(FileBridge *b, int write, FumuWord buffer, FumuWord length,
                              FumuFileHandle file)
{
    FumuContext *c = b->cpu;
    c->r[5] = b->element_size;
    c->alr = length;
    c->ahr = 0;
    c->r[6] = buffer;
    c->r[7] = 1;
    c->r[8] = length;
    c->r[9] = file;
    return invoke(b, write ? FS_WRITE : FS_READ);
}
static FumuWord read_file(void *context, unsigned char *buffer, FumuWord length,
                          FumuFileHandle file)
{
    FileBridge *b = context;
    if (b->entry == 0x0270bd22 && !b->transfer_index++)
    {
        b->cpu->r[6] = FUMU_TOKEN(buffer);
        b->cpu->r[7] = 4;
        b->cpu->r[8] = 1;
        b->cpu->r[9] = file;
        return invoke(b, FS_READ);
    }
    if (b->entry == 0x0270d064 || b->entry == 0x0270d730 || b->entry == 0x0270cf4a ||
        b->entry == 0x0270d0d8)
    {
        b->element_size = 1;
        b->return_address = 0x02713dec;
        if (b->entry == 0x0270cf4a)
            fumu_add(b->cpu, b->cpu->r[15], 0x027167d4);
        if (b->entry == 0x0270d0d8)
        {
            b->cpu->r[0] = b->section_index;
            b->cpu->r[5] = fumu_add(b->cpu, b->cpu->r[15], 0x02717b08);
            fumu_add(b->cpu, b->section_index, b->cpu->r[5]);
        }
        fumu_push(b->cpu, b->entry == 0x0270d0d8   ? 0x0270d158
                          : b->entry == 0x0270cf4a ? (b->fallback ? 0x0270d026 : 0x0270cfac)
                          : b->entry == 0x0270d730 ? 0x0270d7b4
                          : b->transfer_index++    ? 0x0270d0c8
                                                   : 0x0270d0ba);
        FumuWord raw = transfer_file(b, 0, FUMU_TOKEN(buffer), length, file);
        finish_minus_one_error(b->cpu, (FumuFileResult){raw, raw == 0xffffffffu});
        b->cpu->sp += 4;
        return raw;
    }
    return transfer_file(b, 0, FUMU_TOKEN(buffer), length, file);
}
static FumuWord write_file(void *context, const unsigned char *buffer, FumuWord length,
                           FumuFileHandle file)
{
    FileBridge *b = context;
    if (b->entry == 0x0270d192)
    {
        b->cpu->r[6] = FUMU_TOKEN(buffer);
        b->cpu->r[7] = 1;
        b->cpu->r[8] = length;
        b->cpu->r[9] = file;
        fumu_push(b->cpu, 0x0270d26c);
        fumu_recovered_filesystem(b->cpu, 0x02713df8);
        return b->cpu->r[5];
    }
    if (b->entry == 0x027065a0)
    {
        b->element_size = 1;
        b->return_address = 0x02713e0e;
        fumu_add(b->cpu, b->cpu->r[15], 0x027167d4);
        fumu_push(b->cpu, 0x02706668);
        FumuWord raw = transfer_file(b, 1, FUMU_TOKEN(buffer), length, file);
        finish_minus_one_error(b->cpu, (FumuFileResult){raw, raw == 0xffffffffu});
        b->cpu->sp += 4;
        return raw;
    }
    return transfer_file(b, 1, FUMU_TOKEN(buffer), length, file);
}
static FumuWord close_file(void *context, FumuFileHandle file)
{
    FileBridge *b = context;
    b->cpu->r[6] = file;
    if (b->entry == 0x0270d192)
    {
        fumu_push(b->cpu, 0x0270d296);
        fumu_recovered_filesystem(b->cpu, 0x02713e1a);
        return b->cpu->r[5];
    }
    if (b->entry == 0x02713e34)
    {
        b->cpu->r[0] = file;
        b->return_address = 0x02713e44;
    }
    if (b->entry == 0x0270d730 && !b->actor_failed)
    {
        b->cpu->r[1] = 3;
        fumu_sub(b->cpu, 3, 2);
        b->return_address = 0x0270d7e6;
    }
    else if (b->entry == 0x0270d064 || b->entry == 0x027065a0 || b->entry == 0x0270d730 ||
             b->entry == 0x0270cf4a || b->entry == 0x0270d0d8)
    {
        if (b->entry == 0x0270d0d8 && !b->section_failed)
        {
            b->cpu->r[0] = 13;
            fumu_sub(b->cpu, 13, 12);
            b->cpu->r[4] = 13;
        }
        fumu_push(b->cpu, b->entry == 0x0270d0d8   ? 0x0270d176
                          : b->entry == 0x0270cf4a ? (b->fallback ? 0x0270d02e : 0x0270cfb4)
                          : b->entry == 0x0270d064 ? 0x0270d0d0
                          : b->entry == 0x027065a0 ? 0x02706670
                                                   : 0x0270d770);
        b->return_address = 0x02713e26;
        FumuWord raw = invoke(b, FS_CLOSE);
        finish_nonzero_error(b->cpu, (FumuFileResult){raw, raw != 0});
        b->cpu->sp += 4;
        return raw;
    }
    return invoke(b, FS_CLOSE);
}
static FumuWord remove_file(void *context, const unsigned char *path)
{
    FileBridge *b = context;
    if (b->entry == 0x02713e34)
    {
        b->cpu->r[6] = fumu_add(b->cpu, b->cpu->r[0], 4);
        b->return_address = 0x02713e54;
    }
    else if (b->temporary)
    {
        b->cpu->r[0] = fumu_add(b->cpu, b->frame, 252);
        b->cpu->r[6] = fumu_add(b->cpu, b->cpu->r[0], 18);
        b->return_address = 0x0270cf00;
    }
    else
        b->cpu->r[6] = FUMU_TOKEN(path);
    return invoke(b, FS_REMOVE);
}
static FumuWord find_first(void *context, const unsigned char *pattern, unsigned int flags,
                           FumuFindRecord *record)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    if (b->path)
    {
        c->r[0] = fumu_add(c, b->frame, 28);
        c->r[1] = b->path->prefix_length;
        c->r[10] = fumu_load8(c->r[15] + 0x02717b54);
        b->return_address = 0x0270dcc2;
    }
    else if (b->temporary)
    {
        fumu_add(c, b->frame, 252);
        c->r[10] = 0;
        b->return_address = 0x0270cee4;
    }
    c->r[6] = FUMU_TOKEN(pattern);
    c->r[7] = flags;
    c->r[8] = FUMU_TOKEN(record);
    return invoke(b, FS_FIND_FIRST);
}
static FumuWord find_next(void *context, FumuFindRecord *record)
{
    FileBridge *b = context;
    b->cpu->r[6] = FUMU_TOKEN(record);
    if (b->temporary)
    {
        b->cpu->r[6] = fumu_add(b->cpu, b->frame, 252);
        b->return_address = 0x0270cf2a;
    }
    return invoke(b, FS_FIND_NEXT);
}
static FumuWord find_close(void *context, FumuFindRecord *record)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    if (b->path)
    {
        if (b->path->found)
        {
            c->r[7] = FUMU_TOKEN(record->name) + b->path->filename_length + 1;
            c->r[10] = 0;
            c->psr = (c->psr & ~15u) | 2;
            b->return_address = 0x0270dcfa;
        }
        else
        {
            fumu_sub(c, b->path->find_result & 255, 0);
            b->return_address = 0x0270dcd8;
        }
    }
    else if (b->temporary)
    {
        if (b->temporary->remove_failed)
        {
            fumu_sub(c, b->temporary->remove_result & 255, 0);
            b->return_address = 0x0270cf14;
        }
        else
        {
            fumu_add(c, b->frame, 252);
            b->return_address = 0x0270cf42;
        }
    }
    c->r[6] = FUMU_TOKEN(record);
    return invoke(b, FS_FIND_CLOSE);
}
static FumuWord tell_file(void *context, FumuFileHandle file)
{
    FileBridge *b = context;
    b->cpu->r[6] = file;
    return invoke(b, FS_TELL);
}
static FumuFileOps file_ops(FileBridge *bridge)
{
    return (FumuFileOps){bridge,      open_file,  seek_file, read_file,  write_file, close_file,
                         remove_file, find_first, find_next, find_close, tell_file};
}
static void finish_minus_one_error(FumuContext *c, FumuFileResult result)
{
    c->r[5] = result.raw;
    c->r[4] = result.failed;
    fumu_sub(c, result.raw, 0xffffffffu);
}
static void finish_nonzero_error(FumuContext *c, FumuFileResult result)
{
    c->r[5] = (0u - result.raw) | result.raw;
    c->r[4] = result.failed;
    fumu_add(c, ~result.raw, 1);
    fumu_nz(c, result.failed);
}
static int resolve_summary_path(void *context, unsigned char number, unsigned char *path,
                                unsigned char kind)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = number;
    fumu_nz(c, number);
    c->r[7] = FUMU_TOKEN(path);
    c->r[8] = kind;
    if (b->entry == 0x0270cf4a)
        b->fallback = kind == 9;
    fumu_push(c, b->entry == 0x0270d0d8   ? 0x0270d0f8
                 : b->entry == 0x0270cf4a ? (b->fallback ? 0x0270cfe2 : 0x0270cf70)
                 : b->entry == 0x0270d730 ? 0x0270d748
                                          : 0x0270d07c);
    fumu_recovered_filesystem(c, 0x0270dc40);
    c->r[4] = (unsigned char)c->r[4];
    fumu_sub(c, c->r[4], 0);
    if (b->entry == 0x0270cf4a && !b->fallback && !c->r[4])
        fumu_sub(c, fumu_load8(c->r[15] + 0x0271678b), 255);
    return c->r[4];
}
static int pack_actor_record(void *context, unsigned char slot, FumuSavedActor *record)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = slot;
    c->r[7] = fumu_add(c, c->r[15], 0x027167d4);
    fumu_push(c, 0x0270664a);
    fumu_recovered_actor(c, 0x0270e400);
    (void)record;
    return c->r[4];
}
static int allocate_actor_slot(void *context, unsigned char slot)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = slot;
    fumu_push(c, 0x0270d7bc);
    fumu_recovered_actor(c, 0x027064ac);
    c->r[0] = (unsigned char)c->r[4];
    fumu_sub(c, c->r[0], 0);
    b->actor_failed = !c->r[0];
    return c->r[0];
}
static int unpack_actor_record(void *context, unsigned char slot, const FumuSavedActor *record)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = slot;
    c->r[7] = FUMU_TOKEN(record);
    if (b->entry == 0x0270cf4a)
        c->r[7] = fumu_add(c, c->r[15], 0x027167d4);
    fumu_push(c, b->entry == 0x0270cf4a ? 0x0270d058 : 0x0270d7cc);
    fumu_recovered_save(c, 0x0270d7ee);
    return c->r[4];
}
static unsigned int allocate_empty_actor(void *context)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    fumu_push(c, b->fallback ? 0x0270d034 : 0x0270cfba);
    fumu_recovered_actor(c, 0x027063ba);
    unsigned int slot = c->r[1] = c->r[4];
    unsigned char present = fumu_load8(c->r[15] + 0x027167d4);
    if (b->fallback && !present)
        fumu_sub(c, present, 0);
    else
        fumu_sub(c, slot, 255);
    c->r[4] = 0;
    return slot;
}
static void visit_actor_record(void *context, unsigned int slot, unsigned char identity)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    b->actor_slot = slot;
    c->r[1] = slot;
    c->r[3] = sizeof(FumuSavedActor);
    c->r[5] = c->r[15] + 0x027168ec;
    c->r[7] = fumu_sub(c, identity, 1);
}
static int save_actor_slot(void *context, unsigned char slot)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    unsigned int retry = b->transfer_index++;
    c->r[6] = slot;
    fumu_push(c, retry ? 0x027066d0 : 0x027066c0);
    fumu_recovered_filesystem(c, 0x027065a0);
    unsigned char result = (unsigned char)c->r[4];
    if (retry)
        c->r[5] = result;
    else
        c->r[4] = result;
    fumu_sub(c, result, 0);
    c->r[4] = retry ? 16 : 1;
    return result;
}
static void cleanup_before_load(void *context, unsigned char mask)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = mask;
    fumu_push(c, 0x0270d106);
    fumu_recovered_lifecycle(c, 0x0270c1ca);
    c->r[4] = fumu_load8(c->r[15] + 0x0271675c);
    fumu_sub(c, c->r[4], 0);
}
static void unpack_game_section(void *context, unsigned char section, const unsigned char *buffer)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = section;
    c->r[7] = FUMU_TOKEN(buffer);
    fumu_push(c, 0x0270d162);
    fumu_recovered_sections(c, 0x0270dd02);
    unsigned char quit = fumu_load8(c->r[15] + 0x0271675c);
    fumu_sub(c, quit, 0);
    c->r[4] = section;
    b->section_failed = quit != 0;
    ++b->section_index;
}
static int load_snapshot_party(void *context, unsigned char slot, unsigned char *scratch)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = slot;
    c->r[7] = FUMU_TOKEN(scratch);
    fumu_push(c, 0x0270d180);
    fumu_recovered_filesystem(c, 0x0270d730);
    c->r[5] = (unsigned char)c->r[4];
    fumu_add(c, ~c->r[5], 1);
    c->r[4] = c->r[5] != 0;
    fumu_nz(c, c->r[4]);
    return c->r[4];
}
static unsigned char confirm_snapshot_overwrite(void *context, const unsigned char *text)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = 0;
    c->r[7] = 0;
    c->r[8] = FUMU_TOKEN(text);
    fumu_push(c, 0x0270d1d0);
    fumu_recovered_graphics(c, 0x0270cc0a);
    return (unsigned char)c->r[4];
}
static FumuWord allocate_initial_resource(void *context, FumuWord bytes)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = bytes;
    FumuWord target = fumu_load32(fumu_load32(c->r[15] + 0x02716388));
    fumu_push(c, 0);
    fumu_indirect_call(c, target & 0x0ffffffeu);
    return c->r[4];
}
static void clear_initial_screen(void *context)
{
    FileBridge *b = context;
    fumu_push(b->cpu, 0);
    fumu_recovered_graphics(b->cpu, 0x02713a2a);
}
static void restart_initial_timer(void *context)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = fumu_load32(c->r[15] + 0x02716d74);
    c->r[7] = 1;
    FumuWord target = fumu_load32(fumu_load32(c->r[15] + 0x02716384) + 0x1b0);
    fumu_push(c, 0);
    fumu_indirect_call(c, target & 0x0ffffffeu);
    c->r[6] = fumu_load32(c->r[15] + 0x02716d74);
    c->r[7] = 1;
    c->r[8] = 200;
    target = fumu_load32(fumu_load32(c->r[15] + 0x02716384) + 0x1ac);
    fumu_push(c, 0);
    fumu_indirect_call(c, target & 0x0ffffffeu);
}
static unsigned char initial_clock_seed(void *context)
{
    FileBridge *b = context;
    fumu_push(b->cpu, 0);
    fumu_recovered_graphics(b->cpu, 0x02713c0a);
    return (unsigned char)b->cpu->r[4];
}
static void show_snapshot_saving(void *context)
{
    FileBridge *b = context;
    fumu_push(b->cpu, 0x0270d1f2);
    fumu_recovered_graphics(b->cpu, 0x02706556);
}
static int pack_snapshot_section(void *context, unsigned char section, unsigned char *scratch,
                                 unsigned char *length)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = section;
    c->r[7] = FUMU_TOKEN(scratch);
    c->r[8] = FUMU_TOKEN(length);
    fumu_push(c, 0x0270d286);
    fumu_recovered_sections(c, 0x0270e078);
    return (unsigned char)c->r[4];
}
static int merge_snapshot_actors(void *context, unsigned char slot, unsigned char *scratch)
{
    FileBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = slot;
    c->r[7] = FUMU_TOKEN(scratch);
    fumu_push(c, 0x0270d2a0);
    fumu_recovered_archive(c, 0x0270d2b2);
    return (unsigned char)c->r[4];
}
void fumu_recovered_filesystem(FumuContext *c, FumuWord entry)
{
    FileBridge bridge = {.cpu = c, .entry = entry, .element_size = (unsigned char)c->r[7]};
    FumuFileOps fs = file_ops(&bridge);
    switch (entry)
    {
    case 0x0270bd22:
    {
        FumuWord stack = c->sp;
        fumu_pushn(c, 3);
        c->sp = stack - 792;
        bridge.frame = c->sp;
        FumuResourceInitializationOps ops = {&bridge,
                                             allocate_initial_resource,
                                             clear_initial_screen,
                                             restart_initial_timer,
                                             initial_clock_seed,
                                             0};
#ifdef FUMU_TARGET_9288S
        ops.resource_path = fumu_resource_file_path();
#endif
        fumu_initialize_game_resources(c->r[15], &fs, &ops, FUMU_ADDRESS(c->sp));
        c->sp = stack - 16;
        fumu_popn(c, 3);
        break;
    }
    case 0x02713d6e:
    {
        unsigned char kind = (unsigned char)c->r[8];
        FumuWord mode = c->r[15] + (kind == 0 || kind == 3 ? 0x02718028
                                    : kind == 1            ? 0x0271802c
                                                           : 0x02718030);
        c->r[4] = fumu_open_and_cache_path(&fs, FUMU_ADDRESS(c->r[7]), FUMU_ADDRESS(mode));
        break;
    }
    case 0x02714462:
        c->r[4] = fumu_file_length(&fs, c->r[6]);
        break;
    case 0x0270d192:
    {
        FumuWord base = c->r[15];
        unsigned char slot = (unsigned char)c->r[6];
        FumuGameSaveOps game = {&bridge, confirm_snapshot_overwrite, show_snapshot_saving,
                                pack_snapshot_section, merge_snapshot_actors};
        FumuSavePaths paths = {.prefix = FUMU_ADDRESS(base + 0x02716764),
                               .game_extension = FUMU_ADDRESS(base + 0x02717b28)};
        fumu_pushn(c, 3);
        c->sp -= sizeof(FumuGameSaveWorkspace);
        bridge.frame = c->sp;
        c->r[4] = fumu_save_game_snapshot(&fs, &game, resolve_summary_path, &bridge, slot, &paths,
                                          FUMU_ADDRESS(c->sp), FUMU_ADDRESS(base + 0x027167d4),
                                          FUMU_ADDRESS(base + 0x02717b30),
                                          FUMU_ADDRESS(base + 0x02717b18));
        c->sp = bridge.frame + sizeof(FumuGameSaveWorkspace);
        fumu_popn(c, 3);
        break;
    }
    case 0x0270d0d8:
    {
        FumuWord base = c->r[15];
        unsigned char slot = (unsigned char)c->r[6];
        FumuGameSnapshotOps game = {&bridge, cleanup_before_load, unpack_game_section,
                                    load_snapshot_party};
        fumu_pushn(c, 3);
        c->sp -= 252;
        bridge.frame = c->sp;
        c->r[3] = slot;
        fumu_sub(c, fumu_load8(base + 0x0271675c), 0);
        c->r[4] = fumu_load_game_snapshot(
            &fs, &game, resolve_summary_path, &bridge, slot, FUMU_ADDRESS(base + 0x0271675c),
            FUMU_ADDRESS(base + 0x02717b08), FUMU_ADDRESS(c->sp), FUMU_ADDRESS(base + 0x027167d4),
            FUMU_ADDRESS(base + 0x02717b04));
        c->sp += 252;
        fumu_popn(c, 3);
        break;
    }
    case 0x027065a0:
    {
        FumuWord base = c->r[15];
        unsigned char slot = (unsigned char)c->r[6], quit = fumu_load8(base + 0x0271675c);
        FumuActorRuntime *party = FUMU_ADDRESS(base + 0x027168ec);
        FumuSavePaths paths = {.prefix = FUMU_ADDRESS(base + 0x02716764),
                               .temporary_extension = FUMU_ADDRESS(base + 0x02717438)};
        FumuActorRecordOps records = {.context = &bridge, .pack = pack_actor_record};
        fumu_pushn(c, 2);
        c->sp -= 108;
        bridge.frame = c->sp;
        c->r[1] = slot;
        fumu_sub(c, quit, 0);
        if (!quit)
        {
            c->r[5] = base + 0x027168ec;
            fumu_sub(c, party[slot].identity, 0);
            c->r[7] = 0;
        }
        c->r[4] =
            fumu_save_actor_file(&fs, &records, &paths, quit, party, slot, FUMU_ADDRESS(c->sp),
                                 FUMU_ADDRESS(base + 0x027167d4), FUMU_ADDRESS(base + 0x02717440));
        c->sp += 108;
        fumu_popn(c, 2);
        break;
    }
    case 0x0270667c:
    {
        FumuWord base = c->r[15];
        unsigned char identity = (unsigned char)c->r[6];
        FumuActorRuntime *party = FUMU_ADDRESS(base + 0x027168ec);
        fumu_pushn(c, 0);
        unsigned int slot = fumu_find_party_actor(party, identity);
        c->r[6] = identity;
        c->r[0] = slot;
        if (slot)
            c->r[5] = base + 0x027168ec;
        fumu_sub(c, slot, 2);
        c->r[4] = fumu_save_actor_identity(party, identity, save_actor_slot, &bridge,
                                           FUMU_ADDRESS(base + 0x0271675c));
        fumu_popn(c, 0);
        break;
    }
    case 0x0270d730:
    {
        FumuWord base = c->r[15];
        unsigned char slot = (unsigned char)c->r[6];
        FumuSavedActor *scratch = FUMU_ADDRESS(c->r[7]);
        FumuActorRecordOps records = {.context = &bridge,
                                      .unpack = unpack_actor_record,
                                      .allocate_slot = allocate_actor_slot,
                                      .visit = visit_actor_record};
        fumu_pushn(c, 3);
        c->sp -= 256;
        bridge.frame = c->sp;
        fumu_store32(c->sp + 252, FUMU_TOKEN(scratch));
        c->r[4] = fumu_load_party_snapshot(&fs, &records, resolve_summary_path, &bridge, slot,
                                           FUMU_ADDRESS(base + 0x027168ec), FUMU_ADDRESS(c->sp),
                                           scratch, FUMU_ADDRESS(base + 0x02717b04));
        c->sp += 256;
        fumu_popn(c, 3);
        break;
    }
    case 0x0270cf4a:
    {
        FumuWord base = c->r[15];
        unsigned char identity = (unsigned char)c->r[6];
        unsigned char quit = fumu_load8(base + 0x0271675c),
                      last_save = fumu_load8(base + 0x0271678b);
        FumuActorRecordOps records = {.context = &bridge,
                                      .unpack = unpack_actor_record,
                                      .allocate_empty = allocate_empty_actor};
        fumu_pushn(c, 2);
        c->sp -= 252;
        bridge.frame = c->sp;
        c->r[1] = identity;
        fumu_sub(c, quit, 0);
        if (!quit)
            c->r[2] = sizeof(FumuSavedActor);
        c->r[4] = fumu_load_actor_identity(
            &fs, &records, resolve_summary_path, &bridge, identity, last_save, quit,
            FUMU_ADDRESS(c->sp), FUMU_ADDRESS(base + 0x027167d4), FUMU_ADDRESS(base + 0x02717b04));
        c->sp += 252;
        fumu_popn(c, 2);
        break;
    }
    case 0x02713dbc:
        bridge.return_address = 0x02713dca;
        finish_minus_one_error(c, fumu_seek_file(&fs, c->r[6], c->r[7], (unsigned char)c->r[8]));
        break;
    case 0x02713dd6:
    case 0x02713df8:
    {
        bridge.return_address = entry == 0x02713dd6 ? 0x02713dec : 0x02713e0e;
        FumuFileResult result =
            fumu_transfer_file(&fs, entry == 0x02713df8, FUMU_ADDRESS(c->r[6]),
                               (unsigned char)c->r[7], (unsigned short)c->r[8], c->r[9]);
        finish_minus_one_error(c, result);
        break;
    }
    case 0x02713e1a:
        bridge.return_address = 0x02713e26;
        finish_nonzero_error(c, fumu_close_file(&fs, c->r[6]));
        break;
    case 0x02713e34:
        fumu_pushn(c, 0);
        finish_nonzero_error(c, fumu_close_and_remove(&fs, c->r[6]));
        fumu_popn(c, 0);
        break;
    case 0x0270dc40:
    {
        unsigned char number = (unsigned char)c->r[6], kind = (unsigned char)c->r[8];
        unsigned char *output = FUMU_ADDRESS(c->r[7]);
        FumuSavePaths paths = {
            FUMU_ADDRESS(c->r[15] + 0x02716764), FUMU_ADDRESS(c->r[15] + 0x02717b48),
            FUMU_ADDRESS(c->r[15] + 0x02717b28), FUMU_ADDRESS(c->r[15] + 0x02717b40)};
        FumuSavePathTrace trace = {0, 0, 0, 0};
        fumu_pushn(c, 3);
        c->sp -= 572;
        bridge.frame = c->sp;
        bridge.path = &trace;
        c->r[2] = kind;
        c->r[3] = FUMU_TOKEN(output);
        c->r[4] = fumu_find_save_path(&fs, &paths, number, kind, output, FUMU_ADDRESS(c->sp),
                                      FUMU_ADDRESS(c->sp + 28), &trace);
        c->sp += 572;
        fumu_popn(c, 3);
        break;
    }
    case 0x0270ceae:
    {
        FumuTemporarySaveTrace trace = {0, 0, 0, 0, 0};
        fumu_pushn(c, 0);
        c->sp -= 796;
        bridge.frame = c->sp;
        bridge.temporary = &trace;
        c->r[4] =
            fumu_remove_temporary_saves(&fs, FUMU_ADDRESS(c->r[15] + 0x02717af0),
                                        FUMU_ADDRESS(c->sp), FUMU_ADDRESS(c->sp + 252), &trace);
        c->sp += 796;
        fumu_popn(c, 0);
        break;
    }
    case 0x0270d064:
    {
        unsigned char slot = (unsigned char)c->r[6];
        unsigned char *party_ids = FUMU_ADDRESS(c->r[7]), *summary = FUMU_ADDRESS(c->r[8]);
        fumu_pushn(c, 2);
        c->sp -= 252;
        bridge.frame = c->sp;
        c->r[2] = FUMU_TOKEN(party_ids);
        c->r[1] = FUMU_TOKEN(summary);
        c->r[4] =
            fumu_read_save_summary(&fs, resolve_summary_path, &bridge, slot, party_ids, summary,
                                   FUMU_ADDRESS(c->sp), FUMU_ADDRESS(c->r[15] + 0x02717b04));
        c->sp += 252;
        fumu_popn(c, 2);
        break;
    }
    default:
        fumu_fault(entry);
        return;
    }
    c->sp += 4;
}
