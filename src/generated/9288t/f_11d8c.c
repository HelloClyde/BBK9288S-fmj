#include "functions.h"
/* Original 0x02711d8c: recovered script_scroll_inline_text. */
void fumu_11d8c(FumuContext *c, unsigned int entry)
{
    if (entry != 0x02711d8cu) { fumu_fault(entry); return; }
    fumu_recovered_graphics(c,entry);
}
