#include "functions.h"
/* Original 0x02712892: recovered script_face_entities. */
void fumu_12892(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02712892u) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
