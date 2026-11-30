#include "functions.h"
/* Original 0x0270e40c: recovered saved_actor_byte_size. */
void fumu_0e40c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x0270e40cu) { fumu_fault(entry); return; }
    fumu_recovered_actor(c,entry);
}
