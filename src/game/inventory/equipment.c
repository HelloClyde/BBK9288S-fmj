#include "game/inventory/equipment.h"
#include "game/inventory/internal.h"
#include "game/inventory/menu.h"
#include "game/party/status.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/script/script.h"
#include "game/ui/events.h"
#include "game/ui/internal.h"
#include "game/ui/layouts.h"
#include "game/world/map.h"
#include "game/world/scene.h"

typedef struct
{
    FumuWord arguments[2];
    unsigned char reserved8[16], immunity[5], reserved29[3], duration[2], reserved34[2];
    unsigned char new_effects[8], old_effects[8], temporary[8];
    FumuItemRecord item;
    unsigned char reserved194[2];
    FumuCombatStats stats;
    unsigned char reserved222[2];
    FumuGameEvent event;
    FumuWord actor, item_address, page, has_equipped, immunity_address;
} FumuEquipmentComparisonWorkspace;

_Static_assert(sizeof(FumuEquipmentComparisonWorkspace) == 256 &&
                   offsetof(FumuEquipmentComparisonWorkspace, stats) == 196 &&
                   offsetof(FumuEquipmentComparisonWorkspace, event) == 224,
               "equipment comparison frame");

typedef struct
{
    FumuWord arguments[3];
    FumuInventoryEntry transaction;
    unsigned char reserved15, candidates[3], reserved19;
    unsigned char names[40], reserved60[4], message[28], reserved92[4], kinds[9], reserved105[3],
        first, name_first, reserved110[2];
    FumuWord inventory, selected, equipment_slot, equipment_address, name_limit;
} FumuEquipmentMenuWorkspace;

typedef struct
{
    FumuWord arguments[2];
    unsigned char message[32];
    FumuInventoryEntry transaction;
    unsigned char reserved43;
    FumuItemRecord item;
    unsigned char reserved178[2], kind, first, reserved182[2];
    FumuWord slot, item_address, result;
} FumuEquipmentSlotWorkspace;

_Static_assert(sizeof(FumuEquipmentSlotWorkspace) == 196 &&
                   offsetof(FumuEquipmentSlotWorkspace, item) == 44 &&
                   offsetof(FumuEquipmentSlotWorkspace, slot) == 184,
               "equipment slot selection frame");

_Static_assert(sizeof(FumuEquipmentMenuWorkspace) == 132 &&
                   offsetof(FumuEquipmentMenuWorkspace, kinds) == 96 &&
                   offsetof(FumuEquipmentMenuWorkspace, inventory) == 112,
               "equipment menu frame");

static int equipment_definition(FumuInteraction *ui, FumuItemRecord *out, unsigned char kind,
                                unsigned char code)
{
    FumuWord definition = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 6, kind, code,
                                                fumu_ui_quit_flag(ui));
    if (*fumu_ui_quit_flag(ui))
        return 0;
    fumu_decode_item_record(out, FUMU_ADDRESS(definition));
    return 1;
}

static void equipment_swap_effects(FumuEquipmentComparisonWorkspace *ws)
{
    fumu_copy_bytes(ws->temporary, ws->new_effects, 8);
    fumu_copy_bytes(ws->new_effects, ws->old_effects, 8);
    fumu_copy_bytes(ws->old_effects, ws->temporary, 8);
}

FumuWord fumu_compare_equipment(FumuInteraction *ui, unsigned char actor, unsigned char slot,
                                const FumuInventoryEntry *item, FumuWord previous_equipped_address)
{
    static const unsigned char equipment_offsets[8] = {6, 7, 3, 5, 4, 1, 2, 0};
    static const signed char immunity_offsets[8] = {-1, -1, 0, 1, -1, 2, 3, 4};
    static const unsigned char immunity_equipment[5] = {3, 5, 1, 2, 0};
    static const unsigned char immunity_kinds[5] = {2, 3, 5, 6, 7};
    FumuEquipmentComparisonWorkspace *ws = (void *)ui->workspace;
    FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    ws->actor = actor;
    ws->item_address = FUMU_TOKEN(item);
    fumu_copy_bytes((unsigned char *)&ws->stats, FUMU_ADDRESS(party[actor].block26), 26);
    unsigned char *equipment = FUMU_ADDRESS(party[actor].block8);
    unsigned char *equipped;
    ws->immunity_address = FUMU_TOKEN(ui->workspace + 29);
    ws->duration[0] = ws->stats.status_duration;
    if (slot <= 7)
    {
        equipped = equipment + equipment_offsets[slot];
        if (immunity_offsets[slot] >= 0)
            ws->immunity_address = FUMU_TOKEN(ws->immunity + immunity_offsets[slot]);
    }
    else
        equipped = FUMU_ADDRESS(previous_equipped_address);
    fumu_fill_bytes(ws->immunity, 0, 5);
    for (unsigned int i = 0; i < 5; ++i)
        if (equipment[immunity_equipment[i]])
        {
            unsigned char kind =
                (unsigned char)fumu_load8(ui->base + 0x027176d8 + immunity_kinds[i]);
            if (!equipment_definition(ui, &ws->item, kind, equipment[immunity_equipment[i]]))
                return 255;
            ws->immunity[i] = ws->item.effects[6];
        }
    fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){40, 32, 76, 127},
                                 (short)fumu_ui_system_pixel(ui, 15));
    if (*equipped)
    {
        unsigned char kind = (unsigned char)fumu_load8(ui->base + 0x027176d8 + slot);
        if (!equipment_definition(ui, &ws->item, kind, *equipped))
            return 255;
        fumu_copy_bytes(ws->old_effects, ws->item.effects, 8);
        fumu_draw_resource_frame(ui->graphics, ui->base,
                                 &(FumuResourceImageKey){9, kind, ws->item.header[5]}, 0, 51, 37,
                                 0);
        ws->has_equipped = 1;
    }
    else
    {
        ws->has_equipped = 0;
        fumu_fill_bytes(ws->old_effects, 0, 8);
    }
    item = FUMU_ADDRESS(ws->item_address);
    if (!equipment_definition(ui, &ws->item, item->kind, item->code))
        return 255;
    fumu_copy_bytes(ws->new_effects, ws->item.effects, 8);
    ws->duration[1] = slot == 4 ? ws->item.header[4] : ws->duration[0];
    unsigned int shift = 24u * (1 - ws->has_equipped);
    fumu_draw_resource_frame(ui->graphics, ui->base,
                             &(FumuResourceImageKey){9, item->kind, ws->item.header[5]}, 0, 51,
                             (unsigned char)(67 - shift), 0);
    fumu_draw_resource_frame(ui->graphics, ui->base,
                             &(FumuResourceImageKey){11, 1, party[actor].identity}, 0, 48, 92, 0);
    fumu_restore_graphics_box(
        ui->graphics,
        (FumuGraphicsRect){41, (unsigned short)(72 - shift), 47, (unsigned short)(84 - shift)},
        ui->base + 0x02717444, 1);
    ws->page = 0;
    unsigned int selected = 1, dirty = 2;
    for (;;)
    {
        if (dirty == 2)
        {
            item = FUMU_ADDRESS(ws->item_address);
            FumuBattleState battle = fumu_battle_state(ui->base);
            fumu_apply_item_effect(&battle, item->kind, FUMU_TOKEN(ws->old_effects),
                                   FUMU_TOKEN(ws->new_effects), FUMU_TOKEN(&ws->stats),
                                   FUMU_ADDRESS(FUMU_TOKEN(ui->workspace) - 36));
            fumu_store8(ws->immunity_address, ws->new_effects[6]);
            ws->stats.immunity_flags = ws->immunity[0] | ws->immunity[1] | ws->immunity[2] |
                                       ws->immunity[3] | ws->immunity[4];
            ws->stats.status_duration = ws->duration[selected];
        }
        if (dirty == 1 || dirty == 2)
        {
            FumuInteraction child = *ui;
            child.workspace = ui->workspace - 48;
            fumu_draw_actor_stats(&child, &ws->stats, (unsigned char)ws->page);
            dirty = 0;
        }
        if (!fumu_ui_poll_event(ui, FUMU_INPUT_STAT_PAGE))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            return 254;
        }
        if (ui->event->message != FUMU_EVENT_KEY)
            continue;
        short key = ui->event->key;
        if (key == 1)
            return 255;
        if (key == 28)
        {
            if (selected != 1)
                return 255;
            fumu_copy_bytes(FUMU_ADDRESS(party[ws->actor].block26),
                            (const unsigned char *)&ws->stats, 26);
            return 0;
        }
        if (key == 104 || key == 109)
        {
            ws->page = (unsigned char)(ws->page + 1);
            dirty = 1;
        }
        else if (key == 103 && ws->has_equipped == 1 && selected == 1)
        {
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){41, 39, 50, 84},
                                         (short)fumu_ui_system_pixel(ui, 15));
            fumu_restore_graphics_box(ui->graphics, (FumuGraphicsRect){41, 42, 47, 54},
                                      ui->base + 0x02717444, 1);
            equipment_swap_effects(ws);
            selected = 0;
            dirty = 2;
        }
        else if (key == 108 && ws->has_equipped == 1 && selected == 0)
        {
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){41, 39, 50, 84},
                                         (short)fumu_ui_system_pixel(ui, 15));
            fumu_restore_graphics_box(ui->graphics, (FumuGraphicsRect){41, 72, 47, 84},
                                      ui->base + 0x02717444, 1);
            equipment_swap_effects(ws);
            selected = 1;
            dirty = 2;
        }
    }
}

FumuWord fumu_equip_inventory_slot(FumuInteraction *ui, unsigned char actor, unsigned char slot,
                                   FumuWord previous_equipped_address)
{
    static const unsigned char offsets[8] = {6, 7, 3, 5, 4, 1, 2, 0};
    FumuEquipmentSlotWorkspace *ws = (void *)ui->workspace;
    ws->slot = slot;
    ws->item_address = FUMU_TOKEN(&ws->item);
    if (!fumu_load8(ui->base + 0x02716b36))
        return 0;
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    unsigned char *equipped =
        FUMU_ADDRESS(slot <= 7 ? party[actor].block8 + offsets[slot] : previous_equipped_address);
    const FumuInventoryEntry *items = fumu_inventory_active(ui);
    ws->kind = (unsigned char)fumu_load8(ui->base + 0x027176d8 + ws->slot);
    ws->first = 0;
    fumu_inventory_clear_panel(ui, 1);
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 48;
    unsigned char selected = (unsigned char)fumu_select_filtered_item(
        &child, items, (unsigned char)fumu_load8(ui->base + 0x02716b36), &ws->kind, 1, 0,
        &ws->first);
    if (selected == 255)
        return 0;
    if (!equipment_definition(ui, FUMU_ADDRESS(ws->item_address), items[selected].kind,
                              items[selected].code))
        return 0;
    unsigned int mask = 1u << ((party[actor].identity - 1u) & 31);
    ws->first =
        (unsigned char)(mask & ((FumuItemRecord *)FUMU_ADDRESS(ws->item_address))->header[3]);
    if (!ws->first)
    {
        fumu_inventory_show_message(ui, ws->message, 0x02717708, 17, FUMU_TOKEN(items));
        return 0;
    }
    if (*equipped == items[selected].code)
        ws->first = 255;
    else
    {
        child = *ui;
        child.workspace = ui->workspace - 276;
        child.event = (void *)(child.workspace + 224);
        ws->first = (unsigned char)fumu_compare_equipment(&child, actor, (unsigned char)ws->slot,
                                                          items + selected, FUMU_TOKEN(items));
        if (*fumu_ui_quit_flag(ui))
            return 0;
    }
    ws->result = ws->first;
    if (ws->result)
        return 0;
    unsigned char old = *equipped;
    *equipped = items[selected].code;
    ws->transaction = (FumuInventoryEntry){items[selected].kind, items[selected].code, 1};
    fumu_remove_inventory_item(fumu_inventory_active(ui), FUMU_ADDRESS(ui->base + 0x02716b36),
                               &ws->transaction);
    fumu_update_item_event(ui->base, ws->transaction.kind, ws->transaction.code, 1);
    if (old)
    {
        ws->transaction = (FumuInventoryEntry){
            (unsigned char)fumu_load8(ui->base + 0x027176d8 + ws->slot), old, 1};
        fumu_add_inventory_item(fumu_inventory_active(ui), FUMU_ADDRESS(ui->base + 0x02716b36),
                                &ws->transaction);
        if (!equipment_definition(ui, FUMU_ADDRESS(ws->item_address), ws->transaction.kind,
                                  ws->transaction.code))
            return 0;
        unsigned short event = ((const FumuItemRecord *)FUMU_ADDRESS(ws->item_address))->event;
        if (event)
            fumu_clear_event_bit(fumu_load32(ui->base + 0x02716b58), event);
    }
    return 0;
}

static FumuGraphicsRect equipment_tile(FumuInteraction *ui, unsigned char slot)
{
    FumuWord positions = ui->base + 0x027176c4 + 2 * slot;
    unsigned char x = (unsigned char)fumu_load8(positions),
                  y = (unsigned char)fumu_load8(positions + 1);
    return (FumuGraphicsRect){x + 40, y + 32, x + 64, y + 56};
}

static void equipment_overview_debug(FumuInteraction *ui, unsigned int code)
{
    fumu_draw_debug_hex(ui->graphics, ui->base, code, FUMU_TOKEN(ui->workspace) - 20);
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 20;
    child.event = (void *)child.workspace;
    fumu_wait_confirm_key(&child);
}

static void equipment_overview_icon(FumuInteraction *ui, FumuEquipmentOverviewWorkspace *ws,
                                    unsigned char slot)
{
    const FumuItemRecord *item = FUMU_ADDRESS(ws->item_address);
    unsigned char kind = (unsigned char)fumu_load8(ui->base + 0x027176d8 + slot);
    FumuGraphicsRect tile = equipment_tile(ui, slot);
    fumu_draw_resource_frame(ui->graphics, ui->base,
                             &(FumuResourceImageKey){9, kind, item->header[5]}, 0,
                             (unsigned char)tile.left, (unsigned char)tile.top, 0);
}

static int equipment_overview_restore_tile(FumuInteraction *ui, FumuEquipmentOverviewWorkspace *ws,
                                           unsigned char slot, int decode_before_error)
{
    FumuGraphicsRect tile = equipment_tile(ui, slot);
    fumu_fill_graphics_rectangle(ui->graphics, tile, (short)fumu_ui_system_pixel(ui, 15));
    unsigned char code = fumu_load8(ws->equipment_address + slot);
    if (!code)
        return 1;
    unsigned char kind = (unsigned char)fumu_load8(ui->base + 0x027176d8 + slot);
    FumuWord definition = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 6, kind, code,
                                                fumu_ui_quit_flag(ui));
    if (decode_before_error)
        fumu_decode_item_record(FUMU_ADDRESS(ws->item_address), FUMU_ADDRESS(definition));
    if (*fumu_ui_quit_flag(ui))
        return 0;
    if (!decode_before_error)
        fumu_decode_item_record(FUMU_ADDRESS(ws->item_address), FUMU_ADDRESS(definition));
    equipment_overview_icon(ui, ws, slot);
    return 1;
}

static void equipment_description_box(FumuInteraction *ui)
{
    fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){48, 60, 190, 97},
                                 (short)fumu_ui_system_pixel(ui, 15));
    fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){49, 61, 189, 96},
                                 fumu_ui_system_pixel(ui, 16));
}

static void equipment_description(FumuInteraction *ui, FumuEquipmentOverviewWorkspace *ws,
                                  unsigned char first)
{
    FumuGraphicsRect box = {51, 62, 190, 97};
    ws->next_line = (unsigned char)ui->describe(ui->context, &box, first, ws->item_address + 30,
                                                FUMU_TOKEN(ui->workspace));
}

void fumu_browse_party_equipment(FumuInteraction *ui)
{
    static const unsigned char offsets[8] = {6, 7, 3, 5, 4, 1, 2, 0};
    FumuEquipmentOverviewWorkspace *ws = (void *)ui->workspace;
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    ws->item_address = FUMU_TOKEN(&ws->item);
    ws->count = 0;
    for (unsigned char actor = 0; actor < 3; ++actor)
        if (party[actor].identity)
            ws->candidates[ws->count++] = actor;
    ws->slot = ws->actor = ws->description_visible = ws->next_line = 0;
    ws->previous_line = 255;
    ws->equipment_address = FUMU_TOKEN(ws->equipment);
    unsigned char dirty = 2;
    for (;;)
    {
        if (dirty)
        {
            unsigned char actor = (unsigned char)fumu_load8(FUMU_TOKEN(ws->candidates) + ws->actor);
            const unsigned char *equipped = FUMU_ADDRESS(party[actor].block8);
            for (unsigned int slot = 0; slot < 8; ++slot)
                fumu_store8(ws->equipment_address + slot, equipped[offsets[slot]]);
            if (dirty == 2 || ws->description_visible == 1)
            {
                fumu_inventory_clear_panel(ui, 1);
                fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){39, 31, 199, 128},
                                             fumu_ui_system_pixel(ui, 16));
                fumu_restore_graphics_box(ui->graphics, (FumuGraphicsRect){175, 32, 198, 75},
                                          ui->base + 0x0271746c, 1);
                fumu_draw_resource_frame(ui->graphics, ui->base,
                                         &(FumuResourceImageKey){11, 1, party[actor].identity}, 0,
                                         84, 44, 0);
                for (unsigned char slot = 0; slot < 8; ++slot)
                    if (fumu_load8(ws->equipment_address + slot))
                    {
                        unsigned char kind =
                            (unsigned char)fumu_load8(ui->base + 0x027176d8 + slot);
                        if (!equipment_definition(
                                ui, FUMU_ADDRESS(ws->item_address), kind,
                                (unsigned char)fumu_load8(ws->equipment_address + slot)))
                        {
                            equipment_overview_debug(ui, 0xeee0);
                            return;
                        }
                        equipment_overview_icon(ui, ws, slot);
                        if (*fumu_ui_quit_flag(ui))
                        {
                            equipment_overview_debug(ui, 0xeee1);
                            return;
                        }
                    }
                ws->description_visible = 0;
            }
            fumu_copy_bytes(ws->label, FUMU_ADDRESS(ui->base + 0x027176e0 + 5 * ws->slot), 5);
            fumu_draw_text(ui->graphics, 160, 112, FUMU_TOKEN(ws->label));
            actor = (unsigned char)fumu_load8(FUMU_TOKEN(ws->candidates) + ws->actor);
            fumu_draw_text(ui->graphics, 70, 72, party[actor].block12);
            dirty = 0;
            fumu_draw_graphics_rectangle(ui->graphics, equipment_tile(ui, (unsigned char)ws->slot),
                                         fumu_ui_system_pixel(ui, 16));
        }
        if (!fumu_ui_poll_event(ui, FUMU_INPUT_EQUIPMENT_OVERVIEW))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            return;
        }
        if (ui->event->message != FUMU_EVENT_KEY)
            continue;
        short key = ui->event->key;
        if (key == 1)
            return;
        if (key == 105 || key == 106)
        {
            if (ws->description_visible == 1)
                ws->next_line = ws->description_visible = 0;
            if (key == 105)
            {
                if (!ws->actor)
                    continue;
                ws->actor = (unsigned char)(ws->actor - 1);
            }
            else
            {
                if ((int)ws->actor >= (int)ws->count - 1)
                    continue;
                ws->actor = (unsigned char)(ws->actor + 1);
            }
            dirty = 2;
        }
        else if (key == 103 || key == 108)
        {
            if ((key == 103 && !ws->slot) || (key == 108 && ws->slot > 6))
                continue;
            if (!equipment_overview_restore_tile(ui, ws, (unsigned char)ws->slot, key == 108))
                return;
            ws->slot = (unsigned char)(ws->slot + (key == 103 ? -1 : 1));
            ws->next_line = 0;
            ws->previous_line = 255;
            dirty = 1;
        }
        else if (key == 104 || key == 109)
        {
            if (ws->description_visible != 1)
                continue;
            if (key == 104)
            {
                if (ws->next_line <= 1)
                    continue;
            }
            else if (!ws->next_line || ws->next_line == ws->previous_line)
                continue;
            equipment_description_box(ui);
            ws->previous_line = ws->next_line;
            equipment_description(ui, ws, (unsigned char)(ws->next_line - (key == 104 ? 2 : 0)));
        }
        else if (key == 28)
        {
            if (!ws->description_visible && fumu_load8(ws->equipment_address + ws->slot) &&
                ws->next_line + 1 == 1)
            {
                unsigned char kind = (unsigned char)fumu_load8(ui->base + 0x027176d8 + ws->slot);
                if (!equipment_definition(
                        ui, FUMU_ADDRESS(ws->item_address), kind,
                        (unsigned char)fumu_load8(ws->equipment_address + ws->slot)))
                    return;
                fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){48, 42, 130, 60},
                                             (short)fumu_ui_system_pixel(ui, 15));
                fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){49, 43, 130, 60},
                                             fumu_ui_system_pixel(ui, 16));
                fumu_draw_text(ui->graphics, 51, 44, ws->item_address + 6);
                equipment_description_box(ui);
                equipment_description(ui, ws, (unsigned char)ws->next_line);
                ws->description_visible = 1;
            }
            else
            {
                FumuInteraction child = *ui;
                child.workspace = ui->workspace - 216;
                unsigned char actor =
                    (unsigned char)fumu_load8(FUMU_TOKEN(ws->candidates) + ws->actor);
                fumu_equip_inventory_slot(&child, actor, (unsigned char)ws->slot, 0);
                if (*fumu_ui_quit_flag(ui))
                    return;
                dirty = 2;
                if (ws->description_visible)
                    ws->next_line = ws->description_visible = 0;
            }
        }
    }
}

static void equipment_clear_choices(FumuInteraction *ui)
{
    fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){47, 14, 130, 70},
                                 (short)fumu_ui_system_pixel(ui, 15));
}

void fumu_equip_from_inventory(FumuInteraction *ui)
{
    static const unsigned char kinds[9] = {6, 6, 5, 3, 7, 2, 4, 1, 14};
    FumuEquipmentMenuWorkspace *ws = (void *)ui->workspace;
    fumu_copy_bytes(ws->kinds, kinds, 9);
    ws->inventory = FUMU_TOKEN(fumu_inventory_active(ui));
    ws->first = 0;
    ws->selected = 0;
    fumu_inventory_clear_panel(ui, 1);
    FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    for (;;)
    {
        FumuInteraction child = *ui;
        child.workspace = ui->workspace - 48;
        ws->selected = (unsigned char)fumu_select_filtered_item(
            &child, FUMU_ADDRESS(ws->inventory), (unsigned char)fumu_load8(ui->base + 0x02716b36),
            ws->kinds, 8, (unsigned char)ws->selected, &ws->first);
        if (ws->selected == 255)
            return;
        FumuInventoryEntry *item = (FumuInventoryEntry *)FUMU_ADDRESS(ws->inventory) + ws->selected;
        if (!fumu_inventory_load_item(ui, item) || *fumu_ui_quit_flag(ui))
            return;
        const FumuItemRecord *definition = FUMU_ADDRESS(fumu_load32(ui->base + 0x027167cc));
        unsigned char count = 0;
        for (unsigned char actor = 0; actor < 3; ++actor)
        {
            unsigned int mask = 1u << ((party[actor].identity - 1u) & 31);
            if (!(definition->header[3] & mask))
                continue;
            ws->candidates[count] = actor;
            fumu_copy_bytes(ws->names + 10 * count, FUMU_ADDRESS(party[actor].block12), 12);
            ++count;
        }
        ws->name_limit = 4 * count;
        for (unsigned char i = 0; i < 10u * count; ++i)
            if (!ws->names[i])
            {
                do
                {
                    ws->names[i] = ' ';
                    i = (unsigned char)(i + 1);
                } while (i % 10);
            }
        if (!count)
        {
            fumu_inventory_show_message(ui, ws->message, 0x027178c8, 17, 0);
            continue;
        }
        unsigned char chosen = 0;
        if (count > 1)
        {
            ws->name_first = 0;
            FumuTextList list = {FUMU_TOKEN(ws->names), 48, 15, 10, count, 0};
            chosen = (unsigned char)ui->choose_list(ui->context, &list, &ws->name_first,
                                                    FUMU_TOKEN(ui->workspace));
            if (chosen == 255)
            {
                equipment_clear_choices(ui);
                continue;
            }
        }
        unsigned char actor = fumu_load8(FUMU_TOKEN(ws->candidates) + chosen);
        unsigned char *equipment = FUMU_ADDRESS(party[actor].block8);
        item = (FumuInventoryEntry *)FUMU_ADDRESS(ws->inventory) + ws->selected;
        switch (item->kind)
        {
        case 1:
            ws->equipment_slot = 7;
            ws->equipment_address = FUMU_TOKEN(equipment);
            break;
        case 2:
            ws->equipment_slot = 5;
            ws->equipment_address = FUMU_TOKEN(equipment + 1);
            break;
        case 3:
            ws->equipment_slot = 3;
            ws->equipment_address = FUMU_TOKEN(equipment + 5);
            break;
        case 4:
            ws->equipment_slot = 6;
            ws->equipment_address = FUMU_TOKEN(equipment + 2);
            break;
        case 5:
            ws->equipment_slot = 2;
            ws->equipment_address = FUMU_TOKEN(equipment + 3);
            break;
        case 6:
            ws->equipment_slot = equipment[7] ? 0 : 1;
            ws->equipment_address = FUMU_TOKEN(equipment + (equipment[7] ? 6 : 7));
            break;
        case 7:
            ws->equipment_slot = 4;
            ws->equipment_address = FUMU_TOKEN(equipment + 4);
            break;
        }
        unsigned char result;
        if (fumu_load8(ws->equipment_address) == item->code)
        {
            fumu_inventory_show_message(ui, ws->message, 0x027178d4, 17, count);
            result = 255;
            equipment_clear_choices(ui);
        }
        else
        {
            child = *ui;
            child.workspace = ui->workspace - 276;
            child.event = (void *)(child.workspace + 224);
            result = (unsigned char)fumu_compare_equipment(
                &child, actor, (unsigned char)ws->equipment_slot, item, count);
            fumu_inventory_clear_panel(ui, 1);
        }
        if (result)
            continue;
        unsigned char old = (unsigned char)fumu_load8(ws->equipment_address);
        item = (FumuInventoryEntry *)FUMU_ADDRESS(ws->inventory) + ws->selected;
        fumu_store8(ws->equipment_address, item->code);
        ws->transaction = (FumuInventoryEntry){item->kind, item->code, 1};
        fumu_remove_inventory_item(fumu_inventory_active(ui), FUMU_ADDRESS(ui->base + 0x02716b36),
                                   &ws->transaction);
        fumu_update_item_event(ui->base, ws->transaction.kind, ws->transaction.code, 1);
        if (old)
        {
            ws->transaction = (FumuInventoryEntry){
                (unsigned char)fumu_load8(FUMU_TOKEN(ws->kinds) + ws->equipment_slot), old, 1};
            fumu_add_inventory_item(fumu_inventory_active(ui), FUMU_ADDRESS(ui->base + 0x02716b36),
                                    &ws->transaction);
            fumu_update_item_event(ui->base, ws->transaction.kind, ws->transaction.code, 0);
        }
        fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){0, 0, 158, 95},
                                     (short)fumu_ui_system_pixel(ui, 15));
    }
}
