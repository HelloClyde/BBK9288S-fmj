#include "functions.h"

/* Original 0x02702652: 战斗 / 将已分配队员的零生命恢复为一 */
void oracle_02652(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02702652u: goto L_02652;
    default: fumu_fault(entry); return;
    }
L_02652: /* 0x02702652, 6c06 */
    r[6] = 0x00000000u;
L_02654: /* 0x02702658, 22f8 */
    r[8] = fumu_add(c, r[15], 0x02716904u);
L_0265a: /* 0x0270265a, 6c17 */
    r[7] = 0x00000001u;
L_0265c: /* 0x0270265c, 2e64 */
    r[4] = r[6];
L_0265e: /* 0x0270265e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_02660: /* 0x02702660, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02662: /* 0x02702662, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02664: /* 0x02702664, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_02666: /* 0x02702666, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_02668: /* 0x02702668, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0266a: /* 0x0270266a, 1909 */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0267c; }
    goto L_0266e;
L_0266c: /* 0x0270266c, 2e64 */
    r[4] = r[6];
L_0266e: /* 0x02702670, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000008u);
L_02672: /* 0x02702672, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02674: /* 0x02702674, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0267c; }
    goto L_02678;
L_02676: /* 0x02702676, 2e64 */
    r[4] = r[6];
L_02678: /* 0x0270267a, 3857 */
    fumu_store16(r[5] + 0x00000008u, r[7]);
L_0267c: /* 0x0270267c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0267e: /* 0x0270267e, a546 */
    r[6] = (unsigned char)r[4];
L_02680: /* 0x02702680, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_02682: /* 0x02702682, 17ee */
    condition = fumu_condition(c, 11);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0265e; }
    goto L_02686;
L_02684: /* 0x02702684, 2e64 */
    r[4] = r[6];
L_02686: /* 0x02702686, 0640 */
    c->sp += 4;
    return;
    oracle_02688(c, 0x02702688u); return;
}
