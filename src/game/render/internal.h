#ifndef FUMU_GAME_RENDER_INTERNAL_H
#define FUMU_GAME_RENDER_INTERNAL_H
#include "game/ui/context.h"

void fumu_render_copy_surface(FumuInteraction *ui, unsigned int restore);
FumuWord fumu_render_play_nested_timeline(FumuInteraction *ui, unsigned char code,
                                          unsigned char variant, unsigned char flags,
                                          unsigned char x, unsigned char y);
#endif
