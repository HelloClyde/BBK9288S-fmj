#include "functions.h"

/* Original 0x02715660: 数值 / 双精度减法 */
void oracle_15660(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715660u: goto L_15660;
    default: fumu_fault(entry); return;
    }
L_15660: /* 0x02715664, 7809 */
    r[9] = r[9] ^ 0x80000000u; fumu_nz(c, r[9]);
    oracle_15666(c, 0x02715666u); return;
}
