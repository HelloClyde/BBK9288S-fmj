#include "functions.h"
/* Original 0x02711bc8: recovered script_branch_actor_attribute. */
void fumu_11bc8(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711bc8u && entry != 0x02711cd2u && entry != 0x02711cd6u && entry != 0x02711cdcu && entry != 0x02711ce2u && entry != 0x02711ce8u && entry != 0x02711ceeu && entry != 0x02711cf4u && entry != 0x02711cfau && entry != 0x02711d00u && entry != 0x02711d06u && entry != 0x02711d0cu && entry != 0x02711d12u && entry != 0x02711d18u && entry != 0x02711d1eu && entry != 0x02711d24u && entry != 0x02711d2au && entry != 0x02711d2eu && entry != 0x02711d34u && entry != 0x02711d3au && entry != 0x02711d40u && entry != 0x02711d46u && entry != 0x02711d4cu && entry != 0x02711d52u && entry != 0x02711d58u && entry != 0x02711d5eu) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
