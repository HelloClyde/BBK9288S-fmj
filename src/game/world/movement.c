#include "game/world/movement.h"
#include "game/app/internal.h"

unsigned char fumu_walk_map_step(const FumuGameHost *h, unsigned char *held_key)
{
    unsigned char event = 0, key = *held_key, refresh = 1;
    FumuActorRuntime *active = fumu_game_party(h) + BYTE(h, 0x16b35);
    unsigned char x = BYTE(h, 0x168d8), y = BYTE(h, 0x168d9), target_x = 0, target_y = 0;
    unsigned int obstacle = 0;
    int dx = 0, dy = 0;
    unsigned char direction = 0;
    switch (key)
    {
    case 105:
        direction = 4;
        dx = -1;
        target_x = (unsigned char)(x + 6);
        target_y = (unsigned char)(y + 5);
        obstacle = 0x16aa6;
        break;
    case 106:
        direction = 2;
        dx = 1;
        target_x = (unsigned char)(x + 8);
        target_y = (unsigned char)(y + 5);
        obstacle = 0x16aaa;
        break;
    case 108:
        direction = 3;
        dy = 1;
        target_x = (unsigned char)(x + 7);
        target_y = (unsigned char)(y + 6);
        obstacle = 0x16ac6;
        break;
    case 103:
        direction = 1;
        dy = -1;
        target_x = (unsigned char)(x + 7);
        target_y = (unsigned char)(y + 4);
        obstacle = 0x16a8a;
        break;
    case 28:
        event = (unsigned char)CALL(h, FRONT_INTERACTION, 0);
        *held_key = 0;
        return event;
    case 1:
        *held_key = 0;
        BYTE(h, 0x16b3b) = 0;
        CALL(h, MAP_MENU, 0);
        fumu_game_present(h);
        if (BYTE(h, 0x16b3b))
        {
            CALL(h, CALL_SCRIPT, 255, BYTE(h, 0x16b3b));
            *fumu_game_error(h) = 0;
        }
        return 0;
    case 111:
        CALL(h, CALL_OPTIONAL_SCRIPT, 9);
        *held_key = 0;
        return 0;
    default:
        *held_key = 0;
        return 0;
    }
    active->facing = direction;
    /* Even a camera boundary attempt refreshes tiles and rolls an encounter.
     * A tile/NPC collision skips that work but still advances the sprite. */
    int boundary = (dx < 0 && ((x + 2) & 128)) || (dy < 0 && ((y + 2) & 128)) ||
                   (dx > 0 && (unsigned char)(x + 15) >= BYTE(h, 0x168da) + 3) ||
                   (dy > 0 && (unsigned char)(y + 10) >= BYTE(h, 0x168db) + 2);
    if (!boundary)
    {
        event = (unsigned char)CALL(h, MAP_EVENT, target_x, target_y);
        if (BYTE(h, obstacle) <= 128 || (unsigned char)CALL(h, NPC_AT, target_x, target_y))
            refresh = 0;
        else
        {
            if (dx)
                BYTE(h, 0x168d8) = (unsigned char)(BYTE(h, 0x168d8) + dx);
            if (dy)
                BYTE(h, 0x168d9) = (unsigned char)(BYTE(h, 0x168d9) + dy);
            BYTE(h, 0x16b40) = dx < 0 ? 1 : dx > 0 ? 2 : dy < 0 ? 3 : 4;
        }
    }
    if (refresh)
    {
        CALL(h, REFRESH_MAP_CACHE, 0);
        BYTE(h, 0x16b34) |= 128;
        CALL(h, ROLL_ENCOUNTER, 0);
    }
    active = fumu_game_party(h) + BYTE(h, 0x16b35);
    ++active->animation_frame;
    if (active->animation_frame > 3)
        active->animation_frame = 0;
    CALL(h, RESTORE_NPC_BACKGROUND, active->x, active->y);
    if (!BYTE(h, 0x16b3a))
        *held_key = 0;
    return event;
}
