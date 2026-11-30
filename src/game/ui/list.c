#include "game/ui/list.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/ui/internal.h"
#include "game/ui/layouts.h"
#include "game/ui/messages.h"
#include "game/world/map.h"
#include "game/world/scene.h"

FumuWord fumu_select_text_list(FumuInteraction *ui, const FumuTextList *spec, unsigned char *first)
{
    unsigned char left = spec->left, top = spec->top, width = (unsigned char)(spec->columns * 8);
    unsigned int count = spec->count, visible;
    unsigned char current = spec->selected, start = 0;
    if ((int)width > 156 - (int)left)
        return 255;
    if (!left)
        left = 1;
    if (!top)
        top = 1;
    unsigned char right = (unsigned char)(left + width + 4);
    if (top > 50)
        top = 50;
    if (count > 3 && top > 42)
        top = 42;
    visible = (91 - top) / 16;
    unsigned char bottom;
    if (count > visible)
    {
        bottom = (unsigned char)(top + visible * 16 + 4);
        if (count - visible > 1)
            visible = (unsigned char)(visible - 1);
        else
        {
            bottom = (unsigned char)(bottom + 8);
            if (bottom > 94)
            {
                visible = (unsigned char)(visible - 1);
                bottom = (unsigned char)(top + visible * 16 + 20);
            }
        }
    }
    else
    {
        visible = count;
        bottom = (unsigned char)(top + count * 16 + 4);
    }
    if ((int)current + 1 > (int)count)
    {
        current = (unsigned char)count;
        if ((int)count > (int)visible - 1)
            start = (unsigned char)(count + 1 - visible);
    }
    else
    {
        start = current;
        if ((int)(count - current) <= (int)visible - 1)
            start = count > visible ? (unsigned char)(count + 1 - visible) : 0;
    }
    if ((int)(*first + visible) > (int)current && *first <= current)
        start = *first;
    fumu_fill_graphics_rectangle(ui->graphics,
                                 (FumuGraphicsRect){(unsigned short)(left - 1),
                                                    (unsigned short)(top - 1), right + 1,
                                                    bottom + 1},
                                 (short)fumu_ui_system_pixel(ui, 15));
    fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){left, top, right, bottom},
                                 fumu_ui_system_pixel(ui, 16));
    left = (unsigned char)(left + 2);
    right = (unsigned char)(right - 2);
    top = (unsigned char)(top + 2);
    bottom = (unsigned char)(bottom - 2);
    FumuListAdapterFrame *frame = (FumuListAdapterFrame *)(void *)ui->workspace;
    frame->count = count;
    frame->visible = visible;
    frame->right = right;
    frame->first = FUMU_TOKEN(first);
    unsigned char text_top = top;
    unsigned int redraw = 1;
    for (;;)
    {
        if (redraw)
        {
            text_top = (unsigned char)(top + (start ? 8 : 0));
            frame->top = text_top;
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){left, top, right, bottom},
                                         (short)fumu_ui_system_pixel(ui, 15));
            FumuInteraction description = *ui;
            description.workspace = ui->workspace - 80;
            description.text = description.workspace + 16;
            unsigned char text_bottom = (unsigned char)(text_top + visible * 16);
            /* A line longer than the fixed buffer can zero a saved caller word.
             * Keep these observable aliases explicit, including the left edge. */
            FumuWord *preserved = FUMU_ADDRESS(FUMU_TOKEN(description.workspace) + 60);
            preserved[0] = text_bottom;
            preserved[1] = start;
            preserved[2] = current;
            preserved[3] = left;
            fumu_draw_description_page(&description, left, text_top, right, text_bottom, start,
                                       spec->text);
            start = (unsigned char)preserved[1];
            current = (unsigned char)preserved[2];
            left = (unsigned char)preserved[3];
            unsigned char arrow_x = (unsigned char)(left + (FumuWord)(spec->columns - 1) * 4);
            if (start)
                fumu_restore_graphics_box(ui->graphics,
                                          (FumuGraphicsRect){arrow_x, top, arrow_x + 7, top + 7},
                                          ui->base + 0x027177ac, 1);
            if ((int)(start + visible) < (int)count)
                fumu_restore_graphics_box(ui->graphics,
                                          (FumuGraphicsRect){arrow_x, (unsigned short)(bottom - 8),
                                                             arrow_x + 7,
                                                             (unsigned short)(bottom - 1)},
                                          ui->base + 0x027177c0, 1);
            unsigned char y = (unsigned char)(text_top + ((FumuWord)current - start) * 16);
            fumu_ui_invert(ui, left, y, right, y + 15);
            redraw = 0;
        }
        if (!fumu_ui_poll_event(ui, 1))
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
            *first = start;
            return key == 28 ? current : 255;
        }
        if (key == 103 || key == 105)
        {
            if (!current)
            {
                current = (unsigned char)(count - 1);
                start = count > visible ? (unsigned char)(count - visible) : 0;
                redraw = 1;
            }
            else
            {
                if ((int)current - 1 < (int)start)
                {
                    start = (unsigned char)(start - 1);
                    redraw = 1;
                }
                else
                {
                    unsigned char y = (unsigned char)(text_top + ((FumuWord)current - start) * 16);
                    fumu_ui_invert(ui, left, y, right, y + 15);
                    fumu_ui_invert(ui, left, (FumuWord)y - 16, right, (FumuWord)y - 1);
                }
                current = (unsigned char)(current - 1);
            }
        }
        else if (key == 106 || key == 108)
        {
            if ((int)current >= (int)count - 1)
            {
                start = current = 0;
                redraw = 1;
            }
            else
            {
                if ((unsigned char)(current - start + 2) > visible)
                {
                    start = (unsigned char)(start + 1);
                    redraw = 1;
                }
                else
                {
                    unsigned char y = (unsigned char)(text_top + ((FumuWord)current - start) * 16);
                    fumu_ui_invert(ui, left, y, right, y + 15);
                    fumu_ui_invert(ui, left, y + 16, right, y + 31);
                }
                current = (unsigned char)(current + 1);
            }
        }
    }
}
