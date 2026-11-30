#ifndef FUMU_GAME_COMBAT_COMMANDS_H
#define FUMU_GAME_COMBAT_COMMANDS_H
#include "game/ui/context.h"

typedef enum
{
    FUMU_COMMAND_ATTACK,
    FUMU_COMMAND_ITEM,
    FUMU_COMMAND_MAGIC,
    FUMU_COMMAND_ALLY,
    FUMU_COMMAND_ESCAPE,
    FUMU_COMMAND_BACK,
    FUMU_COMMAND_CONFIRM,
    FUMU_COMMAND_RESUME
} FumuCommandMenuPhase;

typedef struct
{
    FumuWord actor, x, y, blink, selection, backing;
} FumuCommandMenuCursor;

FumuWord fumu_choose_combined_action(FumuInteraction *, unsigned char actor);

FumuWord fumu_choose_battle_item_action(FumuInteraction *, unsigned char actor);

FumuWord fumu_choose_battle_other_command(FumuInteraction *, unsigned char actor);

void fumu_choose_party_commands(FumuInteraction *);

FumuWord fumu_choose_physical_target(FumuInteraction *, unsigned char actor);

FumuWord fumu_select_battle_target(FumuInteraction *, unsigned char team, unsigned char actor,
                                   unsigned char display);

FumuWord fumu_select_battle_command(FumuInteraction *, unsigned char actor);

FumuWord fumu_continue_battle_command(FumuInteraction *, FumuCommandMenuPhase,
                                      const FumuCommandMenuCursor *);
#endif
