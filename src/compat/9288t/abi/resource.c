#include "compat/9288t/runtime.h"
#include "game/resources/resources.h"
#include "game/runtime/util.h"
#include "game/save/records.h"

void fumu_recovered_resource(FumuContext *c, FumuWord entry)
{
    FumuWord base = c->r[15], resource = fumu_load32(base + 0x027167c0);
    unsigned char *error = FUMU_ADDRESS(base + 0x0271675c);
    switch (entry)
    {
    case 0x027103d2:
        fumu_load_npc_definition(base, (unsigned char)c->r[6], FUMU_ADDRESS(c->r[7]));
        break;
    case 0x027106f4:
        fumu_load_map_resources(base, (unsigned char)c->r[6], (unsigned char)c->r[7]);
        break;
    case 0x0270cace:
        fumu_rebind_npc_sprites(base);
        break;
    case 0x0270cb4c:
        fumu_rebind_party_sprites(base);
        break;
    case 0x02710a42:
    case 0x02710bd8:
        if (!*error)
            fumu_find_resource(resource, FUMU_ADDRESS(c->r[6]), error);
        break;
    case 0x027109ea:
        c->r[4] = fumu_resource_pointer(resource, (unsigned char)c->r[6], (unsigned char)c->r[7],
                                        (unsigned char)c->r[8], error);
        break;
    case 0x02710e18:
    {
        unsigned char slot = (unsigned char)c->r[6];
        const FumuNpcRuntime *npc = FUMU_ADDRESS(fumu_load32(base + 0x02716964 + 4 * slot));
        FumuSpriteFrame frame = fumu_npc_sprite_frame(resource, npc);
        fumu_store8(c->r[7], frame.width);
        fumu_store8(c->r[8], frame.height);
        fumu_store16(c->r[9], frame.frame_bytes);
        fumu_store8(fumu_load32(c->sp + 4), frame.encoding);
        c->r[4] = frame.pixels;
        break;
    }
    default:
        fumu_fault(entry);
        return;
    }
    c->sp += 4;
}
