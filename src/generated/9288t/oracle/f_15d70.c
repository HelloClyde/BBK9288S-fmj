#include "functions.h"

/* Original 0x02715d70: 数值 / binary64_not_equal */
void oracle_15d70(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715d70u: goto L_15d70;
    default: fumu_fault(entry); return;
    }
L_15d70: /* 0x02715d70, 1c1e */
    fumu_push(c, 0x02715d72u);
    oracle_15dac(c, 0x02715dacu);
L_15d72: /* 0x02715d72, 1803 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15d78; }
L_15d74: /* 0x02715d74, 1f1b */
    r[4] = 0x00000001u; /* delay slot */
    oracle_15da0(c, 0x02715daau); return;
L_15d76: /* 0x02715d76, 6c14 */
    r[4] = 0x00000001u;
L_15d78: /* 0x02715d78, 1f19 */
    r[4] = 0x00000000u; /* delay slot */
    oracle_15da0(c, 0x02715daau); return;
L_15d7a: /* 0x02715d7a, 6c04 */
    r[4] = 0x00000000u;
    oracle_15d7c(c, 0x02715d7cu); return;
}
