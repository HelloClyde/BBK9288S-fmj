#include "functions.h"

/* Original 0x027046da: 战斗 / 队员循环轨迹动画 */
void oracle_046da(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027046dau: goto L_046da;
    default: fumu_fault(entry); return;
    }
L_046da: /* 0x027046da, 0203 */
    fumu_pushn(c, 3);
L_046dc: /* 0x027046dc, 840b */
    c->sp -= 44;
L_046de: /* 0x027046de, a562 */
    r[2] = (unsigned char)r[6];
L_046e0: /* 0x027046e0, 6c01 */
    r[1] = 0x00000000u;
L_046e2: /* 0x027046e2, 2e24 */
    r[4] = r[2];
L_046e4: /* 0x027046e4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_046e6: /* 0x027046e6, 2624 */
    r[4] = fumu_sub(c, r[4], r[2]);
L_046e8: /* 0x027046e8, 2e40 */
    r[0] = r[4];
L_046ea: /* 0x027046ea, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_046ec: /* 0x027046ec, 2620 */
    r[0] = fumu_sub(c, r[0], r[2]);
L_046ee: /* 0x027046ee, 2e14 */
    r[4] = r[1];
L_046f0: /* 0x027046f0, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_046f2: /* 0x027046f2, a546 */
    r[6] = (unsigned char)r[4];
L_046f4: /* 0x027046f4, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_046f6: /* 0x027046f6, 1708 */
    condition = fumu_condition(c, 11);
    r[7] = r[6]; /* delay slot */
    if (condition) { goto L_04706; }
    goto L_046fa;
L_046f8: /* 0x027046f8, 2e67 */
    r[7] = r[6];
L_046fa: /* 0x027046fe, 1d1a */
    fumu_push(c, 0x02704702u);
    r[7] = 0x00000003u; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_04702;
L_04700: /* 0x02704700, 6c37 */
    r[7] = 0x00000003u;
L_04702: /* 0x02704702, a546 */
    r[6] = (unsigned char)r[4];
L_04704: /* 0x02704704, 2e67 */
    r[7] = r[6];
L_04706: /* 0x02704706, 8c27 */
    r[7] = r[7] << 2; fumu_nz(c, r[7]);
L_04708: /* 0x02704708, 2e74 */
    r[4] = r[7];
L_0470a: /* 0x0270470a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0470c: /* 0x0270470c, 2e46 */
    r[6] = r[4];
L_0470e: /* 0x0270470e, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_04710: /* 0x02704714, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_04716: /* 0x02704716, 2e64 */
    r[4] = r[6];
L_04718: /* 0x02704718, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0471a: /* 0x0270471c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0471e: /* 0x0270471e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04720: /* 0x02704720, 192b */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_04776; }
    goto L_04724;
L_04722: /* 0x02704722, 2e54 */
    r[4] = r[5];
L_04724: /* 0x02704724, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_04726: /* 0x02704728, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000018u);
L_0472a: /* 0x0270472c, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_0472e: /* 0x0270472e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04730: /* 0x02704730, 1923 */
    condition = fumu_condition(c, 12);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_04776; }
    goto L_04734;
L_04732: /* 0x02704732, 2e15 */
    r[5] = r[1];
L_04734: /* 0x02704734, a416 */
    r[6] = c->sp;
L_04736: /* 0x02704736, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_04738: /* 0x02704738, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_0473a: /* 0x0270473a, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_0473c: /* 0x0270473c, 2e54 */
    r[4] = r[5];
L_0473e: /* 0x02704742, 22f8 */
    r[8] = fumu_add(c, r[15], 0x02717258u);
L_04744: /* 0x02704744, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_04746: /* 0x02704748, 3c64 */
    fumu_store32(r[6] + 0x00000020u, r[4]);
L_0474a: /* 0x0270474a, a416 */
    r[6] = c->sp;
L_0474c: /* 0x0270474c, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_0474e: /* 0x0270474e, 2e54 */
    r[4] = r[5];
L_04750: /* 0x02704754, 22f8 */
    r[8] = fumu_add(c, r[15], 0x02717280u);
L_04756: /* 0x02704756, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_04758: /* 0x02704758, 2e08 */
    r[8] = r[0];
L_0475a: /* 0x0270475a, 2248 */
    r[8] = fumu_add(c, r[8], r[4]);
L_0475c: /* 0x0270475c, 2e84 */
    r[4] = r[8];
L_0475e: /* 0x02704760, 3c64 */
    fumu_store32(r[6] + 0x00000008u, r[4]);
L_04762: /* 0x02704762, a416 */
    r[6] = c->sp;
L_04764: /* 0x02704764, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_04766: /* 0x0270476a, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027172d4u);
L_0476c: /* 0x0270476c, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0476e: /* 0x0270476e, 2e04 */
    r[4] = r[0];
L_04770: /* 0x02704770, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04772: /* 0x02704774, 3c64 */
    fumu_store32(r[6] + 0x00000014u, r[4]);
L_04776: /* 0x02704776, 2e14 */
    r[4] = r[1];
L_04778: /* 0x02704778, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0477a: /* 0x0270477a, a541 */
    r[1] = (unsigned char)r[4];
L_0477c: /* 0x0270477c, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_0477e: /* 0x0270477e, 17b9 */
    condition = fumu_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_046f0; }
    goto L_04782;
L_04780: /* 0x02704780, 2e14 */
    r[4] = r[1];
L_04782: /* 0x02704782, 6c76 */
    r[6] = 0x00000007u;
L_04784: /* 0x02704788, 1d6d */
    fumu_push(c, 0x0270478cu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_05462(c, 0x02705462u);
    goto L_0478c;
L_0478a: /* 0x0270478a, 6c07 */
    r[7] = 0x00000000u;
L_0478c: /* 0x02704790, 1d85 */
    fumu_push(c, 0x02704794u);
    r[1] = 0x00000000u; /* delay slot */
    oracle_0349a(c, 0x0270349au);
    goto L_04794;
L_04792: /* 0x02704792, 6c01 */
    r[1] = 0x00000000u;
L_04794: /* 0x02704798, 22f3 */
    r[3] = fumu_add(c, r[15], 0x027168ecu);
L_0479a: /* 0x0270479e, 22f2 */
    r[2] = fumu_add(c, r[15], 0x02716904u);
L_047a0: /* 0x027047a4, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_047a6: /* 0x027047aa, 30f7 */
    r[7] = fumu_load32(r[15] + 0x027167bcu);
L_047ac: /* 0x027047ae, 6c08 */
    r[8] = 0x00004b00u;
L_047b0: /* 0x027047b4, 1d40 */
    fumu_push(c, 0x027047b8u);
    r[0] = 0x00000000u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_047b8;
L_047b6: /* 0x027047b6, 6c00 */
    r[0] = 0x00000000u;
L_047b8: /* 0x027047b8, 2e06 */
    r[6] = r[0];
L_047ba: /* 0x027047ba, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_047bc: /* 0x027047bc, 2e64 */
    r[4] = r[6];
L_047be: /* 0x027047be, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_047c0: /* 0x027047c0, 2e45 */
    r[5] = r[4];
L_047c2: /* 0x027047c2, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_047c4: /* 0x027047c4, 2e54 */
    r[4] = r[5];
L_047c6: /* 0x027047c6, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_047c8: /* 0x027047ca, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_047cc: /* 0x027047cc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_047ce: /* 0x027047ce, 1928 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0481e; }
    goto L_047d2;
L_047d0: /* 0x027047d0, 2e54 */
    r[4] = r[5];
L_047d2: /* 0x027047d2, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_047d4: /* 0x027047d4, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_047d6: /* 0x027047d8, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_047da: /* 0x027047da, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_047dc: /* 0x027047dc, 1921 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0481e; }
    goto L_047e0;
L_047de: /* 0x027047de, 2e54 */
    r[4] = r[5];
L_047e0: /* 0x027047e4, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_047e6: /* 0x027047e6, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_047e8: /* 0x027047ea, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_047ec: /* 0x027047ec, a414 */
    r[4] = c->sp;
L_047ee: /* 0x027047ee, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_047f0: /* 0x027047f2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000020u);
L_047f4: /* 0x027047f4, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_047f6: /* 0x027047f6, 2449 */
    r[9] = fumu_load8(r[4] + 0x00000000u);
L_047f8: /* 0x027047f8, a414 */
    r[4] = c->sp;
L_047fa: /* 0x027047fa, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_047fc: /* 0x027047fe, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000008u);
L_04800: /* 0x02704800, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_04802: /* 0x02704802, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_04804: /* 0x02704804, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_04806: /* 0x02704806, a414 */
    r[4] = c->sp;
L_04808: /* 0x02704808, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0480a: /* 0x0270480c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000014u);
L_0480e: /* 0x0270480e, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_04810: /* 0x02704810, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_04812: /* 0x02704812, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_04814: /* 0x02704814, 6cb6 */
    r[6] = 0x0000000bu;
L_04816: /* 0x0270481a, 1da5 */
    fumu_push(c, 0x0270481eu);
    r[7] = 0x00000003u; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_0481e;
L_0481c: /* 0x0270481c, 6c37 */
    r[7] = 0x00000003u;
L_0481e: /* 0x02704822, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_04824: /* 0x02704824, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04826: /* 0x02704826, 1b32 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0488a; }
    goto L_0482a;
L_04828: /* 0x02704828, 2e04 */
    r[4] = r[0];
L_0482a: /* 0x0270482a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0482c: /* 0x0270482c, a540 */
    r[0] = (unsigned char)r[4];
L_0482e: /* 0x0270482e, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_04830: /* 0x02704830, 17c5 */
    condition = fumu_condition(c, 11);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_047ba; }
    goto L_04834;
L_04832: /* 0x02704832, 2e06 */
    r[6] = r[0];
L_04834: /* 0x02704838, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0483a: /* 0x0270483e, 1d3c */
    fumu_push(c, 0x02704842u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_04842;
L_04840: /* 0x02704840, 6c07 */
    r[7] = 0x00000000u;
L_04842: /* 0x02704846, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717274u);
L_04848: /* 0x02704848, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0484a: /* 0x0270484a, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000000u);
L_0484c: /* 0x02704850, 1db9 */
    fumu_push(c, 0x02704854u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_04854;
L_04852: /* 0x02704852, 6c07 */
    r[7] = 0x00000000u;
L_04854: /* 0x02704854, 2e14 */
    r[4] = r[1];
L_04856: /* 0x02704856, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04858: /* 0x02704858, a541 */
    r[1] = (unsigned char)r[4];
L_0485a: /* 0x0270485a, 6881 */
    fumu_sub(c, r[1], 0x00000008u);
L_0485c: /* 0x0270485c, 16a2 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_047a0; }
L_0485e: /* 0x02704862, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_04864: /* 0x02704866, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_04868: /* 0x0270486c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0486e: /* 0x0270486e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02704872u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_04872;
L_04870: /* 0x02704870, 6c17 */
    r[7] = 0x00000001u;
L_04872: /* 0x02704876, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_04878: /* 0x0270487a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_0487c: /* 0x02704880, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_04882: /* 0x02704884, 6c88 */
    r[8] = 0x000000c8u;
L_04886: /* 0x02704886, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270488au);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0488a;
L_04888: /* 0x02704888, 6c17 */
    r[7] = 0x00000001u;
L_0488a: /* 0x0270488a, 800b */
    c->sp += 44;
L_0488c: /* 0x0270488c, 0243 */
    fumu_popn(c, 3);
L_0488e: /* 0x0270488e, 0640 */
    c->sp += 4;
    return;
    oracle_04890(c, 0x02704890u); return;
}
