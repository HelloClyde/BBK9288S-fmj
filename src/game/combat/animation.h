#ifndef FUMU_GAME_COMBAT_ANIMATION_H
#define FUMU_GAME_COMBAT_ANIMATION_H
#include "game/ui/context.h"

typedef enum
{
    FUMU_ANIMATION_PHYSICAL,
    FUMU_ANIMATION_SPELL,
    FUMU_ANIMATION_MANEUVER,
    FUMU_ANIMATION_SKILL,
    FUMU_ANIMATION_ESCAPE,
    FUMU_ANIMATION_KIND8,
    FUMU_ANIMATION_KIND9,
    FUMU_ANIMATION_KIND5,
    FUMU_ANIMATION_DRAW
} FumuActionAnimationPhase;

typedef struct
{
    FumuWord slot, target, path, hidden, identity, ability, frames, redraw;
} FumuActionAnimationCursor;

void fumu_animate_party_maneuver(FumuInteraction *, unsigned char first);

void fumu_animate_party_retreat(FumuInteraction *);

FumuWord fumu_draw_battle_change(FumuInteraction *, unsigned char sign, unsigned short value,
                                 unsigned char slot, unsigned char team, unsigned char rise);

void fumu_draw_battle_actor_pose(FumuInteraction *, unsigned char effect, unsigned char slot,
                                 unsigned char team, unsigned char x, unsigned char y);

void fumu_animate_battle_reaction(FumuInteraction *, unsigned char effect, unsigned char target,
                                  unsigned char team);

void fumu_play_defeat_animation(FumuInteraction *);

void fumu_animate_party_action(FumuInteraction *, unsigned char kind, unsigned char slot);

void fumu_continue_party_action(FumuInteraction *, FumuActionAnimationPhase,
                                const FumuActionAnimationCursor *);
#endif
