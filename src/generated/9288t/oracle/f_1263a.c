#include "functions.h"

/* Original 0x0271263a: 剧情脚本 / script_branch_variable_equal */
void oracle_1263a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271263au: goto L_1263a;
    default: fumu_fault(entry); return;
    }
L_1263a: /* 0x0271263a, 0201 */
    fumu_pushn(c, 1);
L_1263c: /* 0x02712640, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12642: /* 0x02712642, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12644: /* 0x02712648, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1264a: /* 0x0271264a, ad45 */
    r[5] = (unsigned short)r[4];
L_1264c: /* 0x02712650, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_12652: /* 0x02712652, 2e76 */
    r[6] = r[7];
L_12654: /* 0x02712654, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_12656: /* 0x02712656, 2e65 */
    r[5] = r[6];
L_12658: /* 0x02712658, 2451 */
    r[1] = fumu_load8(r[5] + 0x00000000u);
L_1265a: /* 0x0271265a, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1265c: /* 0x02712660, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12662: /* 0x02712662, ad45 */
    r[5] = (unsigned short)r[4];
L_12664: /* 0x02712664, 2e76 */
    r[6] = r[7];
L_12666: /* 0x02712666, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_12668: /* 0x02712668, 2e65 */
    r[5] = r[6];
L_1266a: /* 0x0271266a, 2450 */
    r[0] = fumu_load8(r[5] + 0x00000000u);
L_1266c: /* 0x0271266c, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1266e: /* 0x02712672, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12674: /* 0x02712674, ad46 */
    r[6] = (unsigned short)r[4];
L_12676: /* 0x0271267a, 1d37 */
    fumu_push(c, 0x0271267eu);
    r[6] = fumu_add(c, r[6], r[7]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_1267e;
L_1267c: /* 0x0271267c, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_1267e: /* 0x0271267e, ad45 */
    r[5] = (unsigned short)r[4];
L_12680: /* 0x02712684, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12686: /* 0x02712686, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12688: /* 0x0271268c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1268e: /* 0x02712692, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b54u);
L_12694: /* 0x02712694, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_12696: /* 0x02712696, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_12698: /* 0x02712698, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_1269a: /* 0x0271269a, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_126a2; }
L_1269c: /* 0x027126a0, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_126a2: /* 0x027126a2, 0241 */
    fumu_popn(c, 1);
L_126a4: /* 0x027126a4, 0640 */
    c->sp += 4;
    return;
    oracle_126a6(c, 0x027126a6u); return;
}
