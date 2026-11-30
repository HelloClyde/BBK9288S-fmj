#include "game/inventory/menu.h"
#include "game/inventory/internal.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

static void item_menu_cursor(FumuInteraction *ui, const FumuItemMenuWorkspace *ws)
{
    FumuWord y = 23u * (ws->selected - ws->first);
    fumu_restore_graphics_box(
        ui->graphics,
        (FumuGraphicsRect){44, (unsigned short)(y + 40), 50, (unsigned short)(y + 52)},
        ui->base + 0x0271798c, 1);
}

static void item_menu_layout(FumuInteraction *ui, FumuItemMenuWorkspace *ws)
{
    static const unsigned char lines[][4] = {
        {40, 37, 45, 32},  {45, 32, 79, 32},   {40, 37, 40, 127}, {80, 53, 80, 127},
        {81, 52, 81, 127}, {40, 127, 79, 127}, {79, 32, 98, 51},  {79, 33, 97, 51},
        {98, 51, 180, 51}, {82, 52, 180, 52},  {94, 32, 180, 32}, {82, 90, 180, 90}};
    for (unsigned int i = 0; i < sizeof(lines) / sizeof(*lines); ++i)
    {
        /* The caller's query is additional to the line helper's color query. */
        fumu_ui_system_pixel(ui, 16);
        fumu_draw_graphics_line(ui->graphics, lines[i][0], lines[i][1], lines[i][2], lines[i][3]);
    }
    fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){82, 53, 198, 89},
                                 fumu_ui_system_pixel(ui, 16));
    fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){82, 91, 198, 127},
                                 fumu_ui_system_pixel(ui, 16));
    fumu_copy_bytes(ws->quantity_label, FUMU_ADDRESS(ui->base + 0x027179b4), 7);
    fumu_copy_bytes(ws->price_label, FUMU_ADDRESS(ui->base + 0x027179bc), 5);
    fumu_copy_bytes(ws->name_label, FUMU_ADDRESS(ui->base + 0x027179c4), 5);
    fumu_draw_text(ui->graphics, 86, 55, FUMU_TOKEN(ws->name_label));
    fumu_draw_text(ui->graphics, 86, 72, FUMU_TOKEN(ws->price_label));
}

static int item_menu_icons(FumuInteraction *ui, FumuItemMenuWorkspace *ws)
{
    const FumuInventoryEntry *items = FUMU_ADDRESS(ws->items);
    for (ws->row = 0; ws->row < 4; ++ws->row)
    {
        FumuWord index = ws->first + ws->row;
        if (index > ws->last)
            continue;
        if (!fumu_inventory_load_item(ui, items + index) || *fumu_ui_quit_flag(ui))
            return 0;
        const FumuItemRecord *item = FUMU_ADDRESS(fumu_load32(ui->base + 0x027167cc));
        FumuWord icon =
            fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 9, items[index].kind,
                                  item->header[5], fumu_ui_quit_flag(ui));
        if (*fumu_ui_quit_flag(ui))
            return 0;
        const FumuSpriteHeader *image = FUMU_ADDRESS(icon);
        ws->icon_x = (unsigned char)(24 - image->width) >> 1;
        ws->icon_y = (unsigned char)(24 - image->height) >> 1;
        FumuWord y = 23u * ws->row;
        fumu_fill_graphics_rectangle(
            ui->graphics,
            (FumuGraphicsRect){54, (unsigned short)(y + 33), 77, (unsigned short)(y + 56)},
            (short)fumu_ui_system_pixel(ui, 15));
        ws->icon_bottom = ws->icon_y + image->height + y + 32;
        fumu_restore_graphics_box(
            ui->graphics,
            (FumuGraphicsRect){ws->icon_x + 54, (unsigned short)(ws->icon_y + y + 33),
                               ws->icon_x + image->width + 53, (unsigned short)ws->icon_bottom},
            icon + 6, 1);
    }
    ws->dirty &= 1;
    return 1;
}

FumuWord fumu_select_item(FumuInteraction *ui, unsigned char mode, unsigned char count,
                          const FumuInventoryEntry *items, unsigned char initial,
                          unsigned char *first)
{
    FumuItemMenuWorkspace *ws = (FumuItemMenuWorkspace *)(void *)ui->workspace;
    ws->items = FUMU_TOKEN(items);
    ws->mode = mode;
    ws->last = count;
    if (!count)
        return 255;
    ws->last = (unsigned char)(count - 1);
    if (initial > ws->last)
        initial = (unsigned char)ws->last;
    if ((unsigned int)*first + 3 > ws->last)
        *first = (unsigned char)(ws->last > 3 ? ws->last - 3 : 0);
    if (*first > initial)
        initial = *first;
    ws->first = *first;
    ws->selected = initial;
    ws->description_line = 0;
    ws->dirty = 17;
    item_menu_layout(ui, ws);
    item_menu_cursor(ui, ws);
    for (;;)
    {
        if ((ws->dirty & 16) && !item_menu_icons(ui, ws))
            return 255;
        if (ws->dirty & 1)
        {
            if (!fumu_inventory_load_item(ui, items + ws->selected) || *fumu_ui_quit_flag(ui))
                return 255;
            FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
            const FumuItemRecord *item = FUMU_ADDRESS(scratch);
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){114, 55, 195, 87},
                                         (short)fumu_ui_system_pixel(ui, 15));
            fumu_draw_text(ui->graphics, 114, 55, scratch + 6);
            fumu_draw_integer(ui->graphics, ui->base, 114, 73,
                              (mode & 1) ? item->value20 : item->value18, 10, 1,
                              FUMU_TOKEN(ws) - 56);
            if (mode & 2)
            {
                fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){101, 33, 198, 50},
                                             (short)fumu_ui_system_pixel(ui, 15));
                fumu_draw_text(ui->graphics, 100, 34, FUMU_TOKEN(ws->quantity_label));
                fumu_draw_integer(ui->graphics, ui->base, 150, 35, items[ws->selected].quantity, 10,
                                  1, FUMU_TOKEN(ws) - 56);
            }
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){86, 93, 197, 126},
                                         (short)fumu_ui_system_pixel(ui, 15));
            ws->description_line = (unsigned char)ui->describe(
                ui->context, &(const FumuGraphicsRect){86, 93, 197, 126},
                (unsigned char)ws->description_line, scratch + 30, FUMU_TOKEN(ws));
            ws->dirty &= 16;
        }
        if (!fumu_ui_poll_event(ui, FUMU_INPUT_ITEM_MENU))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            return 254;
        }
        if (ui->event->message != FUMU_EVENT_KEY)
            continue;
        short key = ui->event->key;
        if (key == 28 || key == 1)
        {
            *first = (unsigned char)ws->first;
            return key == 28 ? ws->selected : 255;
        }
        if (key == 109)
            ws->dirty = 1;
        else if (key == 104)
        {
            if (ws->description_line > 1)
            {
                ws->description_line = (unsigned char)(ws->description_line - 2);
                ws->dirty = 1;
            }
            else if (ws->description_line == 1)
            {
                ws->description_line = 0;
                ws->dirty = 1;
            }
        }
        else if (key == 108 || key == 103)
        {
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){44, 39, 50, 126},
                                         (short)fumu_ui_system_pixel(ui, 15));
            int row = (int)(ws->selected - ws->first);
            if (key == 108)
            {
                if (row <= 2 && ws->selected < ws->last)
                {
                    ws->selected = (unsigned char)(ws->selected + 1);
                    ws->description_line = 0;
                    ws->dirty = 1;
                }
                else if (row == 3 && ws->selected < ws->last)
                {
                    ws->selected = (unsigned char)(ws->selected + 1);
                    ws->first = (unsigned char)(ws->first + 1);
                    ws->description_line = 0;
                    ws->dirty = 17;
                }
            }
            else if (row > 0)
            {
                ws->selected = (unsigned char)(ws->selected - 1);
                ws->description_line = 0;
                ws->dirty = 1;
            }
            else if (ws->selected == ws->first && ws->selected)
            {
                ws->selected = (unsigned char)(ws->selected - 1);
                ws->first = (unsigned char)(ws->first - 1);
                ws->description_line = 0;
                ws->dirty = 17;
            }
            item_menu_cursor(ui, ws);
        }
    }
}

FumuWord fumu_select_filtered_item(FumuInteraction *ui, const FumuInventoryEntry *items,
                                   unsigned char count, const unsigned char *kinds,
                                   unsigned char kind_count, unsigned char previous,
                                   unsigned char *first)
{
    FumuFilteredItemWorkspace *ws = (FumuFilteredItemWorkspace *)(void *)ui->workspace;
    ws->items = FUMU_TOKEN(items);
    ws->kinds = FUMU_TOKEN(kinds);
    ws->previous = previous;
    /* The record array has three bytes per entry; the index map has one. */
    ws->filtered = ui->heap->allocate(ui->heap->context, 3u * count + 10);
    if (!ws->filtered)
    {
        *fumu_ui_quit_flag(ui) = 1;
        return 255;
    }
    ws->mapping = ui->heap->allocate(ui->heap->context, (unsigned int)count + 10);
    if (!ws->mapping)
    {
        *fumu_ui_quit_flag(ui) = 1;
        return 255;
    }
    ws->initial = 0;
    unsigned char matched = 0;
    FumuInventoryEntry *filtered = FUMU_ADDRESS(ws->filtered);
    unsigned char *mapping = FUMU_ADDRESS(ws->mapping);
    for (unsigned int index = 0; index < count; ++index)
    {
        unsigned int kind = 0;
        while (kind < kind_count && items[index].kind != kinds[kind])
            ++kind;
        if (kind == kind_count)
            continue;
        fumu_copy_bytes((unsigned char *)(filtered + matched),
                        (const unsigned char *)(items + index), 3);
        mapping[matched] = (unsigned char)index;
        if (index <= previous)
            ws->initial = matched;
        ++matched;
    }
    unsigned char selected = (unsigned char)ui->choose_item(
        ui->context, 3, matched, filtered, (unsigned char)ws->initial, first, FUMU_TOKEN(ws));
    if (*fumu_ui_quit_flag(ui))
        return 255;
    if (selected != 255)
        selected = mapping[selected];
    ui->heap->release(ui->heap->context, ws->filtered);
    ui->heap->release(ui->heap->context, ws->mapping);
    return selected;
}
