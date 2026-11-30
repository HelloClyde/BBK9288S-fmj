#ifndef FUMU_GAME_WORLD_MAP_H
#define FUMU_GAME_WORLD_MAP_H
#include "game/core/memory.h"

typedef struct
{
    unsigned char fields[5], x, y;
} FumuNpcCoordinates;
typedef struct
{
    unsigned char x, y;
    int valid;
} FumuFrontTile;
FumuFrontTile fumu_tile_in_front(unsigned char, unsigned char, unsigned char, unsigned char,
                                 unsigned char);
unsigned char fumu_map_event(const unsigned char *, unsigned char, unsigned char, unsigned char);
unsigned char fumu_npc_at(const FumuNpcCoordinates *const[40], unsigned char, unsigned char);
unsigned int fumu_refresh_map_tile_cache(FumuWord base);
#endif
