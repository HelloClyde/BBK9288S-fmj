#ifndef FUMU_GAME_COMBAT_PRESENTATION_H
#define FUMU_GAME_COMBAT_PRESENTATION_H
#include "game/ui/context.h"

typedef struct
{
    FumuWord values;
    unsigned char slot, index, field, x, y, origin_x, origin_y;
} FumuStatComparisonCursor;

void fumu_show_stat_comparison(FumuInteraction *, unsigned char slot, FumuWord values);

void fumu_stat_comparison_tail(FumuInteraction *, const FumuStatComparisonCursor *);

void fumu_show_battle_rewards(FumuInteraction *);

void fumu_draw_party_command_panel(FumuInteraction *, unsigned char slot, unsigned char frame);

void fumu_animate_new_statuses(FumuInteraction *, unsigned char slot, unsigned char mask,
                               unsigned char team, unsigned char duration);

FumuWord fumu_show_battle_changes(FumuInteraction *, unsigned char sign, FumuWord values,
                                  unsigned char target, unsigned char team,
                                  unsigned char shared_value);
#endif
