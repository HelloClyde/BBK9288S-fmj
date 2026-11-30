#include "compat/9288t/runtime.h"
#include "game/render/surface.h"

void fumu_recovered_display(FumuContext *c, FumuWord entry)
{
    FumuWord base = c->r[15];
    FumuWord current = fumu_load32(base + 0x02716760), backup = fumu_load32(base + 0x027167bc);
    FumuWord source, destination, return_address;
    if (entry == 0x0270349a)
    {
        source = current;
        destination = backup;
        return_address = 0x027034b0;
    }
    else if (entry == 0x02706340)
    {
        source = backup;
        destination = current;
        return_address = 0x02706356;
    }
    else
    {
        fumu_fault(entry);
        return;
    }
    fumu_store32(c->sp - 4, return_address);
    fumu_surface_copy(FUMU_ADDRESS(destination), FUMU_ADDRESS(source));
    c->r[4] = destination;
    c->r[6] = destination + FUMU_SURFACE_BYTES;
    c->r[7] = source + FUMU_SURFACE_BYTES;
    c->r[8] = 0;
    c->r[10] = fumu_load8(source + FUMU_SURFACE_BYTES - 1);
    fumu_sub(c, 0, 0);
    c->sp += 4;
}
