#include "game/app/presentation.h"
#include "game/render/internal.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/events.h"
#include "game/ui/internal.h"
#include "game/ui/messages_internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

FumuWord fumu_select_intro_animation(FumuInteraction *ui)
{
    fumu_fill_bytes(FUMU_ADDRESS(fumu_load32(ui->base + 0x02716760)), 0, 19200);
    FumuWord image =
        fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 11, 2, 14, fumu_ui_quit_flag(ui));
    const FumuSpriteHeader *header = FUMU_ADDRESS(image);
    unsigned char x = (unsigned char)((240 - (int)header->width) / 2),
                  y = (unsigned char)((160 - (int)header->height) / 2);
    fumu_draw_resource_frame(ui->graphics, ui->base, &(const FumuResourceImageKey){11, 2, 14}, 0, x,
                             y, 1);
    fumu_render_copy_surface(ui, 0);
    unsigned char selected = 0, last = fumu_find_last_intro_animation(ui->base);
    if (*fumu_ui_quit_flag(ui))
        return 255;
    do
    {
        if ((unsigned char)fumu_render_play_nested_timeline(ui, 1, (unsigned char)(250 + selected),
                                                            3, 40, 32) != 255 &&
            fumu_ui_poll_event(ui, 1))
        {
            if (ui->event->message == FUMU_EVENT_EXIT)
            {
                *fumu_ui_quit_flag(ui) = 254;
                return 255;
            }
            if (ui->event->key == 1)
            {
                *fumu_ui_quit_flag(ui) = 254;
                return 255;
            }
            if (ui->event->key == 28)
                return selected;
            if (ui->event->key == 103)
                selected = selected ? (unsigned char)(selected - 1) : last;
            else if (ui->event->key == 108)
                selected = selected == last ? 0 : (unsigned char)(selected + 1);
        }
    } while (!*fumu_ui_quit_flag(ui));
    return 255;
}

void fumu_report_game_error(FumuInteraction *ui)
{
    unsigned char error = *fumu_ui_quit_flag(ui);
    if (!error)
        return;
    if ((unsigned char)(error + 3) <= 2)
    {
        *fumu_ui_quit_flag(ui) = 0;
        return;
    }
    fumu_fill_bytes(ui->text, 0, 20);
    fumu_copy_bytes(ui->text, FUMU_ADDRESS(ui->base + 0x02717a58), 7);
    fumu_message_format_integer(ui, FUMU_TOKEN(ui->workspace + 24), ui->base + 0x02717a60, error);
    fumu_string_concat(ui->text, ui->workspace + 24);
    fumu_draw_text(ui->graphics, 0, 0, FUMU_TOKEN(ui->text));
    fumu_wait_confirm_key(ui);
}

void fumu_play_opening_splash(FumuInteraction *ui)
{
    FumuWord frame = fumu_load32(ui->base + 0x02716760);
    fumu_fill_bytes(FUMU_ADDRESS(frame), 0, 19200);
    fumu_draw_resource_frame(ui->graphics, ui->base, &(const FumuResourceImageKey){11, 2, 19}, 0, 0,
                             0, 1);
    fumu_render_copy_surface(ui, 0);
    fumu_fill_bytes(FUMU_ADDRESS(frame), 0, 19200);
    fumu_render_play_nested_timeline(ui, 1, 248, 2, 40, 32);
}
