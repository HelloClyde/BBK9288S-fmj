#include "functions.h"

/* Original 0x0270282c: 战斗 / validate_party_action */
void oracle_0282c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270282cu: goto L_0282c;
    default: fumu_fault(entry); return;
    }
L_0282c: /* 0x0270282c, 0201 */
    fumu_pushn(c, 1);
L_0282e: /* 0x0270282e, 8402 */
    c->sp -= 8;
L_02830: /* 0x02702830, a560 */
    r[0] = (unsigned char)r[6];
L_02832: /* 0x02702836, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_02838: /* 0x02702838, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0283a: /* 0x0270283a, 1b26 */
    condition = fumu_condition(c, 13);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02886; }
    goto L_0283e;
L_0283c: /* 0x0270283c, 6c01 */
    r[1] = 0x00000000u;
L_0283e: /* 0x0270283e, a104 */
    r[4] = (int)(signed char)r[0];
L_02840: /* 0x02702840, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02842: /* 0x02702844, 0dd3 */
    condition = fumu_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_029ea; }
    goto L_02848;
L_02846: /* 0x02702846, 2e04 */
    r[4] = r[0];
L_02848: /* 0x02702848, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0284a: /* 0x0270284e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_02850: /* 0x02702850, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02852: /* 0x02702852, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_02854: /* 0x02702856, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_02858: /* 0x02702858, 5444 */
    fumu_store8(c->sp + 0x00000004u, r[4]);
L_0285a: /* 0x0270285a, a544 */
    r[4] = (unsigned char)r[4];
L_0285c: /* 0x0270285e, 6aa4 */
    fumu_sub(c, r[4], 0x000000aau);
L_02860: /* 0x02702860, 1916 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_0288c; }
    goto L_02864;
L_02862: /* 0x02702862, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_02864: /* 0x02702864, 1714 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0288c; }
    goto L_02868;
L_02866: /* 0x02702866, 6c04 */
    r[4] = 0x00000000u;
L_02868: /* 0x02702868, 5444 */
    fumu_store8(c->sp + 0x00000004u, r[4]);
L_0286a: /* 0x0270286c, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_0286e: /* 0x02702870, 6eb6 */
    r[6] = 0x0000002bu;
L_02872: /* 0x02702872, a417 */
    r[7] = c->sp;
L_02874: /* 0x02702878, 1de8 */
    fumu_push(c, 0x0270287cu);
    r[7] = fumu_add(c, r[7], 0x00000004u); /* delay slot */
    oracle_04c48(c, 0x02704c48u);
    goto L_0287c;
L_0287a: /* 0x0270287a, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_0287c: /* 0x0270287c, a544 */
    r[4] = (unsigned char)r[4];
L_0287e: /* 0x02702880, 6aa4 */
    fumu_sub(c, r[4], 0x000000aau);
L_02882: /* 0x02702882, 1b06 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0288e; }
    goto L_02886;
L_02884: /* 0x02702884, 2e04 */
    r[4] = r[0];
L_02886: /* 0x02702888, 1fb2 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_029ec;
L_0288a: /* 0x0270288a, 6c14 */
    r[4] = 0x00000001u;
L_0288c: /* 0x0270288c, 2e04 */
    r[4] = r[0];
L_0288e: /* 0x0270288e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_02890: /* 0x02702894, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_02896: /* 0x02702896, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02898: /* 0x02702898, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0289a: /* 0x0270289a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0289c: /* 0x0270289c, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_0289e: /* 0x0270289e, 190d */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_028b8; }
    goto L_028a2;
L_028a0: /* 0x027028a0, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_028a2: /* 0x027028a2, 0905 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000009u); /* delay slot */
    if (condition) { goto L_028ac; }
    goto L_028a6;
L_028a4: /* 0x027028a4, 6894 */
    fumu_sub(c, r[4], 0x00000009u);
L_028a6: /* 0x027028a6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_028a8: /* 0x027028a8, 1844 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_02930; }
L_028aa: /* 0x027028aa, 1e44 */
    goto L_02932;
L_028ac: /* 0x027028ac, 0943 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000008u); /* delay slot */
    if (condition) { goto L_02932; }
    goto L_028b0;
L_028ae: /* 0x027028ae, 6884 */
    fumu_sub(c, r[4], 0x00000008u);
L_028b0: /* 0x027028b0, 0d41 */
    condition = fumu_condition(c, 6);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02932; }
    goto L_028b4;
L_028b2: /* 0x027028b2, 2e04 */
    r[4] = r[0];
L_028b4: /* 0x027028b4, 1f27 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    goto L_02902;
L_028b6: /* 0x027028b6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_028b8: /* 0x027028b8, 2e04 */
    r[4] = r[0];
L_028ba: /* 0x027028ba, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_028bc: /* 0x027028bc, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_028be: /* 0x027028be, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_028c0: /* 0x027028c4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_028c6: /* 0x027028c6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_028c8: /* 0x027028c8, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_028ca: /* 0x027028ca, 2e04 */
    r[4] = r[0];
L_028cc: /* 0x027028cc, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_028ce: /* 0x027028d2, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_028d4: /* 0x027028d4, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_028d6: /* 0x027028d6, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_028d8: /* 0x027028da, 2c55 */
    r[5] = fumu_load16(r[5] + 0x0000000cu);
L_028dc: /* 0x027028de, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000008u);
L_028e0: /* 0x027028e0, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_028e2: /* 0x027028e2, 1303 */
    condition = fumu_condition(c, 9);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_028e8; }
    goto L_028e6;
L_028e4: /* 0x027028e4, 2e04 */
    r[4] = r[0];
L_028e6: /* 0x027028e6, 6c11 */
    r[1] = 0x00000001u;
L_028e8: /* 0x027028e8, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_028ea: /* 0x027028ea, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_028ec: /* 0x027028f0, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164b5u);
L_028f2: /* 0x027028f2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_028f4: /* 0x027028f4, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_028f6: /* 0x027028f8, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_028fa: /* 0x027028fa, 191c */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02932; }
    goto L_028fe;
L_028fc: /* 0x027028fc, 2e04 */
    r[4] = r[0];
L_028fe: /* 0x027028fe, 1f1e */
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    goto L_0293a;
L_02900: /* 0x02702900, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_02902: /* 0x02702906, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_02908: /* 0x02702908, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0290a: /* 0x0270290a, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_0290c: /* 0x0270290e, 2454 */
    r[4] = fumu_load8(r[5] + 0x0000001eu);
L_02910: /* 0x02702910, 5404 */
    fumu_store8(c->sp + 0x00000000u, r[4]);
L_02912: /* 0x02702914, 2454 */
    r[4] = fumu_load8(r[5] + 0x0000001fu);
L_02916: /* 0x02702916, 5414 */
    fumu_store8(c->sp + 0x00000001u, r[4]);
L_02918: /* 0x02702918, 6c14 */
    r[4] = 0x00000001u;
L_0291a: /* 0x0270291a, 5424 */
    fumu_store8(c->sp + 0x00000002u, r[4]);
L_0291c: /* 0x0270291c, a416 */
    r[6] = c->sp;
L_0291e: /* 0x02702922, 1cf4 */
    fumu_push(c, 0x02702924u);
    oracle_0ab0a(c, 0x0270ab0au);
L_02924: /* 0x02702924, a544 */
    r[4] = (unsigned char)r[4];
L_02926: /* 0x02702926, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02928: /* 0x02702928, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02932; }
    goto L_0292c;
L_0292a: /* 0x0270292a, 2e04 */
    r[4] = r[0];
L_0292c: /* 0x0270292c, 1f07 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    goto L_0293a;
L_0292e: /* 0x0270292e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_02930: /* 0x02702930, 6c11 */
    r[1] = 0x00000001u;
L_02932: /* 0x02702932, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_02934: /* 0x02702934, 1925 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0297e; }
    goto L_02938;
L_02936: /* 0x02702936, 2e04 */
    r[4] = r[0];
L_02938: /* 0x02702938, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0293a: /* 0x0270293a, 2e47 */
    r[7] = r[4];
L_0293c: /* 0x02702940, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_02942: /* 0x02702942, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_02944: /* 0x02702944, 3076 */
    r[6] = fumu_load32(r[7] + 0x00000000u);
L_02946: /* 0x02702946, 6c15 */
    r[5] = 0x00000001u;
L_02948: /* 0x02702948, 3465 */
    fumu_store8(r[6] + 0x00000000u, r[5]);
L_0294a: /* 0x0270294a, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0294c: /* 0x0270294c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0294e: /* 0x02702952, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_02954: /* 0x02702954, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02956: /* 0x02702956, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_02958: /* 0x0270295a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_0295c: /* 0x0270295c, 68f4 */
    fumu_sub(c, r[4], 0x0000000fu);
L_0295e: /* 0x0270295e, 1706 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0296a; }
    goto L_02962;
L_02960: /* 0x02702960, 2e04 */
    r[4] = r[0];
L_02962: /* 0x02702962, 3075 */
    r[5] = fumu_load32(r[7] + 0x00000000u);
L_02964: /* 0x02702966, 6ea4 */
    r[4] = 0x000000aau;
L_02968: /* 0x02702968, 1e08 */
    goto L_02978;
L_0296a: /* 0x0270296a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0296c: /* 0x02702970, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_02972: /* 0x02702972, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02974: /* 0x02702974, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_02976: /* 0x02702976, 6c04 */
    r[4] = 0x00000000u;
L_02978: /* 0x0270297a, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_0297c: /* 0x0270297c, 5444 */
    fumu_store8(c->sp + 0x00000004u, r[4]);
L_0297e: /* 0x0270297e, 4444 */
    r[4] = fumu_load8(c->sp + 0x00000004u);
L_02980: /* 0x02702982, 6aa4 */
    fumu_sub(c, r[4], 0x000000aau);
L_02984: /* 0x02702984, 1934 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_029ec; }
    goto L_02988;
L_02986: /* 0x02702986, 6c04 */
    r[4] = 0x00000000u;
L_02988: /* 0x0270298c, 1dfc */
    fumu_push(c, 0x02702990u);
    r[6] = r[0]; /* delay slot */
    oracle_03184(c, 0x02703184u);
    goto L_02990;
L_0298e: /* 0x0270298e, 2e06 */
    r[6] = r[0];
L_02990: /* 0x02702990, a544 */
    r[4] = (unsigned char)r[4];
L_02992: /* 0x02702992, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02994: /* 0x02702994, 1b2c */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_029ec; }
    goto L_02998;
L_02996: /* 0x02702996, 6c04 */
    r[4] = 0x00000000u;
L_02998: /* 0x02702998, 4444 */
    r[4] = fumu_load8(c->sp + 0x00000004u);
L_0299a: /* 0x0270299a, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_0299c: /* 0x0270299c, 1703 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_029a2; }
    goto L_029a0;
L_0299e: /* 0x0270299e, 6c04 */
    r[4] = 0x00000000u;
L_029a0: /* 0x027029a0, 5444 */
    fumu_store8(c->sp + 0x00000004u, r[4]);
L_029a2: /* 0x027029a2, 4444 */
    r[4] = fumu_load8(c->sp + 0x00000004u);
L_029a4: /* 0x027029a4, 2e45 */
    r[5] = r[4];
L_029a6: /* 0x027029a6, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_029a8: /* 0x027029a8, 2645 */
    r[5] = fumu_sub(c, r[5], r[4]);
L_029aa: /* 0x027029aa, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_029ac: /* 0x027029b0, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163d8u);
L_029b2: /* 0x027029b2, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_029b4: /* 0x027029b6, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_029b8: /* 0x027029b8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_029ba: /* 0x027029ba, 1b19 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_029ec; }
    goto L_029be;
L_029bc: /* 0x027029bc, 6c04 */
    r[4] = 0x00000000u;
L_029be: /* 0x027029c0, 6eb6 */
    r[6] = 0x0000002bu;
L_029c2: /* 0x027029c2, a417 */
    r[7] = c->sp;
L_029c4: /* 0x027029c8, 1d40 */
    fumu_push(c, 0x027029ccu);
    r[7] = fumu_add(c, r[7], 0x00000004u); /* delay slot */
    oracle_04c48(c, 0x02704c48u);
    goto L_029cc;
L_029ca: /* 0x027029ca, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_029cc: /* 0x027029cc, a544 */
    r[4] = (unsigned char)r[4];
L_029ce: /* 0x027029d0, 6aa4 */
    fumu_sub(c, r[4], 0x000000aau);
L_029d2: /* 0x027029d4, 1959 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02886; }
    goto L_029d8;
L_029d6: /* 0x027029d6, 2e04 */
    r[4] = r[0];
L_029d8: /* 0x027029d8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_029da: /* 0x027029de, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_029e0: /* 0x027029e0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_029e2: /* 0x027029e2, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_029e4: /* 0x027029e4, 4444 */
    r[4] = fumu_load8(c->sp + 0x00000004u);
L_029e6: /* 0x027029e8, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_029ea: /* 0x027029ea, 6c04 */
    r[4] = 0x00000000u;
L_029ec: /* 0x027029ec, 8002 */
    c->sp += 8;
L_029ee: /* 0x027029ee, 0241 */
    fumu_popn(c, 1);
L_029f0: /* 0x027029f0, 0640 */
    c->sp += 4;
    return;
    oracle_029f2(c, 0x027029f2u); return;
}
