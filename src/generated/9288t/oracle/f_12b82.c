#include "functions.h"

/* Original 0x02712b82: script_redraw_map */
void oracle_12b82(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712b82u: goto L_12b82;
    default: fumu_fault(entry); return;
    }
L_12b82: /* 0x02712b86, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12b88: /* 0x02712b88, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12b8a: /* 0x02712b8e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12b90: /* 0x02712b94, 1cf0 */
    fumu_push(c, 0x02712b96u);
    oracle_0f174(c, 0x0270f174u);
L_12b96: /* 0x02712b9a, 1ccd */
    fumu_push(c, 0x02712b9cu);
    oracle_0e934(c, 0x0270e934u);
L_12b9c: /* 0x02712ba0, 1c60 */
    fumu_push(c, 0x02712ba2u);
    oracle_0ea60(c, 0x0270ea60u);
L_12ba2: /* 0x02712ba6, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_12ba8: /* 0x02712bac, 1d85 */
    fumu_push(c, 0x02712bb0u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_12bb0;
L_12bae: /* 0x02712bae, 6c07 */
    r[7] = 0x00000000u;
L_12bb0: /* 0x02712bb0, 0640 */
    c->sp += 4;
    return;
    oracle_12bb2(c, 0x02712bb2u); return;
}
