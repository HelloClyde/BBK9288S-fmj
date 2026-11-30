#include "functions.h"

/* Original 0x02713602: 剧情脚本 / script_set_option_64f7 */
void oracle_13602(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713602u: goto L_13602;
    default: fumu_fault(entry); return;
    }
L_13602: /* 0x02713606, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_13608: /* 0x02713608, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_1360a: /* 0x0271360e, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_13610: /* 0x02713610, ad56 */
    r[6] = (unsigned short)r[5];
L_13612: /* 0x02713616, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_13618: /* 0x02713618, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_1361a: /* 0x0271361a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_1361c: /* 0x02713620, 34f4 */
    fumu_store8(r[15] + 0x027164f7u, r[4]);
L_13622: /* 0x02713622, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_13624: /* 0x02713628, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_1362a: /* 0x0271362a, 0640 */
    c->sp += 4;
    return;
    oracle_1362c(c, 0x0271362cu); return;
}
