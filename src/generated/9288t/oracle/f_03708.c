#include "functions.h"

/* Original 0x02703708: 战斗技能与道具 / use_attacking_battle_item */
void oracle_03708(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02703708u: goto L_03708;
    default: fumu_fault(entry); return;
    }
L_03708: /* 0x02703708, 0203 */
    fumu_pushn(c, 3);
L_0370a: /* 0x0270370a, 8404 */
    c->sp -= 16;
L_0370c: /* 0x02703710, 1dc5 */
    fumu_push(c, 0x02703714u);
    r[2] = (unsigned char)r[6]; /* delay slot */
    oracle_0349a(c, 0x0270349au);
    goto L_03714;
L_03712: /* 0x02703712, a562 */
    r[2] = (unsigned char)r[6];
L_03714: /* 0x02703714, 2e24 */
    r[4] = r[2];
L_03716: /* 0x02703716, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_03718: /* 0x0270371c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_0371e: /* 0x0270371e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03720: /* 0x02703720, 3047 */
    r[7] = fumu_load32(r[4] + 0x00000000u);
L_03722: /* 0x02703724, 2473 */
    r[3] = fumu_load8(r[7] + 0x00000001u);
L_03726: /* 0x02703728, 2470 */
    r[0] = fumu_load8(r[7] + 0x0000001eu);
L_0372a: /* 0x0270372a, a416 */
    r[6] = c->sp;
L_0372c: /* 0x0270372c, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000004u);
L_0372e: /* 0x0270372e, 62e7 */
    r[7] = fumu_add(c, r[7], 0x0000002eu);
L_03730: /* 0x02703734, 1d80 */
    fumu_push(c, 0x02703738u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_03738;
L_03736: /* 0x02703736, 6c88 */
    r[8] = 0x00000008u;
L_03738: /* 0x02703738, 6880 */
    fumu_sub(c, r[0], 0x00000008u);
L_0373a: /* 0x0270373a, 1b3c */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_037b2; }
    goto L_0373e;
L_0373c: /* 0x0270373c, 6c04 */
    r[4] = 0x00000000u;
L_0373e: /* 0x0270373e, 4c44 */
    r[4] = fumu_load16(c->sp + 0x00000008u);
L_03740: /* 0x02703740, 2e41 */
    r[1] = r[4];
L_03742: /* 0x02703742, 4480 */
    r[0] = fumu_load8(c->sp + 0x00000008u);
L_03744: /* 0x02703744, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_03746: /* 0x02703746, 1918 */
    condition = fumu_condition(c, 12);
    r[1] = r[1] >> 8; fumu_nz(c, r[1]); /* delay slot */
    if (condition) { goto L_03776; }
    goto L_0374a;
L_03748: /* 0x02703748, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_0374a: /* 0x0270374a, 2e36 */
    r[6] = r[3];
L_0374c: /* 0x0270374c, a417 */
    r[7] = c->sp;
L_0374e: /* 0x0270374e, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_03750: /* 0x02703750, a418 */
    r[8] = c->sp;
L_03752: /* 0x02703752, 60d8 */
    r[8] = fumu_add(c, r[8], 0x0000000du);
L_03754: /* 0x02703758, 1d06 */
    fumu_push(c, 0x0270375cu);
    r[9] = 0x00000002u; /* delay slot */
    oracle_05564(c, 0x02705564u);
    goto L_0375c;
L_0375a: /* 0x0270375a, 6c29 */
    r[9] = 0x00000002u;
L_0375c: /* 0x0270375c, 44c9 */
    r[9] = fumu_load8(c->sp + 0x0000000cu);
L_0375e: /* 0x0270375e, 6289 */
    r[9] = fumu_add(c, r[9], 0x00000028u);
L_03760: /* 0x02703760, 44d4 */
    r[4] = fumu_load8(c->sp + 0x0000000du);
L_03762: /* 0x02703762, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_03764: /* 0x02703764, a544 */
    r[4] = (unsigned char)r[4];
L_03766: /* 0x02703766, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_03768: /* 0x02703768, 2e16 */
    r[6] = r[1];
L_0376a: /* 0x0270376a, 2e07 */
    r[7] = r[0];
L_0376c: /* 0x0270376c, 6c28 */
    r[8] = 0x00000002u;
L_0376e: /* 0x02703772, 1db9 */
    fumu_push(c, 0x02703776u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_05ce4(c, 0x02705ce4u);
    goto L_03776;
L_03774: /* 0x02703774, a599 */
    r[9] = (unsigned char)r[9];
L_03776: /* 0x02703776, 4c27 */
    r[7] = fumu_load16(c->sp + 0x00000004u);
L_03778: /* 0x02703778, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0377a: /* 0x0270377a, 1906 */
    condition = fumu_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_03786; }
    goto L_0377e;
L_0377c: /* 0x0270377c, 2e26 */
    r[6] = r[2];
L_0377e: /* 0x02703782, 1db2 */
    fumu_push(c, 0x02703786u);
    r[8] = 0x00000001u; /* delay slot */
    oracle_038e6(c, 0x027038e6u);
    goto L_03786;
L_03784: /* 0x02703784, 6c18 */
    r[8] = 0x00000001u;
L_03786: /* 0x02703786, 4c37 */
    r[7] = fumu_load16(c->sp + 0x00000006u);
L_03788: /* 0x02703788, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0378a: /* 0x0270378a, 1906 */
    condition = fumu_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_03796; }
    goto L_0378e;
L_0378c: /* 0x0270378c, 2e26 */
    r[6] = r[2];
L_0378e: /* 0x02703792, 1daa */
    fumu_push(c, 0x02703796u);
    r[8] = 0x00000002u; /* delay slot */
    oracle_038e6(c, 0x027038e6u);
    goto L_03796;
L_03794: /* 0x02703794, 6c28 */
    r[8] = 0x00000002u;
L_03796: /* 0x02703796, 2e24 */
    r[4] = r[2];
L_03798: /* 0x02703798, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0379a: /* 0x0270379a, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0379c: /* 0x0270379c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0379e: /* 0x027037a2, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_037a4: /* 0x027037a4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_037a6: /* 0x027037a6, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_037a8: /* 0x027037ac, 1dfd */
    fumu_push(c, 0x027037b0u);
    r[7] = 0x00000001u; /* delay slot */
    oracle_0b7a6(c, 0x0270b7a6u);
    goto L_037b0;
L_037ae: /* 0x027037ae, 6c17 */
    r[7] = 0x00000001u;
L_037b0: /* 0x027037b0, 1e5f */
    goto L_0386e;
L_037b2: /* 0x027037b2, 5874 */
    fumu_store16(c->sp + 0x0000000eu, r[4]);
L_037b4: /* 0x027037b4, 44a4 */
    r[4] = fumu_load8(c->sp + 0x0000000au);
L_037b6: /* 0x027037b6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_037b8: /* 0x027037b8, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_037c0; }
L_037ba: /* 0x027037bc, 6c04 */
    r[4] = 0x00002000u;
L_037be: /* 0x027037be, 5874 */
    fumu_store16(c->sp + 0x0000000eu, r[4]);
L_037c0: /* 0x027037c0, 4c54 */
    r[4] = fumu_load16(c->sp + 0x0000000au);
L_037c2: /* 0x027037c4, 7004 */
    r[4] = r[4] & 0x0000ff00u; fumu_nz(c, r[4]);
L_037c6: /* 0x027037c6, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_037d0; }
L_037c8: /* 0x027037c8, 4c74 */
    r[4] = fumu_load16(c->sp + 0x0000000eu);
L_037ca: /* 0x027037cc, 7404 */
    r[4] = r[4] | 0x00001000u; fumu_nz(c, r[4]);
L_037ce: /* 0x027037ce, 5874 */
    fumu_store16(c->sp + 0x0000000eu, r[4]);
L_037d0: /* 0x027037d0, 4484 */
    r[4] = fumu_load8(c->sp + 0x00000008u);
L_037d2: /* 0x027037d2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_037d4: /* 0x027037d4, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_037de; }
L_037d6: /* 0x027037d6, 4c74 */
    r[4] = fumu_load16(c->sp + 0x0000000eu);
L_037d8: /* 0x027037da, 7404 */
    r[4] = r[4] | 0x00000800u; fumu_nz(c, r[4]);
L_037dc: /* 0x027037dc, 5874 */
    fumu_store16(c->sp + 0x0000000eu, r[4]);
L_037de: /* 0x027037de, 4c44 */
    r[4] = fumu_load16(c->sp + 0x00000008u);
L_037e0: /* 0x027037e2, 7004 */
    r[4] = r[4] & 0x0000ff00u; fumu_nz(c, r[4]);
L_037e4: /* 0x027037e4, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_037ee; }
L_037e6: /* 0x027037e6, 4c74 */
    r[4] = fumu_load16(c->sp + 0x0000000eu);
L_037e8: /* 0x027037ea, 7404 */
    r[4] = r[4] | 0x00000400u; fumu_nz(c, r[4]);
L_037ec: /* 0x027037ec, 5874 */
    fumu_store16(c->sp + 0x0000000eu, r[4]);
L_037ee: /* 0x027037ee, 4444 */
    r[4] = fumu_load8(c->sp + 0x00000004u);
L_037f0: /* 0x027037f0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_037f2: /* 0x027037f2, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_037fc; }
L_037f4: /* 0x027037f4, 4c74 */
    r[4] = fumu_load16(c->sp + 0x0000000eu);
L_037f6: /* 0x027037f8, 7404 */
    r[4] = r[4] | 0x00000200u; fumu_nz(c, r[4]);
L_037fa: /* 0x027037fa, 5874 */
    fumu_store16(c->sp + 0x0000000eu, r[4]);
L_037fc: /* 0x027037fc, 4c24 */
    r[4] = fumu_load16(c->sp + 0x00000004u);
L_037fe: /* 0x02703800, 7004 */
    r[4] = r[4] & 0x0000ff00u; fumu_nz(c, r[4]);
L_03802: /* 0x02703802, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0380c; }
L_03804: /* 0x02703804, 4c74 */
    r[4] = fumu_load16(c->sp + 0x0000000eu);
L_03806: /* 0x02703808, 7404 */
    r[4] = r[4] | 0x00000100u; fumu_nz(c, r[4]);
L_0380a: /* 0x0270380a, 5874 */
    fumu_store16(c->sp + 0x0000000eu, r[4]);
L_0380c: /* 0x0270380c, 4464 */
    r[4] = fumu_load8(c->sp + 0x00000006u);
L_0380e: /* 0x0270380e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03810: /* 0x02703810, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0381a; }
L_03812: /* 0x02703812, 4c74 */
    r[4] = fumu_load16(c->sp + 0x0000000eu);
L_03814: /* 0x02703816, 7404 */
    r[4] = r[4] | 0x00000080u; fumu_nz(c, r[4]);
L_03818: /* 0x02703818, 5874 */
    fumu_store16(c->sp + 0x0000000eu, r[4]);
L_0381a: /* 0x0270381a, 4c35 */
    r[5] = fumu_load16(c->sp + 0x00000006u);
L_0381c: /* 0x0270381e, 7005 */
    r[5] = r[5] & 0x00007f00u; fumu_nz(c, r[5]);
L_03820: /* 0x02703820, 8885 */
    r[5] = r[5] >> 8; fumu_nz(c, r[5]);
L_03822: /* 0x02703822, 4c74 */
    r[4] = fumu_load16(c->sp + 0x0000000eu);
L_03824: /* 0x02703824, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03826: /* 0x02703826, 5874 */
    fumu_store16(c->sp + 0x0000000eu, r[4]);
L_03828: /* 0x0270382a, 6aa3 */
    fumu_sub(c, r[3], 0x000000aau);
L_0382c: /* 0x0270382c, 1b11 */
    condition = fumu_condition(c, 13);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_0384e; }
    goto L_03830;
L_0382e: /* 0x0270382e, 2e36 */
    r[6] = r[3];
L_03830: /* 0x02703830, 6c00 */
    r[0] = 0x00000000u;
L_03832: /* 0x02703832, 2e06 */
    r[6] = r[0];
L_03834: /* 0x02703834, 4c77 */
    r[7] = fumu_load16(c->sp + 0x0000000eu);
L_03836: /* 0x0270383a, 1dc4 */
    fumu_push(c, 0x0270383eu);
    r[8] = 0x00000001u; /* delay slot */
    oracle_039c2(c, 0x027039c2u);
    goto L_0383e;
L_0383c: /* 0x0270383c, 6c18 */
    r[8] = 0x00000001u;
L_0383e: /* 0x0270383e, 2e04 */
    r[4] = r[0];
L_03840: /* 0x02703840, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_03842: /* 0x02703842, a540 */
    r[0] = (unsigned char)r[4];
L_03844: /* 0x02703844, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_03846: /* 0x02703846, 17f7 */
    condition = fumu_condition(c, 11);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_03834; }
    goto L_0384a;
L_03848: /* 0x02703848, 2e06 */
    r[6] = r[0];
L_0384a: /* 0x0270384a, 1f08 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0385a;
L_0384c: /* 0x0270384c, 6c14 */
    r[4] = 0x00000001u;
L_0384e: /* 0x0270384e, 4c77 */
    r[7] = fumu_load16(c->sp + 0x0000000eu);
L_03850: /* 0x02703854, 1db7 */
    fumu_push(c, 0x02703858u);
    r[8] = 0x00000001u; /* delay slot */
    oracle_039c2(c, 0x027039c2u);
    goto L_03858;
L_03856: /* 0x02703856, 6c18 */
    r[8] = 0x00000001u;
L_03858: /* 0x02703858, 6c14 */
    r[4] = 0x00000001u;
L_0385a: /* 0x0270385a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0385c: /* 0x0270385e, 6ed6 */
    r[6] = 0x0000002du;
L_03860: /* 0x02703860, a417 */
    r[7] = c->sp;
L_03862: /* 0x02703862, 60e7 */
    r[7] = fumu_add(c, r[7], 0x0000000eu);
L_03864: /* 0x02703864, 2e38 */
    r[8] = r[3];
L_03866: /* 0x0270386a, 1da1 */
    fumu_push(c, 0x0270386eu);
    r[9] = 0x00000002u; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_0386e;
L_0386c: /* 0x0270386c, 6c29 */
    r[9] = 0x00000002u;
L_0386e: /* 0x0270386e, 44a4 */
    r[4] = fumu_load8(c->sp + 0x0000000au);
L_03870: /* 0x02703870, 2e41 */
    r[1] = r[4];
L_03872: /* 0x02703872, 70f1 */
    r[1] = r[1] & 0x0000000fu; fumu_nz(c, r[1]);
L_03874: /* 0x02703874, 1932 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_038d8; }
    goto L_03878;
L_03876: /* 0x02703876, 2e24 */
    r[4] = r[2];
L_03878: /* 0x02703878, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0387a: /* 0x0270387e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_03880: /* 0x02703880, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03882: /* 0x02703882, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_03884: /* 0x02703886, 2442 */
    r[2] = fumu_load8(r[4] + 0x00000020u);
L_03888: /* 0x0270388a, 6aa3 */
    fumu_sub(c, r[3], 0x000000aau);
L_0388c: /* 0x0270388c, 1b18 */
    condition = fumu_condition(c, 13);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_038bc; }
    goto L_03890;
L_0388e: /* 0x0270388e, 2e36 */
    r[6] = r[3];
L_03890: /* 0x02703890, 6c00 */
    r[0] = 0x00000000u;
L_03892: /* 0x02703896, 1d94 */
    fumu_push(c, 0x0270389au);
    r[7] = 0x00000002u; /* delay slot */
    oracle_041be(c, 0x027041beu);
    goto L_0389a;
L_03898: /* 0x02703898, 6c27 */
    r[7] = 0x00000002u;
L_0389a: /* 0x0270389a, a544 */
    r[4] = (unsigned char)r[4];
L_0389c: /* 0x0270389c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0389e: /* 0x0270389e, 1908 */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_038ae; }
    goto L_038a2;
L_038a0: /* 0x027038a0, 2e06 */
    r[6] = r[0];
L_038a2: /* 0x027038a2, 2e17 */
    r[7] = r[1];
L_038a4: /* 0x027038a4, 6c28 */
    r[8] = 0x00000002u;
L_038a6: /* 0x027038aa, 1dbc */
    fumu_push(c, 0x027038aeu);
    r[9] = r[2]; /* delay slot */
    oracle_03022(c, 0x02703022u);
    goto L_038ae;
L_038ac: /* 0x027038ac, 2e29 */
    r[9] = r[2];
L_038ae: /* 0x027038ae, 2e04 */
    r[4] = r[0];
L_038b0: /* 0x027038b0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_038b2: /* 0x027038b2, a540 */
    r[0] = (unsigned char)r[4];
L_038b4: /* 0x027038b4, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_038b6: /* 0x027038b6, 17ee */
    condition = fumu_condition(c, 11);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_03892; }
    goto L_038ba;
L_038b8: /* 0x027038b8, 2e36 */
    r[6] = r[3];
L_038ba: /* 0x027038ba, 1e0f */
    goto L_038d8;
L_038bc: /* 0x027038c0, 1d7f */
    fumu_push(c, 0x027038c4u);
    r[7] = 0x00000002u; /* delay slot */
    oracle_041be(c, 0x027041beu);
    goto L_038c4;
L_038c2: /* 0x027038c2, 6c27 */
    r[7] = 0x00000002u;
L_038c4: /* 0x027038c4, a544 */
    r[4] = (unsigned char)r[4];
L_038c6: /* 0x027038c6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_038c8: /* 0x027038c8, 1908 */
    condition = fumu_condition(c, 12);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_038d8; }
    goto L_038cc;
L_038ca: /* 0x027038ca, 2e36 */
    r[6] = r[3];
L_038cc: /* 0x027038cc, 2e17 */
    r[7] = r[1];
L_038ce: /* 0x027038ce, 6c28 */
    r[8] = 0x00000002u;
L_038d0: /* 0x027038d4, 1da7 */
    fumu_push(c, 0x027038d8u);
    r[9] = r[2]; /* delay slot */
    oracle_03022(c, 0x02703022u);
    goto L_038d8;
L_038d6: /* 0x027038d6, 2e29 */
    r[9] = r[2];
L_038d8: /* 0x027038dc, 1d1b */
    fumu_push(c, 0x027038e0u);
    r[6] = r[3]; /* delay slot */
    oracle_04312(c, 0x02704312u);
    goto L_038e0;
L_038de: /* 0x027038de, 2e36 */
    r[6] = r[3];
L_038e0: /* 0x027038e0, 8004 */
    c->sp += 16;
L_038e2: /* 0x027038e2, 0243 */
    fumu_popn(c, 3);
L_038e4: /* 0x027038e4, 0640 */
    c->sp += 4;
    return;
    oracle_038e6(c, 0x027038e6u); return;
}
