#include "game/world/encounters.h"
#include "game/app/internal.h"
#include "game/runtime/util.h"

FumuWord fumu_roll_map_encounter(const FumuGameHost *h)
{
    if (*fumu_game_error(h))
        return *fumu_game_error(h);
    if (!BYTE(h, 0x16b37))
        return 0;
    unsigned short chance = (unsigned short)fumu_random_next(&LONG(h, 0x16350)) % 100;
    if (chance > 3)
        return chance;
    unsigned char result = (unsigned char)CALL(h, START_BATTLE, 1);
    if (result == 2)
    {
        CALL(h, DEFEAT_ANIMATION, 0);
        *fumu_game_error(h) = 253;
        return 253;
    }
    return result;
}
