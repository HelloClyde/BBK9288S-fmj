#ifndef FUMU_GAME_APP_HOST_H
#define FUMU_GAME_APP_HOST_H
#include "game/core/memory.h"

typedef enum
{
#define FUMU_GAME_OPERATION(name) FUMU_GAME_##name,
#include "game/app/operations.def"
#undef FUMU_GAME_OPERATION
    FUMU_GAME_OPERATION_COUNT
} FumuGameOperation;

/* Original address tokens are confined to memory and the platform boundary.
 * A workspace preserves the frames consumed by the V600 touch adapters. */
typedef struct
{
    FumuWord base, workspace;
    void *context;
    FumuWord (*invoke)(void *, FumuGameOperation, const FumuWord arguments[4], FumuWord workspace);
    FumuWord (*walking_speed)(void *, FumuWord value);
} FumuGameHost;

#endif
