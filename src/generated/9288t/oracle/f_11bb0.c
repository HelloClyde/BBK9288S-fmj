#include "functions.h"

/* Original 0x02711bb0: 剧情脚本 / script_clear_npcs */
void oracle_11bb0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711bb0u: goto L_11bb0;
    default: fumu_fault(entry); return;
    }
L_11bb0: /* 0x02711bb4, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11bb6: /* 0x02711bb6, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11bb8: /* 0x02711bbc, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11bbe: /* 0x02711bc2, 1d04 */
    fumu_push(c, 0x02711bc6u);
    r[6] = 0x00000001u; /* delay slot */
    oracle_0c1ca(c, 0x0270c1cau);
    goto L_11bc6;
L_11bc4: /* 0x02711bc4, 6c16 */
    r[6] = 0x00000001u;
L_11bc6: /* 0x02711bc6, 0640 */
    c->sp += 4;
    return;
    oracle_11bc8(c, 0x02711bc8u); return;
}
