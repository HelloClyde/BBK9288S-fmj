#ifndef FUMU_GAME_INVENTORY_USE_H
#define FUMU_GAME_INVENTORY_USE_H
#include "game/app/host.h"
#include "game/party/actors.h"

unsigned char fumu_choose_map_item(const FumuGameHost *);
FumuWord fumu_use_map_item(const FumuGameHost *, const FumuInventoryEntry *);
#endif
