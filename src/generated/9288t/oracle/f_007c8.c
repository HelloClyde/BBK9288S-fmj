#include "functions.h"

/* Original 0x027007c8: 场景绘制 / draw_enemy_sprite */
void oracle_007c8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027007c8u: goto L_007c8;
    default: fumu_fault(entry); return;
    }
L_007c8: /* 0x027007c8, 0203 */
    fumu_pushn(c, 3);
L_007ca: /* 0x027007ca, 8405 */
    c->sp -= 20;
L_007cc: /* 0x027007cc, a566 */
    r[6] = (unsigned char)r[6];
L_007ce: /* 0x027007d2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_007d4: /* 0x027007d4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_007d6: /* 0x027007d6, 1b6e */
    condition = fumu_condition(c, 13);
    r[8] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_008b2; }
    goto L_007da;
L_007d8: /* 0x027007d8, a578 */
    r[8] = (unsigned char)r[7];
L_007da: /* 0x027007da, 2e64 */
    r[4] = r[6];
L_007dc: /* 0x027007dc, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_007de: /* 0x027007de, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_007e0: /* 0x027007e0, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_007e2: /* 0x027007e6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716408u);
L_007e8: /* 0x027007e8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_007ea: /* 0x027007ee, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027167c0u);
L_007f0: /* 0x027007f0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_007f2: /* 0x027007f2, 2e50 */
    r[0] = r[5];
L_007f4: /* 0x027007f4, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_007f6: /* 0x027007f8, 2403 */
    r[3] = fumu_load8(r[0] + 0x00000002u);
L_007fa: /* 0x027007fc, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000003u);
L_007fe: /* 0x027007fe, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_00800: /* 0x02700802, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000005u);
L_00804: /* 0x02700804, 5c45 */
    fumu_store32(c->sp + 0x00000010u, r[5]);
L_00806: /* 0x02700806, 6060 */
    r[0] = fumu_add(c, r[0], 0x00000006u);
L_00808: /* 0x02700808, 2e37 */
    r[7] = r[3];
L_0080a: /* 0x0270080a, 2e34 */
    r[4] = r[3];
L_0080c: /* 0x0270080c, 7034 */
    r[4] = r[4] & 0x00000003u; fumu_nz(c, r[4]);
L_0080e: /* 0x0270080e, 1903 */
    condition = fumu_condition(c, 12);
    r[7] = r[7] >> 2; fumu_nz(c, r[7]); /* delay slot */
    if (condition) { goto L_00814; }
    goto L_00812;
L_00810: /* 0x02700810, 8827 */
    r[7] = r[7] >> 2; fumu_nz(c, r[7]);
L_00812: /* 0x02700812, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_00814: /* 0x02700814, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_00816: /* 0x02700816, a657 */
    fumu_multiply(c, r[7], r[5], 1);
L_00818: /* 0x02700818, a424 */
    r[4] = c->alr;
L_0081a: /* 0x0270081a, ad47 */
    r[7] = (unsigned short)r[4];
L_0081c: /* 0x0270081c, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_0081e: /* 0x0270081e, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_00820: /* 0x02700820, aa47 */
    fumu_multiply(c, r[7], r[4], 2);
L_00822: /* 0x02700822, a424 */
    r[4] = c->alr;
L_00824: /* 0x02700824, ad47 */
    r[7] = (unsigned short)r[4];
L_00826: /* 0x02700826, a687 */
    fumu_multiply(c, r[7], r[8], 1);
L_00828: /* 0x02700828, a424 */
    r[4] = c->alr;
L_0082a: /* 0x0270082a, ad47 */
    r[7] = (unsigned short)r[4];
L_0082c: /* 0x0270082c, 2270 */
    r[0] = fumu_add(c, r[0], r[7]);
L_0082e: /* 0x0270082e, 2e64 */
    r[4] = r[6];
L_00830: /* 0x02700834, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717050u);
L_00836: /* 0x02700836, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00838: /* 0x02700838, 2442 */
    r[2] = fumu_load8(r[4] + 0x00000000u);
L_0083a: /* 0x0270083a, 2e64 */
    r[4] = r[6];
L_0083c: /* 0x02700840, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717054u);
L_00842: /* 0x02700842, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00844: /* 0x02700844, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000000u);
L_00846: /* 0x02700846, 2e36 */
    r[6] = r[3];
L_00848: /* 0x0270084c, 1d51 */
    fumu_push(c, 0x02700850u);
    r[7] = 0x00000006u; /* delay slot */
    oracle_162ee(c, 0x027162eeu);
    goto L_00850;
L_0084e: /* 0x0270084e, 6c67 */
    r[7] = 0x00000006u;
L_00850: /* 0x02700850, 2642 */
    r[2] = fumu_sub(c, r[2], r[4]);
L_00852: /* 0x02700852, 2e24 */
    r[4] = r[2];
L_00854: /* 0x02700854, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_00856: /* 0x02700856, 8835 */
    r[5] = r[5] >> 3; fumu_nz(c, r[5]);
L_00858: /* 0x02700858, 2651 */
    r[1] = fumu_sub(c, r[1], r[5]);
L_0085a: /* 0x0270085a, 2e15 */
    r[5] = r[1];
L_0085c: /* 0x0270085c, 6284 */
    r[4] = fumu_add(c, r[4], 0x00000028u);
L_0085e: /* 0x0270085e, a542 */
    r[2] = (unsigned char)r[4];
L_00860: /* 0x02700860, 6205 */
    r[5] = fumu_add(c, r[5], 0x00000020u);
L_00862: /* 0x02700862, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_00864: /* 0x02700864, 6844 */
    fumu_sub(c, r[4], 0x00000004u);
L_00866: /* 0x02700866, 1b11 */
    condition = fumu_condition(c, 13);
    r[1] = (unsigned char)r[5]; /* delay slot */
    if (condition) { goto L_00888; }
    goto L_0086a;
L_00868: /* 0x02700868, a551 */
    r[1] = (unsigned char)r[5];
L_0086a: /* 0x0270086a, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_0086c: /* 0x0270086c, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0086e: /* 0x0270086e, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_00870: /* 0x02700874, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_00876: /* 0x02700876, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_00878: /* 0x02700878, 6c06 */
    r[6] = 0x00000000u;
L_0087a: /* 0x0270087a, 2e27 */
    r[7] = r[2];
L_0087c: /* 0x0270087c, 2e18 */
    r[8] = r[1];
L_0087e: /* 0x02700882, 1ddf */
    fumu_push(c, 0x02700886u);
    r[9] = r[3]; /* delay slot */
    oracle_13c40(c, 0x02713c40u);
    goto L_00886;
L_00884: /* 0x02700884, 2e39 */
    r[9] = r[3];
L_00886: /* 0x02700886, 1e16 */
    goto L_008b2;
L_00888: /* 0x02700888, 2e28 */
    r[8] = r[2];
L_0088a: /* 0x0270088a, 2238 */
    r[8] = fumu_add(c, r[8], r[3]);
L_0088c: /* 0x0270088c, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_0088e: /* 0x0270088e, 2e19 */
    r[9] = r[1];
L_00890: /* 0x02700890, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_00892: /* 0x02700892, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_00894: /* 0x02700894, 6419 */
    r[9] = fumu_sub(c, r[9], 0x00000001u);
L_00896: /* 0x02700896, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_00898: /* 0x0270089c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_0089e: /* 0x0270089e, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_008a0: /* 0x027008a0, 6c04 */
    r[4] = 0x00000000u;
L_008a2: /* 0x027008a2, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_008a4: /* 0x027008a4, 2e26 */
    r[6] = r[2];
L_008a6: /* 0x027008a6, 2e17 */
    r[7] = r[1];
L_008a8: /* 0x027008a8, ad88 */
    r[8] = (unsigned short)r[8];
L_008aa: /* 0x027008ae, 1d8f */
    fumu_push(c, 0x027008b2u);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13bcc(c, 0x02713bccu);
    goto L_008b2;
L_008b0: /* 0x027008b0, ad99 */
    r[9] = (unsigned short)r[9];
L_008b2: /* 0x027008b2, 8005 */
    c->sp += 20;
L_008b4: /* 0x027008b4, 0243 */
    fumu_popn(c, 3);
L_008b6: /* 0x027008b6, 0640 */
    c->sp += 4;
    return;
    oracle_008b8(c, 0x027008b8u); return;
}
