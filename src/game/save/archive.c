#include "game/save/archive.h"
#include "game/runtime/util.h"
#include "game/save/archive_internal.h"

static int position_actor_record(const FumuFileOps *fs, FumuArchiveWorkspace *ws, FumuWord offset)
{
    FumuWord position = fs->seek(fs->context, ws->work, offset, 0);
    /* The firmware returns the actual position and clamps seeks past EOF.
     * Extend that gap before writing the packed actor, which stays in scratch.
     * path is rebuilt before its next use; keep the enumeration pattern intact. */
    if (position < offset)
    {
        fumu_fill_bytes(ws->path, 0, sizeof(ws->path));
        while (position < offset)
        {
            FumuWord bytes = offset - position;
            if (bytes > sizeof(ws->path))
                bytes = sizeof(ws->path);
            if (fs->write(fs->context, ws->path, bytes, ws->work) != bytes)
                return 0;
            position += bytes;
        }
    }
    return 1;
}

static int abort_actor_archive(const FumuFileOps *fs, FumuArchiveWorkspace *ws)
{
    fs->close(fs->context, ws->work);
    if (ws->has_previous)
        fs->close(fs->context, ws->previous);
    return 0;
}

void fumu_private_archive_observe(const FumuArchiveOps *ops, FumuArchivePhase phase,
                                  unsigned int index, FumuWord detail)
{
    if (ops->observe)
        ops->observe(ops->files.context, phase, index, detail);
}
int fumu_merge_actor_archive(const FumuArchiveOps *ops, const FumuArchivePaths *paths,
                             const FumuActorRuntime *party, unsigned char *last_save,
                             FumuArchiveWorkspace *ws)
{
    const FumuFileOps *fs = &ops->files;
    void *context = fs->context;
    unsigned char *scratch = FUMU_ADDRESS(ws->scratch);
    fumu_fill_bytes(ws->visited, 0, 25);
    ws->has_previous = 0;
    fumu_private_archive_observe(ops, ARCHIVE_INITIAL, 0, *last_save);
    if (*last_save != 255)
    {
        fumu_private_archive_observe(ops, ARCHIVE_PREVIOUS_LOOKUP, 0, 0);
        if (ops->resolve(context, (unsigned char)(2 * (*last_save) + 1), ws->path, 9))
        {
            ws->has_previous = 1;
            fumu_private_archive_observe(ops, ARCHIVE_PREVIOUS_OPEN, 0, 0);
            ws->previous = fs->open(context, ws->path, paths->read_mode);
        }
    }
    if (*last_save != ws->target)
    {
        fumu_private_archive_observe(ops, ARCHIVE_TARGET_LOOKUP, 0, 0);
        if (ops->resolve(context, (unsigned char)(2 * ws->target + 1), ws->path, 9))
        {
            fumu_private_archive_observe(ops, ARCHIVE_TARGET_REMOVE, 0, 0);
            fs->remove(context, ws->path);
        }
    }
    fumu_string_copy(ws->path, paths->temporary);
    fumu_private_archive_observe(ops, ARCHIVE_CREATE_WORK, 0, 0);
    ws->work = fs->open(context, ws->path, paths->write_mode);
    if (!ws->work)
    {
        if (ws->has_previous)
        {
            fumu_private_archive_observe(ops, ARCHIVE_CLOSE_PREVIOUS, 0, 0);
            fs->close(context, ws->previous);
        }
        return 0;
    }
    for (unsigned int slot = 0; slot < 3; ++slot)
    {
        unsigned char identity = party[slot].identity;
        fumu_private_archive_observe(ops, ARCHIVE_PARTY, slot, identity);
        if (!identity)
            continue;
        ws->visited[identity - 1] = 1;
        ops->pack(context, (unsigned char)slot, (FumuSavedActor *)scratch);
        if (!position_actor_record(fs, ws, (identity - 1u) * sizeof(FumuSavedActor)))
            return abort_actor_archive(fs, ws);
        fs->write(context, scratch, sizeof(FumuSavedActor), ws->work);
    }
    fumu_fill_bytes(ws->pattern, 0, 250);
    fumu_string_copy(ws->pattern, paths->wildcard);
    fumu_private_archive_observe(ops, ARCHIVE_FIND_TEMPORARY, 0, 0);
    FumuWord found = fs->find_first(context, ws->pattern, 1, &ws->found);
    while ((unsigned char)found == 0)
    {
        fumu_fill_bytes(ws->path, 0, 250);
        fumu_string_copy(ws->path, ws->found.name);
        fumu_private_archive_observe(ops, ARCHIVE_TEMPORARY_RECORD, 0, 0);
        FumuFileHandle file = fs->open(context, ws->path, paths->read_mode);
        fs->read(context, scratch, sizeof(FumuSavedActor), file);
        unsigned int error = fs->close(context, file) != 0;
        unsigned char header = scratch[0], index = (unsigned char)(scratch[1] - 1);
        unsigned char used = header == 255 || header == 224 ? 0 : ws->visited[index];
        fumu_private_archive_observe(ops, ARCHIVE_CLASSIFY_TEMPORARY, index,
                                     header | ((FumuWord)used << 8));
        if (header != 255 && header != 224 && !used)
        {
            /* The original does not bound the byte identity to the 25 flags. */
            ws->visited[index] = 1;
            if (!position_actor_record(fs, ws, (FumuWord)index * sizeof(FumuSavedActor)))
            {
                fs->find_close(context, &ws->found);
                return abort_actor_archive(fs, ws);
            }
            error = fs->write(context, scratch, sizeof(FumuSavedActor), ws->work) == 0xffffffffu;
        }
        fumu_private_archive_observe(ops, ARCHIVE_NEXT_TEMPORARY, 0, 0);
        if (error)
        {
            fumu_private_archive_observe(ops, ARCHIVE_ABORT_TEMPORARY, 0, 0);
            fs->find_close(context, &ws->found);
            return 0;
        }
        found = fs->find_next(context, &ws->found);
    }
    fumu_private_archive_observe(ops, ARCHIVE_END_TEMPORARY, 0, 0);
    fs->find_close(context, &ws->found);
    if (ws->has_previous)
        for (unsigned int index = 0; index < 25; ++index)
        {
            unsigned char used = ws->visited[index];
            fumu_private_archive_observe(ops, ARCHIVE_COPY_PREVIOUS, index, used);
            if (used)
                continue;
            FumuWord offset = index * sizeof(FumuSavedActor);
            fs->seek(context, ws->previous, offset, 0);
            fs->read(context, scratch, sizeof(FumuSavedActor), ws->previous);
            if (!position_actor_record(fs, ws, offset))
                return abort_actor_archive(fs, ws);
            fs->write(context, scratch, sizeof(FumuSavedActor), ws->work);
        }
    fumu_fill_bytes(ws->path, 0, 250);
    unsigned char prefix = (unsigned char)fumu_string_length(paths->prefix);
    fumu_string_copy(ws->path, paths->prefix);
    ws->path[prefix] = (unsigned char)(2 * ws->target + '1');
    fumu_string_concat(ws->path, paths->extension);
    fumu_private_archive_observe(ops, ARCHIVE_COMMIT_PATH, prefix, *last_save);
    if (!ws->has_previous)
        *last_save = (unsigned char)ws->target;
    else if (*last_save == ws->target)
    {
        fumu_private_archive_observe(ops, ARCHIVE_REMOVE_DESTINATION, 0, 0);
        fs->remove(context, ws->path);
    }
    else
    {
        *last_save = (unsigned char)ws->target;
        fumu_private_archive_observe(ops, ARCHIVE_CLOSE_PREVIOUS, 1, 0);
        fs->close(context, ws->previous);
    }
    fumu_private_archive_observe(ops, ARCHIVE_CLOSE_WORK, 0, 0);
    fs->close(context, ws->work);
    fumu_private_archive_observe(ops, ARCHIVE_ALLOCATE, 0, 0);
    unsigned char *buffer = ops->allocate(context, 4096);
    if (!buffer)
        return 0;
    fumu_fill_bytes(buffer, 0, 4096);
    fumu_private_archive_observe(ops, ARCHIVE_REPACK_SOURCE, 0, 0);
    ws->previous = fs->open(context, paths->temporary, paths->read_mode);
    for (unsigned int block = 0; block < 4; ++block)
    {
        fumu_private_archive_observe(ops, ARCHIVE_READ_BLOCK, block, 0);
        fs->seek(context, ws->previous, 1024 * block, 0);
        fs->read(context, buffer + 1024 * block, 1024, ws->previous);
    }
    fumu_private_archive_observe(ops, ARCHIVE_CLOSE_SOURCE, 0, 0);
    fs->close(context, ws->previous);
    fumu_private_archive_observe(ops, ARCHIVE_REPACK_TARGET, 0, 0);
    ws->work = fs->open(context, ws->path, paths->write_mode);
    for (unsigned int block = 0; block < 4; ++block)
    {
        fumu_private_archive_observe(ops, ARCHIVE_WRITE_BLOCK, block, 0);
        fs->seek(context, ws->work, 1024 * block, 0);
        fs->write(context, buffer + 1024 * block, 1024, ws->work);
    }
    fumu_private_archive_observe(ops, ARCHIVE_CLOSE_TARGET, 0, 0);
    fs->close(context, ws->work);
    fumu_private_archive_observe(ops, ARCHIVE_REMOVE_WORK, 0, 0);
    fs->remove(context, paths->temporary);
    fumu_private_archive_observe(ops, ARCHIVE_FREE, 0, 0);
    ops->release(context, buffer);
    return 1;
}
