#include "functions.h"

/* Original 0x02706340: 显示 / restore_surface */
void oracle_06340(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02706340u: goto L_06340;
    default: fumu_fault(entry); return;
    }
L_06340: /* 0x02706344, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_06346: /* 0x0270634a, 30f7 */
    r[7] = fumu_load32(r[15] + 0x027167bcu);
L_0634c: /* 0x0270634e, 6c08 */
    r[8] = 0x00004b00u;
L_06350: /* 0x02706354, 1c70 */
    fumu_push(c, 0x02706356u);
    oracle_15634(c, 0x02715634u);
L_06356: /* 0x02706356, 0640 */
    c->sp += 4;
    return;
    oracle_06358(c, 0x02706358u); return;
}
