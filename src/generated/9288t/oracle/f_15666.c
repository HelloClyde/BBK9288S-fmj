#include "functions.h"

/* Original 0x02715666: 数值 / 双精度加法（减法共享主体） */
void oracle_15666(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715666u: goto L_15666;
    default: fumu_fault(entry); return;
    }
L_15666: /* 0x02715666, 0203 */
    fumu_pushn(c, 3);
L_15668: /* 0x02715668, 8407 */
    c->sp -= 28;
L_1566a: /* 0x0271566a, a400 */
    r[0] = c->psr;
L_1566c: /* 0x0271566c, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_1566e: /* 0x02715670, 7400 */
    r[0] = r[0] | 0x00000f00u; fumu_nz(c, r[0]);
L_15672: /* 0x02715672, a000 */
    c->psr = r[0];
L_15674: /* 0x02715674, 5c1a */
    fumu_store32(c->sp + 0x00000004u, r[10]);
L_15676: /* 0x02715676, 5c2b */
    fumu_store32(c->sp + 0x00000008u, r[11]);
L_15678: /* 0x02715678, 5c3c */
    fumu_store32(c->sp + 0x0000000cu, r[12]);
L_1567a: /* 0x0271567a, 5c4d */
    fumu_store32(c->sp + 0x00000010u, r[13]);
L_1567c: /* 0x0271567c, 5c5e */
    fumu_store32(c->sp + 0x00000014u, r[14]);
L_1567e: /* 0x0271567e, 5c6f */
    fumu_store32(c->sp + 0x00000018u, r[15]);
L_15680: /* 0x02715680, 2e70 */
    r[0] = r[7];
L_15682: /* 0x02715682, 9c10 */
    r[0] = fumu_rotate(r[0], 1, 1); fumu_nz(c, r[0]);
L_15684: /* 0x02715684, 7010 */
    r[0] = r[0] & 0x00000001u; fumu_nz(c, r[0]);
L_15686: /* 0x02715686, 2e92 */
    r[2] = r[9];
L_15688: /* 0x02715688, 9c12 */
    r[2] = fumu_rotate(r[2], 1, 1); fumu_nz(c, r[2]);
L_1568a: /* 0x0271568a, 7012 */
    r[2] = r[2] & 0x00000001u; fumu_nz(c, r[2]);
L_1568c: /* 0x0271568c, 2e71 */
    r[1] = r[7];
L_1568e: /* 0x0271568e, 8c11 */
    r[1] = r[1] << 1; fumu_nz(c, r[1]);
L_15690: /* 0x02715690, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15692: /* 0x02715692, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15694: /* 0x02715694, 8851 */
    r[1] = r[1] >> 5; fumu_nz(c, r[1]);
L_15696: /* 0x02715698, 6bf1 */
    fumu_sub(c, r[1], 0x000007ffu);
L_1569a: /* 0x0271569c, 0ad1 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_1583e; }
L_1569e: /* 0x0271569e, 2e93 */
    r[3] = r[9];
L_156a0: /* 0x027156a0, 8c13 */
    r[3] = r[3] << 1; fumu_nz(c, r[3]);
L_156a2: /* 0x027156a2, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_156a4: /* 0x027156a4, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_156a6: /* 0x027156a6, 8853 */
    r[3] = r[3] >> 5; fumu_nz(c, r[3]);
L_156a8: /* 0x027156a8, 2e0a */
    r[10] = r[0];
L_156aa: /* 0x027156ac, 6bf3 */
    fumu_sub(c, r[3], 0x000007ffu);
L_156ae: /* 0x027156ae, 2e20 */
    r[0] = r[2];
L_156b0: /* 0x027156b2, 0ac6 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_1583e; }
L_156b4: /* 0x027156b4, 2a31 */
    fumu_sub(c, r[1], r[3]);
L_156b6: /* 0x027156b6, 0d0b */
    condition = fumu_condition(c, 6);
    r[0] = r[10]; /* delay slot */
    if (condition) { goto L_156cc; }
    goto L_156ba;
L_156b8: /* 0x027156b8, 2ea0 */
    r[0] = r[10];
L_156ba: /* 0x027156ba, 2e75 */
    r[5] = r[7];
L_156bc: /* 0x027156bc, 2e1a */
    r[10] = r[1];
L_156be: /* 0x027156be, 263a */
    r[10] = fumu_sub(c, r[10], r[3]);
L_156c0: /* 0x027156c2, 6b5a */
    fumu_sub(c, r[10], 0x00000035u);
L_156c4: /* 0x027156c4, 2e64 */
    r[4] = r[6];
L_156c6: /* 0x027156c8, 0ac6 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_15854; }
L_156ca: /* 0x027156ca, 1e0b */
    goto L_156e0;
L_156cc: /* 0x027156cc, 2e95 */
    r[5] = r[9];
L_156ce: /* 0x027156ce, 2e3a */
    r[10] = r[3];
L_156d0: /* 0x027156d0, 261a */
    r[10] = fumu_sub(c, r[10], r[1]);
L_156d2: /* 0x027156d4, 6b5a */
    fumu_sub(c, r[10], 0x00000035u);
L_156d6: /* 0x027156d6, 2e84 */
    r[4] = r[8];
L_156d8: /* 0x027156d8, 0c04 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_156e0; }
L_156da: /* 0x027156da, 2e20 */
    r[0] = r[2];
L_156dc: /* 0x027156de, 1ebb */
    goto L_15854;
L_156e0: /* 0x027156e4, 6c0a */
    r[10] = 0x00100000u;
L_156e6: /* 0x027156ea, 6ffd */
    r[13] = 0x000fffffu;
L_156ec: /* 0x027156ec, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_156ee: /* 0x027156ee, 1903 */
    condition = fumu_condition(c, 12);
    r[7] = r[7] & r[13]; fumu_nz(c, r[7]); /* delay slot */
    if (condition) { goto L_156f4; }
    goto L_156f2;
L_156f0: /* 0x027156f0, 32d7 */
    r[7] = r[7] & r[13]; fumu_nz(c, r[7]);
L_156f2: /* 0x027156f2, 36a7 */
    r[7] = r[7] | r[10]; fumu_nz(c, r[7]);
L_156f4: /* 0x027156f4, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_156f6: /* 0x027156f6, 1903 */
    condition = fumu_condition(c, 12);
    r[9] = r[9] & r[13]; fumu_nz(c, r[9]); /* delay slot */
    if (condition) { goto L_156fc; }
    goto L_156fa;
L_156f8: /* 0x027156f8, 32d9 */
    r[9] = r[9] & r[13]; fumu_nz(c, r[9]);
L_156fa: /* 0x027156fa, 36a9 */
    r[9] = r[9] | r[10]; fumu_nz(c, r[9]);
L_156fc: /* 0x027156fc, 6c0b */
    r[11] = 0x00000000u;
L_156fe: /* 0x027156fe, 2a31 */
    fumu_sub(c, r[1], r[3]);
L_15700: /* 0x02715700, 184a */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15794; }
L_15702: /* 0x02715702, 0826 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_1574e; }
L_15704: /* 0x02715704, 6c2b */
    r[11] = 0x00000002u;
L_15706: /* 0x02715706, 2e1a */
    r[10] = r[1];
L_15708: /* 0x02715708, 2e31 */
    r[1] = r[3];
L_1570a: /* 0x0271570a, 26a3 */
    r[3] = fumu_sub(c, r[3], r[10]);
L_1570c: /* 0x0271570c, 680a */
    fumu_sub(c, r[10], 0x00000000u);
L_1570e: /* 0x0271570e, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15712; }
L_15710: /* 0x02715710, 6413 */
    r[3] = fumu_sub(c, r[3], 0x00000001u);
L_15712: /* 0x02715714, 6a03 */
    fumu_sub(c, r[3], 0x00000020u);
L_15716: /* 0x02715716, 0c0b */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_1572c; }
L_15718: /* 0x02715718, 2e76 */
    r[6] = r[7];
L_1571a: /* 0x0271571a, 6c07 */
    r[7] = 0x00000000u;
L_1571c: /* 0x0271571c, 6603 */
    r[3] = fumu_sub(c, r[3], 0x00000020u);
L_1571e: /* 0x0271571e, 6883 */
    fumu_sub(c, r[3], 0x00000008u);
L_15720: /* 0x02715720, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15728; }
L_15722: /* 0x02715722, 8886 */
    r[6] = r[6] >> 8; fumu_nz(c, r[6]);
L_15724: /* 0x02715724, 1ffd */
    r[3] = fumu_sub(c, r[3], 0x00000008u); /* delay slot */
    goto L_1571e;
L_15726: /* 0x02715726, 6483 */
    r[3] = fumu_sub(c, r[3], 0x00000008u);
L_15728: /* 0x02715728, 8936 */
    r[6] = r[6] >> fumu_shift_count(r[3]); fumu_nz(c, r[6]);
L_1572a: /* 0x0271572a, 1e35 */
    goto L_15794;
L_1572c: /* 0x0271572c, 6ffa */
    r[10] = 0xffffffffu;
L_1572e: /* 0x0271572e, 2e33 */
    r[3] = r[3];
L_15730: /* 0x02715730, 6883 */
    fumu_sub(c, r[3], 0x00000008u);
L_15732: /* 0x02715732, 0e06 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_1573e; }
L_15734: /* 0x02715734, 8886 */
    r[6] = r[6] >> 8; fumu_nz(c, r[6]);
L_15736: /* 0x02715736, 9887 */
    r[7] = fumu_rotate(r[7], 8, 0); fumu_nz(c, r[7]);
L_15738: /* 0x02715738, 888a */
    r[10] = r[10] >> 8; fumu_nz(c, r[10]);
L_1573a: /* 0x0271573a, 1ffb */
    r[3] = fumu_sub(c, r[3], 0x00000008u); /* delay slot */
    goto L_15730;
L_1573c: /* 0x0271573c, 6483 */
    r[3] = fumu_sub(c, r[3], 0x00000008u);
L_1573e: /* 0x0271573e, 8936 */
    r[6] = r[6] >> fumu_shift_count(r[3]); fumu_nz(c, r[6]);
L_15740: /* 0x02715740, 9937 */
    r[7] = fumu_rotate(r[7], fumu_shift_count(r[3]), 0); fumu_nz(c, r[7]);
L_15742: /* 0x02715742, 893a */
    r[10] = r[10] >> fumu_shift_count(r[3]); fumu_nz(c, r[10]);
L_15744: /* 0x02715744, 3ea3 */
    r[3] = ~r[10]; fumu_nz(c, r[3]);
L_15746: /* 0x02715746, 3273 */
    r[3] = r[3] & r[7]; fumu_nz(c, r[3]);
L_15748: /* 0x02715748, 3636 */
    r[6] = r[6] | r[3]; fumu_nz(c, r[6]);
L_1574a: /* 0x0271574a, 1f25 */
    r[7] = r[7] & r[10]; fumu_nz(c, r[7]); /* delay slot */
    goto L_15794;
L_1574c: /* 0x0271574c, 32a7 */
    r[7] = r[7] & r[10]; fumu_nz(c, r[7]);
L_1574e: /* 0x0271574e, 6c1b */
    r[11] = 0x00000001u;
L_15750: /* 0x02715750, 2e1a */
    r[10] = r[1];
L_15752: /* 0x02715752, 263a */
    r[10] = fumu_sub(c, r[10], r[3]);
L_15754: /* 0x02715754, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_15756: /* 0x02715756, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_1575a; }
L_15758: /* 0x02715758, 641a */
    r[10] = fumu_sub(c, r[10], 0x00000001u);
L_1575a: /* 0x0271575c, 6a0a */
    fumu_sub(c, r[10], 0x00000020u);
L_1575e: /* 0x0271575e, 0c0b */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_15774; }
L_15760: /* 0x02715760, 2e98 */
    r[8] = r[9];
L_15762: /* 0x02715762, 6c09 */
    r[9] = 0x00000000u;
L_15764: /* 0x02715764, 660a */
    r[10] = fumu_sub(c, r[10], 0x00000020u);
L_15766: /* 0x02715766, 688a */
    fumu_sub(c, r[10], 0x00000008u);
L_15768: /* 0x02715768, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15770; }
L_1576a: /* 0x0271576a, 8888 */
    r[8] = r[8] >> 8; fumu_nz(c, r[8]);
L_1576c: /* 0x0271576c, 1ffd */
    r[10] = fumu_sub(c, r[10], 0x00000008u); /* delay slot */
    goto L_15766;
L_1576e: /* 0x0271576e, 648a */
    r[10] = fumu_sub(c, r[10], 0x00000008u);
L_15770: /* 0x02715770, 89a8 */
    r[8] = r[8] >> fumu_shift_count(r[10]); fumu_nz(c, r[8]);
L_15772: /* 0x02715772, 1e11 */
    goto L_15794;
L_15774: /* 0x02715774, 6ff3 */
    r[3] = 0xffffffffu;
L_15776: /* 0x02715776, 2ead */
    r[13] = r[10];
L_15778: /* 0x02715778, 688d */
    fumu_sub(c, r[13], 0x00000008u);
L_1577a: /* 0x0271577a, 0e06 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15786; }
L_1577c: /* 0x0271577c, 8888 */
    r[8] = r[8] >> 8; fumu_nz(c, r[8]);
L_1577e: /* 0x0271577e, 9889 */
    r[9] = fumu_rotate(r[9], 8, 0); fumu_nz(c, r[9]);
L_15780: /* 0x02715780, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_15782: /* 0x02715782, 1ffb */
    r[13] = fumu_sub(c, r[13], 0x00000008u); /* delay slot */
    goto L_15778;
L_15784: /* 0x02715784, 648d */
    r[13] = fumu_sub(c, r[13], 0x00000008u);
L_15786: /* 0x02715786, 89d8 */
    r[8] = r[8] >> fumu_shift_count(r[13]); fumu_nz(c, r[8]);
L_15788: /* 0x02715788, 99d9 */
    r[9] = fumu_rotate(r[9], fumu_shift_count(r[13]), 0); fumu_nz(c, r[9]);
L_1578a: /* 0x0271578a, 89d3 */
    r[3] = r[3] >> fumu_shift_count(r[13]); fumu_nz(c, r[3]);
L_1578c: /* 0x0271578c, 3e3a */
    r[10] = ~r[3]; fumu_nz(c, r[10]);
L_1578e: /* 0x0271578e, 329a */
    r[10] = r[10] & r[9]; fumu_nz(c, r[10]);
L_15790: /* 0x02715790, 36a8 */
    r[8] = r[8] | r[10]; fumu_nz(c, r[8]);
L_15792: /* 0x02715792, 3239 */
    r[9] = r[9] & r[3]; fumu_nz(c, r[9]);
L_15794: /* 0x02715794, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_15796: /* 0x02715796, 180f */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_157b4; }
L_15798: /* 0x02715798, 6810 */
    fumu_sub(c, r[0], 0x00000001u);
L_1579a: /* 0x0271579a, 1a09 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_157ac; }
L_1579c: /* 0x0271579c, 680b */
    fumu_sub(c, r[11], 0x00000000u);
L_1579e: /* 0x0271579e, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_157a2; }
L_157a0: /* 0x027157a0, 6c00 */
    r[0] = 0x00000000u;
L_157a2: /* 0x027157a2, 3e77 */
    r[7] = ~r[7]; fumu_nz(c, r[7]);
L_157a4: /* 0x027157a4, 3e66 */
    r[6] = ~r[6]; fumu_nz(c, r[6]);
L_157a6: /* 0x027157a6, 6016 */
    r[6] = fumu_add(c, r[6], 0x00000001u);
L_157a8: /* 0x027157a8, b827 */
    r[7] = fumu_adc(c, r[7], r[2], 0);
L_157aa: /* 0x027157aa, 1e05 */
    goto L_157b4;
L_157ac: /* 0x027157ac, 3e99 */
    r[9] = ~r[9]; fumu_nz(c, r[9]);
L_157ae: /* 0x027157ae, 3e88 */
    r[8] = ~r[8]; fumu_nz(c, r[8]);
L_157b0: /* 0x027157b0, 6018 */
    r[8] = fumu_add(c, r[8], 0x00000001u);
L_157b2: /* 0x027157b2, b809 */
    r[9] = fumu_adc(c, r[9], r[0], 0);
L_157b4: /* 0x027157b4, 682b */
    fumu_sub(c, r[11], 0x00000002u);
L_157b6: /* 0x027157b6, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_157ba; }
L_157b8: /* 0x027157b8, 2e20 */
    r[0] = r[2];
L_157ba: /* 0x027157ba, 2e64 */
    r[4] = r[6];
L_157bc: /* 0x027157bc, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_157be: /* 0x027157be, 2e75 */
    r[5] = r[7];
L_157c0: /* 0x027157c0, b895 */
    r[5] = fumu_adc(c, r[5], r[9], 0);
L_157c2: /* 0x027157c2, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_157c4: /* 0x027157c4, 080d */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_157de; }
L_157c6: /* 0x027157c6, 0c04 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_157ce; }
L_157c8: /* 0x027157c8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_157ca: /* 0x027157ca, 1845 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15854; }
L_157cc: /* 0x027157cc, 1e09 */
    goto L_157de;
L_157ce: /* 0x027157ce, 3e55 */
    r[5] = ~r[5]; fumu_nz(c, r[5]);
L_157d0: /* 0x027157d0, 3e44 */
    r[4] = ~r[4]; fumu_nz(c, r[4]);
L_157d2: /* 0x027157d2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_157d4: /* 0x027157d4, 6c02 */
    r[2] = 0x00000000u;
L_157d6: /* 0x027157d6, b825 */
    r[5] = fumu_adc(c, r[5], r[2], 0);
L_157d8: /* 0x027157d8, 680b */
    fumu_sub(c, r[11], 0x00000000u);
L_157da: /* 0x027157da, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_157de; }
L_157dc: /* 0x027157dc, 6c10 */
    r[0] = 0x00000001u;
L_157de: /* 0x027157de, 2e5c */
    r[12] = r[5];
L_157e0: /* 0x027157e0, 2e4d */
    r[13] = r[4];
L_157e2: /* 0x027157e6, 1c5f */
    fumu_push(c, 0x027157e8u);
    oracle_162a4(c, 0x027162a4u);
L_157e8: /* 0x027157e8, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_157ea: /* 0x027157ea, 1a05 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_157f4; }
L_157ec: /* 0x027157ec, 68bd */
    fumu_sub(c, r[13], 0x0000000bu);
L_157ee: /* 0x027157ee, 1a2d */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15848; }
L_157f0: /* 0x027157f0, 1f2c */
    r[1] = 0x00000001u; /* delay slot */
    goto L_15848;
L_157f2: /* 0x027157f2, 6c11 */
    r[1] = 0x00000001u;
L_157f4: /* 0x027157f4, 68bd */
    fumu_sub(c, r[13], 0x0000000bu);
L_157f6: /* 0x027157f6, 1829 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15848; }
L_157f8: /* 0x027157f8, 0c19 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_1582a; }
L_157fa: /* 0x027157fa, 64bd */
    r[13] = fumu_sub(c, r[13], 0x0000000bu);
L_157fc: /* 0x027157fc, 2ad1 */
    fumu_sub(c, r[1], r[13]);
L_157fe: /* 0x027157fe, 0804 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_15806; }
L_15800: /* 0x02715800, 6411 */
    r[1] = fumu_sub(c, r[1], 0x00000001u);
L_15802: /* 0x02715802, 1f02 */
    r[13] = r[1]; /* delay slot */
    goto L_15806;
L_15804: /* 0x02715804, 2e1d */
    r[13] = r[1];
L_15806: /* 0x02715806, 6ff2 */
    r[2] = 0xffffffffu;
L_15808: /* 0x02715808, 2edb */
    r[11] = r[13];
L_1580a: /* 0x0271580a, 688b */
    fumu_sub(c, r[11], 0x00000008u);
L_1580c: /* 0x0271580c, 0e06 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15818; }
L_1580e: /* 0x0271580e, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_15810: /* 0x02715810, 9c84 */
    r[4] = fumu_rotate(r[4], 8, 1); fumu_nz(c, r[4]);
L_15812: /* 0x02715812, 8c82 */
    r[2] = r[2] << 8; fumu_nz(c, r[2]);
L_15814: /* 0x02715814, 1ffb */
    r[11] = fumu_sub(c, r[11], 0x00000008u); /* delay slot */
    goto L_1580a;
L_15816: /* 0x02715816, 648b */
    r[11] = fumu_sub(c, r[11], 0x00000008u);
L_15818: /* 0x02715818, 8db5 */
    r[5] = r[5] << fumu_shift_count(r[11]); fumu_nz(c, r[5]);
L_1581a: /* 0x0271581a, 9db4 */
    r[4] = fumu_rotate(r[4], fumu_shift_count(r[11]), 1); fumu_nz(c, r[4]);
L_1581c: /* 0x0271581c, 8db2 */
    r[2] = r[2] << fumu_shift_count(r[11]); fumu_nz(c, r[2]);
L_1581e: /* 0x0271581e, 3e23 */
    r[3] = ~r[2]; fumu_nz(c, r[3]);
L_15820: /* 0x02715820, 3243 */
    r[3] = r[3] & r[4]; fumu_nz(c, r[3]);
L_15822: /* 0x02715822, 3635 */
    r[5] = r[5] | r[3]; fumu_nz(c, r[5]);
L_15824: /* 0x02715824, 3224 */
    r[4] = r[4] & r[2]; fumu_nz(c, r[4]);
L_15826: /* 0x02715826, 1f11 */
    r[1] = fumu_sub(c, r[1], r[13]); /* delay slot */
    goto L_15848;
L_15828: /* 0x02715828, 26d1 */
    r[1] = fumu_sub(c, r[1], r[13]);
L_1582a: /* 0x0271582a, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_1582c: /* 0x0271582c, 6c13 */
    r[3] = 0x00000001u;
L_1582e: /* 0x0271582e, 3253 */
    r[3] = r[3] & r[5]; fumu_nz(c, r[3]);
L_15830: /* 0x02715830, 9813 */
    r[3] = fumu_rotate(r[3], 1, 0); fumu_nz(c, r[3]);
L_15832: /* 0x02715832, 3634 */
    r[4] = r[4] | r[3]; fumu_nz(c, r[4]);
L_15834: /* 0x02715834, 8815 */
    r[5] = r[5] >> 1; fumu_nz(c, r[5]);
L_15836: /* 0x02715836, 6011 */
    r[1] = fumu_add(c, r[1], 0x00000001u);
L_15838: /* 0x0271583a, 6bf1 */
    fumu_sub(c, r[1], 0x000007ffu);
L_1583c: /* 0x0271583c, 0c06 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_15848; }
L_1583e: /* 0x02715842, 6c05 */
    r[5] = 0x7ff00000u;
L_15844: /* 0x02715844, 1f08 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_15854;
L_15846: /* 0x02715846, 6c04 */
    r[4] = 0x00000000u;
L_15848: /* 0x0271584c, 73f5 */
    r[5] = r[5] & 0x000fffffu; fumu_nz(c, r[5]);
L_1584e: /* 0x0271584e, 9881 */
    r[1] = fumu_rotate(r[1], 8, 0); fumu_nz(c, r[1]);
L_15850: /* 0x02715850, 9841 */
    r[1] = fumu_rotate(r[1], 4, 0); fumu_nz(c, r[1]);
L_15852: /* 0x02715852, 3615 */
    r[5] = r[5] | r[1]; fumu_nz(c, r[5]);
L_15854: /* 0x02715854, 9810 */
    r[0] = fumu_rotate(r[0], 1, 0); fumu_nz(c, r[0]);
L_15856: /* 0x02715856, 3605 */
    r[5] = r[5] | r[0]; fumu_nz(c, r[5]);
L_15858: /* 0x02715858, 501a */
    r[10] = fumu_load32(c->sp + 0x00000004u);
L_1585a: /* 0x0271585a, 502b */
    r[11] = fumu_load32(c->sp + 0x00000008u);
L_1585c: /* 0x0271585c, 503c */
    r[12] = fumu_load32(c->sp + 0x0000000cu);
L_1585e: /* 0x0271585e, 504d */
    r[13] = fumu_load32(c->sp + 0x00000010u);
L_15860: /* 0x02715860, 505e */
    r[14] = fumu_load32(c->sp + 0x00000014u);
L_15862: /* 0x02715862, 506f */
    r[15] = fumu_load32(c->sp + 0x00000018u);
L_15864: /* 0x02715864, 5000 */
    r[0] = fumu_load32(c->sp + 0x00000000u);
L_15866: /* 0x02715866, a000 */
    c->psr = r[0];
L_15868: /* 0x02715868, 8007 */
    c->sp += 28;
L_1586a: /* 0x0271586a, 0243 */
    fumu_popn(c, 3);
L_1586c: /* 0x0271586c, 0640 */
    c->sp += 4;
    return;
    oracle_1586e(c, 0x0271586eu); return;
}
