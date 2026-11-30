#ifndef FUMU_GAME_INVENTORY_INTERNAL_H
#define FUMU_GAME_INVENTORY_INTERNAL_H
#include "game/ui/context.h"

FumuWord fumu_inventory_load_item(FumuInteraction *ui, const FumuInventoryEntry *item);
void fumu_inventory_show_message(FumuInteraction *ui, unsigned char *buffer, FumuWord offset,
                                 unsigned char bytes, FumuWord previous_x);
void fumu_inventory_clear_panel(FumuInteraction *ui, unsigned int whole_panel);
FumuInventoryEntry *fumu_inventory_active(FumuInteraction *ui);
#endif
