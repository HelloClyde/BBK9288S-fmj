#include "functions.h"
/* Original 0x02712bb2: recovered script_assign_actor_attribute. */
void fumu_12bb2(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712bb2u && entry != 0x02712c6au && entry != 0x02712c6eu && entry != 0x02712c74u && entry != 0x02712c7au && entry != 0x02712c80u && entry != 0x02712c86u && entry != 0x02712c8cu && entry != 0x02712c92u && entry != 0x02712c98u && entry != 0x02712c9eu && entry != 0x02712ca4u && entry != 0x02712caau && entry != 0x02712cb0u && entry != 0x02712cb6u && entry != 0x02712cbcu && entry != 0x02712cc2u && entry != 0x02712cc8u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
