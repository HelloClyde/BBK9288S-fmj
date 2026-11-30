#ifndef FUMU_GAME_APP_CLEANUP_H
#define FUMU_GAME_APP_CLEANUP_H
#include "game/party/actors.h"

typedef enum
{
    FUMU_CLEAN_NPCS = 1,
    FUMU_CLEAN_PARTY = 2,
    FUMU_CLEAN_RESOURCES = 4,
    FUMU_CLEAN_BUFFERS = 8,
    FUMU_CLEAN_SPRITES = 16,
    FUMU_CLEAN_FLAGS = 32
} FumuCleanupGroup;
typedef struct
{
    unsigned char *quit;
    FumuWord *npcs;
    FumuActorRuntime *party;
    FumuWord *buffers[6], *sprites[3], *flags[2];
} FumuCleanupState;
typedef struct
{
    void *context;
    void (*phase)(void *, FumuCleanupGroup);
    void (*visit)(void *, FumuCleanupGroup, unsigned int, FumuWord);
    void (*remove_npc)(void *, unsigned char);
    void (*remove_party)(void *, unsigned char);
    void (*remove_temporary)(void *);
    void (*release)(void *, FumuCleanupGroup, unsigned int, FumuWord);
    void (*finish)(void *);
} FumuCleanupOps;
void fumu_cleanup_game(const FumuCleanupOps *, const FumuCleanupState *, unsigned char);
#endif
