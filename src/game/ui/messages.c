#include "game/ui/messages.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/events.h"
#include "game/ui/internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

typedef struct
{
    unsigned char ends[16], line[24];
    FumuWord left, top, first, last, rows;
} FumuDescriptionWorkspace;

_Static_assert(sizeof(FumuDescriptionWorkspace) == 60, "description workspace aliases");

void fumu_script_show_message(FumuInteraction *ui, FumuScriptRuntime *script,
                              FumuScriptMessageMode mode, FumuWord previous_x)
{
    script->position = (unsigned short)(script->position + 1);
    FumuWord ticks = 100, text = ui->base + 0x02716780;
    if (mode != FUMU_SCRIPT_MESSAGE_MAP_NAME)
    {
        ticks = mode == FUMU_SCRIPT_MESSAGE_TIMED ? (unsigned char)fumu_script_take(script, 2) : 0;
        text = script->bytecode + script->position;
        script->position =
            (unsigned short)(script->position + fumu_string_length(FUMU_ADDRESS(text)) + 1);
    }
    fumu_show_centered_message(ui, text, ticks, previous_x);
}

void fumu_show_saving_message(FumuInteraction *ui)
{
    fumu_copy_bytes(ui->text, FUMU_ADDRESS(ui->base + 0x02717428), 15);
    unsigned char *origin = ui->workspace + 16;
    fumu_draw_battle_message_border(ui->graphics, ui->base, 2,
                                    (unsigned char)fumu_string_length(ui->text), origin);
    fumu_draw_text(ui->graphics, origin[0], origin[1], FUMU_TOKEN(ui->text));
    fumu_wait_game_delay(ui, 3, 1);
}

void fumu_show_level_message(FumuInteraction *ui, unsigned char slot)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    FumuWord name = party[slot].block12;
    unsigned char length = (unsigned char)fumu_string_length(FUMU_ADDRESS(name));
    fumu_copy_bytes(ui->text, FUMU_ADDRESS(name), length);
    fumu_copy_bytes(ui->text + length, FUMU_ADDRESS(ui->base + 0x02717c80), 9);
    unsigned char *origin = ui->workspace + 20;
    fumu_draw_battle_message_border(ui->graphics, ui->base, 2,
                                    (unsigned char)fumu_string_length(ui->text), origin);
    fumu_draw_text(ui->graphics, origin[0], origin[1], FUMU_TOKEN(ui->text));
}

void fumu_load_and_show_map(FumuInteraction *ui, unsigned char group, unsigned char code,
                            unsigned char x, unsigned char y)
{
    fumu_load_map_resources(ui->base, group, code);
    if (*fumu_ui_quit_flag(ui))
        return;
    fumu_store8(ui->base + 0x027168d8, x);
    fumu_store8(ui->base + 0x027168d9, y);
    fumu_refresh_map_tile_cache(ui->base);
    fumu_draw_cached_map_snapshot(ui->graphics, ui->base);
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
}

void fumu_show_and_grant_item(FumuInteraction *ui, FumuWord text, const FumuInventoryEntry *item)
{
    fumu_draw_battle_message_border(ui->graphics, ui->base, 2,
                                    (unsigned char)fumu_string_length(FUMU_ADDRESS(text)),
                                    ui->workspace);
    fumu_draw_text(ui->graphics, ui->workspace[0], ui->workspace[1], text);
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    fumu_add_inventory_item(FUMU_ADDRESS(party[fumu_load8(ui->base + 0x02716b35)].inventory),
                            FUMU_ADDRESS(ui->base + 0x02716b36), item);
    fumu_wait_game_delay(ui, 2, 1);
}

FumuWord fumu_confirm_dialog(FumuInteraction *ui, unsigned char selection, FumuWord text)
{
    FumuGraphics *g = ui->graphics;
    fumu_fill_graphics_rectangle(g, (FumuGraphicsRect){27, 15, 137, 81},
                                 (short)fumu_ui_system_pixel(ui, 15));
    fumu_draw_graphics_rectangle(g, (FumuGraphicsRect){28, 16, 132, 76},
                                 fumu_ui_system_pixel(ui, 16));
    fumu_fill_graphics_rectangle(g, (FumuGraphicsRect){32, 77, 136, 80},
                                 (short)fumu_ui_system_pixel(ui, 16));
    fumu_fill_graphics_rectangle(g, (FumuGraphicsRect){133, 20, 136, 80},
                                 (short)fumu_ui_system_pixel(ui, 16));
    fumu_draw_graphics_rectangle(g, (FumuGraphicsRect){44, 52, 70, 70},
                                 fumu_ui_system_pixel(ui, 16));
    fumu_draw_graphics_rectangle(g, (FumuGraphicsRect){92, 52, 116, 70},
                                 fumu_ui_system_pixel(ui, 16));
    fumu_copy_bytes(ui->text, FUMU_ADDRESS(ui->base + 0x02717ae8), 3);
    fumu_draw_text(g, 48, 54, FUMU_TOKEN(ui->text));
    fumu_copy_bytes(ui->text, FUMU_ADDRESS(ui->base + 0x02717aec), 3);
    fumu_draw_text(g, 96, 54, FUMU_TOKEN(ui->text));
    fumu_draw_text(g, 34, 24, text);
    if (selection)
        fumu_ui_invert(ui, 91, 51, 117, 71);
    else
        fumu_ui_invert(ui, 43, 51, 71, 71);
    for (;;)
    {
        if (!fumu_ui_poll_event(ui, 0))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            return 254;
        }
        if (ui->event->message == FUMU_EVENT_KEY)
        {
            if (ui->event->key == 28)
                return selection;
            if (ui->event->key == 105)
            {
                selection = 0;
                fumu_ui_invert(ui, 43, 51, 71, 71);
                fumu_ui_invert(ui, 91, 51, 117, 71);
            }
            else if (ui->event->key == 106)
            {
                selection = 1;
                fumu_ui_invert(ui, 91, 51, 117, 71);
                fumu_ui_invert(ui, 43, 51, 71, 71);
            }
        }
    }
}

void fumu_show_map_error(FumuInteraction *ui)
{
    fumu_clear_graphics_screen(ui->graphics);
    unsigned char index = 0;
    while (fumu_load8(ui->base + 0x02717bd8 + index))
    {
        fumu_store8(ui->base + 0x027167d4 + index, ~fumu_load8(ui->base + 0x02717bd8 + index));
        index = (unsigned char)(index + 1);
    }
    fumu_store8(ui->base + 0x027167d4 + index, 0);
    fumu_draw_text(ui->graphics, 0, 0, ui->base + 0x027167d4);
    fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){0, 0, 158, 95},
                                 fumu_ui_system_pixel(ui, 16));
    fumu_wait_game_delay(ui, 20, 0);
}

FumuWord fumu_draw_description_page(FumuInteraction *ui, unsigned char left, unsigned char top,
                                    unsigned char right, unsigned char bottom,
                                    unsigned char first_line, FumuWord text)
{
    unsigned char columns = (unsigned char)(((int)right - left + 1) / 8 - 1);
    unsigned char rows = (unsigned char)(((int)bottom - top + 1) / 16);
    if (!columns || !rows)
        return 0;
    FumuDescriptionWorkspace *ws = (FumuDescriptionWorkspace *)(void *)ui->workspace;
    ws->left = left;
    ws->top = top;
    ws->first = first_line;
    ws->rows = rows;
    ws->last = 0;
    unsigned char offset = 0, cells = 0, last = 0;
    unsigned char *ends = ui->workspace;
    for (;;)
    {
        while (cells <= columns)
        {
            unsigned char ch = (unsigned char)fumu_load8(text + offset);
            if (ch >= 128)
            {
                unsigned int next = cells + 1;
                if (next > columns)
                    break;
                cells = (unsigned char)next;
                offset = (unsigned char)(offset + 1);
            }
            else if (!ch)
                break;
            offset = (unsigned char)(offset + 1);
            cells = (unsigned char)(cells + 1);
        }
        ends[last] = offset;
        if (!fumu_load8(text + offset))
            break;
        last = (unsigned char)(last + 1);
        ws->last = last;
        if (last > 12)
            break;
        cells = 0;
    }
    if (first_line >= last)
        first_line = rows < last + 1 ? (unsigned char)(last - rows + 1) : 0;
    ws->first = first_line;
    unsigned char row = 0;
    for (; row < ws->rows; row = (unsigned char)(row + 1))
    {
        unsigned int line = row + ws->first;
        if (line > ws->last)
            return ws->last;
        unsigned char begin = line ? ends[line - 1] : 0;
        fumu_copy_bytes(ui->text, FUMU_ADDRESS(text + begin), 20);
        unsigned int length = line ? (FumuWord)ends[line] - begin : ends[line];
        fumu_store8(FUMU_TOKEN(ui->text) + length, 0);
        fumu_draw_text(ui->graphics, (unsigned short)ws->left, (unsigned short)(ws->top + row * 16),
                       FUMU_TOKEN(ui->text));
    }
    if (row == ws->rows)
        row = (unsigned char)(row - 1);
    return (unsigned char)(row + ws->first);
}

FumuWord fumu_show_centered_message(FumuInteraction *ui, FumuWord text, FumuWord ticks,
                                    FumuWord previous_x)
{
    unsigned short length = 0;
    while (fumu_load8(text + length))
        length = (unsigned short)(length + 1);
    unsigned short last = (unsigned short)(length - 1);
    if (last > 300)
        return 0;
    static const unsigned char vertical[10] = {64, 64, 48, 48, 32, 32, 16, 16, 0, 0};
    static const unsigned char horizontal[15] = {112, 96, 96, 80, 80, 64, 64, 48,
                                                 48,  32, 32, 16, 16, 0,  0};
    unsigned int group = last == 300 ? 9 : last / 30;
    FumuWord x = group ? 0 : last >= 1 && last <= 15 ? horizontal[last - 1] : previous_x;
    return fumu_show_positioned_message(ui, text, ticks, x, vertical[group], 0, 1);
}

FumuWord fumu_show_positioned_message(FumuInteraction *ui, FumuWord text, FumuWord ticks,
                                      FumuWord x, FumuWord y, FumuWord elapsed,
                                      unsigned int waiting)
{
    FumuWord saved = ui->heap->allocate(ui->heap->context, 40000);
    if (!saved)
        return 0;
    fumu_fill_bytes(FUMU_ADDRESS(saved), 0, 40000);
    SERVICE(ui, SAVE_BOX, 0, 0, 240, 160, saved);
    fumu_ui_set_timer(ui, 2, 10);
    while (waiting)
    {
        if (!fumu_ui_poll_event(ui, 0))
            continue;
        if (ui->event->message == FUMU_EVENT_KEY)
            waiting = 0;
        else if (ui->event->message == FUMU_EVENT_TIMER)
        {
            ++elapsed;
            if (ticks && elapsed == ticks)
                waiting = 0;
        }
        fumu_draw_text(ui->graphics, (unsigned short)x, (unsigned short)y, text);
    }
    fumu_ui_kill_timer(ui, 2);
    for (unsigned int pass = 0; pass < 2; ++pass)
    {
        SERVICE(ui, DEFER_PAINT, pass == 0);
        SERVICE(ui, RESTORE_BOX, *ui->graphics->dc, 0, 0, 240, 160, saved);
    }
    ui->heap->release(ui->heap->context, saved);
    return 1;
}

void fumu_scroll_text(FumuInteraction *ui, unsigned char top_hidden, unsigned char bottom_hidden,
                      unsigned char y, FumuWord text)
{
    ui->text[20] = 0;
    fumu_copy_bytes(ui->text, FUMU_ADDRESS(text), 20);
    int row = y;
    while (!*fumu_ui_quit_flag(ui) && row >= -14)
    {
        row -= 2;
        fumu_draw_text(ui->graphics, 40, (unsigned short)row, FUMU_TOKEN(ui->text));
        fumu_show_embedded_picture(ui->graphics, ui->base, 1, top_hidden);
        fumu_draw_wrapped_text(ui->graphics, 40, (unsigned short)(row + 16), text + 20,
                               ui->workspace - 40);
        fumu_show_embedded_picture(ui->graphics, ui->base, 0, bottom_hidden);
        fumu_wait_game_delay(ui, 1, 1);
        if (fumu_load8(ui->base + 0x027164e7))
            break;
    }
}

void fumu_show_two_line_panel(FumuInteraction *ui, FumuWord first, FumuWord second)
{
    FumuWord image =
        fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 11, 2, 10, fumu_ui_quit_flag(ui));
    const FumuSpriteHeader *header = FUMU_ADDRESS(image);
    unsigned int width = header->width, height = header->height;
    unsigned char x = (unsigned char)((240 - (int)width) >> 1),
                  y = (unsigned char)((160 - (int)height) >> 1);
    fumu_fill_graphics_rectangle(ui->graphics,
                                 (FumuGraphicsRect){(unsigned short)(x - 3),
                                                    (unsigned short)(y - 3), x + width + 3,
                                                    y + height + 3},
                                 (short)fumu_ui_system_pixel(ui, 15));
    fumu_draw_resource_frame(ui->graphics, ui->base, &(const FumuResourceImageKey){11, 2, 10}, 0, x,
                             y, 0);
    FumuWord lines[2] = {first, second};
    for (unsigned int i = 0; i < 2; ++i)
    {
        unsigned char text_x =
            (unsigned char)((240 - 8 * (int)(fumu_string_length(FUMU_ADDRESS(lines[i])) & 31)) >>
                            1);
        fumu_draw_text(ui->graphics, text_x,
                       (unsigned short)(y + fumu_load8(ui->base + 0x02717d00 + i)), lines[i]);
    }
    fumu_wait_game_delay(ui, 3, 1);
}

void fumu_scroll_resource_text(FumuInteraction *ui, unsigned char top, unsigned char bottom,
                               FumuWord text)
{
    fumu_clear_graphics_screen(ui->graphics);
    fumu_ui_kill_timer(ui, 1);
    fumu_ui_set_timer(ui, 1, 1);
    fumu_store8(ui->base + 0x027164e7, 0);
    unsigned char hidden[2];
    unsigned char variants[2] = {top, bottom};
    for (unsigned int i = 0; i < 2; ++i)
    {
        FumuWord picture = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 11, 5,
                                                 variants[i], fumu_ui_quit_flag(ui));
        hidden[i] = *fumu_ui_quit_flag(ui);
        if (hidden[i])
            *fumu_ui_quit_flag(ui) = 0;
        else
            fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(ui->base + 0x02716760) + (i ? 1000 : 0)),
                            FUMU_ADDRESS(picture), 640);
    }
    unsigned short end = (unsigned short)(fumu_string_length(FUMU_ADDRESS(text)) - 80), offset = 0;
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 48;
    child.text = child.workspace;
    fumu_scroll_text(&child, hidden[0], hidden[1], 160, text);
    while (offset < end)
    {
        ui->graphics->invoke(ui->graphics->context, FUMU_GUI_LEGACY_64C, 0, 0);
        if (fumu_load8(ui->base + 0x027164e7))
            break;
        offset = (unsigned short)(offset + 20);
        fumu_scroll_text(&child, hidden[0], hidden[1], 0, text + offset);
    }
    fumu_ui_kill_timer(ui, 1);
    fumu_ui_set_timer(ui, 1, 200);
}
