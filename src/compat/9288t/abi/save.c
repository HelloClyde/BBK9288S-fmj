#include "compat/9288t/runtime.h"
#include "game/save/records.h"

void fumu_recovered_save(FumuContext *c, FumuWord address)
{
    FumuWord *r = c->r, value;
    switch (address)
    {
    case 0x0270dc3a:
        r[4] = sizeof(FumuSavedActor);
        break;
    case 0x027066e8:
        r[4] = fumu_read_le16(FUMU_ADDRESS(r[6]));
        r[5] = fumu_load8(r[6]);
        fumu_nz(c, r[4]);
        break;
    case 0x027066f4:
        r[4] = fumu_read_le32(FUMU_ADDRESS(r[6]));
        r[5] = fumu_load8(r[6]);
        /* The final addition combines disjoint bytes; V and C are clear. */
        c->psr &= ~15u;
        fumu_nz(c, r[4]);
        break;
    case 0x02706716:
        fumu_write_le16(FUMU_ADDRESS(r[7]), r[6]);
        r[6] = (r[6] & 65535) >> 8;
        fumu_nz(c, r[6]);
        break;
    case 0x02706722:
        value = r[6];
        fumu_write_le32(FUMU_ADDRESS(r[7]), value);
        r[4] = value >> 16;
        r[6] = value >> 24;
        fumu_nz(c, r[6]);
        break;
    case 0x0270da1a:
    case 0x0270d7ee:
    {
        FumuWord actor_address = r[15] + 0x027168ec + 40 * (unsigned char)r[6];
        FumuWord saved_address = r[7];
        FumuActorRuntime *actor = FUMU_ADDRESS(actor_address);
        FumuSavedActor *saved = FUMU_ADDRESS(saved_address);
        /* Keep caller saves in the original virtual frame for reentry/debugging. */
        fumu_pushn(c, 3);
        if (address == 0x0270da1a)
        {
            c->sp -= 4;
            fumu_actor_pack(actor, saved);
            fumu_store32(c->sp - 4, 0x0270dc32);
            r[5] = actor_address + 28;
            r[6] = saved_address + 163;
            r[7] = actor->block100 + 100;
            fumu_sub(c, 0, 0);
            c->sp += 4;
        }
        else
        {
            fumu_actor_unpack_with_inventory(actor, saved, r[15] + 0x02716500);
            fumu_store32(c->sp - 4, 0x0270da02);
            r[5] = actor_address + 12;
            r[6] = actor->block100 + 100;
            r[7] = saved_address + 163;
            fumu_add(c, r[15], 0x02716500);
        }
        r[4] = 1;
        r[8] = 0;
        r[10] = saved->block100[99];
        fumu_popn(c, 3);
        break;
    }
    default:
        fumu_fault(address);
        return;
    }
    c->sp += 4;
}
