#ifndef FUMU_GAME_COMBAT_CONTROL_H
#define FUMU_GAME_COMBAT_CONTROL_H
#include "game/app/host.h"

unsigned char fumu_start_battle(const FumuGameHost *, unsigned char encounter_kind);
void fumu_before_battle_round(const FumuGameHost *);
FumuWord fumu_script_start_battle(const FumuGameHost *);
#endif
