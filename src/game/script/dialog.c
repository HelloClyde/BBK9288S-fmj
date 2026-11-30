#include "game/script/dialog.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/ui/layouts.h"
#include "game/ui/messages.h"
#include "game/ui/messages_internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

void fumu_script_scroll_inline_text(FumuInteraction *ui, FumuScriptRuntime *script)
{
    FumuScriptOperands borders = fumu_script_read_operands(script, 2);
    FumuWord text = script->bytecode + script->position;
    script->position =
        (unsigned short)(script->position + fumu_string_length(FUMU_ADDRESS(text)) + 1);
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 24;
    child.text = child.workspace;
    fumu_scroll_resource_text(&child, borders.first, borders.second, text);
}

static unsigned char take_dialog_line(FumuWord text, unsigned short *cursor, unsigned char columns)
{
    unsigned char bytes = 0;
    while (bytes <= columns)
    {
        unsigned char ch = (unsigned char)fumu_load8(text + *cursor);
        if (ch >= 128)
        {
            *cursor = (unsigned short)(*cursor + 1);
            bytes = (unsigned char)(bytes + 1);
        }
        else if (!ch)
            break;
        *cursor = (unsigned short)(*cursor + 1);
        bytes = (unsigned char)(bytes + 1);
    }
    return bytes;
}

static void draw_dialog_line(FumuInteraction *ui, FumuWord text, unsigned short cursor,
                             unsigned char bytes, unsigned short x, unsigned short y)
{
    fumu_copy_bytes(ui->text, FUMU_ADDRESS(text + (FumuWord)cursor - bytes), bytes);
    ui->text[bytes] = 0;
    fumu_draw_text(ui->graphics, x, y, FUMU_TOKEN(ui->text));
}

void fumu_script_show_dialog(FumuInteraction *ui, FumuScriptRuntime *script)
{
    script->position = (unsigned short)(script->position + 1);
    unsigned char portrait = (unsigned char)fumu_script_take(script, 2);
    FumuWord text = script->bytecode + script->position;
    unsigned short length = 0, cursor = 0;
    script->position = (unsigned short)(script->position + 1);
    while (fumu_load8(text + length))
    {
        length = (unsigned short)(length + 1);
        script->position = (unsigned short)(script->position + 1);
    }
    for (;;)
    {
        unsigned char bytes = take_dialog_line(text, &cursor, portrait ? 10 : 14);
        fumu_copy_bytes(ui->text, FUMU_ADDRESS(text + (FumuWord)cursor - bytes), bytes);
        ui->text[bytes] = 0;
        unsigned int top = portrait ? 50 : 55;
        fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){9, top, 149, 95},
                                     (short)fumu_ui_system_pixel(ui, 15));
        fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){9, top, 149, 95},
                                     fumu_ui_system_pixel(ui, 16));
        if (portrait)
        {
            fumu_ui_system_pixel(ui, 16);
            fumu_draw_graphics_line(ui->graphics, 38, 50, 44, 56);
            fumu_ui_system_pixel(ui, 16);
            fumu_draw_graphics_line(ui->graphics, 45, 56, 149, 56);
            fumu_draw_resource_frame(ui->graphics, ui->base,
                                     &(const FumuResourceImageKey){11, 1, portrait}, 0, 13, 46, 0);
            if (*fumu_ui_quit_flag(ui))
                return;
        }
        fumu_draw_text(ui->graphics, portrait ? 46 : 14, 58, FUMU_TOKEN(ui->text));
        bytes = take_dialog_line(text, &cursor, 14);
        draw_dialog_line(ui, text, cursor, bytes, 14, 77);
        for (;;)
        {
            if (!fumu_ui_poll_event(ui, FUMU_INPUT_DIALOG))
                continue;
            if (ui->event->message == FUMU_EVENT_EXIT)
            {
                *fumu_ui_quit_flag(ui) = 254;
                return;
            }
            if (ui->event->message == FUMU_EVENT_KEY)
                break;
        }
        if (!fumu_load8(text + cursor) || cursor >= length)
        {
            fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
            return;
        }
    }
}

void fumu_script_choose_two(FumuInteraction *ui, FumuScriptRuntime *script)
{
    unsigned char lengths[2] = {0, 0};
    unsigned int selected = 0;
    script->position = (unsigned short)(script->position + 1);
    for (unsigned int choice = 0; choice < 2; ++choice)
    {
        unsigned char ch;
        do
        {
            ch = (unsigned char)fumu_script_take(script, 1);
            ui->text[choice * 21 + lengths[choice]] = ch;
            if (ch)
                lengths[choice] = (unsigned char)(lengths[choice] + 1);
        } while (ch);
        ui->text[choice * 21 + 19] = 0;
    }
    unsigned char width =
        (unsigned char)((lengths[0] > lengths[1] ? lengths[0] : lengths[1]) * 8 + 6);
    unsigned short jump = (unsigned short)fumu_script_take(script, 2);
    unsigned char left = (unsigned char)(((int)160 - width) >> 1),
                  right = (unsigned char)(left + width);
    fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){left, 28, right, 70},
                                 (short)fumu_ui_system_pixel(ui, 15));
    fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){left + 1, 30, right - 1, 68},
                                 fumu_ui_system_pixel(ui, 16));
    FumuWord x = left + 3;
    fumu_draw_text(ui->graphics, (unsigned short)x, 32, FUMU_TOKEN(ui->text));
    fumu_draw_text(ui->graphics, (unsigned short)x, 50, FUMU_TOKEN(ui->text + 21));
    unsigned char y = 32;
    fumu_ui_invert(ui, x, y, right - 3, y + 16);
    for (;;)
    {
        if (!fumu_ui_poll_event(ui, 0))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            return;
        }
        if (ui->event->message != FUMU_EVENT_KEY)
            continue;
        short key = ui->event->key;
        if (key == 28)
            break;
        if (key != 103 && key != 105 && key != 106 && key != 108)
            continue;
        fumu_ui_invert(ui, x, y, right - 3, y + 16);
        selected = (selected + 1) & 1;
        y = (unsigned char)(32 + selected * 18);
        fumu_ui_invert(ui, x, y, right - 3, y + 16);
    }
    if (selected == 1)
        script->position = jump;
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
}

void fumu_script_choose_list(FumuInteraction *ui, FumuScriptRuntime *script)
{
    FumuScriptOperands operand = fumu_script_read_operands(script, 1);
    FumuWord text = script->bytecode + script->position;
    script->position =
        (unsigned short)(script->position + fumu_string_length(FUMU_ADDRESS(text)) + 1);
    unsigned char index = 0, width = 0, count = 0, run = 0;
    while (fumu_load8(text + index))
    {
        if (fumu_load8(text + index) == 32)
        {
            if (width < run)
                width = run;
            if (run)
                ++count;
            run = 0;
        }
        else
            ++run;
        ++index;
    }
    if (width < run)
        width = run;
    if (run)
        ++count;
    if (!count)
        return;
    FumuWord labels = ui->heap->allocate(ui->heap->context, width * count + 10);
    if (!labels)
    {
        *fumu_ui_quit_flag(ui) = 1;
        return;
    }
    fumu_fill_bytes(FUMU_ADDRESS(labels), 32, width * count);
    index = 0;
    unsigned char output = 0;
    run = 0;
    while (fumu_load8(text + index))
    {
        unsigned char value = (unsigned char)fumu_load8(text + index);
        fumu_store8(labels + output, value);
        if (value == 32)
        {
            if (run)
                output = (unsigned char)(output + width - run);
            run = 0;
            ++index;
        }
        else
        {
            ++run;
            ++index;
            ++output;
        }
    }
    fumu_store8(labels + output, 0);
    ui->workspace[12] = 0;
    const FumuTextList list = {labels, (unsigned char)(80 - 4 * width), 10, width, count, 0};
    FumuWord selected =
        ui->choose_list(ui->context, &list, ui->workspace + 12, FUMU_TOKEN(ui->workspace));
    fumu_store8(script->variables + operand.first, selected + 1);
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
    ui->heap->release(ui->heap->context, labels);
}

void fumu_script_grant_item(FumuInteraction *ui, FumuScriptRuntime *script, FumuWord previous_x)
{
    FumuScriptOperands operands = fumu_script_read_operands(script, 2);
    FumuInventoryEntry *request = (FumuInventoryEntry *)(void *)(ui->workspace + 20);
    request->kind = operands.first;
    request->code = operands.second;
    request->quantity = 1;
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    if (!fumu_add_inventory_item(FUMU_ADDRESS(party[fumu_load8(ui->base + 0x02716b35)].inventory),
                                 FUMU_ADDRESS(ui->base + 0x02716b36), request))
        fumu_copy_bytes(ui->text, FUMU_ADDRESS(ui->base + 0x02717ec8), 10);
    else
    {
        FumuWord record =
            fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 6, operands.first,
                                  operands.second, fumu_ui_quit_flag(ui));
        if (*fumu_ui_quit_flag(ui))
            return;
        FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
        fumu_copy_bytes(FUMU_ADDRESS(scratch), FUMU_ADDRESS(record), 134);
        fumu_copy_bytes(ui->text, FUMU_ADDRESS(ui->base + 0x02717ed4), 6);
        fumu_copy_bytes(ui->text + 5, FUMU_ADDRESS(scratch + 6), 12);
    }
    fumu_show_centered_message(ui, FUMU_TOKEN(ui->text), 100, previous_x);
}

void fumu_script_grant_money(FumuInteraction *ui, FumuScriptRuntime *script, FumuWord previous_x)
{
    fumu_copy_bytes(ui->text, FUMU_ADDRESS(ui->base + 0x02717edc), 12);
    script->position = (unsigned short)(script->position + 1);
    FumuWord amount = fumu_script_take(script, 4);
    FumuWord previous = fumu_load32(ui->base + 0x02716b30);
    if ((FumuWord)(amount + previous) > 99999)
        amount = 99999 - previous;
    fumu_store32(ui->base + 0x02716b30, previous + amount);
    fumu_message_format_integer(ui, FUMU_TOKEN(ui->workspace + 28), ui->base + 0x02717ee8, amount);
    fumu_string_concat(ui->text, ui->workspace + 28);
    fumu_show_centered_message(ui, FUMU_TOKEN(ui->text), 100, previous_x);
}
