#include "functions.h"

/* Original 0x02713c02:  */
void oracle_13c02(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713c02u: goto L_13c02;
    default: fumu_fault(entry); return;
    }
L_13c02: /* 0x02713c02, 6c04 */
    r[4] = 0x00000000u;
L_13c04: /* 0x02713c04, 0640 */
    c->sp += 4;
    return;
    oracle_13c06(c, 0x02713c06u); return;
}
