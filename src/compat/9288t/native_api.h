#ifndef FUMU_COMPAT_9288T_NATIVE_API_H
#define FUMU_COMPAT_9288T_NATIVE_API_H

#include "9288s_sdk.h"
#include <stddef.h>

/* These addresses apply to the KF2 executable identified by SOURCE_SHA256 in build.py.
 * The names describe how the adapter uses the routines and fields it has verified. */
#define native_gui_table (*(T_GUI_RelocationTable *volatile *)0x02716384u)
#define native_main ((long (*)(void))0x0270bbceu)
#define native_read_message ((T_WORD(*)(T_WORD, void *))0x027140e4u)
#define native_draw_description                                                                    \
    ((T_WORD(*)(T_WORD, T_WORD, T_WORD, T_WORD, T_WORD, const T_BYTE *))0x0270a8c0u)
#define native_map_step ((T_WORD(*)(unsigned char *))0x0270e562u)
#define native_start_battle ((T_WORD(*)(T_WORD))0x02700214u)
#define native_select_menu                                                                         \
    ((T_WORD(*)(T_WORD, T_WORD, T_WORD, T_WORD, const void *, T_WORD, unsigned char *))0x02707e04u)
#define native_select_title ((T_WORD(*)(void))0x0270c4e6u)
#define native_select_save_slot ((T_WORD(*)(T_WORD))0x0270c642u)
#define native_select_battle_command ((T_WORD(*)(T_WORD))0x027003ccu)
#define native_select_battle_target ((T_WORD(*)(T_WORD, T_WORD, T_WORD))0x02700e6cu)
#define native_select_spell ((T_WORD(*)(const void *, T_WORD, T_WORD))0x027078d0u)
#define native_select_item                                                                         \
    ((T_WORD(*)(T_WORD, T_WORD, const void *, T_WORD, unsigned char *))0x02709f0au)

#ifdef FUMU_RESTORED
#include "compat/9288t/bridge.h"
#undef native_main
#undef native_read_message
#undef native_draw_description
#undef native_map_step
#undef native_start_battle
#undef native_select_menu
#undef native_select_title
#undef native_select_save_slot
#undef native_select_battle_command
#undef native_select_battle_target
#undef native_select_spell
#undef native_select_item
#define native_main restored_main
#define native_read_message restored_read_message
#define native_draw_description restored_draw_description
#define native_map_step restored_map_step
#define native_start_battle restored_start_battle
#define native_select_menu restored_select_menu
#define native_select_title restored_select_title
#define native_select_save_slot restored_select_save_slot
#define native_select_battle_command restored_select_battle_command
#define native_select_battle_target restored_select_battle_target
#define native_select_spell restored_select_spell
#define native_select_item restored_select_item
#endif

typedef struct
{
    unsigned char x, y, width, height;
} NativeMapView;

typedef struct
{
    unsigned char unknown[5];
    unsigned char x, y;
} NativeMapNpc;

typedef struct
{
    unsigned char x[4], y[4];
} NativeBattlePositions;

typedef struct
{
    unsigned char unknown0, id, unknown2[46];
    unsigned int sprite_offset;
    unsigned char unknown52[4];
} NativeEnemy;

typedef struct
{
    unsigned char unknown0, id, unknown2[38];
} NativePartyMember;

typedef struct
{
    unsigned char unknown[5], magic_restriction, unknown6;
} NativeBattleCommand;

/* Selected fields in three native stack frames. The padding covers unread fields. */
typedef struct
{
    unsigned char before_count[0x2c];
    T_WORD count, visible, right, top;
    unsigned char before_first[0x60 - 0x3c];
    const unsigned char *first;
} NativeMenuFrame;

typedef struct
{
    unsigned char before_count[0x3c];
    T_WORD count, first;
} NativeSpellEventFrame;

typedef struct
{
    unsigned char before_last[0x44];
    T_WORD last, unused, first;
} NativeItemEventFrame;

_Static_assert(sizeof(NativeEnemy) == 56 && offsetof(NativeEnemy, sprite_offset) == 48,
               "9288T enemy layout");
_Static_assert(sizeof(NativePartyMember) == 40 && sizeof(NativeBattleCommand) == 7,
               "9288T battle layout");
_Static_assert(offsetof(NativeMenuFrame, first) == 0x60 &&
                   offsetof(NativeSpellEventFrame, first) == 0x40 &&
                   offsetof(NativeItemEventFrame, first) == 0x4c,
               "9288T event frame layouts");

#define native_map_view (*(const volatile NativeMapView *)0x027168d8u)
#define native_map_library (*(const unsigned char *const volatile *)0x027167c0u)
#define native_map_offset (*(const volatile unsigned int *)0x027168e0u)
#define native_map_npcs ((const NativeMapNpc *const volatile *)0x02716964u)
#define native_battle_layout (*(const NativeBattlePositions *)0x02717000u)
#define native_ally_positions (*(const NativeBattlePositions *)0x02717048u)
#define native_enemy_positions (*(const NativeBattlePositions *)0x02717050u)
#define native_enemies ((const NativeEnemy *)0x027163d8u)
#define native_party ((const NativePartyMember *)0x027168ecu)
#define native_battle_commands ((const NativeBattleCommand *)0x027164b0u)
#define native_battle_party_count (*(const unsigned char *)0x027164f4u)

/* Byte offsets in the original game's GUI table. */
enum
{
    NATIVE_GUI_CLOCK = 0x590,
    NATIVE_GUI_DRAW_BITMAP = 0x5a0,
    NATIVE_GUI_DRAW_WINDOW_BITMAP = 0x5a4,
    NATIVE_GUI_DRAW_FRAME = 0x5b0,
    NATIVE_GUI_SERVICE_64C = 0x64c,
    NATIVE_GUI_SERVICE_694 = 0x694,
    NATIVE_GUI_SERVICE_698 = 0x698,
    NATIVE_GUI_SERVICE_6F4 = 0x6f4,
    NATIVE_GUI_SERVICE_6F8 = 0x6f8
};

#endif
