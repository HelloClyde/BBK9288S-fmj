#include "functions.h"

/* Original 0x02714734: format_output */
void oracle_14734(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02714734u: goto L_14734;
    case 0x027147d4u: goto L_147d4;
    case 0x027147dcu: goto L_147dc;
    case 0x027147e4u: goto L_147e4;
    case 0x027147f4u: goto L_147f4;
    case 0x027147fcu: goto L_147fc;
    case 0x02714804u: goto L_14804;
    default: fumu_fault(entry); return;
    }
L_14734: /* 0x02714734, 0203 */
    fumu_pushn(c, 3);
L_14736: /* 0x02714736, 841c */
    c->sp -= 112;
L_14738: /* 0x02714738, 5d96 */
    fumu_store32(c->sp + 0x00000064u, r[6]);
L_1473a: /* 0x0271473a, 2e71 */
    r[1] = r[7];
L_1473c: /* 0x0271473c, 5da8 */
    fumu_store32(c->sp + 0x00000068u, r[8]);
L_1473e: /* 0x0271473e, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_14740: /* 0x02714740, 5db1 */
    fumu_store32(c->sp + 0x0000006cu, r[1]);
L_14742: /* 0x02714742, 2e84 */
    r[4] = r[8];
L_14744: /* 0x02714744, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_14746: /* 0x02714748, 1965 */
    condition = fumu_condition(c, 12);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_14c12; }
    goto L_1474c;
L_1474a: /* 0x0271474a, 6c03 */
    r[3] = 0x00000000u;
L_1474c: /* 0x0271474c, 51a0 */
    r[0] = fumu_load32(c->sp + 0x00000068u);
L_1474e: /* 0x0271474e, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_14750: /* 0x02714752, 6a54 */
    fumu_sub(c, r[4], 0x00000025u);
L_14754: /* 0x02714754, 190f */
    condition = fumu_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_14772; }
    goto L_14758;
L_14756: /* 0x02714756, 6c02 */
    r[2] = 0x00000000u;
L_14758: /* 0x02714758, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1475a: /* 0x0271475a, 180c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_14772; }
L_1475c: /* 0x0271475e, 6e55 */
    r[5] = 0x00000025u;
L_14760: /* 0x02714760, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_14762: /* 0x02714762, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_14764: /* 0x02714764, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_14766: /* 0x02714766, 1906 */
    condition = fumu_condition(c, 12);
    r[2] = fumu_add(c, r[2], 0x00000001u); /* delay slot */
    if (condition) { goto L_14772; }
    goto L_1476a;
L_14768: /* 0x02714768, 6012 */
    r[2] = fumu_add(c, r[2], 0x00000001u);
L_1476a: /* 0x0271476a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1476c: /* 0x0271476c, 1bfb */
    condition = fumu_condition(c, 13);
    r[0] = fumu_add(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_14762; }
    goto L_14770;
L_1476e: /* 0x0271476e, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_14770: /* 0x02714770, 6410 */
    r[0] = fumu_sub(c, r[0], 0x00000001u);
L_14772: /* 0x02714772, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_14774: /* 0x02714776, 6935 */
    fumu_sub(c, r[5], 0x00000053u);
L_14778: /* 0x02714778, 1b0f */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_14796; }
    goto L_1477c;
L_1477a: /* 0x0271477a, 2e16 */
    r[6] = r[1];
L_1477c: /* 0x0271477c, 51b4 */
    r[4] = fumu_load32(c->sp + 0x0000006cu);
L_1477e: /* 0x02714780, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000004u);
L_14782: /* 0x02714782, 51a7 */
    r[7] = fumu_load32(c->sp + 0x00000068u);
L_14784: /* 0x02714788, 1d67 */
    fumu_push(c, 0x0271478cu);
    r[8] = r[2]; /* delay slot */
    oracle_00056(c, 0x02700056u);
    goto L_1478c;
L_1478a: /* 0x0271478a, 2e28 */
    r[8] = r[2];
L_1478c: /* 0x0271478c, 2a24 */
    fumu_sub(c, r[4], r[2]);
L_1478e: /* 0x0271478e, 190a */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_147a2; }
    goto L_14792;
L_14790: /* 0x02714790, 6ff4 */
    r[4] = 0xffffffffu;
L_14792: /* 0x02714794, 1e40 */
    goto L_14c14;
L_14796: /* 0x02714796, 51a7 */
    r[7] = fumu_load32(c->sp + 0x00000068u);
L_14798: /* 0x0271479c, 1d4c */
    fumu_push(c, 0x027147a0u);
    r[8] = r[2]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_147a0;
L_1479e: /* 0x0271479e, 2e28 */
    r[8] = r[2];
L_147a0: /* 0x027147a0, 2221 */
    r[1] = fumu_add(c, r[1], r[2]);
L_147a2: /* 0x027147a2, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_147a4: /* 0x027147a6, 6a54 */
    fumu_sub(c, r[4], 0x00000025u);
L_147a8: /* 0x027147aa, 1b34 */
    condition = fumu_condition(c, 13);
    r[3] = fumu_add(c, r[3], r[2]); /* delay slot */
    if (condition) { goto L_14c12; }
    goto L_147ae;
L_147ac: /* 0x027147ac, 2223 */
    r[3] = fumu_add(c, r[3], r[2]);
L_147ae: /* 0x027147b0, 6cc4 */
    r[4] = 0x0000004cu;
L_147b2: /* 0x027147b2, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_147b4: /* 0x027147b4, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_147b6: /* 0x027147b6, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_147b8: /* 0x027147b8, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_147ba: /* 0x027147ba, 2e45 */
    r[5] = r[4];
L_147bc: /* 0x027147bc, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_147be: /* 0x027147be, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_147c0: /* 0x027147c0, 6604 */
    r[4] = fumu_sub(c, r[4], 0x00000020u);
L_147c2: /* 0x027147c2, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_147c4: /* 0x027147c4, 1120 */
    condition = fumu_condition(c, 8);
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_14804; }
    goto L_147c8;
L_147c6: /* 0x027147c6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_147c8: /* 0x027147cc, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02718090u);
L_147ce: /* 0x027147ce, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_147d0: /* 0x027147d0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_147d2: /* 0x027147d2, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02714734u: goto L_14734;
    case 0x027147d4u: goto L_147d4;
    case 0x027147dcu: goto L_147dc;
    case 0x027147e4u: goto L_147e4;
    case 0x027147f4u: goto L_147f4;
    case 0x027147fcu: goto L_147fc;
    case 0x02714804u: goto L_14804;
    default: fumu_dispatch(c, target); return;
    }
L_147d4: /* 0x027147d6, 6c84 */
    r[4] = 0x00000048u;
L_147d8: /* 0x027147d8, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_147da: /* 0x027147da, 1e17 */
    goto L_14808;
L_147dc: /* 0x027147de, 6eb4 */
    r[4] = 0x0000002bu;
L_147e0: /* 0x027147e0, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_147e2: /* 0x027147e2, 1e13 */
    goto L_14808;
L_147e4: /* 0x027147e4, 5024 */
    r[4] = fumu_load32(c->sp + 0x00000008u);
L_147e6: /* 0x027147e8, 68c4 */
    fumu_sub(c, r[4], 0x0000004cu);
L_147ea: /* 0x027147ea, 1a0f */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14808; }
L_147ec: /* 0x027147ee, 6e04 */
    r[4] = 0x00000020u;
L_147f0: /* 0x027147f0, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_147f2: /* 0x027147f2, 1e0b */
    goto L_14808;
L_147f4: /* 0x027147f6, 6c84 */
    r[4] = 0x00000048u;
L_147f8: /* 0x027147f8, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_147fa: /* 0x027147fa, 1e07 */
    goto L_14808;
L_147fc: /* 0x027147fe, 6c84 */
    r[4] = 0x00000048u;
L_14800: /* 0x02714800, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_14802: /* 0x02714802, 1e03 */
    goto L_14808;
L_14804: /* 0x02714806, 6c85 */
    r[5] = 0x00000048u;
L_14808: /* 0x0271480a, 68c5 */
    fumu_sub(c, r[5], 0x0000004cu);
L_1480c: /* 0x0271480c, 19d9 */
    condition = fumu_condition(c, 12);
    r[0] = fumu_add(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_147be; }
    goto L_14810;
L_1480e: /* 0x0271480e, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_14810: /* 0x02714810, 6410 */
    r[0] = fumu_sub(c, r[0], 0x00000001u);
L_14812: /* 0x02714812, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_14814: /* 0x02714816, 6aa4 */
    fumu_sub(c, r[4], 0x0000002au);
L_14818: /* 0x02714818, 1915 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_14842; }
    goto L_1481c;
L_1481a: /* 0x0271481a, 6c04 */
    r[4] = 0x00000000u;
L_1481c: /* 0x0271481c, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_1481e: /* 0x0271481e, 1e0b */
    goto L_14834;
L_14820: /* 0x02714820, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_14822: /* 0x02714822, 2e45 */
    r[5] = r[4];
L_14824: /* 0x02714824, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_14826: /* 0x02714826, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_14828: /* 0x02714828, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_1482a: /* 0x0271482a, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_1482c: /* 0x0271482c, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_1482e: /* 0x0271482e, 6705 */
    r[5] = fumu_sub(c, r[5], 0x00000030u);
L_14830: /* 0x02714830, 5c65 */
    fumu_store32(c->sp + 0x00000018u, r[5]);
L_14832: /* 0x02714832, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_14834: /* 0x02714834, 2406 */
    r[6] = fumu_load8(r[0] + 0x00000000u);
L_14836: /* 0x0271483a, 1c0c */
    fumu_push(c, 0x0271483cu);
    oracle_15652(c, 0x02715652u);
L_1483c: /* 0x0271483c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1483e: /* 0x0271483e, 1af1 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14820; }
L_14840: /* 0x02714840, 1e10 */
    goto L_14860;
L_14842: /* 0x02714842, 5005 */
    r[5] = fumu_load32(c->sp + 0x00000000u);
L_14844: /* 0x02714844, 2e54 */
    r[4] = r[5];
L_14846: /* 0x02714846, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_14848: /* 0x02714848, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_1484a: /* 0x0271484a, 3055 */
    r[5] = fumu_load32(r[5] + 0x00000000u);
L_1484c: /* 0x0271484c, 5c65 */
    fumu_store32(c->sp + 0x00000018u, r[5]);
L_1484e: /* 0x0271484e, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_14850: /* 0x02714850, 0a07 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_1485e; }
L_14852: /* 0x02714854, 6c84 */
    r[4] = 0x00000048u;
L_14856: /* 0x02714856, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_14858: /* 0x02714858, 3e54 */
    r[4] = ~r[5]; fumu_nz(c, r[4]);
L_1485a: /* 0x0271485a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1485c: /* 0x0271485c, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_1485e: /* 0x0271485e, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_14860: /* 0x02714860, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_14862: /* 0x02714864, 6ae4 */
    fumu_sub(c, r[4], 0x0000002eu);
L_14866: /* 0x02714866, 1904 */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_1486e; }
    goto L_1486a;
L_14868: /* 0x02714868, 6ff4 */
    r[4] = 0xffffffffu;
L_1486a: /* 0x0271486a, 5c74 */
    fumu_store32(c->sp + 0x0000001cu, r[4]);
L_1486c: /* 0x0271486c, 1e21 */
    goto L_148ae;
L_1486e: /* 0x0271486e, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_14870: /* 0x02714870, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_14872: /* 0x02714874, 6aa4 */
    fumu_sub(c, r[4], 0x0000002au);
L_14876: /* 0x02714876, 1915 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_148a0; }
    goto L_1487a;
L_14878: /* 0x02714878, 6c04 */
    r[4] = 0x00000000u;
L_1487a: /* 0x0271487a, 5c74 */
    fumu_store32(c->sp + 0x0000001cu, r[4]);
L_1487c: /* 0x0271487c, 1e0b */
    goto L_14892;
L_1487e: /* 0x0271487e, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_14880: /* 0x02714880, 2e45 */
    r[5] = r[4];
L_14882: /* 0x02714882, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_14884: /* 0x02714884, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_14886: /* 0x02714886, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_14888: /* 0x02714888, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_1488a: /* 0x0271488a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_1488c: /* 0x0271488c, 6705 */
    r[5] = fumu_sub(c, r[5], 0x00000030u);
L_1488e: /* 0x0271488e, 5c75 */
    fumu_store32(c->sp + 0x0000001cu, r[5]);
L_14890: /* 0x02714890, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_14892: /* 0x02714892, 2406 */
    r[6] = fumu_load8(r[0] + 0x00000000u);
L_14894: /* 0x02714898, 1cdd */
    fumu_push(c, 0x0271489au);
    oracle_15652(c, 0x02715652u);
L_1489a: /* 0x0271489a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1489c: /* 0x0271489c, 1af1 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_1487e; }
L_1489e: /* 0x0271489e, 1e08 */
    goto L_148ae;
L_148a0: /* 0x027148a0, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_148a2: /* 0x027148a2, 2e45 */
    r[5] = r[4];
L_148a4: /* 0x027148a4, 6045 */
    r[5] = fumu_add(c, r[5], 0x00000004u);
L_148a6: /* 0x027148a6, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_148a8: /* 0x027148a8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_148aa: /* 0x027148aa, 5c74 */
    fumu_store32(c->sp + 0x0000001cu, r[4]);
L_148ac: /* 0x027148ac, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_148ae: /* 0x027148ae, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_148b0: /* 0x027148b2, 6a84 */
    fumu_sub(c, r[4], 0x00000068u);
L_148b4: /* 0x027148b4, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_148bc; }
L_148b6: /* 0x027148b8, 6ac4 */
    fumu_sub(c, r[4], 0x0000006cu);
L_148ba: /* 0x027148ba, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_148c2; }
L_148bc: /* 0x027148bc, 5c54 */
    fumu_store32(c->sp + 0x00000014u, r[4]);
L_148be: /* 0x027148be, 1f05 */
    r[0] = fumu_add(c, r[0], 0x00000001u); /* delay slot */
    goto L_148c8;
L_148c0: /* 0x027148c0, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_148c2: /* 0x027148c4, 6cc4 */
    r[4] = 0x0000004cu;
L_148c6: /* 0x027148c6, 5c54 */
    fumu_store32(c->sp + 0x00000014u, r[4]);
L_148c8: /* 0x027148c8, a416 */
    r[6] = c->sp;
L_148ca: /* 0x027148ca, a418 */
    r[8] = c->sp;
L_148cc: /* 0x027148ce, 6048 */
    r[8] = fumu_add(c, r[8], 0x00000044u);
L_148d0: /* 0x027148d4, 1da3 */
    fumu_push(c, 0x027148d8u);
    r[7] = r[0]; /* delay slot */
    oracle_14c1a(c, 0x02714c1au);
    goto L_148d8;
L_148d6: /* 0x027148d6, 2e07 */
    r[7] = r[0];
L_148d8: /* 0x027148d8, 5da4 */
    fumu_store32(c->sp + 0x00000068u, r[4]);
L_148da: /* 0x027148da, 5090 */
    r[0] = fumu_load32(c->sp + 0x00000024u);
L_148dc: /* 0x027148dc, 6940 */
    fumu_sub(c, r[0], 0x00000014u);
L_148de: /* 0x027148de, 0e21 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_14920; }
L_148e0: /* 0x027148e0, 5194 */
    r[4] = fumu_load32(c->sp + 0x00000064u);
L_148e2: /* 0x027148e4, 6934 */
    fumu_sub(c, r[4], 0x00000053u);
L_148e6: /* 0x027148e6, 1b11 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_14908; }
    goto L_148ea;
L_148e8: /* 0x027148e8, 2e16 */
    r[6] = r[1];
L_148ea: /* 0x027148ea, 51b5 */
    r[5] = fumu_load32(c->sp + 0x0000006cu);
L_148ec: /* 0x027148ee, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000004u);
L_148f0: /* 0x027148f4, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718060u);
L_148f6: /* 0x027148fa, 1dae */
    fumu_push(c, 0x027148feu);
    r[8] = 0x00000014u; /* delay slot */
    oracle_00056(c, 0x02700056u);
    goto L_148fe;
L_148fc: /* 0x027148fc, 6d48 */
    r[8] = 0x00000014u;
L_148fe: /* 0x027148fe, 6944 */
    fumu_sub(c, r[4], 0x00000014u);
L_14900: /* 0x02714900, 190c */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_14918; }
    goto L_14904;
L_14902: /* 0x02714902, 6ff4 */
    r[4] = 0xffffffffu;
L_14904: /* 0x02714906, 1e87 */
    goto L_14c14;
L_14908: /* 0x0271490c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718060u);
L_1490e: /* 0x02714912, 1d91 */
    fumu_push(c, 0x02714916u);
    r[8] = 0x00000014u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14916;
L_14914: /* 0x02714914, 6d48 */
    r[8] = 0x00000014u;
L_14916: /* 0x02714916, 6141 */
    r[1] = fumu_add(c, r[1], 0x00000014u);
L_14918: /* 0x02714918, 6540 */
    r[0] = fumu_sub(c, r[0], 0x00000014u);
L_1491a: /* 0x0271491a, 6940 */
    fumu_sub(c, r[0], 0x00000014u);
L_1491c: /* 0x0271491c, 09e2 */
    condition = fumu_condition(c, 4);
    r[3] = fumu_add(c, r[3], 0x00000014u); /* delay slot */
    if (condition) { goto L_148e0; }
    goto L_14920;
L_1491e: /* 0x0271491e, 6143 */
    r[3] = fumu_add(c, r[3], 0x00000014u);
L_14920: /* 0x02714920, 5196 */
    r[6] = fumu_load32(c->sp + 0x00000064u);
L_14922: /* 0x02714924, 6936 */
    fumu_sub(c, r[6], 0x00000053u);
L_14926: /* 0x02714926, 1b11 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_14948; }
    goto L_1492a;
L_14928: /* 0x02714928, 2e16 */
    r[6] = r[1];
L_1492a: /* 0x0271492a, 51b4 */
    r[4] = fumu_load32(c->sp + 0x0000006cu);
L_1492c: /* 0x0271492e, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000004u);
L_14930: /* 0x02714934, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718060u);
L_14936: /* 0x0271493a, 1d8e */
    fumu_push(c, 0x0271493eu);
    r[8] = r[0]; /* delay slot */
    oracle_00056(c, 0x02700056u);
    goto L_1493e;
L_1493c: /* 0x0271493c, 2e08 */
    r[8] = r[0];
L_1493e: /* 0x0271493e, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_14940: /* 0x02714940, 190c */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_14958; }
    goto L_14944;
L_14942: /* 0x02714942, 6ff4 */
    r[4] = 0xffffffffu;
L_14944: /* 0x02714946, 1e67 */
    goto L_14c14;
L_14948: /* 0x0271494c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718060u);
L_1494e: /* 0x02714952, 1d71 */
    fumu_push(c, 0x02714956u);
    r[8] = r[0]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14956;
L_14954: /* 0x02714954, 2e08 */
    r[8] = r[0];
L_14956: /* 0x02714956, 2201 */
    r[1] = fumu_add(c, r[1], r[0]);
L_14958: /* 0x02714958, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_1495a: /* 0x0271495c, 6935 */
    fumu_sub(c, r[5], 0x00000053u);
L_1495e: /* 0x0271495e, 1b12 */
    condition = fumu_condition(c, 13);
    r[3] = fumu_add(c, r[3], r[0]); /* delay slot */
    if (condition) { goto L_14982; }
    goto L_14962;
L_14960: /* 0x02714960, 2203 */
    r[3] = fumu_add(c, r[3], r[0]);
L_14962: /* 0x02714962, 51b4 */
    r[4] = fumu_load32(c->sp + 0x0000006cu);
L_14964: /* 0x02714966, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000004u);
L_14968: /* 0x02714968, a417 */
    r[7] = c->sp;
L_1496a: /* 0x0271496c, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000044u);
L_1496e: /* 0x0271496e, 50e8 */
    r[8] = fumu_load32(c->sp + 0x00000038u);
L_14970: /* 0x02714974, 1c71 */
    fumu_push(c, 0x02714976u);
    oracle_00056(c, 0x02700056u);
L_14976: /* 0x02714976, 50e5 */
    r[5] = fumu_load32(c->sp + 0x00000038u);
L_14978: /* 0x02714978, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_1497a: /* 0x0271497a, 190e */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_14996; }
    goto L_1497e;
L_1497c: /* 0x0271497c, 6ff4 */
    r[4] = 0xffffffffu;
L_1497e: /* 0x02714980, 1e4a */
    goto L_14c14;
L_14982: /* 0x02714982, a417 */
    r[7] = c->sp;
L_14984: /* 0x02714986, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000044u);
L_14988: /* 0x02714988, 50e8 */
    r[8] = fumu_load32(c->sp + 0x00000038u);
L_1498a: /* 0x0271498e, 1d53 */
    fumu_push(c, 0x02714992u);
    r[6] = r[1]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14992;
L_14990: /* 0x02714990, 2e16 */
    r[6] = r[1];
L_14992: /* 0x02714992, 50e4 */
    r[4] = fumu_load32(c->sp + 0x00000038u);
L_14994: /* 0x02714994, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_14996: /* 0x02714996, 50e4 */
    r[4] = fumu_load32(c->sp + 0x00000038u);
L_14998: /* 0x02714998, 50a0 */
    r[0] = fumu_load32(c->sp + 0x00000028u);
L_1499a: /* 0x0271499a, 6940 */
    fumu_sub(c, r[0], 0x00000014u);
L_1499c: /* 0x0271499c, 0f22 */
    condition = fumu_condition(c, 7);
    r[3] = fumu_add(c, r[3], r[4]); /* delay slot */
    if (condition) { goto L_149e0; }
    goto L_149a0;
L_1499e: /* 0x0271499e, 2243 */
    r[3] = fumu_add(c, r[3], r[4]);
L_149a0: /* 0x027149a0, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_149a2: /* 0x027149a4, 6935 */
    fumu_sub(c, r[5], 0x00000053u);
L_149a6: /* 0x027149a6, 1b11 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_149c8; }
    goto L_149aa;
L_149a8: /* 0x027149a8, 2e16 */
    r[6] = r[1];
L_149aa: /* 0x027149aa, 51b4 */
    r[4] = fumu_load32(c->sp + 0x0000006cu);
L_149ac: /* 0x027149ae, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000004u);
L_149b0: /* 0x027149b4, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718078u);
L_149b6: /* 0x027149ba, 1d4e */
    fumu_push(c, 0x027149beu);
    r[8] = 0x00000014u; /* delay slot */
    oracle_00056(c, 0x02700056u);
    goto L_149be;
L_149bc: /* 0x027149bc, 6d48 */
    r[8] = 0x00000014u;
L_149be: /* 0x027149be, 6944 */
    fumu_sub(c, r[4], 0x00000014u);
L_149c0: /* 0x027149c0, 190c */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_149d8; }
    goto L_149c4;
L_149c2: /* 0x027149c2, 6ff4 */
    r[4] = 0xffffffffu;
L_149c4: /* 0x027149c6, 1e27 */
    goto L_14c14;
L_149c8: /* 0x027149cc, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718078u);
L_149ce: /* 0x027149d2, 1d31 */
    fumu_push(c, 0x027149d6u);
    r[8] = 0x00000014u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_149d6;
L_149d4: /* 0x027149d4, 6d48 */
    r[8] = 0x00000014u;
L_149d6: /* 0x027149d6, 6141 */
    r[1] = fumu_add(c, r[1], 0x00000014u);
L_149d8: /* 0x027149d8, 6540 */
    r[0] = fumu_sub(c, r[0], 0x00000014u);
L_149da: /* 0x027149da, 6940 */
    fumu_sub(c, r[0], 0x00000014u);
L_149dc: /* 0x027149dc, 09e2 */
    condition = fumu_condition(c, 4);
    r[3] = fumu_add(c, r[3], 0x00000014u); /* delay slot */
    if (condition) { goto L_149a0; }
    goto L_149e0;
L_149de: /* 0x027149de, 6143 */
    r[3] = fumu_add(c, r[3], 0x00000014u);
L_149e0: /* 0x027149e0, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_149e2: /* 0x027149e4, 6935 */
    fumu_sub(c, r[5], 0x00000053u);
L_149e6: /* 0x027149e6, 1b11 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_14a08; }
    goto L_149ea;
L_149e8: /* 0x027149e8, 2e16 */
    r[6] = r[1];
L_149ea: /* 0x027149ea, 51b4 */
    r[4] = fumu_load32(c->sp + 0x0000006cu);
L_149ec: /* 0x027149ee, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000004u);
L_149f0: /* 0x027149f4, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718078u);
L_149f6: /* 0x027149fa, 1d2e */
    fumu_push(c, 0x027149feu);
    r[8] = r[0]; /* delay slot */
    oracle_00056(c, 0x02700056u);
    goto L_149fe;
L_149fc: /* 0x027149fc, 2e08 */
    r[8] = r[0];
L_149fe: /* 0x027149fe, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_14a00: /* 0x02714a00, 190c */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_14a18; }
    goto L_14a04;
L_14a02: /* 0x02714a02, 6ff4 */
    r[4] = 0xffffffffu;
L_14a04: /* 0x02714a06, 1e07 */
    goto L_14c14;
L_14a08: /* 0x02714a0c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718078u);
L_14a0e: /* 0x02714a12, 1d11 */
    fumu_push(c, 0x02714a16u);
    r[8] = r[0]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14a16;
L_14a14: /* 0x02714a14, 2e08 */
    r[8] = r[0];
L_14a16: /* 0x02714a16, 2201 */
    r[1] = fumu_add(c, r[1], r[0]);
L_14a18: /* 0x02714a18, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_14a1a: /* 0x02714a1c, 6935 */
    fumu_sub(c, r[5], 0x00000053u);
L_14a1e: /* 0x02714a1e, 1b10 */
    condition = fumu_condition(c, 13);
    r[3] = fumu_add(c, r[3], r[0]); /* delay slot */
    if (condition) { goto L_14a3e; }
    goto L_14a22;
L_14a20: /* 0x02714a20, 2203 */
    r[3] = fumu_add(c, r[3], r[0]);
L_14a22: /* 0x02714a22, 51b4 */
    r[4] = fumu_load32(c->sp + 0x0000006cu);
L_14a24: /* 0x02714a26, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000004u);
L_14a28: /* 0x02714a28, 5087 */
    r[7] = fumu_load32(c->sp + 0x00000020u);
L_14a2a: /* 0x02714a2a, 50f8 */
    r[8] = fumu_load32(c->sp + 0x0000003cu);
L_14a2c: /* 0x02714a30, 1c13 */
    fumu_push(c, 0x02714a32u);
    oracle_00056(c, 0x02700056u);
L_14a32: /* 0x02714a32, 50f5 */
    r[5] = fumu_load32(c->sp + 0x0000003cu);
L_14a34: /* 0x02714a34, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_14a36: /* 0x02714a36, 190c */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_14a4e; }
    goto L_14a3a;
L_14a38: /* 0x02714a38, 6ff4 */
    r[4] = 0xffffffffu;
L_14a3a: /* 0x02714a3c, 1eec */
    goto L_14c14;
L_14a3e: /* 0x02714a3e, 5087 */
    r[7] = fumu_load32(c->sp + 0x00000020u);
L_14a40: /* 0x02714a40, 50f8 */
    r[8] = fumu_load32(c->sp + 0x0000003cu);
L_14a42: /* 0x02714a46, 1df7 */
    fumu_push(c, 0x02714a4au);
    r[6] = r[1]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14a4a;
L_14a48: /* 0x02714a48, 2e16 */
    r[6] = r[1];
L_14a4a: /* 0x02714a4a, 50f4 */
    r[4] = fumu_load32(c->sp + 0x0000003cu);
L_14a4c: /* 0x02714a4c, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_14a4e: /* 0x02714a4e, 50f4 */
    r[4] = fumu_load32(c->sp + 0x0000003cu);
L_14a50: /* 0x02714a50, 50b0 */
    r[0] = fumu_load32(c->sp + 0x0000002cu);
L_14a52: /* 0x02714a52, 6940 */
    fumu_sub(c, r[0], 0x00000014u);
L_14a54: /* 0x02714a54, 0f22 */
    condition = fumu_condition(c, 7);
    r[3] = fumu_add(c, r[3], r[4]); /* delay slot */
    if (condition) { goto L_14a98; }
    goto L_14a58;
L_14a56: /* 0x02714a56, 2243 */
    r[3] = fumu_add(c, r[3], r[4]);
L_14a58: /* 0x02714a58, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_14a5a: /* 0x02714a5c, 6935 */
    fumu_sub(c, r[5], 0x00000053u);
L_14a5e: /* 0x02714a5e, 1b11 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_14a80; }
    goto L_14a62;
L_14a60: /* 0x02714a60, 2e16 */
    r[6] = r[1];
L_14a62: /* 0x02714a62, 51b4 */
    r[4] = fumu_load32(c->sp + 0x0000006cu);
L_14a64: /* 0x02714a66, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000004u);
L_14a68: /* 0x02714a6c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718078u);
L_14a6e: /* 0x02714a72, 1df2 */
    fumu_push(c, 0x02714a76u);
    r[8] = 0x00000014u; /* delay slot */
    oracle_00056(c, 0x02700056u);
    goto L_14a76;
L_14a74: /* 0x02714a74, 6d48 */
    r[8] = 0x00000014u;
L_14a76: /* 0x02714a76, 6944 */
    fumu_sub(c, r[4], 0x00000014u);
L_14a78: /* 0x02714a78, 190c */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_14a90; }
    goto L_14a7c;
L_14a7a: /* 0x02714a7a, 6ff4 */
    r[4] = 0xffffffffu;
L_14a7c: /* 0x02714a7e, 1ecb */
    goto L_14c14;
L_14a80: /* 0x02714a84, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718078u);
L_14a86: /* 0x02714a8a, 1dd5 */
    fumu_push(c, 0x02714a8eu);
    r[8] = 0x00000014u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14a8e;
L_14a8c: /* 0x02714a8c, 6d48 */
    r[8] = 0x00000014u;
L_14a8e: /* 0x02714a8e, 6141 */
    r[1] = fumu_add(c, r[1], 0x00000014u);
L_14a90: /* 0x02714a90, 6540 */
    r[0] = fumu_sub(c, r[0], 0x00000014u);
L_14a92: /* 0x02714a92, 6940 */
    fumu_sub(c, r[0], 0x00000014u);
L_14a94: /* 0x02714a94, 09e2 */
    condition = fumu_condition(c, 4);
    r[3] = fumu_add(c, r[3], 0x00000014u); /* delay slot */
    if (condition) { goto L_14a58; }
    goto L_14a98;
L_14a96: /* 0x02714a96, 6143 */
    r[3] = fumu_add(c, r[3], 0x00000014u);
L_14a98: /* 0x02714a98, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_14a9a: /* 0x02714a9c, 6935 */
    fumu_sub(c, r[5], 0x00000053u);
L_14a9e: /* 0x02714a9e, 1b11 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_14ac0; }
    goto L_14aa2;
L_14aa0: /* 0x02714aa0, 2e16 */
    r[6] = r[1];
L_14aa2: /* 0x02714aa2, 51b4 */
    r[4] = fumu_load32(c->sp + 0x0000006cu);
L_14aa4: /* 0x02714aa6, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000004u);
L_14aa8: /* 0x02714aac, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718078u);
L_14aae: /* 0x02714ab2, 1dd2 */
    fumu_push(c, 0x02714ab6u);
    r[8] = r[0]; /* delay slot */
    oracle_00056(c, 0x02700056u);
    goto L_14ab6;
L_14ab4: /* 0x02714ab4, 2e08 */
    r[8] = r[0];
L_14ab6: /* 0x02714ab6, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_14ab8: /* 0x02714ab8, 190c */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_14ad0; }
    goto L_14abc;
L_14aba: /* 0x02714aba, 6ff4 */
    r[4] = 0xffffffffu;
L_14abc: /* 0x02714abe, 1eab */
    goto L_14c14;
L_14ac0: /* 0x02714ac4, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718078u);
L_14ac6: /* 0x02714aca, 1db5 */
    fumu_push(c, 0x02714aceu);
    r[8] = r[0]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14ace;
L_14acc: /* 0x02714acc, 2e08 */
    r[8] = r[0];
L_14ace: /* 0x02714ace, 2201 */
    r[1] = fumu_add(c, r[1], r[0]);
L_14ad0: /* 0x02714ad0, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_14ad2: /* 0x02714ad4, 6935 */
    fumu_sub(c, r[5], 0x00000053u);
L_14ad6: /* 0x02714ad6, 1b12 */
    condition = fumu_condition(c, 13);
    r[3] = fumu_add(c, r[3], r[0]); /* delay slot */
    if (condition) { goto L_14afa; }
    goto L_14ada;
L_14ad8: /* 0x02714ad8, 2203 */
    r[3] = fumu_add(c, r[3], r[0]);
L_14ada: /* 0x02714ada, 5087 */
    r[7] = fumu_load32(c->sp + 0x00000020u);
L_14adc: /* 0x02714adc, 50f4 */
    r[4] = fumu_load32(c->sp + 0x0000003cu);
L_14ade: /* 0x02714ade, 51b5 */
    r[5] = fumu_load32(c->sp + 0x0000006cu);
L_14ae0: /* 0x02714ae2, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000004u);
L_14ae4: /* 0x02714ae4, 5108 */
    r[8] = fumu_load32(c->sp + 0x00000040u);
L_14ae6: /* 0x02714aea, 1db6 */
    fumu_push(c, 0x02714aeeu);
    r[7] = fumu_add(c, r[7], r[4]); /* delay slot */
    oracle_00056(c, 0x02700056u);
    goto L_14aee;
L_14aec: /* 0x02714aec, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_14aee: /* 0x02714aee, 5105 */
    r[5] = fumu_load32(c->sp + 0x00000040u);
L_14af0: /* 0x02714af0, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_14af2: /* 0x02714af2, 190e */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_14b0e; }
    goto L_14af6;
L_14af4: /* 0x02714af4, 6ff4 */
    r[4] = 0xffffffffu;
L_14af6: /* 0x02714af8, 1e8e */
    goto L_14c14;
L_14afa: /* 0x02714afa, 5087 */
    r[7] = fumu_load32(c->sp + 0x00000020u);
L_14afc: /* 0x02714afc, 50f4 */
    r[4] = fumu_load32(c->sp + 0x0000003cu);
L_14afe: /* 0x02714afe, 2e16 */
    r[6] = r[1];
L_14b00: /* 0x02714b00, 5108 */
    r[8] = fumu_load32(c->sp + 0x00000040u);
L_14b02: /* 0x02714b06, 1d97 */
    fumu_push(c, 0x02714b0au);
    r[7] = fumu_add(c, r[7], r[4]); /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14b0a;
L_14b08: /* 0x02714b08, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_14b0a: /* 0x02714b0a, 5104 */
    r[4] = fumu_load32(c->sp + 0x00000040u);
L_14b0c: /* 0x02714b0c, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_14b0e: /* 0x02714b0e, 5104 */
    r[4] = fumu_load32(c->sp + 0x00000040u);
L_14b10: /* 0x02714b10, 50c0 */
    r[0] = fumu_load32(c->sp + 0x00000030u);
L_14b12: /* 0x02714b12, 6940 */
    fumu_sub(c, r[0], 0x00000014u);
L_14b14: /* 0x02714b14, 0f21 */
    condition = fumu_condition(c, 7);
    r[3] = fumu_add(c, r[3], r[4]); /* delay slot */
    if (condition) { goto L_14b56; }
    goto L_14b18;
L_14b16: /* 0x02714b16, 2243 */
    r[3] = fumu_add(c, r[3], r[4]);
L_14b18: /* 0x02714b18, 5196 */
    r[6] = fumu_load32(c->sp + 0x00000064u);
L_14b1a: /* 0x02714b1c, 6936 */
    fumu_sub(c, r[6], 0x00000053u);
L_14b1e: /* 0x02714b1e, 1b10 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_14b3e; }
    goto L_14b22;
L_14b20: /* 0x02714b20, 2e16 */
    r[6] = r[1];
L_14b22: /* 0x02714b22, 51b4 */
    r[4] = fumu_load32(c->sp + 0x0000006cu);
L_14b24: /* 0x02714b26, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000004u);
L_14b28: /* 0x02714b2c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718078u);
L_14b2e: /* 0x02714b32, 1d92 */
    fumu_push(c, 0x02714b36u);
    r[8] = 0x00000014u; /* delay slot */
    oracle_00056(c, 0x02700056u);
    goto L_14b36;
L_14b34: /* 0x02714b34, 6d48 */
    r[8] = 0x00000014u;
L_14b36: /* 0x02714b36, 6944 */
    fumu_sub(c, r[4], 0x00000014u);
L_14b38: /* 0x02714b38, 190b */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_14b4e; }
    goto L_14b3c;
L_14b3a: /* 0x02714b3a, 6ff4 */
    r[4] = 0xffffffffu;
L_14b3c: /* 0x02714b3c, 1e6c */
    goto L_14c14;
L_14b3e: /* 0x02714b42, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718078u);
L_14b44: /* 0x02714b48, 1d76 */
    fumu_push(c, 0x02714b4cu);
    r[8] = 0x00000014u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14b4c;
L_14b4a: /* 0x02714b4a, 6d48 */
    r[8] = 0x00000014u;
L_14b4c: /* 0x02714b4c, 6141 */
    r[1] = fumu_add(c, r[1], 0x00000014u);
L_14b4e: /* 0x02714b4e, 6540 */
    r[0] = fumu_sub(c, r[0], 0x00000014u);
L_14b50: /* 0x02714b50, 6940 */
    fumu_sub(c, r[0], 0x00000014u);
L_14b52: /* 0x02714b52, 09e3 */
    condition = fumu_condition(c, 4);
    r[3] = fumu_add(c, r[3], 0x00000014u); /* delay slot */
    if (condition) { goto L_14b18; }
    goto L_14b56;
L_14b54: /* 0x02714b54, 6143 */
    r[3] = fumu_add(c, r[3], 0x00000014u);
L_14b56: /* 0x02714b56, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_14b58: /* 0x02714b5a, 6935 */
    fumu_sub(c, r[5], 0x00000053u);
L_14b5c: /* 0x02714b5c, 1b10 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_14b7c; }
    goto L_14b60;
L_14b5e: /* 0x02714b5e, 2e16 */
    r[6] = r[1];
L_14b60: /* 0x02714b60, 51b4 */
    r[4] = fumu_load32(c->sp + 0x0000006cu);
L_14b62: /* 0x02714b64, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000004u);
L_14b66: /* 0x02714b6a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718078u);
L_14b6c: /* 0x02714b70, 1d73 */
    fumu_push(c, 0x02714b74u);
    r[8] = r[0]; /* delay slot */
    oracle_00056(c, 0x02700056u);
    goto L_14b74;
L_14b72: /* 0x02714b72, 2e08 */
    r[8] = r[0];
L_14b74: /* 0x02714b74, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_14b76: /* 0x02714b76, 190b */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_14b8c; }
    goto L_14b7a;
L_14b78: /* 0x02714b78, 6ff4 */
    r[4] = 0xffffffffu;
L_14b7a: /* 0x02714b7a, 1e4d */
    goto L_14c14;
L_14b7c: /* 0x02714b80, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718078u);
L_14b82: /* 0x02714b86, 1d57 */
    fumu_push(c, 0x02714b8au);
    r[8] = r[0]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14b8a;
L_14b88: /* 0x02714b88, 2e08 */
    r[8] = r[0];
L_14b8a: /* 0x02714b8a, 2201 */
    r[1] = fumu_add(c, r[1], r[0]);
L_14b8c: /* 0x02714b8c, 2203 */
    r[3] = fumu_add(c, r[3], r[0]);
L_14b8e: /* 0x02714b8e, 50d0 */
    r[0] = fumu_load32(c->sp + 0x00000034u);
L_14b90: /* 0x02714b90, 6940 */
    fumu_sub(c, r[0], 0x00000014u);
L_14b92: /* 0x02714b92, 0e20 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_14bd2; }
L_14b94: /* 0x02714b94, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_14b96: /* 0x02714b98, 6935 */
    fumu_sub(c, r[5], 0x00000053u);
L_14b9a: /* 0x02714b9a, 1b10 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_14bba; }
    goto L_14b9e;
L_14b9c: /* 0x02714b9c, 2e16 */
    r[6] = r[1];
L_14b9e: /* 0x02714b9e, 51b4 */
    r[4] = fumu_load32(c->sp + 0x0000006cu);
L_14ba0: /* 0x02714ba2, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000004u);
L_14ba4: /* 0x02714ba8, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718060u);
L_14baa: /* 0x02714bae, 1d54 */
    fumu_push(c, 0x02714bb2u);
    r[8] = 0x00000014u; /* delay slot */
    oracle_00056(c, 0x02700056u);
    goto L_14bb2;
L_14bb0: /* 0x02714bb0, 6d48 */
    r[8] = 0x00000014u;
L_14bb2: /* 0x02714bb2, 6944 */
    fumu_sub(c, r[4], 0x00000014u);
L_14bb4: /* 0x02714bb4, 190b */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_14bca; }
    goto L_14bb8;
L_14bb6: /* 0x02714bb6, 6ff4 */
    r[4] = 0xffffffffu;
L_14bb8: /* 0x02714bb8, 1e2e */
    goto L_14c14;
L_14bba: /* 0x02714bbe, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718060u);
L_14bc0: /* 0x02714bc4, 1d38 */
    fumu_push(c, 0x02714bc8u);
    r[8] = 0x00000014u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14bc8;
L_14bc6: /* 0x02714bc6, 6d48 */
    r[8] = 0x00000014u;
L_14bc8: /* 0x02714bc8, 6141 */
    r[1] = fumu_add(c, r[1], 0x00000014u);
L_14bca: /* 0x02714bca, 6540 */
    r[0] = fumu_sub(c, r[0], 0x00000014u);
L_14bcc: /* 0x02714bcc, 6940 */
    fumu_sub(c, r[0], 0x00000014u);
L_14bce: /* 0x02714bce, 09e3 */
    condition = fumu_condition(c, 4);
    r[3] = fumu_add(c, r[3], 0x00000014u); /* delay slot */
    if (condition) { goto L_14b94; }
    goto L_14bd2;
L_14bd0: /* 0x02714bd0, 6143 */
    r[3] = fumu_add(c, r[3], 0x00000014u);
L_14bd2: /* 0x02714bd2, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_14bd4: /* 0x02714bd6, 6935 */
    fumu_sub(c, r[5], 0x00000053u);
L_14bd8: /* 0x02714bd8, 1b10 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_14bf8; }
    goto L_14bdc;
L_14bda: /* 0x02714bda, 2e16 */
    r[6] = r[1];
L_14bdc: /* 0x02714bdc, 51b4 */
    r[4] = fumu_load32(c->sp + 0x0000006cu);
L_14bde: /* 0x02714be0, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000004u);
L_14be2: /* 0x02714be6, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718060u);
L_14be8: /* 0x02714bec, 1d35 */
    fumu_push(c, 0x02714bf0u);
    r[8] = r[0]; /* delay slot */
    oracle_00056(c, 0x02700056u);
    goto L_14bf0;
L_14bee: /* 0x02714bee, 2e08 */
    r[8] = r[0];
L_14bf0: /* 0x02714bf0, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_14bf2: /* 0x02714bf2, 190b */
    condition = fumu_condition(c, 12);
    r[4] = 0xffffffffu; /* delay slot */
    if (condition) { goto L_14c08; }
    goto L_14bf6;
L_14bf4: /* 0x02714bf4, 6ff4 */
    r[4] = 0xffffffffu;
L_14bf6: /* 0x02714bf6, 1e0f */
    goto L_14c14;
L_14bf8: /* 0x02714bfc, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718060u);
L_14bfe: /* 0x02714c02, 1d19 */
    fumu_push(c, 0x02714c06u);
    r[8] = r[0]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14c06;
L_14c04: /* 0x02714c04, 2e08 */
    r[8] = r[0];
L_14c06: /* 0x02714c06, 2201 */
    r[1] = fumu_add(c, r[1], r[0]);
L_14c08: /* 0x02714c08, 51a5 */
    r[5] = fumu_load32(c->sp + 0x00000068u);
L_14c0a: /* 0x02714c0a, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_14c0c: /* 0x02714c0e, 1b9f */
    condition = fumu_condition(c, 13);
    r[3] = fumu_add(c, r[3], r[0]); /* delay slot */
    if (condition) { goto L_1474c; }
    goto L_14c12;
L_14c10: /* 0x02714c10, 2203 */
    r[3] = fumu_add(c, r[3], r[0]);
L_14c12: /* 0x02714c12, 2e34 */
    r[4] = r[3];
L_14c14: /* 0x02714c14, 801c */
    c->sp += 112;
L_14c16: /* 0x02714c16, 0243 */
    fumu_popn(c, 3);
L_14c18: /* 0x02714c18, 0640 */
    c->sp += 4;
    return;
    oracle_14c1a(c, 0x02714c1au); return;
}
