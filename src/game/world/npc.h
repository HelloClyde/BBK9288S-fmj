#ifndef FUMU_GAME_WORLD_NPC_H
#define FUMU_GAME_WORLD_NPC_H
#include "game/script/script.h"
#include "game/ui/context.h"

typedef enum
{
    FUMU_NPC_TICK_CHOOSE,
    FUMU_NPC_TICK_MOVE,
    FUMU_NPC_TICK_FRAME,
    FUMU_NPC_TICK_SKIP
} FumuNpcTickPhase;

void fumu_script_face_entities(FumuInteraction *, FumuScriptRuntime *);

void fumu_script_set_entity_pose(FumuInteraction *, FumuScriptRuntime *);

void fumu_choose_npc_destination(FumuInteraction *, unsigned char slot);

void fumu_script_move_npc(FumuInteraction *, FumuScriptRuntime *);

void fumu_move_npc_to(FumuInteraction *, unsigned char slot, unsigned char x, unsigned char y);

void fumu_step_roaming_npc(FumuInteraction *, unsigned char slot, FumuWord tiles);

void fumu_update_map_npcs(FumuInteraction *);

void fumu_continue_map_npcs(FumuInteraction *, unsigned char slot, FumuWord tiles,
                            FumuNpcTickPhase);
#endif
