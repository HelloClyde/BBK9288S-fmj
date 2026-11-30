#ifndef FUMU_GAME_INVENTORY_MENU_H
#define FUMU_GAME_INVENTORY_MENU_H
#include "game/ui/context.h"

typedef struct
{
    FumuWord call_arguments[3];
    FumuGameEvent event;
    unsigned char price_label[5], pad29[3], name_label[5], pad37[3], quantity_label[7], pad47[29];
    FumuWord mode, last, items, first, selected, description_line, row, dirty, pad108[2], icon_x,
        pad120[2], icon_y, pad132[2], icon_bottom;
} FumuItemMenuWorkspace;

_Static_assert(sizeof(FumuItemMenuWorkspace) == 144 &&
                   offsetof(FumuItemMenuWorkspace, event) == 12 &&
                   offsetof(FumuItemMenuWorkspace, last) == 80 &&
                   offsetof(FumuItemMenuWorkspace, first) == 88 &&
                   offsetof(FumuItemMenuWorkspace, icon_bottom) == 140,
               "item touch adapter frame contract");

typedef struct
{
    FumuWord call_argument, items, kinds, previous, mapping, initial, filtered;
} FumuFilteredItemWorkspace;

_Static_assert(sizeof(FumuFilteredItemWorkspace) == 28, "filtered item workspace layout");

FumuWord fumu_select_item(FumuInteraction *, unsigned char mode, unsigned char count,
                          const FumuInventoryEntry *, unsigned char initial, unsigned char *first);

FumuWord fumu_select_filtered_item(FumuInteraction *, const FumuInventoryEntry *,
                                   unsigned char count, const unsigned char *kinds,
                                   unsigned char kind_count, unsigned char previous,
                                   unsigned char *first);
#endif
