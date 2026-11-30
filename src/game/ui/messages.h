#ifndef FUMU_GAME_UI_MESSAGES_H
#define FUMU_GAME_UI_MESSAGES_H
#include "game/script/script.h"
#include "game/ui/context.h"

typedef enum
{
    FUMU_SCRIPT_MESSAGE_TIMED,
    FUMU_SCRIPT_MESSAGE_WAIT,
    FUMU_SCRIPT_MESSAGE_MAP_NAME
} FumuScriptMessageMode;

FumuWord fumu_confirm_dialog(FumuInteraction *, unsigned char selection, FumuWord text);

void fumu_show_map_error(FumuInteraction *);

FumuWord fumu_draw_description_page(FumuInteraction *, unsigned char left, unsigned char top,
                                    unsigned char right, unsigned char bottom,
                                    unsigned char first_line, FumuWord text);

FumuWord fumu_show_centered_message(FumuInteraction *, FumuWord text, FumuWord ticks,
                                    FumuWord previous_x);

FumuWord fumu_show_positioned_message(FumuInteraction *, FumuWord text, FumuWord ticks, FumuWord x,
                                      FumuWord y, FumuWord elapsed, unsigned int waiting);

void fumu_script_show_message(FumuInteraction *, FumuScriptRuntime *, FumuScriptMessageMode,
                              FumuWord previous_x);

void fumu_show_saving_message(FumuInteraction *);

void fumu_show_level_message(FumuInteraction *, unsigned char slot);

void fumu_load_and_show_map(FumuInteraction *, unsigned char group, unsigned char code,
                            unsigned char x, unsigned char y);

void fumu_show_and_grant_item(FumuInteraction *, FumuWord text, const FumuInventoryEntry *);

void fumu_scroll_text(FumuInteraction *, unsigned char top_hidden, unsigned char bottom_hidden,
                      unsigned char y, FumuWord text);

void fumu_show_two_line_panel(FumuInteraction *, FumuWord first, FumuWord second);

void fumu_scroll_resource_text(FumuInteraction *, unsigned char top, unsigned char bottom,
                               FumuWord text);
#endif
