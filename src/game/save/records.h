#ifndef FUMU_GAME_SAVE_RECORDS_H
#define FUMU_GAME_SAVE_RECORDS_H
#include "game/core/endian.h"
#include "game/core/memory.h"
#include <stddef.h>

#include "game/party/types.h"
typedef struct
{
    unsigned char metadata[11], sprite_offset_le[4], state[2];
    unsigned char block12[12], block26[26], block8[8], block100[100];
} FumuSavedActor;
_Static_assert(sizeof(FumuActorRuntime) == 40, "original actor stride");
_Static_assert(offsetof(FumuActorRuntime, x) == 5 && offsetof(FumuActorRuntime, y) == 6,
               "party map coordinates");
_Static_assert(sizeof(FumuSavedActor) == 163, "original saved actor size");
_Static_assert(offsetof(FumuActorRuntime, sprite_offset) == 12 &&
                   offsetof(FumuActorRuntime, block12) == 20 &&
                   offsetof(FumuActorRuntime, inventory) == 36 &&
                   offsetof(FumuSavedActor, block100) == 63,
               "original actor field offsets");

void fumu_actor_pack(const FumuActorRuntime *, FumuSavedActor *);
void fumu_actor_unpack(FumuActorRuntime *, const FumuSavedActor *);
void fumu_actor_unpack_with_inventory(FumuActorRuntime *, const FumuSavedActor *, FumuWord);
#endif
