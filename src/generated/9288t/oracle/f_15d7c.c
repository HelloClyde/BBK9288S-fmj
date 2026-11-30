#include "functions.h"

/* Original 0x02715d7c: 数值 / binary64_greater */
void oracle_15d7c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715d7cu: goto L_15d7c;
    default: fumu_fault(entry); return;
    }
L_15d7c: /* 0x02715d7c, 1c18 */
    fumu_push(c, 0x02715d7eu);
    oracle_15dac(c, 0x02715dacu);
L_15d7e: /* 0x02715d7e, 0e03 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15d84; }
L_15d80: /* 0x02715d80, 1f15 */
    r[4] = 0x00000001u; /* delay slot */
    oracle_15da0(c, 0x02715daau); return;
L_15d82: /* 0x02715d82, 6c14 */
    r[4] = 0x00000001u;
L_15d84: /* 0x02715d84, 1f13 */
    r[4] = 0x00000000u; /* delay slot */
    oracle_15da0(c, 0x02715daau); return;
L_15d86: /* 0x02715d86, 6c04 */
    r[4] = 0x00000000u;
    oracle_15d88(c, 0x02715d88u); return;
}
