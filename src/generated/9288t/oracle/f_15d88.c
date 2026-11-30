#include "functions.h"

/* Original 0x02715d88: 数值 / binary64_less_a */
void oracle_15d88(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715d88u: goto L_15d88;
    default: fumu_fault(entry); return;
    }
L_15d88: /* 0x02715d88, 1c12 */
    fumu_push(c, 0x02715d8au);
    oracle_15dac(c, 0x02715dacu);
L_15d8a: /* 0x02715d8a, 0c03 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_15d90; }
L_15d8c: /* 0x02715d8c, 1f0f */
    r[4] = 0x00000000u; /* delay slot */
    oracle_15da0(c, 0x02715daau); return;
L_15d8e: /* 0x02715d8e, 6c04 */
    r[4] = 0x00000000u;
L_15d90: /* 0x02715d90, 1f0d */
    r[4] = 0xffffffffu; /* delay slot */
    oracle_15da0(c, 0x02715daau); return;
L_15d92: /* 0x02715d92, 6ff4 */
    r[4] = 0xffffffffu;
    oracle_15d94(c, 0x02715d94u); return;
}
