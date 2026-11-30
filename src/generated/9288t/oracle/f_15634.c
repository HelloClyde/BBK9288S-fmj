#include "functions.h"

/* Original 0x02715634: C运行库 / memcpy：向前逐字节复制 */
void oracle_15634(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715634u: goto L_15634;
    default: fumu_fault(entry); return;
    }
L_15634: /* 0x02715634, 2e64 */
    r[4] = r[6];
L_15636: /* 0x02715636, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_15638: /* 0x02715638, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15642; }
L_1563a: /* 0x0271563a, 257a */
    r[10] = fumu_load8(r[7]); r[7] += 1;
L_1563c: /* 0x0271563c, 356a */
    fumu_store8(r[6], r[10]); r[6] += 1;
L_1563e: /* 0x0271563e, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_15640: /* 0x02715640, 1efb */
    goto L_15636;
L_15642: /* 0x02715642, 0640 */
    c->sp += 4;
    return;
    oracle_15644(c, 0x02715644u); return;
}
