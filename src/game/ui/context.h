#ifndef FUMU_GAME_UI_CONTEXT_H
#define FUMU_GAME_UI_CONTEXT_H
#include "game/party/actors.h"
#include "game/render/graphics.h"
#include "game/save/files.h"
#include <stddef.h>

enum
{
    FUMU_EVENT_KEY = 0x10,
    FUMU_EVENT_KEY_UP = 0x12,
    FUMU_EVENT_TIMER = 0x144,
    FUMU_EVENT_WALK = 0x148,
    FUMU_EVENT_EXIT = 0x7fe
};
enum
{
    FUMU_WALK_DOUBLE_STEP = 0x100
};
enum
{
    FUMU_INPUT_GAME,
    FUMU_INPUT_TOUCH_LIST,
    FUMU_INPUT_SPELL_MENU,
    FUMU_INPUT_MAP_SPELL_TARGET,
    FUMU_INPUT_STAT_PAGE,
    FUMU_INPUT_ITEM_MENU,
    FUMU_INPUT_EQUIPMENT_OVERVIEW,
    FUMU_INPUT_DIALOG
};
typedef struct
{
    FumuWord unused, message;
    short key;
    unsigned short reserved;
} FumuGameEvent;
typedef struct
{
    FumuWord message;
    unsigned short key, reserved;
    FumuWord window, dc, paint, saved_screen;
} FumuWindowRuntime;
typedef struct
{
    unsigned char hour, minute, second, reserved;
    unsigned short year, month, day;
} FumuClockFields;
_Static_assert(sizeof(FumuGameEvent) == 12 && sizeof(FumuWindowRuntime) == 24 &&
                   offsetof(FumuWindowRuntime, window) == 8 && offsetof(FumuClockFields, year) == 4,
               "message and clock layouts");
typedef struct FumuTextList FumuTextList;
typedef struct
{
    FumuWord base;
    FumuGraphics *graphics;
    const FumuGraphicsHeap *heap;
    void *context;
    int (*poll)(void *, FumuGameEvent *, unsigned int input_source);
    unsigned char (*summary)(void *, unsigned char slot, unsigned char *ids, unsigned char *text,
                             FumuWord workspace);
    FumuGameEvent *event;
    unsigned char *text, *ids, *selection;
    FumuClockFields *clock;
    unsigned char *workspace;
    FumuWord (*choose_list)(void *, const FumuTextList *, unsigned char *, FumuWord workspace);
    unsigned char (*restore_party)(void *, unsigned char identity, FumuWord workspace);
    FumuWord (*describe)(void *, const FumuGraphicsRect *, unsigned char first, FumuWord text,
                         FumuWord workspace);
    FumuWord (*choose_ability)(void *, const FumuAbilityKey *, unsigned char count,
                               unsigned char initial, FumuWord workspace);
    FumuWord (*choose_target)(void *, unsigned char team, unsigned char actor,
                              unsigned char display, FumuWord workspace);
    FumuWord (*choose_save_slot)(void *, unsigned char background, FumuWord workspace);
    void (*disk_free)(void *, unsigned char drive, FumuDiskFree *, FumuWord workspace);
    FumuWord (*save_snapshot)(void *, unsigned char slot, FumuWord workspace);
    FumuWord (*choose_item)(void *, unsigned char mode, unsigned char count,
                            const FumuInventoryEntry *, unsigned char initial, unsigned char *first,
                            FumuWord workspace);
    FumuWord (*choose_command)(void *, unsigned char actor, FumuWord workspace);
    void (*pace_animation)(void *);
} FumuInteraction;
#endif
