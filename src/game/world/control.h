#ifndef FUMU_GAME_WORLD_CONTROL_H
#define FUMU_GAME_WORLD_CONTROL_H
#include "game/script/script.h"
#include "game/ui/context.h"

void fumu_redraw_map_scene(FumuInteraction *);

void fumu_redraw_dirty_map(FumuInteraction *);

void fumu_step_npc_animation(FumuInteraction *, unsigned char slot, unsigned int full_redraw);

void fumu_script_set_camera(FumuInteraction *, FumuScriptRuntime *);

void fumu_script_change_map(FumuInteraction *, FumuScriptRuntime *);

void fumu_spawn_entity(FumuInteraction *, unsigned char slot, unsigned char kind,
                       unsigned char identity, unsigned char x, unsigned char y);

void fumu_script_spawn_entity(FumuInteraction *, FumuScriptRuntime *, unsigned char kind);

void fumu_load_encounter_enemies(FumuInteraction *);

void fumu_reload_current_map(FumuInteraction *);

void fumu_restart_script_scene(FumuInteraction *);

void fumu_script_change_scene(FumuInteraction *, FumuScriptRuntime *);

void fumu_script_remove_map_npc(FumuInteraction *, FumuScriptRuntime *);

void fumu_script_start_npc_animation(FumuInteraction *, FumuScriptRuntime *);
#endif
