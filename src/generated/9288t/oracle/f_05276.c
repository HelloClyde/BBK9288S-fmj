#include "functions.h"

/* Original 0x02705276: 战斗 / 绘制数值变化与正负图标 */
void oracle_05276(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02705276u: goto L_05276;
    default: fumu_fault(entry); return;
    }
L_05276: /* 0x02705276, 0202 */
    fumu_pushn(c, 2);
L_05278: /* 0x02705278, 8402 */
    c->sp -= 8;
L_0527a: /* 0x0270527a, a566 */
    r[6] = (unsigned char)r[6];
L_0527c: /* 0x0270527c, ad72 */
    r[2] = (unsigned short)r[7];
L_0527e: /* 0x0270527e, a599 */
    r[9] = (unsigned char)r[9];
L_05280: /* 0x02705280, 4587 */
    r[7] = fumu_load8(c->sp + 0x00000018u);
L_05282: /* 0x02705282, 6829 */
    fumu_sub(c, r[9], 0x00000002u);
L_05284: /* 0x02705284, 1b1b */
    condition = fumu_condition(c, 13);
    r[8] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_052ba; }
    goto L_05288;
L_05286: /* 0x02705286, a588 */
    r[8] = (unsigned char)r[8];
L_05288: /* 0x02705288, 2e84 */
    r[4] = r[8];
L_0528a: /* 0x0270528a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0528c: /* 0x0270528c, 2684 */
    r[4] = fumu_sub(c, r[4], r[8]);
L_0528e: /* 0x0270528e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_05290: /* 0x02705294, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_05296: /* 0x02705296, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05298: /* 0x0270529a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0529c: /* 0x0270529c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0529e: /* 0x0270529e, 185e */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0535a; }
L_052a0: /* 0x027052a0, 2e84 */
    r[4] = r[8];
L_052a2: /* 0x027052a6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717050u);
L_052a8: /* 0x027052a8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_052aa: /* 0x027052aa, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_052ac: /* 0x027052ac, 6444 */
    r[4] = fumu_sub(c, r[4], 0x00000004u);
L_052ae: /* 0x027052ae, a541 */
    r[1] = (unsigned char)r[4];
L_052b0: /* 0x027052b4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717054u);
L_052b6: /* 0x027052b6, 1f1a */
    r[4] = r[8]; /* delay slot */
    goto L_052ea;
L_052b8: /* 0x027052b8, 2e84 */
    r[4] = r[8];
L_052ba: /* 0x027052ba, 2e84 */
    r[4] = r[8];
L_052bc: /* 0x027052bc, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_052be: /* 0x027052be, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_052c0: /* 0x027052c0, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_052c2: /* 0x027052c6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_052c8: /* 0x027052c8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_052ca: /* 0x027052cc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_052ce: /* 0x027052ce, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_052d0: /* 0x027052d0, 1845 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0535a; }
L_052d2: /* 0x027052d2, 2e84 */
    r[4] = r[8];
L_052d4: /* 0x027052d8, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717048u);
L_052da: /* 0x027052da, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_052dc: /* 0x027052dc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_052de: /* 0x027052de, 6444 */
    r[4] = fumu_sub(c, r[4], 0x00000004u);
L_052e0: /* 0x027052e0, a541 */
    r[1] = (unsigned char)r[4];
L_052e2: /* 0x027052e2, 2e84 */
    r[4] = r[8];
L_052e4: /* 0x027052e8, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271704cu);
L_052ea: /* 0x027052ea, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_052ec: /* 0x027052ec, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_052ee: /* 0x027052ee, 6064 */
    r[4] = fumu_add(c, r[4], 0x00000006u);
L_052f0: /* 0x027052f2, 6ad6 */
    fumu_sub(c, r[6], 0x0000002du);
L_052f4: /* 0x027052f4, 1b07 */
    condition = fumu_condition(c, 13);
    r[8] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_05302; }
    goto L_052f8;
L_052f6: /* 0x027052f6, a548 */
    r[8] = (unsigned char)r[4];
L_052f8: /* 0x027052f8, 6c75 */
    r[5] = 0x00000007u;
L_052fa: /* 0x027052fa, 2e84 */
    r[4] = r[8];
L_052fc: /* 0x027052fc, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_052fe: /* 0x027052fe, 1f04 */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_05306;
L_05300: /* 0x02705300, a540 */
    r[0] = (unsigned char)r[4];
L_05302: /* 0x02705302, 6c65 */
    r[5] = 0x00000006u;
L_05304: /* 0x02705304, 2e80 */
    r[0] = r[8];
L_05306: /* 0x02705306, 2e84 */
    r[4] = r[8];
L_05308: /* 0x02705308, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_0530a: /* 0x0270530a, a548 */
    r[8] = (unsigned char)r[4];
L_0530c: /* 0x0270530c, 2e04 */
    r[4] = r[0];
L_0530e: /* 0x0270530e, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_05310: /* 0x02705310, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_05312: /* 0x02705312, 1923 */
    condition = fumu_condition(c, 12);
    r[0] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_05358; }
    goto L_05316;
L_05314: /* 0x02705314, a540 */
    r[0] = (unsigned char)r[4];
L_05316: /* 0x02705318, 6bf2 */
    fumu_sub(c, r[2], 0x0000ffffu);
L_0531a: /* 0x0270531a, 1b0c */
    condition = fumu_condition(c, 13);
    r[6] = 0x0000000bu; /* delay slot */
    if (condition) { goto L_05332; }
    goto L_0531e;
L_0531c: /* 0x0270531c, 6cb6 */
    r[6] = 0x0000000bu;
L_0531e: /* 0x0270531e, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_05320: /* 0x02705320, 5c18 */
    fumu_store32(c->sp + 0x00000004u, r[8]);
L_05322: /* 0x02705322, 6c27 */
    r[7] = 0x00000002u;
L_05324: /* 0x02705324, 6d28 */
    r[8] = 0x00000012u;
L_05326: /* 0x0270532a, 1d1d */
    fumu_push(c, 0x0270532eu);
    r[9] = 0x00000000u; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_0532e;
L_0532c: /* 0x0270532c, 6c09 */
    r[9] = 0x00000000u;
L_0532e: /* 0x0270532e, 1f16 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0535a;
L_05330: /* 0x02705330, 6c14 */
    r[4] = 0x00000001u;
L_05332: /* 0x02705332, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_05334: /* 0x02705334, 5c18 */
    fumu_store32(c->sp + 0x00000004u, r[8]);
L_05336: /* 0x02705336, 6c27 */
    r[7] = 0x00000002u;
L_05338: /* 0x02705338, 2e58 */
    r[8] = r[5];
L_0533a: /* 0x0270533e, 1d13 */
    fumu_push(c, 0x02705342u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_05342;
L_05340: /* 0x02705340, 6c09 */
    r[9] = 0x00000000u;
L_05342: /* 0x02705342, 2e16 */
    r[6] = r[1];
L_05344: /* 0x02705344, 62f6 */
    r[6] = fumu_add(c, r[6], 0x0000002fu);
L_05346: /* 0x02705346, 2e07 */
    r[7] = r[0];
L_05348: /* 0x02705348, 6207 */
    r[7] = fumu_add(c, r[7], 0x00000020u);
L_0534a: /* 0x0270534a, a566 */
    r[6] = (unsigned char)r[6];
L_0534c: /* 0x0270534c, a577 */
    r[7] = (unsigned char)r[7];
L_0534e: /* 0x0270534e, 2e28 */
    r[8] = r[2];
L_05350: /* 0x02705354, 1d39 */
    fumu_push(c, 0x02705358u);
    r[9] = 0x00000001u; /* delay slot */
    oracle_107c6(c, 0x027107c6u);
    goto L_05358;
L_05356: /* 0x02705356, 6c19 */
    r[9] = 0x00000001u;
L_05358: /* 0x02705358, 6c14 */
    r[4] = 0x00000001u;
L_0535a: /* 0x0270535a, 8002 */
    c->sp += 8;
L_0535c: /* 0x0270535c, 0242 */
    fumu_popn(c, 2);
L_0535e: /* 0x0270535e, 0640 */
    c->sp += 4;
    return;
    oracle_05360(c, 0x02705360u); return;
}
