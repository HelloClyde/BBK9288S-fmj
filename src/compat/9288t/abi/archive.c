#include "game/save/archive.h"
#include "compat/9288t/runtime.h"
#include "game/runtime/util.h"
#include "game/save/archive_internal.h"

typedef struct
{
    FumuContext *cpu;
    FumuArchiveWorkspace *ws;
    FumuArchivePhase phase;
    unsigned int index, seek_index;
    FumuWord detail;
} ArchiveBridge;
static FumuWord invoke(ArchiveBridge *b, unsigned int method, FumuWord return_address)
{
    FumuContext *c = b->cpu;
    c->r[4] = fumu_load32(fumu_load32(c->r[15] + 0x0271638c) + method);
    fumu_push(c, return_address);
    fumu_indirect_call(c, c->r[4] & 0x0ffffffeu);
    return c->r[4];
}
static FumuWord helper(ArchiveBridge *b, unsigned int method, FumuWord return_address)
{
    FumuContext *c = b->cpu;
    fumu_push(c, return_address);
    if (method == 8 || method == 12)
    {
        c->r[5] = 1;
        c->alr = c->r[8];
        c->ahr = 0;
    }
    FumuWord raw = invoke(b, method,
                          method == 4    ? 0x02713e26
                          : method == 8  ? 0x02713dec
                          : method == 12 ? 0x02713e0e
                                         : 0x02713dca);
    if (method == 4)
    {
        c->r[5] = (0u - raw) | raw;
        c->r[4] = raw != 0;
        fumu_add(c, ~raw, 1);
        fumu_nz(c, c->r[4]);
    }
    else
    {
        c->r[5] = raw;
        c->r[4] = raw == 0xffffffffu;
        fumu_sub(c, raw, 0xffffffffu);
    }
    c->sp += 4;
    return raw;
}
static void archive_observe(void *context, FumuArchivePhase phase, unsigned int index,
                            FumuWord detail)
{
    ArchiveBridge *b = context;
    FumuContext *c = b->cpu;
    FumuWord frame = FUMU_TOKEN(b->ws), base = c->r[15];
    b->phase = phase;
    b->index = index;
    b->detail = detail;
    b->seek_index = 0;
    switch (phase)
    {
    case ARCHIVE_INITIAL:
        c->r[4] = 0;
        c->r[6] = detail << 1;
        c->r[7] = 0;
        c->r[8] = 0;
        fumu_sub(c, detail, 255);
        fumu_nz(c, c->r[6]);
        fumu_store32(frame - 4, 0x0270d2d0);
        break;
    case ARCHIVE_TARGET_LOOKUP:
        c->r[5] = b->ws->target;
        break;
    case ARCHIVE_PREVIOUS_OPEN:
        c->r[5] = 1;
        break;
    case ARCHIVE_CREATE_WORK:
        if (fumu_load8(base + 0x0271678b) == b->ws->target)
            c->r[5] = b->ws->target;
        c->r[3] = sizeof(FumuSavedActor);
        c->r[10] = 0;
        break;
    case ARCHIVE_PARTY:
        c->r[1] = index;
        c->r[5] = base + 0x027168ec;
        c->r[0] = fumu_sub(c, detail, 1);
        break;
    case ARCHIVE_FIND_TEMPORARY:
        c->r[0] = frame + 252;
        c->r[1] = 3;
        c->r[10] = 0;
        break;
    case ARCHIVE_TEMPORARY_RECORD:
        c->r[8] = 0;
        c->r[10] = 0;
        break;
    case ARCHIVE_CLASSIFY_TEMPORARY:
    {
        unsigned char header = detail, used = detail >> 8;
        c->r[5] = b->ws->scratch;
        c->r[4] = header;
        fumu_sub(c, header, 255);
        if (header != 255)
        {
            fumu_sub(c, header, 224);
            if (header != 224)
            {
                fumu_sub(c, index ? index + 1 : 1, 1);
                c->r[7] = index;
                c->r[4] = fumu_add(c, frame, 504);
                c->r[5] = fumu_add(c, c->r[4], index);
                c->r[8] = used;
                fumu_sub(c, used, 0);
                c->r[4] = 1;
            }
        }
        break;
    }
    case ARCHIVE_NEXT_TEMPORARY:
        fumu_sub(c, c->r[6], 0);
        break;
    case ARCHIVE_COPY_PREVIOUS:
        c->r[1] = index;
        c->r[0] = detail;
        fumu_add(c, frame, index);
        fumu_sub(c, detail, 0);
        c->r[4] = index;
        break;
    case ARCHIVE_COMMIT_PATH:
        c->r[1] = b->ws->has_previous ? 25 : 3;
        c->r[0] = index;
        c->r[8] = 0;
        c->r[10] = 0;
        c->r[5] = b->ws->has_previous;
        c->r[6] = frame;
        c->r[7] = base + 0x02717b28 + fumu_string_length(FUMU_ADDRESS(base + 0x02717b28)) + 1;
        fumu_sub(c, b->ws->has_previous, 0);
        if (b->ws->has_previous)
        {
            c->r[5] = b->ws->target;
            fumu_sub(c, detail, b->ws->target);
        }
        break;
    case ARCHIVE_CLOSE_PREVIOUS:
        if (!index)
        {
            fumu_sub(c, b->ws->has_previous, 0);
            c->r[4] = 0;
        }
        break;
    case ARCHIVE_REPACK_SOURCE:
        c->r[1] = 0;
        c->r[8] = 0;
        c->r[10] = 0;
        break;
    case ARCHIVE_READ_BLOCK:
    case ARCHIVE_WRITE_BLOCK:
        c->r[1] = index;
        c->r[0] = 1024 * index;
        if (index)
            fumu_sub(c, index, 3);
        fumu_nz(c, c->r[0]);
        break;
    case ARCHIVE_CLOSE_SOURCE:
        c->r[1] = 0;
        fumu_sub(c, 4, 3);
        break;
    case ARCHIVE_CLOSE_TARGET:
        c->r[1] = 4;
        fumu_sub(c, 4, 3);
        break;
    case ARCHIVE_FREE:
        fumu_sub(c, c->r[2], 0);
        break;
    default:
        break;
    }
}
static int resolve_archive(void *context, unsigned char number, unsigned char *path,
                           unsigned char kind)
{
    ArchiveBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = number;
    c->r[7] = FUMU_TOKEN(path);
    c->r[8] = kind;
    fumu_push(c, b->phase == ARCHIVE_PREVIOUS_LOOKUP ? 0x0270d2f2 : 0x0270d334);
    fumu_recovered_filesystem(c, 0x0270dc40);
    c->r[4] = (unsigned char)c->r[4];
    fumu_sub(c, c->r[4], 0);
    if (b->phase == ARCHIVE_PREVIOUS_LOOKUP)
        c->r[5] = 1;
    return c->r[4];
}
static FumuWord archive_open(void *context, const unsigned char *path, const unsigned char *mode)
{
    ArchiveBridge *b = context;
    FumuContext *c = b->cpu;
    FumuWord base = c->r[15];
    c->r[6] = FUMU_TOKEN(path);
    c->r[7] = fumu_add(c, base, FUMU_TOKEN(mode) - base);
    FumuWord ra = b->phase == ARCHIVE_PREVIOUS_OPEN      ? 0x0270d310
                  : b->phase == ARCHIVE_CREATE_WORK      ? 0x0270d370
                  : b->phase == ARCHIVE_TEMPORARY_RECORD ? 0x0270d45e
                  : b->phase == ARCHIVE_REPACK_SOURCE    ? 0x0270d64a
                                                         : 0x0270d6b0;
    FumuWord raw = invoke(b, 0, ra);
    if (b->phase == ARCHIVE_CREATE_WORK)
    {
        fumu_sub(c, raw, 0);
        c->r[1] = 0;
    }
    if (b->phase == ARCHIVE_TEMPORARY_RECORD)
        c->r[0] = raw;
    return raw;
}
static FumuWord archive_seek(void *context, FumuFileHandle file, FumuWord offset,
                             unsigned char origin)
{
    ArchiveBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = file;
    c->r[7] = offset;
    c->r[8] = origin;
    if (b->phase == ARCHIVE_READ_BLOCK || b->phase == ARCHIVE_WRITE_BLOCK)
        return invoke(b, 16, b->phase == ARCHIVE_READ_BLOCK ? 0x0270d668 : 0x0270d6ce);
    FumuWord ra;
    if (b->phase == ARCHIVE_PARTY)
    {
        fumu_multiply(c, c->r[3], c->r[0], 2);
        ra = 0x0270d3d6;
    }
    else if (b->phase == ARCHIVE_CLASSIFY_TEMPORARY)
    {
        fumu_multiply(c, b->index, c->r[3], 2);
        ra = 0x0270d4b6;
    }
    else
    {
        if (!b->seek_index)
        {
            fumu_multiply(c, c->r[3], b->index, 2);
            c->r[2] = c->alr;
        }
        ra = b->seek_index++ ? 0x0270d544 : 0x0270d524;
    }
    return helper(b, 16, ra);
}
static FumuWord archive_read(void *context, unsigned char *buffer, FumuWord bytes,
                             FumuFileHandle file)
{
    ArchiveBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = FUMU_TOKEN(buffer);
    c->r[9] = file;
    if (b->phase == ARCHIVE_READ_BLOCK)
    {
        fumu_add(c, c->r[2], c->r[0]);
        c->r[7] = 1024;
        c->r[8] = 1;
        return invoke(b, 8, 0x0270d682);
    }
    c->r[7] = 1;
    c->r[8] = bytes;
    return helper(b, 8, b->phase == ARCHIVE_TEMPORARY_RECORD ? 0x0270d470 : 0x0270d536);
}
static FumuWord archive_write(void *context, const unsigned char *buffer, FumuWord bytes,
                              FumuFileHandle file)
{
    ArchiveBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = FUMU_TOKEN(buffer);
    c->r[9] = file;
    if (b->phase == ARCHIVE_WRITE_BLOCK)
    {
        fumu_add(c, c->r[2], c->r[0]);
        c->r[7] = 1024;
        c->r[8] = 1;
        return invoke(b, 12, 0x0270d6e8);
    }
    c->r[7] = 1;
    c->r[8] = bytes;
    FumuWord raw = helper(b, 12,
                          b->phase == ARCHIVE_PARTY                ? 0x0270d3e8
                          : b->phase == ARCHIVE_CLASSIFY_TEMPORARY ? 0x0270d4c8
                                                                   : 0x0270d556);
    if (b->phase == ARCHIVE_CLASSIFY_TEMPORARY)
        c->r[6] = (unsigned char)c->r[4];
    return raw;
}
static FumuWord archive_close(void *context, FumuFileHandle file)
{
    ArchiveBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = file;
    if (b->phase == ARCHIVE_CLOSE_SOURCE)
        return invoke(b, 4, 0x0270d69e);
    if (b->phase == ARCHIVE_CLOSE_TARGET)
        return invoke(b, 4, 0x0270d702);
    FumuWord raw =
        helper(b, 4,
               b->phase == ARCHIVE_TEMPORARY_RECORD ? 0x0270d478
               : b->phase == ARCHIVE_CLOSE_PREVIOUS ? (b->index ? 0x0270d604 : 0x0270d390)
                                                    : 0x0270d60e);
    if (b->phase == ARCHIVE_TEMPORARY_RECORD)
        c->r[6] = (unsigned char)c->r[4];
    return raw;
}
static FumuWord archive_remove(void *context, const unsigned char *path)
{
    ArchiveBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = FUMU_TOKEN(path);
    if (b->phase == ARCHIVE_REMOVE_WORK)
        c->r[6] = fumu_add(c, c->r[15], 0x02717b34);
    return invoke(b, 36,
                  b->phase == ARCHIVE_TARGET_REMOVE        ? 0x0270d348
                  : b->phase == ARCHIVE_REMOVE_DESTINATION ? 0x0270d5d6
                                                           : 0x0270d714);
}
static FumuWord archive_find_first(void *context, const unsigned char *path, unsigned int flags,
                                   FumuFindRecord *record)
{
    ArchiveBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = FUMU_TOKEN(path);
    c->r[7] = flags;
    c->r[8] = fumu_add(c, FUMU_TOKEN(b->ws), 532);
    (void)record;
    return invoke(b, 60, 0x0270d42c);
}
static FumuWord archive_find_next(void *context, FumuFindRecord *record)
{
    ArchiveBridge *b = context;
    b->cpu->r[6] = fumu_add(b->cpu, FUMU_TOKEN(b->ws), 532);
    (void)record;
    FumuWord raw = invoke(b, 64, 0x0270d4e2);
    b->cpu->r[4] = (unsigned char)raw;
    return raw;
}
static FumuWord archive_find_close(void *context, FumuFindRecord *record)
{
    ArchiveBridge *b = context;
    b->cpu->r[6] = fumu_add(b->cpu, FUMU_TOKEN(b->ws), 532);
    (void)record;
    return invoke(b, 68, b->phase == ARCHIVE_ABORT_TEMPORARY ? 0x0270d5ea : 0x0270d4fa);
}
static int archive_pack(void *context, unsigned char slot, FumuSavedActor *record)
{
    ArchiveBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[5] = fumu_add(c, FUMU_TOKEN(b->ws), c->r[0]);
    c->r[4] = 1;
    c->r[6] = slot;
    c->r[7] = FUMU_TOKEN(record);
    fumu_push(c, 0x0270d3c6);
    fumu_recovered_save(c, 0x0270da1a);
    return c->r[4];
}
static unsigned char *archive_allocate(void *context, unsigned int bytes)
{
    ArchiveBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = bytes;
    c->r[4] = fumu_load32(fumu_load32(c->r[15] + 0x02716388));
    fumu_push(c, 0x0270d61c);
    fumu_indirect_call(c, c->r[4] & 0x0ffffffeu);
    c->r[2] = c->r[4];
    fumu_sub(c, c->r[2], 0);
    c->r[6] = c->r[2];
    return c->r[2] ? FUMU_ADDRESS(c->r[2]) : 0;
}
static void archive_release(void *context, unsigned char *buffer)
{
    ArchiveBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = FUMU_TOKEN(buffer);
    c->r[4] = fumu_load32(fumu_load32(c->r[15] + 0x02716388) + 4);
    fumu_push(c, 0x0270d728);
    fumu_indirect_call(c, c->r[4] & 0x0ffffffeu);
}
void fumu_recovered_archive(FumuContext *c, FumuWord entry)
{
    if (entry != 0x0270d2b2)
    {
        fumu_fault(entry);
        return;
    }
    FumuWord base = c->r[15], slot = (unsigned char)c->r[6], scratch = c->r[7];
    fumu_pushn(c, 3);
    c->sp -= 1096;
    FumuArchiveWorkspace *ws = FUMU_ADDRESS(c->sp);
    ws->target = slot;
    ws->scratch = scratch;
    ArchiveBridge bridge = {.cpu = c, .ws = ws};
    FumuArchiveOps ops = {.files = {&bridge, archive_open, archive_seek, archive_read,
                                    archive_write, archive_close, archive_remove,
                                    archive_find_first, archive_find_next, archive_find_close, 0},
                          .resolve = resolve_archive,
                          .pack = archive_pack,
                          .allocate = archive_allocate,
                          .release = archive_release,
                          .observe = archive_observe};
    FumuArchivePaths paths = {FUMU_ADDRESS(base + 0x02716764), FUMU_ADDRESS(base + 0x02717b28),
                              FUMU_ADDRESS(base + 0x02717af0), FUMU_ADDRESS(base + 0x02717b34),
                              FUMU_ADDRESS(base + 0x02717b04), FUMU_ADDRESS(base + 0x02717b30)};
    c->r[4] = fumu_merge_actor_archive(&ops, &paths, FUMU_ADDRESS(base + 0x027168ec),
                                       FUMU_ADDRESS(base + 0x0271678b), ws);
    c->sp += 1096;
    fumu_popn(c, 3);
    c->sp += 4;
}
