#ifndef FUMU_GAME_RENDER_ANIMATION_H
#define FUMU_GAME_RENDER_ANIMATION_H
#include "game/script/script.h"
#include "game/ui/context.h"

FumuWord fumu_play_resource_timeline(FumuInteraction *, unsigned char code, unsigned char variant,
                                     unsigned char flags, unsigned char x, unsigned char y);

void fumu_play_battle_effect(FumuInteraction *, unsigned char mode, unsigned char target);

void fumu_script_play_animation(FumuInteraction *, FumuScriptRuntime *);
#endif
