#include "functions.h"

/* Original 0x027122d6: 剧情脚本 / script_jump */
void oracle_122d6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027122d6u: goto L_122d6;
    default: fumu_fault(entry); return;
    }
L_122d6: /* 0x027122da, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_122dc: /* 0x027122dc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_122de: /* 0x027122e2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_122e4: /* 0x027122e4, ad46 */
    r[6] = (unsigned short)r[4];
L_122e6: /* 0x027122ea, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_122ec: /* 0x027122f0, 1dfc */
    fumu_push(c, 0x027122f4u);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_122f4;
L_122f2: /* 0x027122f2, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_122f4: /* 0x027122f8, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_122fa: /* 0x027122fa, 0640 */
    c->sp += 4;
    return;
    oracle_122fc(c, 0x027122fcu); return;
}
