#include "functions.h"

/* Original 0x0271586e: 数值 / 单精度减法 */
void oracle_1586e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271586eu: goto L_1586e;
    default: fumu_fault(entry); return;
    }
L_1586e: /* 0x02715872, 7807 */
    r[7] = r[7] ^ 0x80000000u; fumu_nz(c, r[7]);
    oracle_15874(c, 0x02715874u); return;
}
