#ifndef FUMU_GAME_INVENTORY_EQUIPMENT_H
#define FUMU_GAME_INVENTORY_EQUIPMENT_H
#include "game/ui/context.h"

typedef struct
{
    FumuWord arguments[3];
    unsigned char candidates[4], equipment[8], reserved24[280], label[8];
    FumuItemRecord item;
    unsigned char reserved446[2];
    FumuGameEvent event;
    FumuWord slot, actor, count, description_visible, previous_line, next_line, item_address,
        equipment_address;
} FumuEquipmentOverviewWorkspace;

_Static_assert(sizeof(FumuEquipmentOverviewWorkspace) == 492 &&
                   offsetof(FumuEquipmentOverviewWorkspace, item) == 312 &&
                   offsetof(FumuEquipmentOverviewWorkspace, event) == 448 &&
                   offsetof(FumuEquipmentOverviewWorkspace, slot) == 460 &&
                   offsetof(FumuEquipmentOverviewWorkspace, next_line) == 480,
               "equipment overview touch frame");

FumuWord fumu_compare_equipment(FumuInteraction *, unsigned char actor, unsigned char slot,
                                const FumuInventoryEntry *, FumuWord previous_equipped_address);

void fumu_equip_from_inventory(FumuInteraction *);

FumuWord fumu_equip_inventory_slot(FumuInteraction *, unsigned char actor, unsigned char slot,
                                   FumuWord previous_equipped_address);

void fumu_browse_party_equipment(FumuInteraction *);
#endif
