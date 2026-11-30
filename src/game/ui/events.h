#ifndef FUMU_GAME_UI_EVENTS_H
#define FUMU_GAME_UI_EVENTS_H
#include "game/ui/context.h"

void fumu_wait_confirm_key(FumuInteraction *);

void fumu_wait_game_delay(FumuInteraction *, unsigned char ticks, unsigned char allow_key);

unsigned char fumu_wait_animation_event(FumuInteraction *);

void fumu_view_battle_actor(FumuInteraction *, unsigned char slot);

FumuWord fumu_game_window_message(FumuInteraction *, FumuWord window, FumuWord message,
                                  FumuWord wparam, FumuWord lparam);

FumuWord fumu_clock_component_sum(FumuInteraction *);
#endif
