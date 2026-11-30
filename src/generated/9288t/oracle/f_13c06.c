#include "functions.h"

/* Original 0x02713c06:  */
void oracle_13c06(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713c06u: goto L_13c06;
    default: fumu_fault(entry); return;
    }
L_13c06: /* 0x02713c06, 0640 */
    c->sp += 4;
    return;
    oracle_13c08(c, 0x02713c08u); return;
}
