#include "game/party/status.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

static void stat_label(FumuInteraction *ui, FumuWord offset, unsigned char bytes, unsigned short x,
                       unsigned short y)
{
    unsigned char *text = ui->workspace + 12;
    fumu_copy_bytes(text, FUMU_ADDRESS(ui->base + offset), bytes);
    fumu_draw_text(ui->graphics, x, y, FUMU_TOKEN(text));
}

static void stat_number(FumuInteraction *ui, unsigned short x, unsigned short y, FumuWord value)
{
    fumu_draw_integer(ui->graphics, ui->base, x, y, value, 10, 1, FUMU_TOKEN(ui->workspace) - 56);
}

static void stat_divider(FumuInteraction *ui, FumuWord x0, FumuWord y0, FumuWord x1, FumuWord y1)
{
    /* The caller's color query is redundant with the line helper's query. */
    fumu_ui_system_pixel(ui, 16);
    fumu_draw_graphics_line(ui->graphics, x0, y0, x1, y1);
}

void fumu_draw_actor_stats(FumuInteraction *ui, const FumuCombatStats *stats, unsigned char page)
{
    static const struct
    {
        FumuWord offset;
        unsigned char bytes;
    } labels[2][5] = {
        {{0x027177d4, 5}, {0x027177dc, 5}, {0x027177e4, 5}, {0x027177ec, 7}, {0x027177f4, 7}},
        {{0x027177fc, 7}, {0x02717804, 5}, {0x0271780c, 7}, {0x02717814, 5}, {0x0271781c, 5}}};
    page &= 1;
    fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){77, 32, 198, 127},
                                 (short)fumu_ui_system_pixel(ui, 15));
    stat_divider(ui, 78, 42, 78, 118);
    fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){39, 31, 199, 128},
                                 fumu_ui_system_pixel(ui, 16));
    for (unsigned int row = 0; row < 5; ++row)
        stat_label(ui, labels[page][row].offset, labels[page][row].bytes, 83,
                   (unsigned short)(37 + 18 * row));
    if (!page)
    {
        if (stats->level <= 239)
            stat_number(ui, 138, 37, stats->level);
        else
            stat_label(ui, 0x02717824, 7, 138, 37);
        fumu_copy_bytes(ui->workspace + 12, FUMU_ADDRESS(ui->base + 0x02717828), 3);
        stat_number(ui, 138, 55, stats->hp);
        fumu_draw_text(ui->graphics, 164, 55, FUMU_TOKEN(ui->workspace + 12));
        stat_number(ui, 173, 55, stats->hp_max);
        stat_number(ui, 138, 73, stats->mp);
        fumu_draw_text(ui->graphics, 164, 73, FUMU_TOKEN(ui->workspace + 12));
        stat_number(ui, 173, 73, stats->mp_max);
        stat_number(ui, 138, 91, stats->attack);
        stat_number(ui, 138, 109, stats->defense);
        return;
    }
    unsigned char tens = 0;
    unsigned short quotient = stats->experience;
    while ((quotient = (unsigned short)(quotient / 10)) != 0)
        ++tens;
    fumu_copy_bytes(ui->workspace + 12, FUMU_ADDRESS(ui->base + 0x02717828), 3);
    fumu_draw_resource_number(ui->graphics, ui->base, 138, 39, stats->experience, 0);
    FumuWord padding = (4u - tens) << 2;
    fumu_draw_text(ui->graphics, (unsigned short)(162 - padding), 37,
                   FUMU_TOKEN(ui->workspace + 12));
    fumu_draw_resource_number(ui->graphics, ui->base, (unsigned char)(0xffffffabu - padding), 44,
                              stats->next_level_experience, 0);
    stat_number(ui, 138, 55, stats->agility);
    stat_number(ui, 138, 73, stats->effect_scale);
    stat_number(ui, 138, 91, stats->luck);
    unsigned char count = 0;
    for (unsigned int i = 0; i < 4; ++i)
        if (stats->immunity_flags & (8u >> i))
        {
            fumu_copy_bytes(ui->workspace + 12 + 3 * count,
                            FUMU_ADDRESS(ui->base + 0x0271782c + 4 * i), 3);
            ++count;
        }
    if (!count)
    {
        stat_label(ui, 0x0271783c, 3, 138, 109);
        return;
    }
    for (unsigned int i = 0; i < count; ++i)
    {
        unsigned char left = (unsigned char)(98 + 19 * i - 14 * (count >> 2));
        fumu_draw_text(ui->graphics, (unsigned short)(left + 40), 109,
                       FUMU_TOKEN(ui->workspace + 12 + 3 * i));
        if (i)
            stat_divider(ui, left + 38, 109, left + 38, 124);
    }
}

void fumu_browse_party_status(FumuInteraction *ui)
{
    FumuPartyStatusWorkspace *ws = (FumuPartyStatusWorkspace *)(void *)ui->workspace;
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){40, 32, 76, 127},
                                 (short)fumu_ui_system_pixel(ui, 15));
    unsigned char count = 0;
    for (unsigned char slot = 0; slot < 3; ++slot)
        if (party[slot].identity)
        {
            ws->candidates[count] = slot;
            fumu_draw_resource_frame(ui->graphics, ui->base,
                                     &(const FumuResourceImageKey){11, 1, party[slot].identity}, 0,
                                     48, (unsigned char)(34 + 32 * count), 0);
            ++count;
        }
    if (!count)
        return;
    unsigned char selected = 0, page = 0, dirty = 2;
    for (;;)
    {
        if (dirty == 2)
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){41, 34, 47, 127},
                                         (short)fumu_ui_system_pixel(ui, 15));
        if (dirty == 1 || dirty == 2)
        {
            FumuInteraction child = *ui;
            child.workspace = ui->workspace - 48;
            child.text = child.workspace;
            fumu_draw_actor_stats(&child, FUMU_ADDRESS(party[ws->candidates[selected]].block26),
                                  page);
            if (dirty == 2)
            {
                FumuWord y = 32u * selected;
                fumu_restore_graphics_box(ui->graphics, (FumuGraphicsRect){41, y + 44, 47, y + 56},
                                          ui->base + 0x02717840, 1);
            }
            dirty = 0;
        }
        if (!fumu_ui_poll_event(ui, FUMU_INPUT_STAT_PAGE))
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
        if (key == 104 || key == 109)
        {
            page = (unsigned char)(page + 1);
            dirty = 1;
        }
        else if ((key == 103 || key == 105) && count > 1)
        {
            selected = (unsigned char)((selected ? selected : count) - 1);
            dirty = 2;
        }
        else if ((key == 106 || key == 108) && count > 1)
        {
            selected = (unsigned char)((selected + 1) % count);
            dirty = 2;
        }
    }
}
