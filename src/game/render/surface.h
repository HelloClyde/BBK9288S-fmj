#ifndef FUMU_GAME_RENDER_SURFACE_H
#define FUMU_GAME_RENDER_SURFACE_H
#include "game/core/memory.h"

enum
{
    FUMU_SURFACE_BYTES = 19200
};
void fumu_surface_copy(unsigned char *destination, const unsigned char *source);
#endif
