#include "functions.h"

/* Original 0x02711668: 剧情脚本 / script_flag_6b37_on */
void oracle_11668(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711668u: goto L_11668;
    default: fumu_fault(entry); return;
    }
L_11668: /* 0x0271166c, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1166e: /* 0x0271166e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11670: /* 0x02711674, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11676: /* 0x02711676, 6c14 */
    r[4] = 0x00000001u;
L_11678: /* 0x0271167c, 34f4 */
    fumu_store8(r[15] + 0x02716b37u, r[4]);
L_1167e: /* 0x0271167e, 0640 */
    c->sp += 4;
    return;
    oracle_11680(c, 0x02711680u); return;
}
