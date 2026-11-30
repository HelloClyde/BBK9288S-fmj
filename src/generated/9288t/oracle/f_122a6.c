#include "functions.h"

/* Original 0x027122a6: 剧情脚本 / script_end_and_remember_location */
void oracle_122a6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027122a6u: goto L_122a6;
    default: fumu_fault(entry); return;
    }
L_122a6: /* 0x027122aa, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_122ac: /* 0x027122ac, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_122ae: /* 0x027122b2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_122b4: /* 0x027122b4, 6c04 */
    r[4] = 0x00000000u;
L_122b6: /* 0x027122ba, 34f4 */
    fumu_store8(r[15] + 0x02716b4cu, r[4]);
L_122bc: /* 0x027122c0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b5cu);
L_122c2: /* 0x027122c6, 34f4 */
    fumu_store8(r[15] + 0x02716b5eu, r[4]);
L_122c8: /* 0x027122cc, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b5du);
L_122ce: /* 0x027122d2, 34f4 */
    fumu_store8(r[15] + 0x02716b5fu, r[4]);
L_122d4: /* 0x027122d4, 0640 */
    c->sp += 4;
    return;
    oracle_122d6(c, 0x027122d6u); return;
}
