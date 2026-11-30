#ifndef FUMU_GAME_RESOURCES_RESOURCES_H
#define FUMU_GAME_RESOURCES_RESOURCES_H
#include "game/core/memory.h"
#include <stddef.h>

typedef struct
{
    unsigned char kind, code, variant, reserved;
    FumuWord offset;
} FumuResourceQuery;
typedef struct __attribute__((packed, may_alias))
{
    unsigned char unknown0[2], width, height, frame_count, encoding;
} FumuSpriteHeader;
typedef struct __attribute__((packed, may_alias))
{
    unsigned char kind, identity;
    union
    {
        unsigned char facing, frame;
    };
    union
    {
        unsigned char animation_frame, direction;
    };
    unsigned char motion_mode, x, y;
    union
    {
        unsigned char unknown7[17];
        struct
        {
            unsigned char target_x, target_y;
            union
            {
                unsigned char unknown9[13];
                struct
                {
                    unsigned char unknown9_prefix[12], motion_period;
                };
            };
            unsigned char motion_countdown, unknown23;
        };
    };
    FumuWord sprite_offset;
    unsigned char unknown28[6];
} FumuNpcRuntime;

typedef struct __attribute__((packed, may_alias))
{
    unsigned char metadata[9], state[12], unknown21, sprite_code;
} FumuNpcDefinition;
typedef struct __attribute__((packed, may_alias))
{
    unsigned char unknown0[2], tileset, name[10], unknown13[3], width, height;
} FumuMapDefinition;
typedef struct
{
    FumuWord pixels;
    unsigned short frame_bytes;
    unsigned char width, height, encoding;
} FumuSpriteFrame;
_Static_assert(sizeof(FumuResourceQuery) == 8 && offsetof(FumuResourceQuery, offset) == 4 &&
                   sizeof(FumuSpriteHeader) == 6 && sizeof(FumuNpcRuntime) == 34 &&
                   offsetof(FumuNpcRuntime, sprite_offset) == 24,
               "resource layouts");
_Static_assert(sizeof(FumuNpcDefinition) == 23 && offsetof(FumuMapDefinition, width) == 16,
               "world definition layouts");
_Static_assert(offsetof(FumuNpcRuntime, target_x) == 7 &&
                   offsetof(FumuNpcRuntime, motion_countdown) == 22,
               "NPC motion fields");
_Static_assert(offsetof(FumuNpcRuntime, motion_period) == 21, "NPC countdown reset field");

void fumu_find_resource(FumuWord resource, FumuResourceQuery *, unsigned char *error);
FumuWord fumu_resource_pointer(FumuWord resource, unsigned char kind, unsigned char code,
                               unsigned char variant, unsigned char *error);
FumuSpriteFrame fumu_npc_sprite_frame(FumuWord resource, const FumuNpcRuntime *);
void fumu_load_npc_definition(FumuWord data_base, unsigned char slot, const FumuNpcDefinition *);
void fumu_load_map_resources(FumuWord data_base, unsigned char group, unsigned char code);
void fumu_rebind_npc_sprites(FumuWord data_base);
void fumu_rebind_party_sprites(FumuWord data_base);
unsigned char fumu_find_last_intro_animation(FumuWord data_base);
void fumu_load_current_script(FumuWord data_base);
#endif
