#ifndef FUMU_GAME_WORLD_SCENE_H
#define FUMU_GAME_WORLD_SCENE_H
#include "game/render/graphics.h"

void fumu_draw_large_map_npc(FumuGraphics *, FumuWord base, unsigned char slot);
void fumu_draw_grid_map_npc(FumuGraphics *, FumuWord base, unsigned char slot);
void fumu_draw_map_npc(FumuGraphics *, FumuWord base, unsigned char slot);
void fumu_draw_all_map_npcs(FumuGraphics *, FumuWord base);
void fumu_draw_cached_map_tile(FumuGraphics *, FumuWord base, unsigned char column,
                               unsigned char row);
void fumu_restore_npc_background(FumuGraphics *, FumuWord base, unsigned char column,
                                 unsigned char row);
void fumu_erase_map_npc(FumuGraphics *, FumuWord base, unsigned char slot);
void fumu_draw_cached_map_snapshot(FumuGraphics *, FumuWord base);
void fumu_draw_map_coordinates(FumuGraphics *, FumuWord base);
FumuWord fumu_draw_battle_layout_number(FumuGraphics *, FumuWord base, unsigned char index,
                                        unsigned short number);
void fumu_show_embedded_picture(FumuGraphics *, FumuWord base, unsigned char first,
                                unsigned char hidden);
void fumu_draw_battle_resource(FumuGraphics *, FumuWord base, const FumuResourceImageKey *,
                               unsigned char frame, unsigned char x, unsigned char y,
                               unsigned int virtual_frame);
void fumu_draw_battle_marker(FumuGraphics *, FumuWord base, unsigned char x, unsigned char y,
                             unsigned char frame);
void fumu_draw_enemy_sprite(FumuGraphics *, FumuWord base, unsigned char slot, unsigned char frame);
void fumu_draw_battle_actor_panel(FumuGraphics *, FumuWord base, unsigned char slot);
void fumu_draw_battle_scene(FumuGraphics *, FumuWord base, unsigned char hidden_party,
                            unsigned char hidden_enemies);
void fumu_draw_battle_message_border(FumuGraphics *, FumuWord base, unsigned char vertical_mode,
                                     unsigned char horizontal_margin, unsigned char origin[2]);
#endif
