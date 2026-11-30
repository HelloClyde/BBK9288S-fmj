#ifndef FUMU_GAME_SAVE_ARCHIVE_H
#define FUMU_GAME_SAVE_ARCHIVE_H
#include "game/save/files.h"

typedef struct
{
    unsigned char path[250], pad250[2], pattern[250], pad502[2], visited[25], pad529[3];
    FumuFindRecord found;
    FumuWord target, scratch, has_previous, work, previous;
} FumuArchiveWorkspace;
_Static_assert(sizeof(FumuArchiveWorkspace) == 1096 &&
                   offsetof(FumuArchiveWorkspace, visited) == 504 &&
                   offsetof(FumuArchiveWorkspace, found) == 532 &&
                   offsetof(FumuArchiveWorkspace, target) == 1076,
               "original archive workspace");
typedef struct
{
    const unsigned char *prefix, *extension, *wildcard, *temporary, *read_mode, *write_mode;
} FumuArchivePaths;
typedef enum
{
    ARCHIVE_INITIAL,
    ARCHIVE_PREVIOUS_LOOKUP,
    ARCHIVE_PREVIOUS_OPEN,
    ARCHIVE_TARGET_LOOKUP,
    ARCHIVE_TARGET_REMOVE,
    ARCHIVE_CREATE_WORK,
    ARCHIVE_PARTY,
    ARCHIVE_FIND_TEMPORARY,
    ARCHIVE_TEMPORARY_RECORD,
    ARCHIVE_CLASSIFY_TEMPORARY,
    ARCHIVE_NEXT_TEMPORARY,
    ARCHIVE_ABORT_TEMPORARY,
    ARCHIVE_END_TEMPORARY,
    ARCHIVE_COPY_PREVIOUS,
    ARCHIVE_COMMIT_PATH,
    ARCHIVE_REMOVE_DESTINATION,
    ARCHIVE_CLOSE_PREVIOUS,
    ARCHIVE_CLOSE_WORK,
    ARCHIVE_ALLOCATE,
    ARCHIVE_REPACK_SOURCE,
    ARCHIVE_READ_BLOCK,
    ARCHIVE_CLOSE_SOURCE,
    ARCHIVE_REPACK_TARGET,
    ARCHIVE_WRITE_BLOCK,
    ARCHIVE_CLOSE_TARGET,
    ARCHIVE_REMOVE_WORK,
    ARCHIVE_FREE
} FumuArchivePhase;
typedef struct
{
    FumuFileOps files;
    FumuSaveResolver resolve;
    int (*pack)(void *, unsigned char, FumuSavedActor *);
    unsigned char *(*allocate)(void *, unsigned int);
    void (*release)(void *, unsigned char *);
    void (*observe)(void *, FumuArchivePhase, unsigned int, FumuWord);
} FumuArchiveOps;
int fumu_merge_actor_archive(const FumuArchiveOps *, const FumuArchivePaths *,
                             const FumuActorRuntime *, unsigned char *, FumuArchiveWorkspace *);
#endif
