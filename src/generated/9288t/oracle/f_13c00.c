#include "functions.h"

/* Original 0x02713c00:  */
void oracle_13c00(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713c00u: goto L_13c00;
    default: fumu_fault(entry); return;
    }
L_13c00: /* 0x02713c00, 0640 */
    c->sp += 4;
    return;
    oracle_13c02(c, 0x02713c02u); return;
}
