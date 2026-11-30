#include "functions.h"

/* Original 0x02712892: 剧情 / 人物相对朝向 */
void oracle_12892(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712892u: goto L_12892;
    default: fumu_fault(entry); return;
    }
L_12892: /* 0x02712892, 0201 */
    fumu_pushn(c, 1);
L_12894: /* 0x02712898, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1289a: /* 0x0271289a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1289c: /* 0x027128a0, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_128a2: /* 0x027128a2, ad45 */
    r[5] = (unsigned short)r[4];
L_128a4: /* 0x027128a8, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_128aa: /* 0x027128aa, 2e67 */
    r[7] = r[6];
L_128ac: /* 0x027128ac, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_128ae: /* 0x027128ae, 2e75 */
    r[5] = r[7];
L_128b0: /* 0x027128b0, 2450 */
    r[0] = fumu_load8(r[5] + 0x00000000u);
L_128b2: /* 0x027128b2, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_128b4: /* 0x027128b8, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_128ba: /* 0x027128ba, ad45 */
    r[5] = (unsigned short)r[4];
L_128bc: /* 0x027128bc, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_128be: /* 0x027128be, 2461 */
    r[1] = fumu_load8(r[6] + 0x00000000u);
L_128c0: /* 0x027128c0, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_128c2: /* 0x027128c6, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_128c8: /* 0x027128c8, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_128ca: /* 0x027128ca, 1b22 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_1290e; }
    goto L_128ce;
L_128cc: /* 0x027128cc, 2e04 */
    r[4] = r[0];
L_128ce: /* 0x027128d2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b35u);
L_128d4: /* 0x027128d4, 2e46 */
    r[6] = r[4];
L_128d6: /* 0x027128d6, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_128d8: /* 0x027128d8, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_128da: /* 0x027128da, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_128dc: /* 0x027128dc, 2e67 */
    r[7] = r[6];
L_128de: /* 0x027128e2, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168ecu);
L_128e4: /* 0x027128e4, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_128e6: /* 0x027128e8, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000005u);
L_128ea: /* 0x027128ee, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027168d8u);
L_128f0: /* 0x027128f0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_128f2: /* 0x027128f2, a54a */
    r[10] = (unsigned char)r[4];
L_128f4: /* 0x027128f6, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000006u);
L_128f8: /* 0x027128fc, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027168d9u);
L_128fe: /* 0x027128fe, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12900: /* 0x02712900, a54b */
    r[11] = (unsigned char)r[4];
L_12902: /* 0x02712902, 2e69 */
    r[9] = r[6];
L_12904: /* 0x02712908, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168eeu);
L_1290a: /* 0x0271290a, 1f0f */
    r[9] = fumu_add(c, r[9], r[5]); /* delay slot */
    goto L_12928;
L_1290c: /* 0x0271290c, 2259 */
    r[9] = fumu_add(c, r[9], r[5]);
L_1290e: /* 0x0271290e, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_12910: /* 0x02712910, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_12912: /* 0x02712916, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716964u);
L_12918: /* 0x02712918, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_1291a: /* 0x0271291a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_1291c: /* 0x0271291e, 244a */
    r[10] = fumu_load8(r[4] + 0x00000005u);
L_12920: /* 0x02712922, 244b */
    r[11] = fumu_load8(r[4] + 0x00000006u);
L_12924: /* 0x02712924, 2e49 */
    r[9] = r[4];
L_12926: /* 0x02712926, 6029 */
    r[9] = fumu_add(c, r[9], 0x00000002u);
L_12928: /* 0x02712928, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_1292a: /* 0x0271292a, 1b21 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_1296c; }
    goto L_1292e;
L_1292c: /* 0x0271292c, 2e14 */
    r[4] = r[1];
L_1292e: /* 0x02712932, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b35u);
L_12934: /* 0x02712934, 2e46 */
    r[6] = r[4];
L_12936: /* 0x02712936, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_12938: /* 0x02712938, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_1293a: /* 0x0271293a, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_1293c: /* 0x0271293c, 2e67 */
    r[7] = r[6];
L_1293e: /* 0x02712942, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168ecu);
L_12944: /* 0x02712944, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_12946: /* 0x02712948, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000005u);
L_1294a: /* 0x0271294e, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027168d8u);
L_12950: /* 0x02712950, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12952: /* 0x02712952, a548 */
    r[8] = (unsigned char)r[4];
L_12954: /* 0x02712956, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000006u);
L_12958: /* 0x0271295c, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027168d9u);
L_1295e: /* 0x0271295e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12960: /* 0x02712960, a545 */
    r[5] = (unsigned char)r[4];
L_12962: /* 0x02712966, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168eeu);
L_12968: /* 0x02712968, 1f0f */
    r[6] = fumu_add(c, r[6], r[7]); /* delay slot */
    goto L_12986;
L_1296a: /* 0x0271296a, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_1296c: /* 0x0271296c, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_1296e: /* 0x0271296e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_12970: /* 0x02712974, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_12976: /* 0x02712976, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12978: /* 0x02712978, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_1297a: /* 0x0271297c, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000005u);
L_1297e: /* 0x02712980, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000006u);
L_12982: /* 0x02712982, 2e46 */
    r[6] = r[4];
L_12984: /* 0x02712984, 6026 */
    r[6] = fumu_add(c, r[6], 0x00000002u);
L_12986: /* 0x02712986, 2a8a */
    fumu_sub(c, r[10], r[8]);
L_12988: /* 0x02712988, 1305 */
    condition = fumu_condition(c, 9);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_12992; }
    goto L_1298c;
L_1298a: /* 0x0271298a, 6c24 */
    r[4] = 0x00000002u;
L_1298c: /* 0x0271298c, 3494 */
    fumu_store8(r[9] + 0x00000000u, r[4]);
L_1298e: /* 0x0271298e, 1f07 */
    r[4] = 0x00000004u; /* delay slot */
    goto L_1299c;
L_12990: /* 0x02712990, 6c44 */
    r[4] = 0x00000004u;
L_12992: /* 0x02712992, 2a8a */
    fumu_sub(c, r[10], r[8]);
L_12994: /* 0x02712994, 1705 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000004u; /* delay slot */
    if (condition) { goto L_1299e; }
    goto L_12998;
L_12996: /* 0x02712996, 6c44 */
    r[4] = 0x00000004u;
L_12998: /* 0x02712998, 3494 */
    fumu_store8(r[9] + 0x00000000u, r[4]);
L_1299a: /* 0x0271299a, 6c24 */
    r[4] = 0x00000002u;
L_1299c: /* 0x0271299c, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_1299e: /* 0x0271299e, 2a5b */
    fumu_sub(c, r[11], r[5]);
L_129a0: /* 0x027129a0, 1305 */
    condition = fumu_condition(c, 9);
    r[4] = 0x00000003u; /* delay slot */
    if (condition) { goto L_129aa; }
    goto L_129a4;
L_129a2: /* 0x027129a2, 6c34 */
    r[4] = 0x00000003u;
L_129a4: /* 0x027129a4, 3494 */
    fumu_store8(r[9] + 0x00000000u, r[4]);
L_129a6: /* 0x027129a6, 1f07 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_129b4;
L_129a8: /* 0x027129a8, 6c14 */
    r[4] = 0x00000001u;
L_129aa: /* 0x027129aa, 2a5b */
    fumu_sub(c, r[11], r[5]);
L_129ac: /* 0x027129ac, 1705 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_129b6; }
    goto L_129b0;
L_129ae: /* 0x027129ae, 6c14 */
    r[4] = 0x00000001u;
L_129b0: /* 0x027129b0, 3494 */
    fumu_store8(r[9] + 0x00000000u, r[4]);
L_129b2: /* 0x027129b2, 6c34 */
    r[4] = 0x00000003u;
L_129b4: /* 0x027129b4, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_129b6: /* 0x027129b6, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_129b8: /* 0x027129b8, 180b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_129ce; }
L_129ba: /* 0x027129ba, 6410 */
    r[0] = fumu_sub(c, r[0], 0x00000001u);
L_129bc: /* 0x027129bc, a500 */
    r[0] = (unsigned char)r[0];
L_129be: /* 0x027129c2, 1d68 */
    fumu_push(c, 0x027129c6u);
    r[6] = r[0]; /* delay slot */
    oracle_0ea92(c, 0x0270ea92u);
    goto L_129c6;
L_129c4: /* 0x027129c4, 2e06 */
    r[6] = r[0];
L_129c6: /* 0x027129ca, 1d0b */
    fumu_push(c, 0x027129ceu);
    r[6] = r[0]; /* delay slot */
    oracle_10be0(c, 0x02710be0u);
    goto L_129ce;
L_129cc: /* 0x027129cc, 2e06 */
    r[6] = r[0];
L_129ce: /* 0x027129ce, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_129d0: /* 0x027129d0, 180c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_129e8; }
L_129d2: /* 0x027129d2, 2e10 */
    r[0] = r[1];
L_129d4: /* 0x027129d4, 6410 */
    r[0] = fumu_sub(c, r[0], 0x00000001u);
L_129d6: /* 0x027129d6, a500 */
    r[0] = (unsigned char)r[0];
L_129d8: /* 0x027129dc, 1d5b */
    fumu_push(c, 0x027129e0u);
    r[6] = r[0]; /* delay slot */
    oracle_0ea92(c, 0x0270ea92u);
    goto L_129e0;
L_129de: /* 0x027129de, 2e06 */
    r[6] = r[0];
L_129e0: /* 0x027129e4, 1dfe */
    fumu_push(c, 0x027129e8u);
    r[6] = r[0]; /* delay slot */
    oracle_10be0(c, 0x02710be0u);
    goto L_129e8;
L_129e6: /* 0x027129e6, 2e06 */
    r[6] = r[0];
L_129e8: /* 0x027129ec, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_129ee: /* 0x027129f2, 1d62 */
    fumu_push(c, 0x027129f6u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_129f6;
L_129f4: /* 0x027129f4, 6c07 */
    r[7] = 0x00000000u;
L_129f6: /* 0x027129f6, 0241 */
    fumu_popn(c, 1);
L_129f8: /* 0x027129f8, 0640 */
    c->sp += 4;
    return;
    oracle_129fa(c, 0x027129fau); return;
}
