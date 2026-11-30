#include "game/world/scene.h"
#include "game/combat/rules.h"
#include "game/runtime/util.h"

static FumuWord frame_buffer(FumuWord base)
{
    return fumu_load32(base + 0x02716760);
}
static unsigned char scene_error(FumuWord base)
{
    return (unsigned char)fumu_load8(base + 0x0271675c);
}
static const FumuNpcRuntime *map_npc(FumuWord base, unsigned char slot)
{
    return FUMU_ADDRESS(fumu_load32(base + 0x02716964 + 4u * slot));
}
static void draw_sprite(FumuGraphics *g, FumuWord base, FumuWord x, FumuWord y, unsigned char width,
                        unsigned char height, unsigned char encoding, FumuWord pixels)
{
    if (encoding == 4)
        fumu_draw_bitmap_size(g, x, y, width, height, pixels, frame_buffer(base));
    else
    {
        FumuGraphicsRect rectangle = {(unsigned short)x, (unsigned short)y,
                                      (unsigned short)(x + width - 1),
                                      (unsigned short)(y + height - 1)};
        fumu_draw_graphics_bitmap(g, rectangle, pixels, frame_buffer(base), 0);
    }
}
void fumu_draw_large_map_npc(FumuGraphics *g, FumuWord base, unsigned char slot)
{
    const FumuNpcRuntime *npc = map_npc(base, slot);
    FumuSpriteFrame frame = fumu_npc_sprite_frame(fumu_load32(base + 0x027167c0), npc);
    int camera_x = (signed char)fumu_load8(base + 0x027168d8),
        camera_y = (signed char)fumu_load8(base + 0x027168d9);
    int x = ((int)npc->x - camera_x) * 16, y = ((int)npc->y - camera_y + 1) * 16 - frame.height;
    int right = x + frame.width - 1, bottom = y + frame.height - 1;
    if (right < 0 || bottom < 0 || x > 240 || y > 160)
        return;
    draw_sprite(g, base, (FumuWord)x, (FumuWord)y, frame.width, frame.height, frame.encoding,
                frame.pixels);
    if (x <= 112 && right + 1 > 127 && bottom > 64 && y <= 95)
        fumu_draw_active_party_sprite(g, base);
}
void fumu_draw_grid_map_npc(FumuGraphics *g, FumuWord base, unsigned char slot)
{
    const FumuNpcRuntime *npc = map_npc(base, slot);
    unsigned char column = (unsigned char)(npc->x - fumu_load8(base + 0x027168d8));
    unsigned char row = (unsigned char)(npc->y - fumu_load8(base + 0x027168d9));
    if ((column & 128) || (row & 128) || column > 14 || row > 10)
        return;
    FumuSpriteFrame frame = fumu_npc_sprite_frame(fumu_load32(base + 0x027167c0), npc);
    unsigned char x = (unsigned char)(column * fumu_load8(base + 0x027168e4)),
                  height = frame.height;
    if (!row)
    {
        frame.pixels += frame.frame_bytes >> 1;
        height >>= 1;
    }
    unsigned char lift = (unsigned char)(height - fumu_load8(base + 0x027168e5));
    if (row == 10)
        height >>= 1;
    unsigned char y = (unsigned char)(row * fumu_load8(base + 0x027168e5) - lift);
    draw_sprite(g, base, x, y, frame.width, height, frame.encoding, frame.pixels);
    if (column == 7 && row == 4)
        fumu_draw_active_party_sprite(g, base);
}
void fumu_draw_map_npc(FumuGraphics *g, FumuWord base, unsigned char slot)
{
    if (scene_error(base))
        return;
    if (map_npc(base, slot)->kind == 4)
        fumu_draw_large_map_npc(g, base, slot);
    else
        fumu_draw_grid_map_npc(g, base, slot);
}
void fumu_draw_all_map_npcs(FumuGraphics *g, FumuWord base)
{
    for (unsigned int slot = 0; slot < 40; ++slot)
        if (fumu_load32(base + 0x02716964 + 4 * slot))
            fumu_draw_map_npc(g, base, (unsigned char)slot);
}
void fumu_draw_cached_map_tile(FumuGraphics *g, FumuWord base, unsigned char column,
                               unsigned char row)
{
    unsigned char width = (unsigned char)fumu_load8(base + 0x027168e4),
                  height = (unsigned char)fumu_load8(base + 0x027168e5);
    unsigned char bytes = (unsigned char)((width >> 2) * height);
    unsigned char right_delta = (unsigned char)(width - 1),
                  bottom_delta = (unsigned char)(height - 1);
    unsigned char x = (unsigned char)((right_delta + 1) * column),
                  y = (unsigned char)(row * height);
    unsigned int tile = fumu_load8(base + 0x02716a04 + 2u * (15u * row + column));
    if (tile > 128)
        tile -= 128;
    FumuWord pixels = fumu_load32(base + 0x027167c0) + fumu_load32(base + 0x027168e8) + 6 +
                      (unsigned short)(tile * bytes);
    FumuGraphicsRect rectangle = {x, y, x + right_delta, y + bottom_delta};
    fumu_draw_graphics_bitmap(g, rectangle, pixels, frame_buffer(base), 0);
}
void fumu_restore_npc_background(FumuGraphics *g, FumuWord base, unsigned char column,
                                 unsigned char row)
{
    if (scene_error(base) || column > 14 || row > 10)
        return;
    if (row)
        fumu_draw_cached_map_tile(g, base, column, (unsigned char)(row - 1));
    if (row != 10)
        fumu_draw_cached_map_tile(g, base, column, row);
}
void fumu_erase_map_npc(FumuGraphics *g, FumuWord base, unsigned char slot)
{
    const FumuNpcRuntime *npc = map_npc(base, slot);
    unsigned char column = (unsigned char)(npc->x - fumu_load8(base + 0x027168d8));
    unsigned char row = (unsigned char)(npc->y - fumu_load8(base + 0x027168d9));
    fumu_restore_npc_background(g, base, column, row);
    if (column == 7 && (row == 4 || row == 6))
        fumu_draw_active_party_sprite(g, base);
    fumu_copy_graphics_frame(g, frame_buffer(base), 0);
}
void fumu_draw_cached_map_snapshot(FumuGraphics *g, FumuWord base)
{
    if (scene_error(base))
        return;
    FumuWord stride = (fumu_load8(base + 0x027168e4) << 2) & 240;
    FumuWord pixels = fumu_load32(base + 0x027167c0) + fumu_load32(base + 0x027168e8) + 6;
    fumu_store8(base + 0x02716b40, 0);
    for (unsigned int row = 0; row < 10; ++row)
        for (unsigned int column = 0; column < 15; ++column)
        {
            unsigned int tile = fumu_load8(base + 0x02716a04 + 2 * (15 * row + column));
            if (tile > 128)
                tile -= 128;
            if (tile)
            {
                FumuGraphicsRect rectangle = {column * 16, row * 16, column * 16 + 15,
                                              row * 16 + 15};
                fumu_draw_graphics_bitmap(g, rectangle, pixels + tile * stride, frame_buffer(base),
                                          0);
            }
        }
    fumu_store8(base + 0x02716b40, 0);
    fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(base + 0x027167c4)), FUMU_ADDRESS(frame_buffer(base)),
                    19200);
}
void fumu_draw_map_coordinates(FumuGraphics *g, FumuWord base)
{
    fumu_draw_resource_frame(g, base, &(const FumuResourceImageKey){11, 2, 17}, 0, 10, 3, 1);
    fumu_draw_resource_number(g, base, 15, 8, fumu_load8(base + 0x027168d8) + 7, 1);
    fumu_draw_resource_number(g, base, 34, 8, fumu_load8(base + 0x027168d9) + 5, 1);
}
FumuWord fumu_draw_battle_layout_number(FumuGraphics *g, FumuWord base, unsigned char index,
                                        unsigned short number)
{
    unsigned char x =
        (unsigned char)(fumu_load8(base + 0x02717008 + index) + fumu_load8(base + 0x02717001) + 40);
    unsigned char y =
        (unsigned char)(fumu_load8(base + 0x02717010 + index) + fumu_load8(base + 0x02717005) + 32);
    return fumu_draw_resource_number(g, base, x, y, number, 1);
}
void fumu_show_embedded_picture(FumuGraphics *g, FumuWord base, unsigned char first,
                                unsigned char hidden)
{
    if (hidden)
        return;
    FumuWord image = frame_buffer(base);
    unsigned char y = 0;
    if (!first)
    {
        image += 1000;
        y = (unsigned char)(96 - fumu_load8(image + 3));
    }
    FumuGraphicsRect rectangle = {0, y, (unsigned short)(fumu_load8(image + 2) - 1),
                                  (unsigned short)(fumu_load8(image + 3) + y - 1)};
    fumu_restore_graphics_box(g, rectangle, image + 6, 1);
}
void fumu_draw_battle_resource(FumuGraphics *g, FumuWord base, const FumuResourceImageKey *key,
                               unsigned char frame, unsigned char x, unsigned char y,
                               unsigned int virtual_frame)
{
    fumu_draw_resource_frame(g, base, key, frame, (unsigned char)(x + 40), (unsigned char)(y + 32),
                             virtual_frame);
}
void fumu_draw_battle_marker(FumuGraphics *g, FumuWord base, unsigned char x, unsigned char y,
                             unsigned char frame)
{
    if (!scene_error(base))
        fumu_draw_battle_resource(g, base, &(const FumuResourceImageKey){11, 2, 4}, frame, x, y, 0);
}
void fumu_draw_enemy_sprite(FumuGraphics *g, FumuWord base, unsigned char slot, unsigned char frame)
{
    if (scene_error(base))
        return;
    const FumuEnemyRuntime *enemy =
        (const FumuEnemyRuntime *)FUMU_ADDRESS(base + 0x027163d8) + slot;
    FumuWord image = fumu_load32(base + 0x027167c0) + enemy->sprite_offset;
    const FumuSpriteHeader *header = FUMU_ADDRESS(image);
    unsigned char width = header->width, height = header->height, encoding = header->encoding;
    unsigned short bytes = (unsigned short)(((width >> 2) + ((width & 3) != 0)) * height);
    bytes = (unsigned short)(bytes * ((FumuWord)encoding - 2));
    FumuWord pixels = image + 6 + (unsigned short)(bytes * frame);
    unsigned char x = (unsigned char)(fumu_load8(base + 0x02717050 + slot) - width / 6 + 40);
    unsigned char y = (unsigned char)(fumu_load8(base + 0x02717054 + slot) - (height >> 3) + 32);
    draw_sprite(g, base, x, y, width, height, encoding, pixels);
}
static void panel_resource(FumuGraphics *g, FumuWord base, unsigned char origin_x,
                           unsigned char origin_y, unsigned int index,
                           const FumuResourceImageKey *key, unsigned char frame)
{
    unsigned char x = (unsigned char)(origin_x + fumu_load8(base + 0x02717018 + index));
    unsigned char y = (unsigned char)(origin_y + fumu_load8(base + 0x0271702c + index));
    fumu_draw_resource_frame(g, base, key, frame, x, y, 1);
}
static void panel_number(FumuGraphics *g, FumuWord base, unsigned char origin_x,
                         unsigned char origin_y, unsigned int index, FumuWord number)
{
    fumu_draw_resource_number(
        g, base, (unsigned char)(origin_x + fumu_load8(base + 0x02717018 + index)),
        (unsigned char)(origin_y + fumu_load8(base + 0x0271702c + index)), number, 1);
}
void fumu_draw_battle_actor_panel(FumuGraphics *g, FumuWord base, unsigned char slot)
{
    if (scene_error(base))
        return;
    const FumuActorRuntime *actor =
        (const FumuActorRuntime *)FUMU_ADDRESS(base + 0x027168ec) + slot;
    unsigned char identity = actor->identity;
    if (!identity)
        return;
    FumuWord image = fumu_resource_pointer(fumu_load32(base + 0x027167c0), 11, 2, 11,
                                           FUMU_ADDRESS(base + 0x0271675c));
    const FumuSpriteHeader *header = FUMU_ADDRESS(image);
    unsigned char x = (unsigned char)((240 - (int)header->width) / 2),
                  y = (unsigned char)((160 - (int)header->height) / 2);
    fumu_draw_resource_frame(g, base, &(const FumuResourceImageKey){11, 2, 11}, 0, x, y, 1);
    panel_resource(g, base, x, y, 0, &(const FumuResourceImageKey){11, 1, identity}, 0);
    const FumuCombatStats *stats = FUMU_ADDRESS(actor->block26);
    for (unsigned int i = 1; i <= 4; ++i)
    {
        FumuWord number = i == 1   ? stats->hp
                          : i == 2 ? stats->luck
                          : i == 3 ? stats->attack
                                   : stats->agility;
        panel_number(g, base, x, y, i, number);
    }
    unsigned char flags = stats->immunity_flags;
    const FumuCombatModifiers *modifiers =
        (const FumuCombatModifiers *)FUMU_ADDRESS(base + 0x027163a0) + slot;
    for (unsigned int i = 0; i <= 6; ++i)
    {
        unsigned char icon;
        unsigned int active = 0;
        if (i < 3)
        {
            unsigned int value = i == 0   ? modifiers->attack
                                 : i == 1 ? modifiers->defense
                                          : modifiers->agility;
            icon = !value ? 4 : value >= (i == 2 ? 128u : 32768u) ? 1 : 0;
        }
        else
        {
            active = flags & fumu_load8(base + 0x02717040 + i - 3);
            icon = active ? 3 : 2;
        }
        panel_resource(g, base, x, y, i + 5, &(const FumuResourceImageKey){11, 2, 12}, icon);
        if (!active)
        {
            unsigned int time = fumu_load8(base + 0x027164b0 + 7u * slot + i);
            panel_number(g, base, x, y, i + 12, time == 255 ? 0 : time);
        }
    }
    fumu_copy_graphics_frame(g, frame_buffer(base), 0);
}
void fumu_draw_battle_scene(FumuGraphics *g, FumuWord base, unsigned char hidden_party,
                            unsigned char hidden_enemies)
{
    if (scene_error(base))
        return;
    fumu_draw_resource_frame(g, base, &(const FumuResourceImageKey){11, 4, 3}, 0, 0, 0, 1);
    const FumuActorRuntime *party = FUMU_ADDRESS(base + 0x027168ec);
    for (unsigned int slot = 0; slot < 3; ++slot)
    {
        if (party[slot].identity && !(fumu_load8(base + 0x02717424 + slot) & hidden_party))
        {
            unsigned char pose =
                (unsigned char)fumu_load8(fumu_load32(base + 0x027163c8 + 4 * slot) + 2);
            fumu_draw_battle_resource(g, base,
                                      &(const FumuResourceImageKey){11, 3, party[slot].identity},
                                      pose, (unsigned char)fumu_load8(base + 0x02717048 + slot),
                                      (unsigned char)fumu_load8(base + 0x0271704c + slot), 1);
            if (scene_error(base))
                return;
        }
    }
    const FumuEnemyRuntime *enemies = FUMU_ADDRESS(base + 0x027163d8);
    for (unsigned int slot = 0; slot < 3; ++slot)
    {
        if (enemies[slot].metadata[1] && !(fumu_load8(base + 0x02717424 + slot) & hidden_enemies))
        {
            fumu_draw_enemy_sprite(g, base, (unsigned char)slot, 0);
            if (scene_error(base))
                return;
        }
    }
}
static FumuWord system_pixel(FumuGraphics *g, FumuWord index)
{
    return g->invoke(g->context, FUMU_GUI_SYSTEM_PIXEL, &index, 1);
}
void fumu_draw_battle_message_border(FumuGraphics *g, FumuWord base, unsigned char mode,
                                     unsigned char margin, unsigned char origin[2])
{
    FumuWord image = fumu_resource_pointer(fumu_load32(base + 0x027167c0), 11, 2, 8,
                                           FUMU_ADDRESS(base + 0x0271675c));
    const FumuSpriteHeader *header = FUMU_ADDRESS(image);
    unsigned char width = header->width, height = header->height,
                  top = (unsigned char)(24 - (height >> 2));
    if (mode == 1)
        top = (unsigned char)(top + 4 + height);
    else if (mode == 2)
        top = (unsigned char)(top + ((height + 4) >> 1));
    unsigned char bottom = (unsigned char)(top + height + 32);
    top = (unsigned char)(top + 32);
    unsigned char inset = (unsigned char)(margin * 4),
                  left = (unsigned char)(80 - inset - width + 38),
                  right = (unsigned char)(inset + 122);
    short color = (short)system_pixel(g, 15);
    fumu_fill_graphics_rectangle(g, (FumuGraphicsRect){left, top, right, bottom}, color);
    fumu_draw_resource_frame(g, base, &(const FumuResourceImageKey){11, 2, 8}, 0, left, top, 0);
    fumu_draw_resource_frame(g, base, &(const FumuResourceImageKey){11, 2, 8}, 1, right, top, 0);
    left = (unsigned char)(left + width - 1);
    top = (unsigned char)(top + 1);
    bottom = (unsigned char)(bottom - 2);
    FumuWord line = system_pixel(g, 16);
    fumu_draw_graphics_rectangle(g, (FumuGraphicsRect){left, top, right, bottom}, line);
    origin[0] = (unsigned char)(left + 2);
    origin[1] = (unsigned char)(top + 3);
}
