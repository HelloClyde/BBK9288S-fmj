#ifndef FUMU_GAME_UI_LIST_H
#define FUMU_GAME_UI_LIST_H
#include "game/ui/context.h"
#include "game/ui/layouts.h"

typedef struct
{
    unsigned char before_count[44];
    FumuWord count, visible, right, top;
    unsigned char before_first[36];
    FumuWord first;
} FumuListAdapterFrame;

_Static_assert(offsetof(FumuListAdapterFrame, count) == 0x2c &&
                   offsetof(FumuListAdapterFrame, top) == 0x38 &&
                   offsetof(FumuListAdapterFrame, first) == 0x60,
               "touch menu frame contract");

FumuWord fumu_select_text_list(FumuInteraction *, const FumuTextList *, unsigned char *first);
#endif
