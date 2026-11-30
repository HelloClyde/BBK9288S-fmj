#ifndef FUMU_GAME_UI_INTERNAL_H
#define FUMU_GAME_UI_INTERNAL_H
#include "game/ui/context.h"

#define SERVICE(ui, op, ...)                                                                       \
    (ui)->graphics->invoke((ui)->graphics->context, FUMU_GUI_##op,                                 \
                           (const FumuWord[]){__VA_ARGS__},                                        \
                           sizeof((const FumuWord[]){__VA_ARGS__}) / sizeof(FumuWord))

unsigned char *fumu_ui_quit_flag(FumuInteraction *ui);
FumuWindowRuntime *fumu_ui_window_state(FumuInteraction *ui);
int fumu_ui_poll_event(FumuInteraction *ui, unsigned int input_source);
FumuWord fumu_ui_system_pixel(FumuInteraction *ui, FumuWord index);
void fumu_ui_invert(FumuInteraction *ui, FumuWord left, FumuWord top, FumuWord right,
                    FumuWord bottom);
void fumu_ui_kill_timer(FumuInteraction *ui, FumuWord id);
void fumu_ui_set_timer(FumuInteraction *ui, FumuWord id, FumuWord speed);
#endif
