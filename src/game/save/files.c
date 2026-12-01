#include "game/save/files.h"
#include "game/app/optional.h"
#include "game/party/actors.h"
#include "game/runtime/util.h"

void fumu_initialize_game_resources(FumuWord base, const FumuFileOps *fs,
                                    const FumuResourceInitializationOps *ops,
                                    FumuResourceInitializationWorkspace *ws)
{
    ops->clear_screen(ops->context);
    fumu_fill_bytes(ws->executable_path, 0, 25);
    fumu_string_copy(ws->executable_path, FUMU_ADDRESS(base + 0x02717a64));
    const unsigned char *resource_path =
        ops->resource_path ? ops->resource_path : ws->executable_path;
    const unsigned char *mode = FUMU_ADDRESS(base + 0x02717a7c);
    FumuFileHandle file = fs->open(fs->context, resource_path, mode);
    if (!file)
        return;
    fs->seek(fs->context, file, 0xfffffffcu, 2);
    fs->read(fs->context, (unsigned char *)&ws->library_offset, 4, file);
    fs->close(fs->context, file);
    file = fs->open(fs->context, resource_path, mode);
    FumuWord size = fumu_file_length(fs, file);
    /* The external 9288S LIB is read through the native filesystem. Larger
     * transfers avoid hundreds of SDK calls; retain the original EXE path. */
    unsigned int block_shift = ops->resource_path ? 15 : 10;
    FumuWord block_size = 1u << block_shift;
    unsigned short blocks = (unsigned short)(size >> block_shift),
                   remainder = (unsigned short)(size - ((FumuWord)blocks << block_shift));
    fumu_store32(base + 0x027167c0, ops->allocate(ops->context, size + 1024));
    fs->seek(fs->context, file, ws->library_offset, 0);
    for (unsigned int block = 0; block < blocks; ++block)
        fs->read(fs->context, FUMU_ADDRESS(fumu_load32(base + 0x027167c0) + block_size * block),
                 block_size, file);
    fs->read(fs->context, FUMU_ADDRESS(fumu_load32(base + 0x027167c0) + block_size * blocks),
             remainder, file);
    fs->close(fs->context, file);
    fumu_store8(base + 0x027164fc, (unsigned char)fumu_optional_probe());
    fumu_optional_byte_option(0);
    ops->restart_timer(ops->context);
    fumu_string_copy(FUMU_ADDRESS(base + 0x02716764), FUMU_ADDRESS(base + 0x02717a80));
    fumu_store8(base + 0x02716b35, 0);
    fumu_store8(base + 0x0271675c, 0);
    fumu_store32(base + 0x02716350, ops->clock_seed(ops->context));
    FumuActorRuntime *party = FUMU_ADDRESS(base + 0x027168ec);
    for (unsigned int actor = 0; actor < 3; ++actor)
        fumu_fill_bytes((unsigned char *)(party + actor), 0, 40);
    FumuWord *npcs = FUMU_ADDRESS(base + 0x02716964);
    for (unsigned int slot = 0; slot < 40; ++slot)
        npcs[slot] = 0;
    fumu_fill_bytes(FUMU_ADDRESS(base + 0x027163d8), 0, 3 * 56);
    fumu_fill_bytes(FUMU_ADDRESS(base + 0x027164a8), 0, 8);
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    FumuWord allocation = ops->allocate(ops->context, 302);
    fumu_store32(base + 0x02716b58, allocation);
    if (!allocation)
        *error = 1;
    else
        fumu_fill_bytes(FUMU_ADDRESS(allocation), 0, 300);
    allocation = ops->allocate(ops->context, 256);
    fumu_store32(base + 0x02716b54, allocation);
    if (!allocation)
        *error = 1;
    else
        fumu_fill_bytes(FUMU_ADDRESS(allocation), 0, 256);
    static const FumuWord buffers[3] = {0x02716760, 0x027167bc, 0x027167c4};
    for (unsigned int index = 0; index < 3; ++index)
    {
        allocation = ops->allocate(ops->context, 19220);
        fumu_store32(base + buffers[index], allocation);
        if (!allocation)
            *error = 1;
        /* The EXE still fills a null buffer after these allocation failures. */
        fumu_fill_bytes(FUMU_ADDRESS(fumu_load32(base + buffers[index])), 0, 19220);
    }
    allocation = ops->allocate(ops->context, 1500);
    fumu_store32(base + 0x027167cc, allocation);
    if (!allocation)
        return;
    fumu_fill_bytes(FUMU_ADDRESS(allocation), 0, 1500);
    allocation = ops->allocate(ops->context, 216);
    fumu_store32(base + 0x027167c8, allocation);
    for (unsigned int actor = 0; actor < 3; ++actor)
    {
        FumuWord action = fumu_load32(base + 0x027167c8) + 54 * actor;
        fumu_store32(base + 0x027163c8 + 4 * actor, action);
        fumu_fill_bytes(FUMU_ADDRESS(action), 0, 54);
    }
    allocation = fumu_load32(base + 0x027167c8) + 162;
    fumu_store32(base + 0x027163d4, allocation);
    fumu_fill_bytes(FUMU_ADDRESS(allocation), 0, 54);
    fumu_store8(base + 0x02716b5d, 1);
    fumu_store8(base + 0x02716b5c, 1);
    fumu_store8(base + 0x02716b37, 0);
    fumu_store32(base + 0x02716b30, 0);
    static const FumuWord zero_bytes[] = {0x02716b36, 0x02716b34, 0x02716b38, 0x02716b39,
                                          0x02716b3a, 0x027167b9, 0x02716b3d, 0x02716b40};
    for (unsigned int index = 0; index < sizeof(zero_bytes) / sizeof(*zero_bytes); ++index)
        fumu_store8(base + zero_bytes[index], 0);
    fumu_store8(base + 0x02716b61, 1);
    fumu_store8(base + 0x0271678b, 255);
    fumu_store8(base + 0x02716b3c, 1);
    fumu_store16(base + 0x02716b3e, 0);
    for (unsigned int slot = 0; slot < 40; ++slot)
        npcs[slot] = 0;
    for (unsigned int actor = 0; actor < 3; ++actor)
        party[actor].block12 = party[actor].block26 = party[actor].block8 = party[actor].block100 =
            0;
    for (unsigned int enemy = 0; enemy < 3; ++enemy)
        fumu_store32(base + 0x0271640c + 56 * enemy, 0);
}

FumuFileHandle fumu_open_and_cache_path(const FumuFileOps *fs, const unsigned char *path,
                                        const unsigned char *mode)
{
    FumuFileHandle file = fs->open(fs->context, path, mode);
    /* The original also writes through handle+4 when open returned zero. */
    fumu_string_copy(FUMU_ADDRESS(file + 4), path);
    return file;
}
FumuWord fumu_file_length(const FumuFileOps *fs, FumuFileHandle file)
{
    if (!file)
        return 0;
    FumuWord position = fs->tell(fs->context, file);
    fs->seek(fs->context, file, 0, 2);
    FumuWord length = fs->tell(fs->context, file);
    fs->seek(fs->context, file, position, 0);
    return length;
}

FumuFileResult fumu_seek_file(const FumuFileOps *fs, FumuFileHandle file, FumuWord offset,
                              unsigned char origin)
{
    FumuWord raw = fs->seek(fs->context, file, offset, origin);
    return (FumuFileResult){raw, raw == 0xffffffffu};
}
FumuFileResult fumu_transfer_file(const FumuFileOps *fs, int write, unsigned char *buffer,
                                  unsigned char element_size, unsigned short count,
                                  FumuFileHandle file)
{
    FumuWord length = (FumuWord)element_size * count;
    FumuWord raw = write ? fs->write(fs->context, buffer, length, file)
                         : fs->read(fs->context, buffer, length, file);
    /* Partial transfers are not reported as failure by the original helpers. */
    return (FumuFileResult){raw, raw == 0xffffffffu};
}
FumuFileResult fumu_close_file(const FumuFileOps *fs, FumuFileHandle file)
{
    FumuWord raw = fs->close(fs->context, file);
    return (FumuFileResult){raw, raw != 0};
}
FumuFileResult fumu_close_and_remove(const FumuFileOps *fs, FumuFileHandle file)
{
    fs->close(fs->context, file);
    /* This otherwise unindexed helper uses an embedded name at handle+4.
     * Do not infer that the entire 9288T handle has the 600 SDK's layout. */
    FumuWord raw = fs->remove(fs->context, FUMU_ADDRESS(file + 4));
    return (FumuFileResult){raw, raw != 0};
}
int fumu_find_save_path(const FumuFileOps *fs, const FumuSavePaths *paths, unsigned char number,
                        unsigned char kind, unsigned char *output, unsigned char *pattern,
                        FumuFindRecord *record, FumuSavePathTrace *trace)
{
    fumu_fill_bytes(pattern, 0, 25);
    trace->prefix_length = (unsigned char)fumu_string_length(paths->prefix);
    fumu_string_copy(pattern, paths->prefix);
    pattern[trace->prefix_length] = (unsigned char)(number + '0');
    if (kind == 9)
        fumu_string_concat(pattern, paths->game_extension);
    else if (kind == 23)
        fumu_string_concat(pattern, paths->temporary_extension);
    fumu_copy_bytes(output, paths->directory, 13);
    trace->find_result = fs->find_first(fs->context, pattern, 1, record);
    trace->found = (unsigned char)trace->find_result == 0;
    trace->filename_length = 0;
    if (trace->found)
    {
        fumu_string_copy(output + 13, record->name);
        trace->filename_length = fumu_string_length(output + 13);
    }
    /* Closing even a failed find is intentional, as is ignoring close errors. */
    fs->find_close(fs->context, record);
    return trace->found;
}
int fumu_remove_temporary_saves(const FumuFileOps *fs, const unsigned char *wildcard,
                                unsigned char *pattern, FumuFindRecord *record,
                                FumuTemporarySaveTrace *trace)
{
    fumu_fill_bytes(pattern, 0, 250);
    fumu_string_copy(pattern, wildcard);
    trace->find_result = fs->find_first(fs->context, pattern, 1, record);
    if ((unsigned char)trace->find_result == 0)
    {
        trace->started = 1;
        do
        {
            trace->remove_result = fs->remove(fs->context, record->name);
            if ((unsigned char)trace->remove_result)
            {
                trace->remove_failed = 1;
                break;
            }
            trace->next_result = fs->find_next(fs->context, record);
        } while ((unsigned char)trace->next_result == 0);
    }
    fs->find_close(fs->context, record);
    return !trace->remove_failed;
}
int fumu_read_save_summary(const FumuFileOps *fs, FumuSaveResolver resolve, void *resolver_context,
                           unsigned char slot, unsigned char *party_ids, unsigned char *summary,
                           unsigned char *path, const unsigned char *read_mode)
{
    if (!resolve(resolver_context, (unsigned char)(2 * slot), path, 9))
        return 0;
    FumuFileHandle file = fs->open(fs->context, path, read_mode);
    if (file)
    {
        fs->seek(fs->context, file, 0, 0);
        fs->read(fs->context, summary, 12, file);
        fs->read(fs->context, party_ids, 3, file);
        fs->close(fs->context, file);
    }
    /* The original reports success when a matching path exists, even if open,
     * seek, read or close fails. Keep that behavior separate from data validity. */
    return 1;
}
int fumu_save_actor_file(const FumuFileOps *fs, const FumuActorRecordOps *records,
                         const FumuSavePaths *paths, unsigned char quit,
                         const FumuActorRuntime *party, unsigned char slot, unsigned char *path,
                         FumuSavedActor *scratch, const unsigned char *write_mode)
{
    if (quit || !party[slot].identity)
        return 0;
    fumu_fill_bytes(path, 0, 25);
    unsigned char prefix_length = (unsigned char)fumu_string_length(paths->prefix);
    fumu_string_copy(path, paths->prefix);
    path[prefix_length] = (unsigned char)(party[slot].identity + '0');
    fumu_string_concat(path, paths->temporary_extension);
    FumuFileHandle file = fs->open(fs->context, path, write_mode);
    if (!file)
        return 0;
    records->pack(records->context, slot, scratch);
    fs->seek(fs->context, file, 0, 0);
    fs->write(fs->context, (const unsigned char *)scratch, sizeof(*scratch), file);
    fs->close(fs->context, file);
    /* Only opening the file determines success; later errors are ignored. */
    return 1;
}
int fumu_save_actor_identity(const FumuActorRuntime *party, unsigned char identity,
                             FumuActorSaver save, void *context, unsigned char *quit)
{
    unsigned int slot = fumu_find_party_actor(party, identity);
    if (slot == 3)
    {
        *quit = 7;
        return 0;
    }
    if (save(context, (unsigned char)slot) || save(context, (unsigned char)slot))
        return 1;
    *quit = 16;
    return 0;
}
int fumu_load_party_snapshot(const FumuFileOps *fs, const FumuActorRecordOps *records,
                             FumuSaveResolver resolve, void *context, unsigned char slot,
                             FumuActorRuntime *party, unsigned char *path, FumuSavedActor *scratch,
                             const unsigned char *read_mode)
{
    if (!resolve(context, (unsigned char)(2 * slot + 1), path, 9))
        return 0;
    FumuFileHandle file = fs->open(fs->context, path, read_mode);
    if (!file)
        return 0;
    for (unsigned int actor = 0; actor < 3; ++actor)
    {
        unsigned char identity = party[actor].identity;
        if (records->visit)
            records->visit(records->context, actor, identity);
        if (!identity)
            continue;
        fs->seek(fs->context, file, (identity - 1u) * sizeof(*scratch), 0);
        fs->read(fs->context, (unsigned char *)scratch, sizeof(*scratch), file);
        if (!records->allocate_slot(records->context, (unsigned char)actor))
        {
            fs->close(fs->context, file);
            return 0;
        }
        records->unpack(records->context, (unsigned char)actor, scratch);
    }
    fs->close(fs->context, file);
    /* A short or failed read still feeds the partly overwritten scratch record
     * to the decoder. Earlier allocations are retained on later failures. */
    return 1;
}
int fumu_load_actor_identity(const FumuFileOps *fs, const FumuActorRecordOps *records,
                             FumuSaveResolver resolve, void *context, unsigned char identity,
                             unsigned char last_save, unsigned char quit, unsigned char *path,
                             FumuSavedActor *scratch, const unsigned char *read_mode)
{
    if (quit)
        return 0;
    int fallback = !resolve(context, identity, path, 23);
    if (fallback &&
        (last_save == 255 || !resolve(context, (unsigned char)(2 * last_save + 1), path, 9)))
        return 0;
    FumuFileHandle file = fs->open(fs->context, path, read_mode);
    if (!file)
        return 0;
    fs->seek(fs->context, file, fallback ? (identity - 1u) * sizeof(*scratch) : 0, 0);
    fs->read(fs->context, (unsigned char *)scratch, sizeof(*scratch), file);
    fs->close(fs->context, file);
    unsigned int slot = records->allocate_empty(records->context);
    /* The fallback checks the record only after allocating the empty party
     * slot. An empty record therefore leaves those allocations behind. */
    if ((fallback && !scratch->metadata[0]) || slot == 255)
        return 0;
    records->unpack(records->context, (unsigned char)slot, scratch);
    return 1;
}
int fumu_load_game_snapshot(const FumuFileOps *fs, const FumuGameSnapshotOps *game,
                            FumuSaveResolver resolve, void *context, unsigned char slot,
                            unsigned char *quit, const unsigned char *lengths, unsigned char *path,
                            unsigned char *scratch, const unsigned char *read_mode)
{
    if (*quit || !resolve(context, (unsigned char)(2 * slot), path, 9))
        return 0;
    game->cleanup(game->context, 3);
    if (*quit)
        return 0;
    FumuFileHandle file = fs->open(fs->context, path, read_mode);
    if (file)
    {
        for (unsigned int section = 0; section < 13; ++section)
        {
            fs->read(fs->context, scratch, lengths[section], file);
            game->unpack_section(game->context, (unsigned char)section, scratch);
            if (*quit)
                break;
        }
        fs->close(fs->context, file);
    }
    /* Party loading is attempted even after a failed open or a section error.
     * Its result alone determines the final success value. */
    return game->load_party(game->context, slot, scratch) != 0;
}

int fumu_save_game_snapshot(const FumuFileOps *fs, const FumuGameSaveOps *game,
                            FumuSaveResolver resolve, void *context, unsigned char slot,
                            const FumuSavePaths *paths, FumuGameSaveWorkspace *ws,
                            unsigned char *scratch, const unsigned char *write_mode,
                            const unsigned char *overwrite_prompt)
{
    if (resolve(context, (unsigned char)(2 * slot), ws->path, 9))
    {
        fumu_copy_bytes(ws->prompt, overwrite_prompt, 15);
        unsigned char answer = game->confirm_overwrite(game->context, ws->prompt);
        /* Exit 254 follows the stock confirmation's accepted branch too. */
        if (answer != 0 && answer != 254)
            return 0;
        fs->remove(fs->context, ws->path);
    }
    game->show_saving(game->context);
    fumu_fill_bytes(ws->path, 0, 250);
    ws->length = (unsigned char)fumu_string_length(paths->prefix);
    fumu_string_copy(ws->path, paths->prefix);
    ws->path[ws->length] = (unsigned char)(2 * slot + '0');
    fumu_string_concat(ws->path, paths->game_extension);
    FumuFileHandle file = fs->open(fs->context, ws->path, write_mode);
    if (!file)
        return 0;
    for (unsigned char section = 0; section < 16; ++section)
    {
        if (!(unsigned char)game->pack_section(game->context, section, scratch, &ws->length))
            break;
        /* Write/close errors do not stop the loop or determine success. */
        fs->write(fs->context, scratch, ws->length, file);
    }
    fs->close(fs->context, file);
    return (unsigned char)game->merge_actors(game->context, slot, scratch) != 0;
}
