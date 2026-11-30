#include "functions.h"

/* Original 0x0271339c: 剧情 / script_remove_up_to_99_or_branch */
void oracle_1339c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271339cu: goto L_1339c;
    default: fumu_fault(entry); return;
    }
L_1339c: /* 0x0271339c, 0202 */
    fumu_pushn(c, 2);
L_1339e: /* 0x0271339e, 8401 */
    c->sp -= 4;
L_133a0: /* 0x027133a4, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_133a6: /* 0x027133a6, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_133a8: /* 0x027133ac, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_133ae: /* 0x027133ae, ad45 */
    r[5] = (unsigned short)r[4];
L_133b0: /* 0x027133b4, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_133b6: /* 0x027133b6, 2e76 */
    r[6] = r[7];
L_133b8: /* 0x027133b8, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_133ba: /* 0x027133ba, 2e65 */
    r[5] = r[6];
L_133bc: /* 0x027133bc, 2451 */
    r[1] = fumu_load8(r[5] + 0x00000000u);
L_133be: /* 0x027133be, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_133c0: /* 0x027133c4, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_133c6: /* 0x027133c6, ad45 */
    r[5] = (unsigned short)r[4];
L_133c8: /* 0x027133c8, 2e76 */
    r[6] = r[7];
L_133ca: /* 0x027133ca, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_133cc: /* 0x027133cc, 2e65 */
    r[5] = r[6];
L_133ce: /* 0x027133ce, 2450 */
    r[0] = fumu_load8(r[5] + 0x00000000u);
L_133d0: /* 0x027133d0, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_133d2: /* 0x027133d6, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_133d8: /* 0x027133d8, ad46 */
    r[6] = (unsigned short)r[4];
L_133da: /* 0x027133de, 1d85 */
    fumu_push(c, 0x027133e2u);
    r[6] = fumu_add(c, r[6], r[7]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_133e2;
L_133e0: /* 0x027133e0, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_133e2: /* 0x027133e2, ad42 */
    r[2] = (unsigned short)r[4];
L_133e4: /* 0x027133e8, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_133ea: /* 0x027133ea, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_133ec: /* 0x027133f0, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_133f2: /* 0x027133f2, 5401 */
    fumu_store8(c->sp + 0x00000000u, r[1]);
L_133f4: /* 0x027133f4, 5410 */
    fumu_store8(c->sp + 0x00000001u, r[0]);
L_133f6: /* 0x027133f8, 6e34 */
    r[4] = 0x00000063u;
L_133fa: /* 0x027133fa, 5424 */
    fumu_store8(c->sp + 0x00000002u, r[4]);
L_133fc: /* 0x027133fc, a416 */
    r[6] = c->sp;
L_133fe: /* 0x02713402, 1c84 */
    fumu_push(c, 0x02713404u);
    oracle_0ab0a(c, 0x0270ab0au);
L_13404: /* 0x02713404, a544 */
    r[4] = (unsigned char)r[4];
L_13406: /* 0x02713406, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_13408: /* 0x02713408, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_13410; }
L_1340a: /* 0x0271340e, 38f2 */
    fumu_store16(r[15] + 0x02716b44u, r[2]);
L_13410: /* 0x02713410, 8001 */
    c->sp += 4;
L_13412: /* 0x02713412, 0242 */
    fumu_popn(c, 2);
L_13414: /* 0x02713414, 0640 */
    c->sp += 4;
    return;
    oracle_13416(c, 0x02713416u); return;
}
