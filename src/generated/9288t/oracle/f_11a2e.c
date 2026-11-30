#include "functions.h"

/* Original 0x02711a2e:  */
void oracle_11a2e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711a2eu: goto L_11a2e;
    default: fumu_fault(entry); return;
    }
L_11a2e: /* 0x02711a32, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11a34: /* 0x02711a34, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11a36: /* 0x02711a3a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11a3c: /* 0x02711a40, 1c10 */
    fumu_push(c, 0x02711a42u);
    oracle_09c60(c, 0x02709c60u);
L_11a42: /* 0x02711a42, 0640 */
    c->sp += 4;
    return;
    oracle_11a44(c, 0x02711a44u); return;
}
