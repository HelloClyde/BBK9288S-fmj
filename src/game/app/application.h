#ifndef FUMU_GAME_APP_APPLICATION_H
#define FUMU_GAME_APP_APPLICATION_H
#include "game/app/host.h"

FumuWord fumu_game_entry(const FumuGameHost *);
FumuWord fumu_game_window(const FumuGameHost *);
FumuWord fumu_game_session(const FumuGameHost *);
void fumu_start_or_load(const FumuGameHost *);
#endif
