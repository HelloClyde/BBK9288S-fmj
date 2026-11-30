#include "functions.h"

/* Original 0x027132fc: 剧情脚本 / script_branch_counter_below */
void oracle_132fc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027132fcu: goto L_132fc;
    default: fumu_fault(entry); return;
    }
L_132fc: /* 0x027132fc, 0200 */
    fumu_pushn(c, 0);
L_132fe: /* 0x02713302, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_13304: /* 0x02713304, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_13306: /* 0x0271330a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1330c: /* 0x0271330c, ad46 */
    r[6] = (unsigned short)r[4];
L_1330e: /* 0x02713312, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_13314: /* 0x02713318, 1dee */
    fumu_push(c, 0x0271331cu);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066f4(c, 0x027066f4u);
    goto L_1331c;
L_1331a: /* 0x0271331a, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_1331c: /* 0x0271331c, 2e40 */
    r[0] = r[4];
L_1331e: /* 0x02713322, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_13324: /* 0x02713324, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_13326: /* 0x0271332a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1332c: /* 0x0271332c, ad46 */
    r[6] = (unsigned short)r[4];
L_1332e: /* 0x02713332, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_13334: /* 0x02713338, 1dd8 */
    fumu_push(c, 0x0271333cu);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_1333c;
L_1333a: /* 0x0271333a, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_1333c: /* 0x0271333c, ad45 */
    r[5] = (unsigned short)r[4];
L_1333e: /* 0x02713342, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_13344: /* 0x02713344, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_13346: /* 0x0271334a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1334c: /* 0x02713350, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b30u);
L_13352: /* 0x02713352, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_13354: /* 0x02713354, 1604 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_1335c; }
L_13356: /* 0x0271335a, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_1335c: /* 0x0271335c, 0240 */
    fumu_popn(c, 0);
L_1335e: /* 0x0271335e, 0640 */
    c->sp += 4;
    return;
    oracle_13360(c, 0x02713360u); return;
}
