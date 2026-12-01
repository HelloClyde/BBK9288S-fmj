#ifndef FUMU_GAME_WORLD_MOVEMENT_H
#define FUMU_GAME_WORLD_MOVEMENT_H
#include "game/app/host.h"

enum
{
    FUMU_WALK_STANDARD,
    FUMU_WALK_RAPID,
    FUMU_WALK_QUERY
};

unsigned char fumu_walk_map_step(const FumuGameHost *, unsigned char *held_key);
#endif
