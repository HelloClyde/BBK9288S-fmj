#include "functions.h"
/* Original 0x02712cda: recovered script_add_actor_attribute. */
void fumu_12cda(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712cdau && entry != 0x02712d92u && entry != 0x02712d9cu && entry != 0x02712dacu && entry != 0x02712dbcu && entry != 0x02712dcau && entry != 0x02712ddau && entry != 0x02712deau && entry != 0x02712dfau && entry != 0x02712e08u && entry != 0x02712e16u && entry != 0x02712e24u && entry != 0x02712e34u) { fumu_fault(entry); return; }
    fumu_recovered_script(c,entry);
}
