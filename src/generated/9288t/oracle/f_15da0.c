#include "functions.h"

/* Original 0x02715da0: 数值 / binary64_greater_b */
void oracle_15da0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715da0u: goto L_15da0;
    case 0x02715daau: goto L_15daa;
    default: fumu_fault(entry); return;
    }
L_15da0: /* 0x02715da0, 1c06 */
    fumu_push(c, 0x02715da2u);
    oracle_15dac(c, 0x02715dacu);
L_15da2: /* 0x02715da2, 0803 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_15da8; }
L_15da4: /* 0x02715da4, 1f03 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_15daa;
L_15da6: /* 0x02715da6, 6c04 */
    r[4] = 0x00000000u;
L_15da8: /* 0x02715da8, 6c14 */
    r[4] = 0x00000001u;
L_15daa: /* 0x02715daa, 0640 */
    c->sp += 4;
    return;
    oracle_15dac(c, 0x02715dacu); return;
}
