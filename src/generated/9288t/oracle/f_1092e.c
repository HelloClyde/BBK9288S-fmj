#include "functions.h"

/* Original 0x0271092e: draw_resource_frame_to_backbuffer */
void oracle_1092e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271092eu: goto L_1092e;
    default: fumu_fault(entry); return;
    }
L_1092e: /* 0x0271092e, 0203 */
    fumu_pushn(c, 3);
L_10930: /* 0x02710930, 8403 */
    c->sp -= 12;
L_10932: /* 0x02710932, a566 */
    r[6] = (unsigned char)r[6];
L_10934: /* 0x02710934, a577 */
    r[7] = (unsigned char)r[7];
L_10936: /* 0x02710936, a588 */
    r[8] = (unsigned char)r[8];
L_10938: /* 0x02710938, 4601 */
    r[1] = fumu_load8(c->sp + 0x00000020u);
L_1093a: /* 0x0271093a, 4642 */
    r[2] = fumu_load8(c->sp + 0x00000024u);
L_1093c: /* 0x02710940, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_10942: /* 0x02710942, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_10944: /* 0x02710944, 1b50 */
    condition = fumu_condition(c, 13);
    r[3] = (unsigned char)r[9]; /* delay slot */
    if (condition) { goto L_109e4; }
    goto L_10948;
L_10946: /* 0x02710946, a593 */
    r[3] = (unsigned char)r[9];
L_10948: /* 0x0271094c, 1c4f */
    fumu_push(c, 0x0271094eu);
    oracle_109ea(c, 0x027109eau);
L_1094e: /* 0x0271094e, 2e45 */
    r[5] = r[4];
L_10950: /* 0x02710954, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_10956: /* 0x02710956, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10958: /* 0x02710958, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_10962; }
L_1095a: /* 0x0271095e, 34f0 */
    fumu_store8(r[15] + 0x0271675cu, r[0]);
L_10960: /* 0x02710960, 1e42 */
    goto L_109e4;
L_10962: /* 0x02710964, 245a */
    r[10] = fumu_load8(r[5] + 0x00000002u);
L_10966: /* 0x02710968, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000003u);
L_1096a: /* 0x0271096c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000004u);
L_1096e: /* 0x02710970, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000005u);
L_10972: /* 0x02710972, 2a34 */
    fumu_sub(c, r[4], r[3]);
L_10974: /* 0x02710974, 1738 */
    condition = fumu_condition(c, 11);
    r[9] = r[10]; /* delay slot */
    if (condition) { goto L_109e4; }
    goto L_10978;
L_10976: /* 0x02710976, 2ea9 */
    r[9] = r[10];
L_10978: /* 0x02710978, 2ea4 */
    r[4] = r[10];
L_1097a: /* 0x0271097a, 7034 */
    r[4] = r[4] & 0x00000003u; fumu_nz(c, r[4]);
L_1097c: /* 0x0271097c, 1903 */
    condition = fumu_condition(c, 12);
    r[9] = r[9] >> 2; fumu_nz(c, r[9]); /* delay slot */
    if (condition) { goto L_10982; }
    goto L_10980;
L_1097e: /* 0x0271097e, 8829 */
    r[9] = r[9] >> 2; fumu_nz(c, r[9]);
L_10980: /* 0x02710980, 6019 */
    r[9] = fumu_add(c, r[9], 0x00000001u);
L_10982: /* 0x02710982, a669 */
    fumu_multiply(c, r[9], r[6], 1);
L_10984: /* 0x02710984, a424 */
    r[4] = c->alr;
L_10986: /* 0x02710986, ad49 */
    r[9] = (unsigned short)r[4];
L_10988: /* 0x02710988, 2e74 */
    r[4] = r[7];
L_1098a: /* 0x0271098a, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_1098c: /* 0x0271098c, aa49 */
    fumu_multiply(c, r[9], r[4], 2);
L_1098e: /* 0x0271098e, a424 */
    r[4] = c->alr;
L_10990: /* 0x02710990, ad49 */
    r[9] = (unsigned short)r[4];
L_10992: /* 0x02710992, a639 */
    fumu_multiply(c, r[9], r[3], 1);
L_10994: /* 0x02710994, a424 */
    r[4] = c->alr;
L_10996: /* 0x02710996, ad49 */
    r[9] = (unsigned short)r[4];
L_10998: /* 0x02710998, 6065 */
    r[5] = fumu_add(c, r[5], 0x00000006u);
L_1099a: /* 0x0271099a, 6847 */
    fumu_sub(c, r[7], 0x00000004u);
L_1099c: /* 0x0271099c, 1b10 */
    condition = fumu_condition(c, 13);
    r[5] = fumu_add(c, r[5], r[9]); /* delay slot */
    if (condition) { goto L_109bc; }
    goto L_109a0;
L_1099e: /* 0x0271099e, 2295 */
    r[5] = fumu_add(c, r[5], r[9]);
L_109a0: /* 0x027109a0, 5c06 */
    fumu_store32(c->sp + 0x00000000u, r[6]);
L_109a2: /* 0x027109a2, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_109a4: /* 0x027109a8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_109aa: /* 0x027109aa, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_109ac: /* 0x027109ac, 6c06 */
    r[6] = 0x00000000u;
L_109ae: /* 0x027109ae, 2e17 */
    r[7] = r[1];
L_109b0: /* 0x027109b0, 2e28 */
    r[8] = r[2];
L_109b2: /* 0x027109b6, 1d45 */
    fumu_push(c, 0x027109bau);
    r[9] = r[10]; /* delay slot */
    oracle_13c40(c, 0x02713c40u);
    goto L_109ba;
L_109b8: /* 0x027109b8, 2ea9 */
    r[9] = r[10];
L_109ba: /* 0x027109ba, 1e15 */
    goto L_109e4;
L_109bc: /* 0x027109bc, 2e18 */
    r[8] = r[1];
L_109be: /* 0x027109be, 22a8 */
    r[8] = fumu_add(c, r[8], r[10]);
L_109c0: /* 0x027109c0, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_109c2: /* 0x027109c2, 2e29 */
    r[9] = r[2];
L_109c4: /* 0x027109c4, 2269 */
    r[9] = fumu_add(c, r[9], r[6]);
L_109c6: /* 0x027109c6, 6419 */
    r[9] = fumu_sub(c, r[9], 0x00000001u);
L_109c8: /* 0x027109c8, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_109ca: /* 0x027109ce, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_109d0: /* 0x027109d0, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_109d2: /* 0x027109d2, 6c04 */
    r[4] = 0x00000000u;
L_109d4: /* 0x027109d4, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_109d6: /* 0x027109d6, 2e16 */
    r[6] = r[1];
L_109d8: /* 0x027109d8, 2e27 */
    r[7] = r[2];
L_109da: /* 0x027109da, ad88 */
    r[8] = (unsigned short)r[8];
L_109dc: /* 0x027109e0, 1df6 */
    fumu_push(c, 0x027109e4u);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13bcc(c, 0x02713bccu);
    goto L_109e4;
L_109e2: /* 0x027109e2, ad99 */
    r[9] = (unsigned short)r[9];
L_109e4: /* 0x027109e4, 8003 */
    c->sp += 12;
L_109e6: /* 0x027109e6, 0243 */
    fumu_popn(c, 3);
L_109e8: /* 0x027109e8, 0640 */
    c->sp += 4;
    return;
    oracle_109ea(c, 0x027109eau); return;
}
