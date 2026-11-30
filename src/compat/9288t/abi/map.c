#include "game/world/map.h"
#include "compat/9288t/runtime.h"
#include "generated/9288t/functions.h"

static void front_interaction(FumuContext *c)
{
    unsigned char facing = fumu_load8(0x027168ee + 40 * fumu_load8(0x02716b35));
    FumuFrontTile tile = fumu_tile_in_front(fumu_load8(0x027168d8), fumu_load8(0x027168d9), facing,
                                            fumu_load8(0x027168e4), fumu_load8(0x027168e5));
    fumu_pushn(c, 1);
    if (!tile.valid)
    {
        c->r[4] = 0;
        c->r[5] = facing == 3 ? fumu_load8(0x027168e5) : 0x027168ec;
        if (facing != 3)
            c->r[6] = tile.x;
        c->psr = (c->psr & ~15u) | 2;
    }
    else
    {
        c->r[0] = tile.y;
        c->r[1] = tile.x;
        c->r[6] = tile.x;
        c->r[7] = tile.y;
        fumu_push(c, 0x0270eb82);
        fumu_0ebe6(c, 0x0270ebe6);
        FumuWord event = (unsigned char)c->r[4];
        c->r[5] = event;
        fumu_sub(c, event - 1, 79);
        c->r[6] = tile.x;
        if (!event || event > 80)
        {
            c->r[7] = tile.y;
            fumu_push(c, 0x0270eb98);
            fumu_0eba0(c, 0x0270eba0);
            c->r[5] = (unsigned char)c->r[4];
        }
        c->r[4] = c->r[5];
    }
    fumu_popn(c, 1);
    c->sp += 4;
}

void fumu_recovered_map(FumuContext *c, FumuWord address)
{
    if (address == 0x0270f244)
    {
        c->r[4] = fumu_refresh_map_tile_cache(c->r[15]);
        c->sp += 4;
        return;
    }
    if (address == 0x0270eaec)
    {
        front_interaction(c);
        return;
    }
    FumuWord *r = c->r;
    r[6] = (unsigned char)r[6];
    r[7] = (unsigned char)r[7];
    if (address == 0x0270ebe6)
    {
        FumuWord tile_base = fumu_load32(0x027167c0) + fumu_load32(0x027168e0) + 18;
        unsigned char width = fumu_load8(0x027168da);
        unsigned char event = fumu_map_event(FUMU_ADDRESS(tile_base), width, r[6], r[7]);
        c->alr = r[7] * width;
        r[5] = tile_base;
        r[6] = (unsigned short)(r[6] + c->alr);
        r[7] = c->alr;
        r[4] = event;
        /* Byte 216 maps to event zero, but the original arithmetic still has
         * Z clear: flags reflect the addition before narrowing to a byte. */
        c->psr = (c->psr & ~15u) | (fumu_load8(tile_base + 2 * r[6] + 1) ? 0 : 2);
    }
    else if (address == 0x0270eba0)
    {
        const FumuNpcCoordinates *npcs[40];
        for (unsigned int i = 0; i < 40; ++i)
        {
            FumuWord ptr = fumu_load32(0x02716964 + 4 * i);
            npcs[i] = ptr ? FUMU_ADDRESS(ptr) : 0;
        }
        unsigned char found = fumu_npc_at(npcs, r[6], r[7]);
        r[4] = found;
        r[8] = found ? found - 1 : 40;
        r[9] = 39;
        r[10] = 0x02716964;
        r[5] = fumu_load32(0x02716964 + 4 * (found ? found - 1 : 39));
        c->psr &= ~15u;
    }
    else
    {
        fumu_fault(address);
        return;
    }
    c->sp += 4;
}
