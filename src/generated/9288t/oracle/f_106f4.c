#include "functions.h"

/* Original 0x027106f4: load_map_resources */
void oracle_106f4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027106f4u: goto L_106f4;
    default: fumu_fault(entry); return;
    }
L_106f4: /* 0x027106f4, 0201 */
    fumu_pushn(c, 1);
L_106f6: /* 0x027106f6, 8402 */
    c->sp -= 8;
L_106f8: /* 0x027106f8, a566 */
    r[6] = (unsigned char)r[6];
L_106fa: /* 0x027106fe, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_10700: /* 0x02710700, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10702: /* 0x02710702, 1b5f */
    condition = fumu_condition(c, 13);
    r[5] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_107c0; }
    goto L_10706;
L_10704: /* 0x02710704, a575 */
    r[5] = (unsigned char)r[7];
L_10706: /* 0x0271070a, 34f6 */
    fumu_store8(r[15] + 0x027167b7u, r[6]);
L_1070c: /* 0x02710710, 34f5 */
    fumu_store8(r[15] + 0x027167b8u, r[5]);
L_10712: /* 0x02710712, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_10714: /* 0x02710714, 7424 */
    r[4] = r[4] | 0x00000002u; fumu_nz(c, r[4]);
L_10716: /* 0x02710716, 8c86 */
    r[6] = r[6] << 8; fumu_nz(c, r[6]);
L_10718: /* 0x0271071c, 7024 */
    r[4] = r[4] & 0xff000002u; fumu_nz(c, r[4]);
L_1071e: /* 0x0271071e, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_10720: /* 0x02710720, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_10722: /* 0x02710722, 3664 */
    r[4] = r[4] | r[6]; fumu_nz(c, r[4]);
L_10724: /* 0x02710724, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_10726: /* 0x02710726, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_10728: /* 0x02710728, a416 */
    r[6] = c->sp;
L_1072a: /* 0x0271072e, 1c8a */
    fumu_push(c, 0x02710730u);
    oracle_10a42(c, 0x02710a42u);
L_10730: /* 0x02710734, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_10736: /* 0x02710736, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10738: /* 0x02710738, 1a44 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_107c0; }
L_1073a: /* 0x0271073a, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_1073c: /* 0x02710740, 3cf4 */
    fumu_store32(r[15] + 0x027168e0u, r[4]);
L_10742: /* 0x02710746, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027167c0u);
L_10748: /* 0x02710748, 2e50 */
    r[0] = r[5];
L_1074a: /* 0x0271074a, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_1074c: /* 0x0271074e, 2401 */
    r[1] = fumu_load8(r[0] + 0x00000002u);
L_10750: /* 0x02710752, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000003u);
L_10754: /* 0x02710754, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10756: /* 0x02710756, 190a */
    condition = fumu_condition(c, 12);
    r[7] = r[0]; /* delay slot */
    if (condition) { goto L_1076a; }
    goto L_1075a;
L_10758: /* 0x02710758, 2e07 */
    r[7] = r[0];
L_1075a: /* 0x0271075e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716780u);
L_10760: /* 0x02710760, 6037 */
    r[7] = fumu_add(c, r[7], 0x00000003u);
L_10762: /* 0x02710766, 1d67 */
    fumu_push(c, 0x0271076au);
    r[8] = 0x0000000au; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_1076a;
L_10768: /* 0x02710768, 6ca8 */
    r[8] = 0x0000000au;
L_1076a: /* 0x0271076a, 6100 */
    r[0] = fumu_add(c, r[0], 0x00000010u);
L_1076c: /* 0x0271076c, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_1076e: /* 0x02710772, 34f4 */
    fumu_store8(r[15] + 0x027168dau, r[4]);
L_10774: /* 0x02710776, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000001u);
L_10778: /* 0x0271077c, 34f4 */
    fumu_store8(r[15] + 0x027168dbu, r[4]);
L_1077e: /* 0x0271077e, 6c74 */
    r[4] = 0x00000007u;
L_10780: /* 0x02710780, 5404 */
    fumu_store8(c->sp + 0x00000000u, r[4]);
L_10782: /* 0x02710782, 6c14 */
    r[4] = 0x00000001u;
L_10784: /* 0x02710784, 5414 */
    fumu_store8(c->sp + 0x00000001u, r[4]);
L_10786: /* 0x02710786, 5421 */
    fumu_store8(c->sp + 0x00000002u, r[1]);
L_10788: /* 0x02710788, a416 */
    r[6] = c->sp;
L_1078a: /* 0x0271078e, 1c5a */
    fumu_push(c, 0x02710790u);
    oracle_10a42(c, 0x02710a42u);
L_10790: /* 0x02710794, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_10796: /* 0x02710796, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10798: /* 0x02710798, 1a14 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_107c0; }
L_1079a: /* 0x0271079a, 5015 */
    r[5] = fumu_load32(c->sp + 0x00000004u);
L_1079c: /* 0x027107a0, 3cf5 */
    fumu_store32(r[15] + 0x027168e8u, r[5]);
L_107a2: /* 0x027107a6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167c0u);
L_107a8: /* 0x027107a8, 2e40 */
    r[0] = r[4];
L_107aa: /* 0x027107aa, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_107ac: /* 0x027107ae, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000002u);
L_107b0: /* 0x027107b4, 34f4 */
    fumu_store8(r[15] + 0x027168e4u, r[4]);
L_107b6: /* 0x027107b8, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000003u);
L_107ba: /* 0x027107be, 34f4 */
    fumu_store8(r[15] + 0x027168e5u, r[4]);
L_107c0: /* 0x027107c0, 8002 */
    c->sp += 8;
L_107c2: /* 0x027107c2, 0241 */
    fumu_popn(c, 1);
L_107c4: /* 0x027107c4, 0640 */
    c->sp += 4;
    return;
    oracle_107c6(c, 0x027107c6u); return;
}
