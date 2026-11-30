#include "game/inventory/internal.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/ui/messages.h"

FumuWord fumu_inventory_load_item(FumuInteraction *ui, const FumuInventoryEntry *item)
{
    FumuWord record = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 6, item->kind,
                                            item->code, fumu_ui_quit_flag(ui));
    if (!*fumu_ui_quit_flag(ui))
        fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(ui->base + 0x027167cc)), FUMU_ADDRESS(record),
                        134);
    return record;
}

void fumu_inventory_show_message(FumuInteraction *ui, unsigned char *buffer, FumuWord offset,
                                 unsigned char bytes, FumuWord previous_x)
{
    fumu_copy_bytes(buffer, FUMU_ADDRESS(ui->base + offset), bytes);
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 56;
    child.text = child.workspace;
    child.event = (FumuGameEvent *)(void *)(child.workspace + 8);
    fumu_show_centered_message(&child, FUMU_TOKEN(buffer), 100, previous_x);
}

void fumu_inventory_clear_panel(FumuInteraction *ui, unsigned int whole_panel)
{
    fumu_fill_graphics_rectangle(ui->graphics,
                                 whole_panel ? (FumuGraphicsRect){40, 32, 198, 127}
                                             : (FumuGraphicsRect){52, 53, 187, 107},
                                 (short)fumu_ui_system_pixel(ui, 15));
}

FumuInventoryEntry *fumu_inventory_active(FumuInteraction *ui)
{
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    return FUMU_ADDRESS(party[fumu_load8(ui->base + 0x02716b35)].inventory);
}
