#include "functions.h"

/* Original 0x02702688: 战斗 / 按速度稳定排序双方六个行动槽 */
void oracle_02688(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02702688u: goto L_02688;
    default: fumu_fault(entry); return;
    }
L_02688: /* 0x02702688, 0201 */
    fumu_pushn(c, 1);
L_0268a: /* 0x0270268a, 8405 */
    c->sp -= 20;
L_0268c: /* 0x02702690, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_02692: /* 0x02702692, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02694: /* 0x02702696, 1bc8 */
    condition = fumu_condition(c, 13);
    r[14] = r[6]; /* delay slot */
    if (condition) { goto L_02826; }
    goto L_0269a;
L_02698: /* 0x02702698, 2e6e */
    r[14] = r[6];
L_0269a: /* 0x0270269a, 2e49 */
    r[9] = r[4];
L_0269c: /* 0x0270269c, 6c00 */
    r[0] = 0x00000000u;
L_0269e: /* 0x0270269e, a41d */
    r[13] = c->sp;
L_026a0: /* 0x027026a0, 608d */
    r[13] = fumu_add(c, r[13], 0x00000008u);
L_026a2: /* 0x027026a2, a41c */
    r[12] = c->sp;
L_026a4: /* 0x027026a4, 609c */
    r[12] = fumu_add(c, r[12], 0x00000009u);
L_026a6: /* 0x027026a6, a414 */
    r[4] = c->sp;
L_026a8: /* 0x027026a8, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_026aa: /* 0x027026aa, 3440 */
    fumu_store8(r[4] + 0x00000000u, r[0]);
L_026ac: /* 0x027026ac, 2e97 */
    r[7] = r[9];
L_026ae: /* 0x027026ae, 8c17 */
    r[7] = r[7] << 1; fumu_nz(c, r[7]);
L_026b0: /* 0x027026b0, 2ec8 */
    r[8] = r[12];
L_026b2: /* 0x027026b2, 2278 */
    r[8] = fumu_add(c, r[8], r[7]);
L_026b4: /* 0x027026b4, 3480 */
    fumu_store8(r[8] + 0x00000000u, r[0]);
L_026b6: /* 0x027026b6, 2edb */
    r[11] = r[13];
L_026b8: /* 0x027026b8, 227b */
    r[11] = fumu_add(c, r[11], r[7]);
L_026ba: /* 0x027026bc, 6ff4 */
    r[4] = 0x000000ffu;
L_026be: /* 0x027026be, 34b4 */
    fumu_store8(r[11] + 0x00000000u, r[4]);
L_026c0: /* 0x027026c0, 6829 */
    fumu_sub(c, r[9], 0x00000002u);
L_026c2: /* 0x027026c2, 114d */
    condition = fumu_condition(c, 8);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0275c; }
    goto L_026c6;
L_026c4: /* 0x027026c4, 2e94 */
    r[4] = r[9];
L_026c6: /* 0x027026c6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_026c8: /* 0x027026c8, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_026ca: /* 0x027026ca, 2e45 */
    r[5] = r[4];
L_026cc: /* 0x027026cc, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_026ce: /* 0x027026ce, 2e54 */
    r[4] = r[5];
L_026d0: /* 0x027026d4, 22f1 */
    r[1] = fumu_add(c, r[15], 0x02716904u);
L_026d6: /* 0x027026d6, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_026d8: /* 0x027026d8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_026da: /* 0x027026da, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_026dc: /* 0x027026dc, 1868 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_027ac; }
L_026de: /* 0x027026e0, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000016u);
L_026e2: /* 0x027026e2, 2e54 */
    r[4] = r[5];
L_026e4: /* 0x027026e8, 22f1 */
    r[1] = fumu_add(c, r[15], 0x027168ecu);
L_026ea: /* 0x027026ea, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_026ec: /* 0x027026ee, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_026f0: /* 0x027026f0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_026f2: /* 0x027026f2, 195d */
    condition = fumu_condition(c, 12);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_027ac; }
    goto L_026f6;
L_026f4: /* 0x027026f4, 2e94 */
    r[4] = r[9];
L_026f6: /* 0x027026f6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_026f8: /* 0x027026fc, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_026fe: /* 0x027026fe, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02700: /* 0x02702700, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_02702: /* 0x02702704, 245a */
    r[10] = fumu_load8(r[5] + 0x0000001eu);
L_02706: /* 0x02702706, 2e74 */
    r[4] = r[7];
L_02708: /* 0x02702708, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_0270a: /* 0x0270270a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0270c: /* 0x02702710, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027163a0u);
L_02712: /* 0x02702712, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_02714: /* 0x02702716, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_02718: /* 0x02702718, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0271a: /* 0x0270271a, 3486 */
    fumu_store8(r[8] + 0x00000000u, r[6]);
L_0271c: /* 0x0270271c, 34b9 */
    fumu_store8(r[11] + 0x00000000u, r[9]);
L_0271e: /* 0x0270271e, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_02720: /* 0x02702722, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000004u);
L_02724: /* 0x02702724, 6827 */
    fumu_sub(c, r[7], 0x00000002u);
L_02726: /* 0x02702726, 1b0a */
    condition = fumu_condition(c, 13);
    r[4] = fumu_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_0273a; }
    goto L_0272a;
L_02728: /* 0x02702728, 6434 */
    r[4] = fumu_sub(c, r[4], 0x00000003u);
L_0272a: /* 0x0270272a, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0272c: /* 0x0270272c, 1107 */
    condition = fumu_condition(c, 8);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0273a; }
    goto L_02730;
L_0272e: /* 0x0270272e, 2e64 */
    r[4] = r[6];
L_02730: /* 0x02702730, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_02732: /* 0x02702732, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02734: /* 0x02702734, 3484 */
    fumu_store8(r[8] + 0x00000000u, r[4]);
L_02736: /* 0x02702736, 1f3c */
    r[4] = r[9]; /* delay slot */
    goto L_027ae;
L_02738: /* 0x02702738, 2e94 */
    r[4] = r[9];
L_0273a: /* 0x0270273a, 6887 */
    fumu_sub(c, r[7], 0x00000008u);
L_0273c: /* 0x0270273c, 1b39 */
    condition = fumu_condition(c, 13);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_027ae; }
    goto L_02740;
L_0273e: /* 0x0270273e, 2e94 */
    r[4] = r[9];
L_02740: /* 0x02702740, 2ea4 */
    r[4] = r[10];
L_02742: /* 0x02702742, 6494 */
    r[4] = fumu_sub(c, r[4], 0x00000009u);
L_02744: /* 0x02702744, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_02746: /* 0x02702746, 1133 */
    condition = fumu_condition(c, 8);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_027ac; }
    goto L_0274a;
L_02748: /* 0x02702748, 2e94 */
    r[4] = r[9];
L_0274a: /* 0x0270274a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0274c: /* 0x0270274c, 2ec5 */
    r[5] = r[12];
L_0274e: /* 0x0270274e, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_02750: /* 0x02702750, 2e64 */
    r[4] = r[6];
L_02752: /* 0x02702752, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_02754: /* 0x02702754, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02756: /* 0x02702756, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_02758: /* 0x02702758, 1f2b */
    r[4] = r[9]; /* delay slot */
    goto L_027ae;
L_0275a: /* 0x0270275a, 2e94 */
    r[4] = r[9];
L_0275c: /* 0x0270275c, 6434 */
    r[4] = fumu_sub(c, r[4], 0x00000003u);
L_0275e: /* 0x0270275e, a547 */
    r[7] = (unsigned char)r[4];
L_02760: /* 0x02702760, 2e74 */
    r[4] = r[7];
L_02762: /* 0x02702762, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02764: /* 0x02702764, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_02766: /* 0x02702766, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02768: /* 0x02702768, 2e48 */
    r[8] = r[4];
L_0276a: /* 0x0270276e, 22f1 */
    r[1] = fumu_add(c, r[15], 0x027163d8u);
L_02770: /* 0x02702770, 2218 */
    r[8] = fumu_add(c, r[8], r[1]);
L_02772: /* 0x02702774, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000001u);
L_02776: /* 0x02702776, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02778: /* 0x02702778, 191a */
    condition = fumu_condition(c, 12);
    r[6] = r[9]; /* delay slot */
    if (condition) { goto L_027ac; }
    goto L_0277c;
L_0277a: /* 0x0270277a, 2e96 */
    r[6] = r[9];
L_0277c: /* 0x0270277c, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0277e: /* 0x0270277e, 2ed5 */
    r[5] = r[13];
L_02780: /* 0x02702780, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_02782: /* 0x02702782, 2e74 */
    r[4] = r[7];
L_02784: /* 0x02702786, 6004 */
    r[4] = fumu_add(c, r[4], 0x00000080u);
L_02788: /* 0x02702788, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0278a: /* 0x0270278a, 2ec4 */
    r[4] = r[12];
L_0278c: /* 0x0270278c, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0278e: /* 0x0270278e, 2e46 */
    r[6] = r[4];
L_02790: /* 0x02702790, 2e74 */
    r[4] = r[7];
L_02792: /* 0x02702792, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02794: /* 0x02702794, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_02796: /* 0x02702796, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02798: /* 0x0270279c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163b4u);
L_0279e: /* 0x0270279e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_027a0: /* 0x027027a2, 2485 */
    r[5] = fumu_load8(r[8] + 0x00000013u);
L_027a4: /* 0x027027a6, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_027a8: /* 0x027027a8, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_027aa: /* 0x027027aa, 3465 */
    fumu_store8(r[6] + 0x00000000u, r[5]);
L_027ac: /* 0x027027ac, 2e94 */
    r[4] = r[9];
L_027ae: /* 0x027027ae, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_027b0: /* 0x027027b0, a549 */
    r[9] = (unsigned char)r[4];
L_027b2: /* 0x027027b2, 6859 */
    fumu_sub(c, r[9], 0x00000005u);
L_027b4: /* 0x027027b6, 1678 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_026a6; }
L_027b8: /* 0x027027b8, 6c09 */
    r[9] = 0x00000000u;
L_027ba: /* 0x027027ba, a41a */
    r[10] = c->sp;
L_027bc: /* 0x027027bc, 609a */
    r[10] = fumu_add(c, r[10], 0x00000009u);
L_027be: /* 0x027027be, a41b */
    r[11] = c->sp;
L_027c0: /* 0x027027c0, 608b */
    r[11] = fumu_add(c, r[11], 0x00000008u);
L_027c2: /* 0x027027c2, 2e97 */
    r[7] = r[9];
L_027c4: /* 0x027027c4, 2e94 */
    r[4] = r[9];
L_027c6: /* 0x027027c6, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_027c8: /* 0x027027c8, 2ea8 */
    r[8] = r[10];
L_027ca: /* 0x027027ca, 1f04 */
    r[8] = fumu_add(c, r[8], r[4]); /* delay slot */
    goto L_027d2;
L_027cc: /* 0x027027cc, 2248 */
    r[8] = fumu_add(c, r[8], r[4]);
L_027ce: /* 0x027027ce, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_027d0: /* 0x027027d0, a547 */
    r[7] = (unsigned char)r[4];
L_027d2: /* 0x027027d2, 2e74 */
    r[4] = r[7];
L_027d4: /* 0x027027d4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_027d6: /* 0x027027d6, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_027d8: /* 0x027027d8, 0f13 */
    condition = fumu_condition(c, 7);
    r[4] = fumu_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_027fe; }
    goto L_027dc;
L_027da: /* 0x027027da, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_027dc: /* 0x027027dc, a415 */
    r[5] = c->sp;
L_027de: /* 0x027027de, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_027e0: /* 0x027027e0, a416 */
    r[6] = c->sp;
L_027e2: /* 0x027027e2, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_027e4: /* 0x027027e4, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000000u);
L_027e6: /* 0x027027e6, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_027e8: /* 0x027027e8, 2ee5 */
    r[5] = r[14];
L_027ea: /* 0x027027ea, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_027ec: /* 0x027027ec, 2e54 */
    r[4] = r[5];
L_027ee: /* 0x027027ee, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_027f0: /* 0x027027f0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_027f2: /* 0x027027f2, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_027f4: /* 0x027027f4, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000000u);
L_027f6: /* 0x027027f6, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000000u);
L_027f8: /* 0x027027f8, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_027fa: /* 0x027027fa, 15ea */
    condition = fumu_condition(c, 10);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_027ce; }
    goto L_027fe;
L_027fc: /* 0x027027fc, 2e74 */
    r[4] = r[7];
L_027fe: /* 0x027027fe, a415 */
    r[5] = c->sp;
L_02800: /* 0x02702800, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_02802: /* 0x02702802, 2e96 */
    r[6] = r[9];
L_02804: /* 0x02702804, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_02806: /* 0x02702806, 2ea4 */
    r[4] = r[10];
L_02808: /* 0x02702808, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0280a: /* 0x0270280a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0280c: /* 0x0270280c, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0280e: /* 0x0270280e, 2ee5 */
    r[5] = r[14];
L_02810: /* 0x02702810, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_02812: /* 0x02702812, 2eb4 */
    r[4] = r[11];
L_02814: /* 0x02702814, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02816: /* 0x02702816, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_02818: /* 0x02702818, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0281a: /* 0x0270281a, 2e94 */
    r[4] = r[9];
L_0281c: /* 0x0270281c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0281e: /* 0x0270281e, a549 */
    r[9] = (unsigned char)r[4];
L_02820: /* 0x02702820, 6859 */
    fumu_sub(c, r[9], 0x00000005u);
L_02822: /* 0x02702822, 17d1 */
    condition = fumu_condition(c, 11);
    r[7] = r[9]; /* delay slot */
    if (condition) { goto L_027c4; }
    goto L_02826;
L_02824: /* 0x02702824, 2e97 */
    r[7] = r[9];
L_02826: /* 0x02702826, 8005 */
    c->sp += 20;
L_02828: /* 0x02702828, 0241 */
    fumu_popn(c, 1);
L_0282a: /* 0x0270282a, 0640 */
    c->sp += 4;
    return;
    oracle_0282c(c, 0x0270282cu); return;
}
