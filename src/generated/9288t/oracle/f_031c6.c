#include "functions.h"

/* Original 0x027031c6: 战斗 / 计算我方技能对三名敌人的生命、法力变化量 */
void oracle_031c6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027031c6u: goto L_031c6;
    default: fumu_fault(entry); return;
    }
L_031c6: /* 0x027031c6, 0203 */
    fumu_pushn(c, 3);
L_031c8: /* 0x027031c8, 8406 */
    c->sp -= 24;
L_031ca: /* 0x027031ca, 5c07 */
    fumu_store32(c->sp + 0x00000000u, r[7]);
L_031cc: /* 0x027031cc, 5c18 */
    fumu_store32(c->sp + 0x00000004u, r[8]);
L_031ce: /* 0x027031ce, 5c29 */
    fumu_store32(c->sp + 0x00000008u, r[9]);
L_031d0: /* 0x027031d0, a560 */
    r[0] = (unsigned char)r[6];
L_031d2: /* 0x027031d2, 6c04 */
    r[4] = 0x00000000u;
L_031d4: /* 0x027031d4, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_031d6: /* 0x027031d6, 2e86 */
    r[6] = r[8];
L_031d8: /* 0x027031d8, 2e47 */
    r[7] = r[4];
L_031da: /* 0x027031de, 1d33 */
    fumu_push(c, 0x027031e2u);
    r[8] = 0x00000006u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_031e2;
L_031e0: /* 0x027031e0, 6c68 */
    r[8] = 0x00000006u;
L_031e2: /* 0x027031e2, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_031e4: /* 0x027031e4, 5037 */
    r[7] = fumu_load32(c->sp + 0x0000000cu);
L_031e6: /* 0x027031ea, 1d2d */
    fumu_push(c, 0x027031eeu);
    r[8] = 0x00000006u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_031ee;
L_031ec: /* 0x027031ec, 6c68 */
    r[8] = 0x00000006u;
L_031ee: /* 0x027031ee, 5005 */
    r[5] = fumu_load32(c->sp + 0x00000000u);
L_031f0: /* 0x027031f0, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000000u);
L_031f2: /* 0x027031f4, 6804 */
    fumu_sub(c, r[4], 0x00008000u);
L_031f6: /* 0x027031f6, 1708 */
    condition = fumu_condition(c, 11);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_03206; }
    goto L_031fa;
L_031f8: /* 0x027031f8, 6c16 */
    r[6] = 0x00000001u;
L_031fa: /* 0x027031fa, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000000u);
L_031fc: /* 0x027031fc, 3e44 */
    r[4] = ~r[4]; fumu_nz(c, r[4]);
L_031fe: /* 0x027031fe, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_03200: /* 0x02703200, 3854 */
    fumu_store16(r[5] + 0x00000000u, r[4]);
L_03202: /* 0x02703202, 5c36 */
    fumu_store32(c->sp + 0x0000000cu, r[6]);
L_03204: /* 0x02703204, 5005 */
    r[5] = fumu_load32(c->sp + 0x00000000u);
L_03206: /* 0x02703208, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000002u);
L_0320a: /* 0x0270320c, 6804 */
    fumu_sub(c, r[4], 0x00008000u);
L_0320e: /* 0x0270320e, 1709 */
    condition = fumu_condition(c, 11);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_03220; }
    goto L_03212;
L_03210: /* 0x02703210, 6c16 */
    r[6] = 0x00000001u;
L_03212: /* 0x02703214, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000002u);
L_03216: /* 0x02703216, 3e44 */
    r[4] = ~r[4]; fumu_nz(c, r[4]);
L_03218: /* 0x02703218, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0321a: /* 0x0270321c, 3854 */
    fumu_store16(r[5] + 0x00000002u, r[4]);
L_0321e: /* 0x0270321e, 5c36 */
    fumu_store32(c->sp + 0x0000000cu, r[6]);
L_03220: /* 0x02703220, 2e04 */
    r[4] = r[0];
L_03222: /* 0x02703222, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_03224: /* 0x02703224, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_03226: /* 0x02703226, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03228: /* 0x0270322c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0322e: /* 0x0270322e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03230: /* 0x02703230, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_03232: /* 0x02703232, 5c54 */
    fumu_store32(c->sp + 0x00000014u, r[4]);
L_03234: /* 0x02703236, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000016u);
L_03238: /* 0x02703238, 2e04 */
    r[4] = r[0];
L_0323a: /* 0x0270323a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0323c: /* 0x0270323c, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0323e: /* 0x0270323e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_03240: /* 0x02703244, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163a0u);
L_03246: /* 0x02703246, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03248: /* 0x0270324a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_0324c: /* 0x0270324c, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0324e: /* 0x0270324e, 5c45 */
    fumu_store32(c->sp + 0x00000010u, r[5]);
L_03250: /* 0x02703250, 6c02 */
    r[2] = 0x00000000u;
L_03252: /* 0x02703252, 2e24 */
    r[4] = r[2];
L_03254: /* 0x02703254, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03256: /* 0x02703256, 2624 */
    r[4] = fumu_sub(c, r[4], r[2]);
L_03258: /* 0x02703258, 2e40 */
    r[0] = r[4];
L_0325a: /* 0x0270325a, 8c30 */
    r[0] = r[0] << 3; fumu_nz(c, r[0]);
L_0325c: /* 0x0270325c, 2e04 */
    r[4] = r[0];
L_0325e: /* 0x02703262, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_03264: /* 0x02703264, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03266: /* 0x02703268, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0326a: /* 0x0270326a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0326c: /* 0x0270326e, 19af */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_033cc; }
    goto L_03272;
L_03270: /* 0x02703270, 2e24 */
    r[4] = r[2];
L_03272: /* 0x02703276, 1da3 */
    fumu_push(c, 0x0270327au);
    r[1] = r[0]; /* delay slot */
    oracle_155bc(c, 0x027155bcu);
    goto L_0327a;
L_03278: /* 0x02703278, 2e01 */
    r[1] = r[0];
L_0327a: /* 0x0270327a, ad43 */
    r[3] = (unsigned short)r[4];
L_0327c: /* 0x02703280, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163eau);
L_03282: /* 0x02703286, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f7u);
L_03288: /* 0x02703288, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0328a: /* 0x0270328a, 193c */
    condition = fumu_condition(c, 12);
    r[1] = fumu_add(c, r[1], r[6]); /* delay slot */
    if (condition) { goto L_03302; }
    goto L_0328e;
L_0328c: /* 0x0270328c, 2261 */
    r[1] = fumu_add(c, r[1], r[6]);
L_0328e: /* 0x02703290, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000001u);
L_03292: /* 0x02703292, 2e25 */
    r[5] = r[2];
L_03294: /* 0x02703294, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_03296: /* 0x02703296, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_03298: /* 0x02703298, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0329a: /* 0x0270329e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163b4u);
L_032a0: /* 0x027032a0, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_032a2: /* 0x027032a4, 2455 */
    r[5] = fumu_load8(r[5] + 0x00000004u);
L_032a6: /* 0x027032a6, 6145 */
    r[5] = fumu_add(c, r[5], 0x00000014u);
L_032a8: /* 0x027032a8, 2e40 */
    r[0] = r[4];
L_032aa: /* 0x027032aa, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_032ac: /* 0x027032ac, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_032ae: /* 0x027032ae, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_032b0: /* 0x027032b0, 1706 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_032bc; }
    goto L_032b4;
L_032b2: /* 0x027032b2, 2e04 */
    r[4] = r[0];
L_032b4: /* 0x027032b4, 5045 */
    r[5] = fumu_load32(c->sp + 0x00000010u);
L_032b6: /* 0x027032b6, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_032b8: /* 0x027032b8, 1f03 */
    r[0] = (unsigned short)r[4]; /* delay slot */
    goto L_032be;
L_032ba: /* 0x027032ba, ad40 */
    r[0] = (unsigned short)r[4];
L_032bc: /* 0x027032bc, 6c00 */
    r[0] = 0x00000000u;
L_032be: /* 0x027032c0, 6e47 */
    r[7] = 0x00000064u;
L_032c2: /* 0x027032c6, 1d36 */
    fumu_push(c, 0x027032cau);
    r[6] = r[3]; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_032ca;
L_032c8: /* 0x027032c8, 2e36 */
    r[6] = r[3];
L_032ca: /* 0x027032ca, ad44 */
    r[4] = (unsigned short)r[4];
L_032cc: /* 0x027032cc, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_032ce: /* 0x027032ce, 121a */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_03302; }
L_032d0: /* 0x027032d0, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000000u);
L_032d2: /* 0x027032d2, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000000u);
L_032d4: /* 0x027032d4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_032d6: /* 0x027032d6, 1909 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_032e8; }
    goto L_032da;
L_032d8: /* 0x027032d8, 2e24 */
    r[4] = r[2];
L_032da: /* 0x027032da, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_032dc: /* 0x027032dc, 5015 */
    r[5] = fumu_load32(c->sp + 0x00000004u);
L_032de: /* 0x027032de, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_032e0: /* 0x027032e2, 6ff5 */
    r[5] = 0x0000ffffu;
L_032e4: /* 0x027032e4, 3845 */
    fumu_store16(r[4] + 0x00000000u, r[5]);
L_032e6: /* 0x027032e6, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000000u);
L_032e8: /* 0x027032ea, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000002u);
L_032ec: /* 0x027032ec, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_032ee: /* 0x027032ee, 196e */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_033ca; }
    goto L_032f2;
L_032f0: /* 0x027032f0, 2e24 */
    r[4] = r[2];
L_032f2: /* 0x027032f2, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_032f4: /* 0x027032f4, 5025 */
    r[5] = fumu_load32(c->sp + 0x00000008u);
L_032f6: /* 0x027032f6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_032f8: /* 0x027032fa, 6ff5 */
    r[5] = 0x0000ffffu;
L_032fc: /* 0x027032fc, 3845 */
    fumu_store16(r[4] + 0x00000000u, r[5]);
L_032fe: /* 0x027032fe, 1f67 */
    r[4] = r[2]; /* delay slot */
    goto L_033cc;
L_03300: /* 0x02703300, 2e24 */
    r[4] = r[2];
L_03302: /* 0x02703302, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000000u);
L_03304: /* 0x02703304, 2c60 */
    r[0] = fumu_load16(r[6] + 0x00000000u);
L_03306: /* 0x02703306, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_03308: /* 0x02703308, 1961 */
    condition = fumu_condition(c, 12);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_033ca; }
    goto L_0330c;
L_0330a: /* 0x0270330a, 2e05 */
    r[5] = r[0];
L_0330c: /* 0x0270330c, 8865 */
    r[5] = r[5] >> 6; fumu_nz(c, r[5]);
L_0330e: /* 0x0270330e, 5056 */
    r[6] = fumu_load32(c->sp + 0x00000014u);
L_03310: /* 0x02703312, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000017u);
L_03314: /* 0x02703314, aa54 */
    fumu_multiply(c, r[4], r[5], 2);
L_03316: /* 0x02703316, a424 */
    r[4] = c->alr;
L_03318: /* 0x02703318, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0331a: /* 0x0270331a, 2e04 */
    r[4] = r[0];
L_0331c: /* 0x0270331c, ad40 */
    r[0] = (unsigned short)r[4];
L_0331e: /* 0x02703320, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000002u);
L_03322: /* 0x02703322, 2e04 */
    r[4] = r[0];
L_03324: /* 0x02703324, 8864 */
    r[4] = r[4] >> 6; fumu_nz(c, r[4]);
L_03326: /* 0x02703326, aa54 */
    fumu_multiply(c, r[4], r[5], 2);
L_03328: /* 0x02703328, a424 */
    r[4] = c->alr;
L_0332a: /* 0x0270332a, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_0332c: /* 0x0270332c, 2e04 */
    r[4] = r[0];
L_0332e: /* 0x0270332e, ad40 */
    r[0] = (unsigned short)r[4];
L_03330: /* 0x02703330, 2e36 */
    r[6] = r[3];
L_03332: /* 0x02703336, 1dfe */
    fumu_push(c, 0x0270333au);
    r[7] = r[0]; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_0333a;
L_03338: /* 0x02703338, 2e07 */
    r[7] = r[0];
L_0333a: /* 0x0270333a, ad44 */
    r[4] = (unsigned short)r[4];
L_0333c: /* 0x0270333c, 8844 */
    r[4] = r[4] >> 4; fumu_nz(c, r[4]);
L_0333e: /* 0x0270333e, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_03340: /* 0x02703340, 2e04 */
    r[4] = r[0];
L_03342: /* 0x02703342, ad40 */
    r[0] = (unsigned short)r[4];
L_03344: /* 0x02703346, 2c14 */
    r[4] = fumu_load16(r[1] + 0x00000008u);
L_03348: /* 0x02703348, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_0334a: /* 0x0270334a, 1709 */
    condition = fumu_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0335c; }
    goto L_0334e;
L_0334c: /* 0x0270334c, 2e24 */
    r[4] = r[2];
L_0334e: /* 0x0270334e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_03350: /* 0x02703350, 5015 */
    r[5] = fumu_load32(c->sp + 0x00000004u);
L_03352: /* 0x02703352, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03354: /* 0x02703356, 2c15 */
    r[5] = fumu_load16(r[1] + 0x00000008u);
L_03358: /* 0x02703358, 3845 */
    fumu_store16(r[4] + 0x00000000u, r[5]);
L_0335a: /* 0x0270335a, 1e05 */
    goto L_03364;
L_0335c: /* 0x0270335c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0335e: /* 0x0270335e, 5016 */
    r[6] = fumu_load32(c->sp + 0x00000004u);
L_03360: /* 0x02703360, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03362: /* 0x02703362, 3840 */
    fumu_store16(r[4] + 0x00000000u, r[0]);
L_03364: /* 0x02703364, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_03366: /* 0x02703368, 2c40 */
    r[0] = fumu_load16(r[4] + 0x00000002u);
L_0336a: /* 0x0270336a, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0336c: /* 0x0270336c, 192f */
    condition = fumu_condition(c, 12);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_033ca; }
    goto L_03370;
L_0336e: /* 0x0270336e, 2e05 */
    r[5] = r[0];
L_03370: /* 0x02703370, 8865 */
    r[5] = r[5] >> 6; fumu_nz(c, r[5]);
L_03372: /* 0x02703372, 5056 */
    r[6] = fumu_load32(c->sp + 0x00000014u);
L_03374: /* 0x02703376, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000017u);
L_03378: /* 0x02703378, aa54 */
    fumu_multiply(c, r[4], r[5], 2);
L_0337a: /* 0x0270337a, a424 */
    r[4] = c->alr;
L_0337c: /* 0x0270337c, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0337e: /* 0x0270337e, 2e04 */
    r[4] = r[0];
L_03380: /* 0x02703380, ad40 */
    r[0] = (unsigned short)r[4];
L_03382: /* 0x02703384, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000002u);
L_03386: /* 0x02703386, 2e04 */
    r[4] = r[0];
L_03388: /* 0x02703388, 8864 */
    r[4] = r[4] >> 6; fumu_nz(c, r[4]);
L_0338a: /* 0x0270338a, aa54 */
    fumu_multiply(c, r[4], r[5], 2);
L_0338c: /* 0x0270338c, a424 */
    r[4] = c->alr;
L_0338e: /* 0x0270338e, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_03390: /* 0x02703390, 2e04 */
    r[4] = r[0];
L_03392: /* 0x02703392, ad40 */
    r[0] = (unsigned short)r[4];
L_03394: /* 0x02703394, 2e36 */
    r[6] = r[3];
L_03396: /* 0x0270339a, 1dcc */
    fumu_push(c, 0x0270339eu);
    r[7] = r[0]; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_0339e;
L_0339c: /* 0x0270339c, 2e07 */
    r[7] = r[0];
L_0339e: /* 0x0270339e, ad44 */
    r[4] = (unsigned short)r[4];
L_033a0: /* 0x027033a0, 8844 */
    r[4] = r[4] >> 4; fumu_nz(c, r[4]);
L_033a2: /* 0x027033a2, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_033a4: /* 0x027033a4, 2e04 */
    r[4] = r[0];
L_033a6: /* 0x027033a6, ad40 */
    r[0] = (unsigned short)r[4];
L_033a8: /* 0x027033aa, 2c14 */
    r[4] = fumu_load16(r[1] + 0x0000000cu);
L_033ac: /* 0x027033ac, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_033ae: /* 0x027033ae, 170a */
    condition = fumu_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_033c2; }
    goto L_033b2;
L_033b0: /* 0x027033b0, 2e24 */
    r[4] = r[2];
L_033b2: /* 0x027033b2, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_033b4: /* 0x027033b4, 5025 */
    r[5] = fumu_load32(c->sp + 0x00000008u);
L_033b6: /* 0x027033b6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_033b8: /* 0x027033ba, 2c15 */
    r[5] = fumu_load16(r[1] + 0x0000000cu);
L_033bc: /* 0x027033bc, 3845 */
    fumu_store16(r[4] + 0x00000000u, r[5]);
L_033be: /* 0x027033be, 1f07 */
    r[4] = r[2]; /* delay slot */
    goto L_033cc;
L_033c0: /* 0x027033c0, 2e24 */
    r[4] = r[2];
L_033c2: /* 0x027033c2, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_033c4: /* 0x027033c4, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_033c6: /* 0x027033c6, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_033c8: /* 0x027033c8, 3840 */
    fumu_store16(r[4] + 0x00000000u, r[0]);
L_033ca: /* 0x027033ca, 2e24 */
    r[4] = r[2];
L_033cc: /* 0x027033cc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_033ce: /* 0x027033ce, a542 */
    r[2] = (unsigned char)r[4];
L_033d0: /* 0x027033d0, 6822 */
    fumu_sub(c, r[2], 0x00000002u);
L_033d2: /* 0x027033d4, 1740 */
    condition = fumu_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_03254; }
    goto L_033d8;
L_033d6: /* 0x027033d6, 2e24 */
    r[4] = r[2];
L_033d8: /* 0x027033d8, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_033da: /* 0x027033da, 8006 */
    c->sp += 24;
L_033dc: /* 0x027033dc, 0243 */
    fumu_popn(c, 3);
L_033de: /* 0x027033de, 0640 */
    c->sp += 4;
    return;
    oracle_033e0(c, 0x027033e0u); return;
}
