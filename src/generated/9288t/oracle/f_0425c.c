#include "functions.h"

/* Original 0x0270425c: 战斗 / 更新倒地、受控、濒危和防御姿态 */
void oracle_0425c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270425cu: goto L_0425c;
    default: fumu_fault(entry); return;
    }
L_0425c: /* 0x0270425c, 0201 */
    fumu_pushn(c, 1);
L_0425e: /* 0x02704262, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_04264: /* 0x02704264, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04266: /* 0x02704266, 1b54 */
    condition = fumu_condition(c, 13);
    r[0] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0430e; }
    goto L_0426a;
L_04268: /* 0x02704268, a560 */
    r[0] = (unsigned char)r[6];
L_0426a: /* 0x0270426a, 6830 */
    fumu_sub(c, r[0], 0x00000003u);
L_0426c: /* 0x0270426c, 1151 */
    condition = fumu_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0430e; }
    goto L_04270;
L_0426e: /* 0x0270426e, 2e04 */
    r[4] = r[0];
L_04270: /* 0x02704270, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04272: /* 0x02704272, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_04274: /* 0x02704274, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04276: /* 0x0270427a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0427c: /* 0x0270427c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0427e: /* 0x0270427e, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_04280: /* 0x02704280, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_04282: /* 0x02704282, 1846 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0430e; }
L_04284: /* 0x02704286, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000008u);
L_04288: /* 0x02704288, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0428a: /* 0x0270428a, 1b13 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_042b0; }
    goto L_0428e;
L_0428c: /* 0x0270428c, 2e04 */
    r[4] = r[0];
L_0428e: /* 0x0270428e, 6cb1 */
    r[1] = 0x0000000bu;
L_04290: /* 0x02704290, 2e06 */
    r[6] = r[0];
L_04292: /* 0x02704294, 6ff7 */
    r[7] = 0x000000ffu;
L_04296: /* 0x0270429a, 1d2d */
    fumu_push(c, 0x0270429eu);
    r[8] = 0x00000001u; /* delay slot */
    oracle_030f4(c, 0x027030f4u);
    goto L_0429e;
L_0429c: /* 0x0270429c, 6c18 */
    r[8] = 0x00000001u;
L_0429e: /* 0x027042a2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f4u);
L_042a4: /* 0x027042a4, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_042a6: /* 0x027042aa, 34f4 */
    fumu_store8(r[15] + 0x027164f4u, r[4]);
L_042ac: /* 0x027042ac, 1f29 */
    r[4] = r[0]; /* delay slot */
    goto L_042fe;
L_042ae: /* 0x027042ae, 2e04 */
    r[4] = r[0];
L_042b0: /* 0x027042b0, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_042b2: /* 0x027042b2, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_042b4: /* 0x027042b8, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027164b6u);
L_042ba: /* 0x027042ba, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_042bc: /* 0x027042bc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_042be: /* 0x027042c0, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_042c2: /* 0x027042c2, 1b1d */
    condition = fumu_condition(c, 13);
    r[1] = 0x0000000au; /* delay slot */
    if (condition) { goto L_042fc; }
    goto L_042c6;
L_042c4: /* 0x027042c4, 6ca1 */
    r[1] = 0x0000000au;
L_042c6: /* 0x027042c8, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000006u);
L_042ca: /* 0x027042cc, 2c55 */
    r[5] = fumu_load16(r[5] + 0x00000008u);
L_042ce: /* 0x027042ce, 8824 */
    r[4] = r[4] >> 2; fumu_nz(c, r[4]);
L_042d0: /* 0x027042d0, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_042d2: /* 0x027042d2, 1515 */
    condition = fumu_condition(c, 10);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_042fc; }
    goto L_042d6;
L_042d4: /* 0x027042d4, 2e04 */
    r[4] = r[0];
L_042d6: /* 0x027042d6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_042d8: /* 0x027042dc, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_042de: /* 0x027042de, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_042e0: /* 0x027042e0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_042e2: /* 0x027042e2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_042e4: /* 0x027042e4, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_042e6: /* 0x027042e6, 190a */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_042fa; }
    goto L_042ea;
L_042e8: /* 0x027042e8, 2e04 */
    r[4] = r[0];
L_042ea: /* 0x027042ee, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027164e0u);
L_042f0: /* 0x027042f0, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_042f2: /* 0x027042f2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_042f4: /* 0x027042f4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_042f6: /* 0x027042f6, 1903 */
    condition = fumu_condition(c, 12);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_042fc; }
    goto L_042fa;
L_042f8: /* 0x027042f8, 6c01 */
    r[1] = 0x00000000u;
L_042fa: /* 0x027042fa, 6c81 */
    r[1] = 0x00000008u;
L_042fc: /* 0x027042fc, 2e04 */
    r[4] = r[0];
L_042fe: /* 0x027042fe, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04300: /* 0x02704304, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_04306: /* 0x02704306, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04308: /* 0x02704308, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0430a: /* 0x0270430c, 3441 */
    fumu_store8(r[4] + 0x00000002u, r[1]);
L_0430e: /* 0x0270430e, 0241 */
    fumu_popn(c, 1);
L_04310: /* 0x02704310, 0640 */
    c->sp += 4;
    return;
    oracle_04312(c, 0x02704312u); return;
}
