#ifndef FUMU_GAME_PARTY_TYPES_H
#define FUMU_GAME_PARTY_TYPES_H
#include "game/core/memory.h"
#include <stddef.h>

/* These four variable-size blocks have verified sizes but their full field
 * meanings are not yet known. Address tokens stay 32-bit on the host too. */
typedef struct
{
    union
    {
        unsigned char metadata[11];
        struct
        {
            unsigned char kind, identity;
            union
            {
                unsigned char facing, frame;
            };
            union
            {
                unsigned char animation_frame, direction;
            };
            union
            {
                unsigned char unknown_metadata[7];
                struct
                {
                    unsigned char unknown4, x, y, unknown7[4];
                };
            };
        };
    };
    unsigned char reserved11;
    FumuWord sprite_offset;
    unsigned char state[2], reserved18[2];
    FumuWord block12, block26, block8, block100, inventory;
} FumuActorRuntime;

#endif
