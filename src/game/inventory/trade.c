#include "game/inventory/trade.h"
#include "game/inventory/internal.h"
#include "game/inventory/menu.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

static void trade_text(FumuInteraction *ui, unsigned char *buffer, FumuWord offset,
                       unsigned char bytes, unsigned short x, unsigned short y)
{
    fumu_copy_bytes(buffer, FUMU_ADDRESS(ui->base + offset), bytes);
    fumu_draw_text(ui->graphics, x, y, FUMU_TOKEN(buffer));
}

FumuWord fumu_select_trade_quantity(FumuInteraction *ui, unsigned char mode, unsigned char held,
                                    FumuWord name, FumuWord price)
{
    FumuTradeQuantityWorkspace *ws = (FumuTradeQuantityWorkspace *)(void *)ui->workspace;
    ws->mode = mode;
    ws->cash_base = fumu_load32(ui->base + 0x02716b30);
    ws->price = price;
    FumuWord cash = ws->cash_base;
    unsigned char selected = 0, dirty = 1;
    fumu_inventory_clear_panel(ui, 0);
    fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){53, 54, 186, 106},
                                 fumu_ui_system_pixel(ui, 16));
    trade_text(ui, ws->text, 0x02717934, 12, 55, 56);
    fumu_copy_bytes(ws->text, FUMU_ADDRESS(name), 12);
    fumu_draw_text(ui->graphics, 55, 72, FUMU_TOKEN(ws->text));
    trade_text(ui, ws->text, 0x0271793c, 12, 133, 72);
    trade_text(ui, ws->text, mode == 1 ? 0x02717940 : 0x02717950, 16, 55, 88);
    for (;;)
    {
        if (dirty)
        {
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){104, 56, 180, 71},
                                         (short)fumu_ui_system_pixel(ui, 15));
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){149, 72, 185, 105},
                                         (short)fumu_ui_system_pixel(ui, 15));
            fumu_draw_integer(ui->graphics, ui->base, 104, 56, cash, 10, 1, FUMU_TOKEN(ws) - 56);
            fumu_draw_integer(ui->graphics, ui->base, 149, 72, held, 10, 1, FUMU_TOKEN(ws) - 56);
            fumu_draw_integer(ui->graphics, ui->base, 149, 88, selected, 10, 1,
                              FUMU_TOKEN(ws) - 56);
            dirty = 0;
        }
        if (!fumu_ui_poll_event(ui, FUMU_INPUT_GAME))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            return 254;
        }
        if (ui->event->message != FUMU_EVENT_KEY)
            continue;
        short key = ui->event->key;
        if (key == 28)
            return selected ? selected : 255;
        if (key == 1)
            return 255;
        if (key == 103)
        {
            if (mode == 1)
            {
                if (!selected)
                    continue;
                --selected;
                held = (unsigned char)(held + 1);
                ws->cash_base -= ws->price;
                cash = ws->cash_base > 99999 ? 99999 : ws->cash_base;
                dirty = 1;
            }
            else if (cash < ws->price)
                fumu_inventory_show_message(ui, ws->text, 0x02717960, 12, held);
            else if (held <= 98)
            {
                ++held;
                selected = (unsigned char)(selected + 1);
                cash -= ws->price;
                dirty = 1;
            }
        }
        else if (key == 108)
        {
            if (mode == 1)
            {
                if (!held)
                    continue;
                --held;
                selected = (unsigned char)(selected + 1);
                ws->cash_base += ws->price;
                cash = ws->cash_base > 99999 ? 99999 : ws->cash_base;
                dirty = 1;
            }
            else if (selected)
            {
                --held;
                --selected;
                cash += ws->price;
                dirty = 1;
            }
        }
    }
}

void fumu_sell_items(FumuInteraction *ui, FumuWord previous_x)
{
    FumuSellWorkspace *ws = (FumuSellWorkspace *)(void *)ui->workspace;
    unsigned char *count = FUMU_ADDRESS(ui->base + 0x02716b36);
    if (!*count)
    {
        fumu_inventory_show_message(ui, ws->text, 0x0271796c, 14, previous_x);
        return;
    }
    FumuInventoryEntry *items = fumu_inventory_active(ui);
    fumu_inventory_clear_panel(ui, 1);
    ws->first = 0;
    unsigned char selected = 0;
    for (;;)
    {
        FumuInteraction child = *ui;
        child.workspace = ui->workspace - 164;
        child.event = (FumuGameEvent *)(void *)(child.workspace + 12);
        selected = (unsigned char)fumu_select_item(&child, 3, *count, items, selected, &ws->first);
        if (selected == 255)
        {
            fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
            return;
        }
        if (!fumu_inventory_load_item(ui, items + selected) || *fumu_ui_quit_flag(ui))
            return;
        FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
        const FumuItemRecord *item = FUMU_ADDRESS(scratch);
        if (item->event)
        {
            fumu_inventory_show_message(ui, ws->text, 0x0271797c, 14, selected);
            continue;
        }
        FumuWord price = item->value20;
        child.workspace = ui->workspace - 76;
        child.event = (FumuGameEvent *)(void *)(child.workspace + 32);
        unsigned char quantity = (unsigned char)fumu_select_trade_quantity(
            &child, 1, items[selected].quantity, scratch + 6, price);
        if (quantity == 255)
        {
            fumu_inventory_clear_panel(ui, 0);
            continue;
        }
        FumuWord money = fumu_load32(ui->base + 0x02716b30) + price * quantity;
        fumu_store32(ui->base + 0x02716b30, money > 99999 ? 99999 : money);
        fumu_inventory_clear_panel(ui, quantity == items[selected].quantity);
        ws->transaction =
            (FumuInventoryEntry){items[selected].kind, items[selected].code, quantity};
        fumu_remove_inventory_item(fumu_inventory_active(ui), count, &ws->transaction);
    }
}

void fumu_buy_items(FumuInteraction *ui, unsigned char mode, unsigned char count,
                    const FumuInventoryEntry *items)
{
    FumuBuyWorkspace *ws = (FumuBuyWorkspace *)(void *)ui->workspace;
    ws->mode = mode;
    ws->count = count;
    ws->inventory = FUMU_TOKEN(fumu_inventory_active(ui));
    fumu_inventory_clear_panel(ui, 1);
    ws->first = 0;
    unsigned char selected = 0;
    unsigned char *inventory_count = FUMU_ADDRESS(ui->base + 0x02716b36);
    for (;;)
    {
        fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){101, 33, 198, 50},
                                     (short)fumu_ui_system_pixel(ui, 15));
        trade_text(ui, ws->money_label, 0x027179cc, 7, 100, 34);
        fumu_draw_integer(ui->graphics, ui->base, 150, 35, fumu_load32(ui->base + 0x02716b30), 10,
                          1, FUMU_TOKEN(ws) - 56);
        FumuInteraction child = *ui;
        child.workspace = ui->workspace - 164;
        child.event = (FumuGameEvent *)(void *)(child.workspace + 12);
        selected = (unsigned char)fumu_select_item(
            &child, (unsigned char)ws->mode, (unsigned char)ws->count, items, selected, &ws->first);
        if (selected == 255)
        {
            fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
            return;
        }
        if (!fumu_inventory_load_item(ui, items + selected) || *fumu_ui_quit_flag(ui))
            return;
        FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
        const FumuItemRecord *item = FUMU_ADDRESS(scratch);
        if (item->value18 > fumu_load32(ui->base + 0x02716b30))
        {
            fumu_inventory_show_message(ui, ws->text, 0x027179d4, 12, selected);
            continue;
        }
        unsigned int owned_index =
            fumu_find_inventory_item(fumu_inventory_active(ui), *inventory_count,
                                     items[selected].kind, items[selected].code);
        if (owned_index == 255 && *inventory_count > 199)
        {
            fumu_inventory_show_message(ui, ws->text, 0x027179e0, 10, selected);
            continue;
        }
        FumuWord price = item->value18;
        const FumuInventoryEntry *inventory = FUMU_ADDRESS(ws->inventory);
        unsigned char owned = owned_index == 255 ? 0 : inventory[owned_index].quantity;
        child.workspace = ui->workspace - 76;
        child.event = (FumuGameEvent *)(void *)(child.workspace + 32);
        unsigned char quantity =
            (unsigned char)fumu_select_trade_quantity(&child, 0, owned, scratch + 6, price);
        if (quantity != 255)
        {
            fumu_store32(ui->base + 0x02716b30,
                         fumu_load32(ui->base + 0x02716b30) - price * quantity);
            ws->transaction =
                (FumuInventoryEntry){items[selected].kind, items[selected].code, quantity};
            fumu_add_inventory_item(fumu_inventory_active(ui), inventory_count, &ws->transaction);
        }
        fumu_inventory_clear_panel(ui, 0);
    }
}

void fumu_script_sell_items(FumuInteraction *ui, FumuScriptRuntime *script, FumuWord previous_x)
{
    script->position = (unsigned short)(script->position + 1);
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 48;
    fumu_sell_items(&child, previous_x);
}

void fumu_script_buy_items(FumuInteraction *ui, FumuScriptRuntime *script)
{
    script->position = (unsigned short)(script->position + 1);
    unsigned char count = 0;
    while (fumu_load8(script->bytecode + script->position))
    {
        /* Script pairs are code/kind. The third byte in each working record
         * is retained; mode zero does not display this uninitialized quantity.
         * No list-size check is present in the original instruction. */
        FumuInventoryEntry *item = FUMU_ADDRESS(FUMU_TOKEN(ui->workspace) + 3u * count);
        item->code = (unsigned char)fumu_script_take(script, 1);
        item->kind = (unsigned char)fumu_script_take(script, 1);
        count = (unsigned char)(count + 1);
    }
    script->position = (unsigned short)(script->position + 1);
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 72;
    fumu_buy_items(&child, 0, count, (const FumuInventoryEntry *)(const void *)ui->workspace);
}
