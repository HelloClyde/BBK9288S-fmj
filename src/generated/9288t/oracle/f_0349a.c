#include "functions.h"

/* Original 0x0270349a: 显示 / backup_surface */
void oracle_0349a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270349au: goto L_0349a;
    default: fumu_fault(entry); return;
    }
L_0349a: /* 0x0270349e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167bcu);
L_034a0: /* 0x027034a4, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716760u);
L_034a6: /* 0x027034a8, 6c08 */
    r[8] = 0x00004b00u;
L_034aa: /* 0x027034ae, 1cc3 */
    fumu_push(c, 0x027034b0u);
    oracle_15634(c, 0x02715634u);
L_034b0: /* 0x027034b0, 0640 */
    c->sp += 4;
    return;
    oracle_034b2(c, 0x027034b2u); return;
}
