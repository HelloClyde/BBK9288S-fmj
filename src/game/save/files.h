#ifndef FUMU_GAME_SAVE_FILES_H
#define FUMU_GAME_SAVE_FILES_H
#include "game/core/memory.h"
#include "game/save/records.h"
#include <stddef.h>

typedef FumuWord FumuFileHandle;
typedef struct
{
    FumuWord total_clusters, avail_clusters, sectors_per_cluster, bytes_per_sector;
} FumuDiskFree;
_Static_assert(sizeof(FumuDiskFree) == 16, "9288 diskfree_t layout");
typedef struct
{
    FumuWord reserved, size, attributes;
    unsigned short time, date;
    short drive;
    unsigned char name[520];
    FumuWord start_lump;
} FumuFindRecord;
_Static_assert(sizeof(FumuFindRecord) == 544 && offsetof(FumuFindRecord, name) == 18,
               "SDK ffblk layout");
typedef struct
{
    void *context;
    FumuFileHandle (*open)(void *, const unsigned char *, const unsigned char *);
    FumuWord (*seek)(void *, FumuFileHandle, FumuWord, unsigned char);
    FumuWord (*read)(void *, unsigned char *, FumuWord, FumuFileHandle);
    FumuWord (*write)(void *, const unsigned char *, FumuWord, FumuFileHandle);
    FumuWord (*close)(void *, FumuFileHandle);
    FumuWord (*remove)(void *, const unsigned char *);
    FumuWord (*find_first)(void *, const unsigned char *, unsigned int, FumuFindRecord *);
    FumuWord (*find_next)(void *, FumuFindRecord *);
    FumuWord (*find_close)(void *, FumuFindRecord *);
    FumuWord (*tell)(void *, FumuFileHandle);
} FumuFileOps;
typedef struct
{
    FumuWord raw;
    unsigned int failed;
} FumuFileResult;
typedef struct
{
    void *context;
    FumuWord (*allocate)(void *, FumuWord);
    void (*clear_screen)(void *);
    void (*restart_timer)(void *);
    unsigned char (*clock_seed)(void *);
    const unsigned char *resource_path;
} FumuResourceInitializationOps;
typedef struct
{
    unsigned char reserved[80], executable_path[25], reserved105[667];
    FumuWord library_offset;
} FumuResourceInitializationWorkspace;
_Static_assert(sizeof(FumuResourceInitializationWorkspace) == 776 &&
                   offsetof(FumuResourceInitializationWorkspace, library_offset) == 772,
               "resource initialization frame");
void fumu_initialize_game_resources(FumuWord, const FumuFileOps *,
                                    const FumuResourceInitializationOps *,
                                    FumuResourceInitializationWorkspace *);
FumuFileHandle fumu_open_and_cache_path(const FumuFileOps *, const unsigned char *path,
                                        const unsigned char *mode);
FumuWord fumu_file_length(const FumuFileOps *, FumuFileHandle);
typedef struct
{
    const unsigned char *prefix, *directory, *game_extension, *temporary_extension;
} FumuSavePaths;
typedef struct
{
    FumuWord find_result, prefix_length, filename_length;
    unsigned int found;
} FumuSavePathTrace;
typedef struct
{
    FumuWord find_result, remove_result, next_result;
    unsigned int started, remove_failed;
} FumuTemporarySaveTrace;
typedef int (*FumuSaveResolver)(void *, unsigned char, unsigned char *, unsigned char);
typedef struct
{
    void *context;
    int (*pack)(void *, unsigned char, FumuSavedActor *);
    int (*unpack)(void *, unsigned char, const FumuSavedActor *);
    int (*allocate_slot)(void *, unsigned char);
    void (*visit)(void *, unsigned int, unsigned char);
    unsigned int (*allocate_empty)(void *);
} FumuActorRecordOps;
typedef int (*FumuActorSaver)(void *, unsigned char);
typedef struct
{
    void *context;
    void (*cleanup)(void *, unsigned char);
    void (*unpack_section)(void *, unsigned char, const unsigned char *);
    int (*load_party)(void *, unsigned char, unsigned char *);
} FumuGameSnapshotOps;
typedef struct
{
    unsigned char path[250], pad250[2], prompt[15], pad267, length, pad269[3];
} FumuGameSaveWorkspace;
_Static_assert(sizeof(FumuGameSaveWorkspace) == 272 &&
                   offsetof(FumuGameSaveWorkspace, prompt) == 252 &&
                   offsetof(FumuGameSaveWorkspace, length) == 268,
               "game save workspace layout");
typedef struct
{
    void *context;
    unsigned char (*confirm_overwrite)(void *, const unsigned char *);
    void (*show_saving)(void *);
    int (*pack_section)(void *, unsigned char, unsigned char *, unsigned char *);
    int (*merge_actors)(void *, unsigned char, unsigned char *);
} FumuGameSaveOps;

FumuFileResult fumu_seek_file(const FumuFileOps *, FumuFileHandle, FumuWord, unsigned char);
FumuFileResult fumu_transfer_file(const FumuFileOps *, int, unsigned char *, unsigned char,
                                  unsigned short, FumuFileHandle);
FumuFileResult fumu_close_file(const FumuFileOps *, FumuFileHandle);
FumuFileResult fumu_close_and_remove(const FumuFileOps *, FumuFileHandle);
int fumu_find_save_path(const FumuFileOps *, const FumuSavePaths *, unsigned char, unsigned char,
                        unsigned char *, unsigned char *, FumuFindRecord *, FumuSavePathTrace *);
int fumu_remove_temporary_saves(const FumuFileOps *, const unsigned char *, unsigned char *,
                                FumuFindRecord *, FumuTemporarySaveTrace *);
int fumu_read_save_summary(const FumuFileOps *, FumuSaveResolver, void *, unsigned char,
                           unsigned char *, unsigned char *, unsigned char *,
                           const unsigned char *);
int fumu_save_actor_file(const FumuFileOps *, const FumuActorRecordOps *, const FumuSavePaths *,
                         unsigned char, const FumuActorRuntime *, unsigned char, unsigned char *,
                         FumuSavedActor *, const unsigned char *);
int fumu_save_actor_identity(const FumuActorRuntime *, unsigned char, FumuActorSaver, void *,
                             unsigned char *);
int fumu_load_party_snapshot(const FumuFileOps *, const FumuActorRecordOps *, FumuSaveResolver,
                             void *, unsigned char, FumuActorRuntime *, unsigned char *,
                             FumuSavedActor *, const unsigned char *);
int fumu_load_actor_identity(const FumuFileOps *, const FumuActorRecordOps *, FumuSaveResolver,
                             void *, unsigned char, unsigned char, unsigned char, unsigned char *,
                             FumuSavedActor *, const unsigned char *);
int fumu_load_game_snapshot(const FumuFileOps *, const FumuGameSnapshotOps *, FumuSaveResolver,
                            void *, unsigned char, unsigned char *, const unsigned char *,
                            unsigned char *, unsigned char *, const unsigned char *);
int fumu_save_game_snapshot(const FumuFileOps *, const FumuGameSaveOps *, FumuSaveResolver, void *,
                            unsigned char, const FumuSavePaths *, FumuGameSaveWorkspace *,
                            unsigned char *, const unsigned char *, const unsigned char *);
#endif
