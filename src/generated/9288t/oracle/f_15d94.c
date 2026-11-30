#include "functions.h"

/* Original 0x02715d94: 数值 / binary64_less_b */
void oracle_15d94(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715d94u: goto L_15d94;
    default: fumu_fault(entry); return;
    }
L_15d94: /* 0x02715d94, 1c0c */
    fumu_push(c, 0x02715d96u);
    oracle_15dac(c, 0x02715dacu);
L_15d96: /* 0x02715d96, 0a03 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_15d9c; }
L_15d98: /* 0x02715d98, 1f09 */
    r[4] = 0xffffffffu; /* delay slot */
    oracle_15da0(c, 0x02715daau); return;
L_15d9a: /* 0x02715d9a, 6ff4 */
    r[4] = 0xffffffffu;
L_15d9c: /* 0x02715d9c, 1f07 */
    r[4] = 0x00000000u; /* delay slot */
    oracle_15da0(c, 0x02715daau); return;
L_15d9e: /* 0x02715d9e, 6c04 */
    r[4] = 0x00000000u;
    oracle_15da0(c, 0x02715da0u); return;
}
