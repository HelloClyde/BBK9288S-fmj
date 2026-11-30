#include "game/runtime/util.h"
#include "game/ui/internal.h"

unsigned char *fumu_ui_quit_flag(FumuInteraction *ui)
{
    return FUMU_ADDRESS(ui->base + 0x0271675c);
}

FumuWindowRuntime *fumu_ui_window_state(FumuInteraction *ui)
{
    return FUMU_ADDRESS(ui->base + 0x02716d6c);
}

int fumu_ui_poll_event(FumuInteraction *ui, unsigned int input_source)
{
    return ui->poll(ui->context, ui->event, input_source) != -1;
}

FumuWord fumu_ui_system_pixel(FumuInteraction *ui, FumuWord index)
{
    return SERVICE(ui, SYSTEM_PIXEL, index);
}

void fumu_ui_invert(FumuInteraction *ui, FumuWord left, FumuWord top, FumuWord right,
                    FumuWord bottom)
{
    fumu_invert_screen_rectangle(ui->graphics, fumu_ui_window_state(ui)->window,
                                 (FumuGraphicsRect){left, top, right, bottom}, ui->heap);
}

void fumu_ui_kill_timer(FumuInteraction *ui, FumuWord id)
{
    SERVICE(ui, KILL_TIMER, fumu_ui_window_state(ui)->window, id);
}

void fumu_ui_set_timer(FumuInteraction *ui, FumuWord id, FumuWord speed)
{
    SERVICE(ui, SET_TIMER, fumu_ui_window_state(ui)->window, id, speed);
}
