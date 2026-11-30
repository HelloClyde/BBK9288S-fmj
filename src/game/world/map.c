#include "game/world/map.h"

FumuFrontTile fumu_tile_in_front(unsigned char camera_x, unsigned char camera_y,
                                 unsigned char facing, unsigned char width, unsigned char height)
{
    FumuFrontTile tile = {(unsigned char)(camera_x + 7), (unsigned char)(camera_y + 5), 1};
    switch (facing)
    {
    case 1:
        if (!tile.y)
            tile.valid = 0;
        else
            --tile.y;
        break;
    case 2:
        /* Compare before byte narrowing, including 255 -> 256 -> 0 wrapping. */
        if ((unsigned int)tile.x + 1 == width)
            tile.valid = 0;
        ++tile.x;
        break;
    case 3:
        if ((unsigned int)tile.y + 1 == height)
            tile.valid = 0;
        else
            ++tile.y;
        break;
    case 4:
        if (!tile.x)
            tile.valid = 0;
        else
            --tile.x;
        break;
    default:
        break; /* The original queries the hero's own tile for other values. */
    }
    return tile;
}

/* A map starts with an 18-byte header, followed by two bytes per tile:
 * graphics/collision in byte zero and an event number in byte one. Both the
 * linear tile index and the final event number wrap as in the 9288T original. */
unsigned char fumu_map_event(const unsigned char *tiles, unsigned char width, unsigned char x,
                             unsigned char y)
{
    unsigned short index = x + (unsigned short)y * width;
    unsigned char event = tiles[2u * index + 1];
    return event ? (unsigned char)(event + 40) : 0;
}

unsigned char fumu_npc_at(const FumuNpcCoordinates *const npcs[40], unsigned char x,
                          unsigned char y)
{
    for (unsigned int i = 0; i < 40; ++i)
        if (npcs[i] && npcs[i]->x == x && npcs[i]->y == y)
            return i + 1;
    return 0;
}

/* The display cache has a margin around the visible 12 by 8 tile region. */
unsigned int fumu_refresh_map_tile_cache(FumuWord base)
{
    unsigned char quit = fumu_load8(base + 0x0271675c);
    if (quit)
        return quit;
    unsigned char width = fumu_load8(base + 0x027168da), height = fumu_load8(base + 0x027168db);
    unsigned char origin_x = fumu_load8(base + 0x027168d8),
                  origin_y = fumu_load8(base + 0x027168d9);
    if ((unsigned char)(width - origin_x) <= 11 || (unsigned char)(height - origin_y) <= 7)
    {
        fumu_store8(base + 0x0271675c, 6);
        return 6;
    }
    const unsigned char *tiles =
        FUMU_ADDRESS(fumu_load32(base + 0x027167c0) + fumu_load32(base + 0x027168e0) + 18);
    unsigned char *cache = FUMU_ADDRESS(base + 0x02716a04);
    for (unsigned int row = 0; row < 10; ++row)
    {
        unsigned char y = (unsigned char)(origin_y + row);
        for (unsigned int column = 0; column < 15; ++column)
        {
            unsigned char x = (unsigned char)(origin_x + column);
            unsigned int output = 2 * (15 * row + column);
            if ((x & 128) || (y & 128) || x >= width || y >= height)
            {
                cache[output] = 128;
                cache[output + 1] = 0;
            }
            else
            {
                unsigned int input = 2 * (width * y + x);
                cache[output] = tiles[input];
                cache[output + 1] = tiles[input + 1];
            }
        }
    }
    return 10;
}
