#include "game/save/menu.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/events.h"
#include "game/ui/internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

FumuWord fumu_save_from_menu(FumuInteraction *ui)
{
    FumuSaveMenuWorkspace *ws = (FumuSaveMenuWorkspace *)(void *)ui->workspace;
    unsigned char slot = (unsigned char)ui->choose_save_slot(ui->context, 15, FUMU_TOKEN(ws));
    if (slot == 254)
        return 0;
    ui->summary(ui->context, slot, ws->identities, ws->summary, FUMU_TOKEN(ws));
    FumuWord buffer = ui->heap->allocate(ui->heap->context, sizeof(FumuDiskFree));
    FumuDiskFree *space = FUMU_ADDRESS(buffer);
    /* The SDK status is ignored, as is allocation failure. The original also
     * retains this sixteen-byte allocation after returning from the menu. */
    ui->disk_free(ui->context, 0, space, FUMU_TOKEN(ws));
    FumuWord available =
        space->avail_clusters * space->sectors_per_cluster * space->bytes_per_sector;
    if (available <= 0x1ffffu)
    {
        fumu_copy_bytes(ws->warning, FUMU_ADDRESS(ui->base + 0x02717ab8), 25);
        fumu_draw_battle_message_border(ui->graphics, ui->base, 2,
                                        (unsigned char)fumu_string_length(ws->warning), ws->origin);
        fumu_draw_text(ui->graphics, ws->origin[0], ws->origin[1], FUMU_TOKEN(ws->warning));
        FumuInteraction child = *ui;
        child.workspace = ui->workspace - 28;
        child.event = (FumuGameEvent *)(void *)child.workspace;
        fumu_wait_game_delay(&child, 5, 1);
        return 0;
    }
    if (slot > 2)
        return 0;
    FumuWord result = (unsigned char)ui->save_snapshot(ui->context, slot, FUMU_TOKEN(ws));
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
    return result;
}

FumuWord fumu_script_save_game(FumuInteraction *ui, FumuScriptRuntime *script)
{
    script->position = (unsigned short)(script->position + 1);
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 64;
    return fumu_save_from_menu(&child);
}

FumuWord fumu_select_save_slot(FumuInteraction *ui, unsigned char background)
{
    FumuGraphics *g = ui->graphics;
    fumu_clear_graphics_screen(g);
    FumuWord image = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 11, 2, background,
                                           fumu_ui_quit_flag(ui));
    const FumuSpriteHeader *header = FUMU_ADDRESS(image);
    unsigned char x = (unsigned char)((240 - (int)header->width) / 2),
                  y = (unsigned char)((160 - (int)header->height) / 2);
    fumu_draw_resource_frame(g, ui->base, &(const FumuResourceImageKey){11, 2, background}, 0, x, y,
                             0);
    for (unsigned int slot = 0; slot < 3; ++slot)
    {
        if (ui->summary(ui->context, (unsigned char)slot, ui->ids, ui->text,
                        FUMU_TOKEN(ui->workspace)))
        {
            for (unsigned int actor = 0; actor < 3; ++actor)
                if (ui->ids[actor])
                {
                    unsigned char left =
                        (unsigned char)(x + fumu_load8(ui->base + 0x02717a94 + 4 * slot + actor));
                    unsigned char top =
                        (unsigned char)(y + fumu_load8(ui->base + 0x02717aa0 + 4 * slot + actor) -
                                        3);
                    fumu_draw_resource_frame(g, ui->base,
                                             &(const FumuResourceImageKey){11, 1, ui->ids[actor]},
                                             6, left, top, 0);
                }
        }
        else
            fumu_copy_bytes(ui->text, FUMU_ADDRESS(ui->base + 0x02717aac), 10);
        fumu_draw_text(g, (unsigned char)(x + fumu_load8(ui->base + 0x02717a97 + 4 * slot)),
                       (unsigned char)(y + fumu_load8(ui->base + 0x02717aa3 + 4 * slot)),
                       FUMU_TOKEN(ui->text));
        if (*fumu_ui_quit_flag(ui))
            return 255;
    }
    fumu_ui_kill_timer(ui, 1);
    unsigned char selected = 0;
    unsigned char left = (unsigned char)(x + fumu_load8(ui->base + 0x02717a97) - 1);
    unsigned char top = (unsigned char)(y + fumu_load8(ui->base + 0x02717aa3) - 1);
    fumu_ui_invert(ui, left, top, left + 82, top + 17);
    for (;;)
    {
        if (fumu_ui_poll_event(ui, 1))
        {
            if (ui->event->message == FUMU_EVENT_EXIT)
            {
                *fumu_ui_quit_flag(ui) = 254;
                return 254;
            }
            if (ui->event->message == FUMU_EVENT_KEY)
            {
                if (ui->event->key == 28 || ui->event->key == 1)
                {
                    fumu_ui_set_timer(ui, 1, 200);
                    return ui->event->key == 28 ? selected : 254;
                }
                if (ui->event->key == 103)
                    selected = (unsigned char)(selected - 1);
                else if (ui->event->key == 108)
                    selected = (unsigned char)(selected + 1);
                if (selected > 240)
                    selected = 2;
                if (selected > 2)
                    selected = 0;
                fumu_ui_invert(ui, left, top, left + 82, top + 17);
                left = (unsigned char)(x + fumu_load8(ui->base + 0x02717a97 + 4 * selected) - 1);
                top = (unsigned char)(y + fumu_load8(ui->base + 0x02717aa3 + 4 * selected) - 1);
                fumu_ui_invert(ui, left, top, left + 82, top + 17);
            }
        }
        if (*fumu_ui_quit_flag(ui))
            return *fumu_ui_quit_flag(ui);
    }
}
