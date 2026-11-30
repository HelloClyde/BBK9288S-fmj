#include "functions.h"

/* Original 0x0270221e: 战斗效果 / run_combined_party_attack */
void oracle_0221e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270221eu: goto L_0221e;
    default: fumu_fault(entry); return;
    }
L_0221e: /* 0x0270221e, 0202 */
    fumu_pushn(c, 2);
L_02220: /* 0x02702220, 8402 */
    c->sp -= 8;
L_02222: /* 0x02702226, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_02228: /* 0x02702228, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0222a: /* 0x0270222c, 1b91 */
    condition = fumu_condition(c, 13);
    r[2] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0234e; }
    goto L_02230;
L_0222e: /* 0x0270222e, a562 */
    r[2] = (unsigned char)r[6];
L_02230: /* 0x02702230, 2e20 */
    r[0] = r[2];
L_02232: /* 0x02702232, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_02234: /* 0x02702234, 2e04 */
    r[4] = r[0];
L_02236: /* 0x0270223a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_0223c: /* 0x0270223c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0223e: /* 0x0270223e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_02240: /* 0x02702242, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000001u);
L_02244: /* 0x02702244, 2e16 */
    r[6] = r[1];
L_02246: /* 0x02702246, a417 */
    r[7] = c->sp;
L_02248: /* 0x02702248, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_0224a: /* 0x0270224a, a418 */
    r[8] = c->sp;
L_0224c: /* 0x0270224c, 6058 */
    r[8] = fumu_add(c, r[8], 0x00000005u);
L_0224e: /* 0x02702252, 1d89 */
    fumu_push(c, 0x02702256u);
    r[9] = 0x00000002u; /* delay slot */
    oracle_05564(c, 0x02705564u);
    goto L_02256;
L_02254: /* 0x02702254, 6c29 */
    r[9] = 0x00000002u;
L_02256: /* 0x0270225a, 1d20 */
    fumu_push(c, 0x0270225eu);
    r[0] = fumu_add(c, r[0], r[2]); /* delay slot */
    oracle_0349a(c, 0x0270349au);
    goto L_0225e;
L_0225c: /* 0x0270225c, 2220 */
    r[0] = fumu_add(c, r[0], r[2]);
L_0225e: /* 0x0270225e, 8c30 */
    r[0] = r[0] << 3; fumu_nz(c, r[0]);
L_02260: /* 0x02702264, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_02266: /* 0x02702266, 2270 */
    r[0] = fumu_add(c, r[0], r[7]);
L_02268: /* 0x0270226a, 2406 */
    r[6] = fumu_load8(r[0] + 0x00000001u);
L_0226c: /* 0x0270226c, 6416 */
    r[6] = fumu_sub(c, r[6], 0x00000001u);
L_0226e: /* 0x0270226e, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_02270: /* 0x02702270, a566 */
    r[6] = (unsigned char)r[6];
L_02272: /* 0x02702276, 1d5e */
    fumu_push(c, 0x0270227au);
    r[7] = 0x0000000fu; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_0227a;
L_02278: /* 0x02702278, 6cf7 */
    r[7] = 0x0000000fu;
L_0227a: /* 0x0270227a, 6504 */
    r[4] = fumu_sub(c, r[4], 0x00000010u);
L_0227c: /* 0x0270227e, 6aa1 */
    fumu_sub(c, r[1], 0x000000aau);
L_02280: /* 0x02702280, 1b05 */
    condition = fumu_condition(c, 13);
    r[7] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_0228a; }
    goto L_02284;
L_02282: /* 0x02702282, a547 */
    r[7] = (unsigned char)r[4];
L_02284: /* 0x02702284, 2e74 */
    r[4] = r[7];
L_02286: /* 0x02702286, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_02288: /* 0x02702288, a547 */
    r[7] = (unsigned char)r[4];
L_0228a: /* 0x0270228a, 4449 */
    r[9] = fumu_load8(c->sp + 0x00000004u);
L_0228c: /* 0x0270228c, 6289 */
    r[9] = fumu_add(c, r[9], 0x00000028u);
L_0228e: /* 0x0270228e, 4454 */
    r[4] = fumu_load8(c->sp + 0x00000005u);
L_02290: /* 0x02702290, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_02292: /* 0x02702292, a544 */
    r[4] = (unsigned char)r[4];
L_02294: /* 0x02702294, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_02296: /* 0x02702296, 6c26 */
    r[6] = 0x00000002u;
L_02298: /* 0x02702298, 2e68 */
    r[8] = r[6];
L_0229a: /* 0x0270229e, 1d23 */
    fumu_push(c, 0x027022a2u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_05ce4(c, 0x02705ce4u);
    goto L_022a2;
L_022a0: /* 0x027022a0, a599 */
    r[9] = (unsigned char)r[9];
L_022a2: /* 0x027022a2, 6c08 */
    r[8] = 0x00000000u;
L_022a4: /* 0x027022a4, 2e89 */
    r[9] = r[8];
L_022a6: /* 0x027022a6, 2e26 */
    r[6] = r[2];
L_022a8: /* 0x027022a8, 2e94 */
    r[4] = r[9];
L_022aa: /* 0x027022aa, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_022ac: /* 0x027022ac, a549 */
    r[9] = (unsigned char)r[4];
L_022ae: /* 0x027022ae, 2e64 */
    r[4] = r[6];
L_022b0: /* 0x027022b0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_022b2: /* 0x027022b2, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_022b4: /* 0x027022b4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_022b6: /* 0x027022ba, 22f0 */
    r[0] = fumu_add(c, r[15], 0x027168ecu);
L_022bc: /* 0x027022bc, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_022be: /* 0x027022c0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_022c2: /* 0x027022c2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_022c4: /* 0x027022c4, 193d */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[6], 0x00000002u); /* delay slot */
    if (condition) { goto L_0233e; }
    goto L_022c8;
L_022c6: /* 0x027022c6, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_022c8: /* 0x027022c8, 1704 */
    condition = fumu_condition(c, 11);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_022d0; }
    goto L_022cc;
L_022ca: /* 0x027022ca, 2e64 */
    r[4] = r[6];
L_022cc: /* 0x027022cc, 6c06 */
    r[6] = 0x00000000u;
L_022ce: /* 0x027022ce, 2e64 */
    r[4] = r[6];
L_022d0: /* 0x027022d0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_022d2: /* 0x027022d2, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_022d4: /* 0x027022d4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_022d6: /* 0x027022da, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_022dc: /* 0x027022dc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_022de: /* 0x027022de, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_022e0: /* 0x027022e2, 2c47 */
    r[7] = fumu_load16(r[4] + 0x0000000eu);
L_022e4: /* 0x027022e4, 2e64 */
    r[4] = r[6];
L_022e6: /* 0x027022e6, 2624 */
    r[4] = fumu_sub(c, r[4], r[2]);
L_022e8: /* 0x027022e8, a545 */
    r[5] = (unsigned char)r[4];
L_022ea: /* 0x027022ec, 6b05 */
    fumu_sub(c, r[5], 0x000000f0u);
L_022ee: /* 0x027022ee, 1704 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000003u; /* delay slot */
    if (condition) { goto L_022f6; }
    goto L_022f2;
L_022f0: /* 0x027022f0, 6c34 */
    r[4] = 0x00000003u;
L_022f2: /* 0x027022f2, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_022f4: /* 0x027022f4, a545 */
    r[5] = (unsigned char)r[4];
L_022f6: /* 0x027022f6, 2e74 */
    r[4] = r[7];
L_022f8: /* 0x027022f8, 2e50 */
    r[0] = r[5];
L_022fa: /* 0x027022fa, 71f0 */
    r[0] = r[0] & 0x0000001fu; fumu_nz(c, r[0]);
L_022fc: /* 0x027022fc, 6880 */
    fumu_sub(c, r[0], 0x00000008u);
L_022fe: /* 0x027022fe, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_02306; }
L_02300: /* 0x02702300, 9084 */
    r[4] = (int)r[4] >> 8; fumu_nz(c, r[4]);
L_02302: /* 0x02702302, 1ffd */
    r[0] = fumu_sub(c, r[0], 0x00000008u); /* delay slot */
    goto L_022fc;
L_02304: /* 0x02702304, 6480 */
    r[0] = fumu_sub(c, r[0], 0x00000008u);
L_02306: /* 0x02702306, 9104 */
    r[4] = (int)r[4] >> fumu_shift_count(r[0]); fumu_nz(c, r[4]);
L_02308: /* 0x02702308, ad47 */
    r[7] = (unsigned short)r[4];
L_0230a: /* 0x0270230a, 2e84 */
    r[4] = r[8];
L_0230c: /* 0x0270230c, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0230e: /* 0x0270230e, ad48 */
    r[8] = (unsigned short)r[4];
L_02310: /* 0x02702310, 2e64 */
    r[4] = r[6];
L_02312: /* 0x02702312, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02314: /* 0x02702314, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02316: /* 0x02702316, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02318: /* 0x0270231c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027163a0u);
L_0231e: /* 0x0270231e, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_02320: /* 0x02702320, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_02322: /* 0x02702322, 2e50 */
    r[0] = r[5];
L_02324: /* 0x02702324, 71f0 */
    r[0] = r[0] & 0x0000001fu; fumu_nz(c, r[0]);
L_02326: /* 0x02702326, 6880 */
    fumu_sub(c, r[0], 0x00000008u);
L_02328: /* 0x02702328, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_02330; }
L_0232a: /* 0x0270232a, 9084 */
    r[4] = (int)r[4] >> 8; fumu_nz(c, r[4]);
L_0232c: /* 0x0270232c, 1ffd */
    r[0] = fumu_sub(c, r[0], 0x00000008u); /* delay slot */
    goto L_02326;
L_0232e: /* 0x0270232e, 6480 */
    r[0] = fumu_sub(c, r[0], 0x00000008u);
L_02330: /* 0x02702330, 9104 */
    r[4] = (int)r[4] >> fumu_shift_count(r[0]); fumu_nz(c, r[4]);
L_02332: /* 0x02702332, 2248 */
    r[8] = fumu_add(c, r[8], r[4]);
L_02334: /* 0x02702334, 2e84 */
    r[4] = r[8];
L_02336: /* 0x02702336, ad48 */
    r[8] = (unsigned short)r[4];
L_02338: /* 0x02702338, 2e64 */
    r[4] = r[6];
L_0233a: /* 0x0270233a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0233c: /* 0x0270233c, a546 */
    r[6] = (unsigned char)r[4];
L_0233e: /* 0x0270233e, 6829 */
    fumu_sub(c, r[9], 0x00000002u);
L_02340: /* 0x02702340, 17b5 */
    condition = fumu_condition(c, 11);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_022aa; }
    goto L_02344;
L_02342: /* 0x02702342, 2e94 */
    r[4] = r[9];
L_02344: /* 0x02702344, 2e26 */
    r[6] = r[2];
L_02346: /* 0x0270234a, 1d05 */
    fumu_push(c, 0x0270234eu);
    r[7] = r[8]; /* delay slot */
    oracle_02354(c, 0x02702354u);
    goto L_0234e;
L_0234c: /* 0x0270234c, 2e87 */
    r[7] = r[8];
L_0234e: /* 0x0270234e, 8002 */
    c->sp += 8;
L_02350: /* 0x02702350, 0242 */
    fumu_popn(c, 2);
L_02352: /* 0x02702352, 0640 */
    c->sp += 4;
    return;
    oracle_02354(c, 0x02702354u); return;
}
