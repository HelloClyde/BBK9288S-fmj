#include "functions.h"

/* Original 0x02713c08:  */
void oracle_13c08(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713c08u: goto L_13c08;
    default: fumu_fault(entry); return;
    }
L_13c08: /* 0x02713c08, 0640 */
    c->sp += 4;
    return;
    oracle_13c0a(c, 0x02713c0au); return;
}
