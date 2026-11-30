#include "functions.h"

/* Original 0x02715d64: 数值 / 双精度不等比较的另一包装入口 */
void oracle_15d64(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715d64u: goto L_15d64;
    default: fumu_fault(entry); return;
    }
L_15d64: /* 0x02715d64, 1c24 */
    fumu_push(c, 0x02715d66u);
    oracle_15dac(c, 0x02715dacu);
L_15d66: /* 0x02715d66, 1a03 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15d6c; }
L_15d68: /* 0x02715d68, 1f21 */
    r[4] = 0x00000000u; /* delay slot */
    oracle_15da0(c, 0x02715daau); return;
L_15d6a: /* 0x02715d6a, 6c04 */
    r[4] = 0x00000000u;
L_15d6c: /* 0x02715d6c, 1f1f */
    r[4] = 0x00000001u; /* delay slot */
    oracle_15da0(c, 0x02715daau); return;
L_15d6e: /* 0x02715d6e, 6c14 */
    r[4] = 0x00000001u;
    oracle_15d70(c, 0x02715d70u); return;
}
