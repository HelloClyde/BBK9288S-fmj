#include "functions.h"

/* Original 0x02715f5c: 数值 / 双精度乘法 */
void oracle_15f5c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715f5cu: goto L_15f5c;
    default: fumu_fault(entry); return;
    }
L_15f5c: /* 0x02715f5c, 0203 */
    fumu_pushn(c, 3);
L_15f5e: /* 0x02715f5e, 8405 */
    c->sp -= 20;
L_15f60: /* 0x02715f60, a400 */
    r[0] = c->psr;
L_15f62: /* 0x02715f62, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_15f64: /* 0x02715f66, 7400 */
    r[0] = r[0] | 0x00000f00u; fumu_nz(c, r[0]);
L_15f68: /* 0x02715f68, a000 */
    c->psr = r[0];
L_15f6a: /* 0x02715f6a, 5c1a */
    fumu_store32(c->sp + 0x00000004u, r[10]);
L_15f6c: /* 0x02715f6c, 5c2b */
    fumu_store32(c->sp + 0x00000008u, r[11]);
L_15f6e: /* 0x02715f6e, 5c3c */
    fumu_store32(c->sp + 0x0000000cu, r[12]);
L_15f70: /* 0x02715f70, 5c4d */
    fumu_store32(c->sp + 0x00000010u, r[13]);
L_15f72: /* 0x02715f72, 2e70 */
    r[0] = r[7];
L_15f74: /* 0x02715f74, 9c10 */
    r[0] = fumu_rotate(r[0], 1, 1); fumu_nz(c, r[0]);
L_15f76: /* 0x02715f76, 7010 */
    r[0] = r[0] & 0x00000001u; fumu_nz(c, r[0]);
L_15f78: /* 0x02715f78, 2e92 */
    r[2] = r[9];
L_15f7a: /* 0x02715f7a, 9c12 */
    r[2] = fumu_rotate(r[2], 1, 1); fumu_nz(c, r[2]);
L_15f7c: /* 0x02715f7c, 7012 */
    r[2] = r[2] & 0x00000001u; fumu_nz(c, r[2]);
L_15f7e: /* 0x02715f7e, 3a20 */
    r[0] = r[0] ^ r[2]; fumu_nz(c, r[0]);
L_15f80: /* 0x02715f80, 6c05 */
    r[5] = 0x00000000u;
L_15f82: /* 0x02715f82, 8c17 */
    r[7] = r[7] << 1; fumu_nz(c, r[7]);
L_15f84: /* 0x02715f84, 8817 */
    r[7] = r[7] >> 1; fumu_nz(c, r[7]);
L_15f86: /* 0x02715f86, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_15f88: /* 0x02715f88, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_15f92; }
    goto L_15f8c;
L_15f8a: /* 0x02715f8a, 6c04 */
    r[4] = 0x00000000u;
L_15f8c: /* 0x02715f8c, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_15f8e: /* 0x02715f90, 18db */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_16146; }
L_15f92: /* 0x02715f92, 8c19 */
    r[9] = r[9] << 1; fumu_nz(c, r[9]);
L_15f94: /* 0x02715f94, 8819 */
    r[9] = r[9] >> 1; fumu_nz(c, r[9]);
L_15f96: /* 0x02715f96, 6809 */
    fumu_sub(c, r[9], 0x00000000u);
L_15f98: /* 0x02715f98, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15fa0; }
L_15f9a: /* 0x02715f9a, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_15f9c: /* 0x02715f9e, 18d4 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_16146; }
L_15fa0: /* 0x02715fa0, 2e71 */
    r[1] = r[7];
L_15fa2: /* 0x02715fa2, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15fa4: /* 0x02715fa4, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15fa6: /* 0x02715fa6, 8841 */
    r[1] = r[1] >> 4; fumu_nz(c, r[1]);
L_15fa8: /* 0x02715faa, 6bf1 */
    fumu_sub(c, r[1], 0x000007ffu);
L_15fac: /* 0x02715fae, 18c1 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_16130; }
L_15fb0: /* 0x02715fb0, 2e93 */
    r[3] = r[9];
L_15fb2: /* 0x02715fb2, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_15fb4: /* 0x02715fb4, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_15fb6: /* 0x02715fb6, 8843 */
    r[3] = r[3] >> 4; fumu_nz(c, r[3]);
L_15fb8: /* 0x02715fba, 6bf3 */
    fumu_sub(c, r[3], 0x000007ffu);
L_15fbc: /* 0x02715fbe, 18b9 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_16130; }
L_15fc0: /* 0x02715fc4, 6c0a */
    r[10] = 0x00100000u;
L_15fc6: /* 0x02715fc6, 6c12 */
    r[2] = 0x00000001u;
L_15fc8: /* 0x02715fcc, 6ffd */
    r[13] = 0x000fffffu;
L_15fce: /* 0x02715fce, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_15fd0: /* 0x02715fd0, 1904 */
    condition = fumu_condition(c, 12);
    r[7] = r[7] & r[13]; fumu_nz(c, r[7]); /* delay slot */
    if (condition) { goto L_15fd8; }
    goto L_15fd4;
L_15fd2: /* 0x02715fd2, 32d7 */
    r[7] = r[7] & r[13]; fumu_nz(c, r[7]);
L_15fd4: /* 0x02715fd4, 36a7 */
    r[7] = r[7] | r[10]; fumu_nz(c, r[7]);
L_15fd6: /* 0x02715fd6, 6c02 */
    r[2] = 0x00000000u;
L_15fd8: /* 0x02715fd8, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_15fda: /* 0x02715fda, 1904 */
    condition = fumu_condition(c, 12);
    r[9] = r[9] & r[13]; fumu_nz(c, r[9]); /* delay slot */
    if (condition) { goto L_15fe2; }
    goto L_15fde;
L_15fdc: /* 0x02715fdc, 32d9 */
    r[9] = r[9] & r[13]; fumu_nz(c, r[9]);
L_15fde: /* 0x02715fde, 1f03 */
    r[9] = r[9] | r[10]; fumu_nz(c, r[9]); /* delay slot */
    goto L_15fe4;
L_15fe0: /* 0x02715fe0, 36a9 */
    r[9] = r[9] | r[10]; fumu_nz(c, r[9]);
L_15fe2: /* 0x02715fe2, 6012 */
    r[2] = fumu_add(c, r[2], 0x00000001u);
L_15fe4: /* 0x02715fe4, 2231 */
    r[1] = fumu_add(c, r[1], r[3]);
L_15fe6: /* 0x02715fe8, 67f1 */
    r[1] = fumu_sub(c, r[1], 0x000003ffu);
L_15fea: /* 0x02715fea, 2221 */
    r[1] = fumu_add(c, r[1], r[2]);
L_15fec: /* 0x02715fee, 6bf1 */
    fumu_sub(c, r[1], 0x000007ffu);
L_15ff0: /* 0x02715ff2, 0a9f */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_16130; }
L_15ff4: /* 0x02715ff6, 68d1 */
    fumu_sub(c, r[1], 0xffffffcdu);
L_15ff8: /* 0x02715ff8, 0c68 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_160c8; }
L_15ffa: /* 0x02715ffa, 6c02 */
    r[2] = 0x00000000u;
L_15ffc: /* 0x02715ffc, ae97 */
    fumu_multiply(c, r[7], r[9], 3);
L_15ffe: /* 0x02715ffe, a435 */
    r[5] = c->ahr;
L_16000: /* 0x02716000, a424 */
    r[4] = c->alr;
L_16002: /* 0x02716002, ae87 */
    fumu_multiply(c, r[7], r[8], 3);
L_16004: /* 0x02716004, a43c */
    r[12] = c->ahr;
L_16006: /* 0x02716006, 22c4 */
    r[4] = fumu_add(c, r[4], r[12]);
L_16008: /* 0x02716008, b825 */
    r[5] = fumu_adc(c, r[5], r[2], 0);
L_1600a: /* 0x0271600a, a42a */
    r[10] = c->alr;
L_1600c: /* 0x0271600c, ae96 */
    fumu_multiply(c, r[6], r[9], 3);
L_1600e: /* 0x0271600e, a42c */
    r[12] = c->alr;
L_16010: /* 0x02716010, 22ca */
    r[10] = fumu_add(c, r[10], r[12]);
L_16012: /* 0x02716012, b824 */
    r[4] = fumu_adc(c, r[4], r[2], 0);
L_16014: /* 0x02716014, b825 */
    r[5] = fumu_adc(c, r[5], r[2], 0);
L_16016: /* 0x02716016, a43c */
    r[12] = c->ahr;
L_16018: /* 0x02716018, 22c4 */
    r[4] = fumu_add(c, r[4], r[12]);
L_1601a: /* 0x0271601a, b825 */
    r[5] = fumu_adc(c, r[5], r[2], 0);
L_1601c: /* 0x0271601c, ae86 */
    fumu_multiply(c, r[6], r[8], 3);
L_1601e: /* 0x0271601e, a43c */
    r[12] = c->ahr;
L_16020: /* 0x02716020, 22ca */
    r[10] = fumu_add(c, r[10], r[12]);
L_16022: /* 0x02716022, b824 */
    r[4] = fumu_adc(c, r[4], r[2], 0);
L_16024: /* 0x02716024, b825 */
    r[5] = fumu_adc(c, r[5], r[2], 0);
L_16026: /* 0x02716026, a42b */
    r[11] = c->alr;
L_16028: /* 0x02716028, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_1602a: /* 0x0271602a, 1b0f */
    condition = fumu_condition(c, 13);
    r[13] = r[5]; /* delay slot */
    if (condition) { goto L_16048; }
    goto L_1602e;
L_1602c: /* 0x0271602c, 2e5d */
    r[13] = r[5];
L_1602e: /* 0x02716030, 6e02 */
    r[2] = 0x00000020u;
L_16032: /* 0x02716032, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_16034: /* 0x02716034, 1b0a */
    condition = fumu_condition(c, 13);
    r[13] = r[4]; /* delay slot */
    if (condition) { goto L_16048; }
    goto L_16038;
L_16036: /* 0x02716036, 2e4d */
    r[13] = r[4];
L_16038: /* 0x0271603a, 6c02 */
    r[2] = 0x00000040u;
L_1603c: /* 0x0271603c, 680a */
    fumu_sub(c, r[10], 0x00000000u);
L_1603e: /* 0x0271603e, 1b05 */
    condition = fumu_condition(c, 13);
    r[13] = r[10]; /* delay slot */
    if (condition) { goto L_16048; }
    goto L_16042;
L_16040: /* 0x02716040, 2ead */
    r[13] = r[10];
L_16042: /* 0x02716044, 6e02 */
    r[2] = 0x00000060u;
L_16046: /* 0x02716046, 2ebd */
    r[13] = r[11];
L_16048: /* 0x02716048, 8edc */
    r[12] = fumu_scan(c, r[13], 0);
L_1604a: /* 0x0271604a, 1204 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_16052; }
L_1604c: /* 0x0271604c, 6082 */
    r[2] = fumu_add(c, r[2], 0x00000008u);
L_1604e: /* 0x0271604e, 1ffd */
    r[13] = r[13] << 8; fumu_nz(c, r[13]); /* delay slot */
    goto L_16048;
L_16050: /* 0x02716050, 8c8d */
    r[13] = r[13] << 8; fumu_nz(c, r[13]);
L_16052: /* 0x02716052, 222c */
    r[12] = fumu_add(c, r[12], r[2]);
L_16054: /* 0x02716054, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_16056: /* 0x02716056, 090b */
    condition = fumu_condition(c, 4);
    r[12] = fumu_sub(c, r[12], 0x00000017u); /* delay slot */
    if (condition) { goto L_1606c; }
    goto L_1605a;
L_16058: /* 0x02716058, 657c */
    r[12] = fumu_sub(c, r[12], 0x00000017u);
L_1605a: /* 0x0271605a, 6c13 */
    r[3] = 0x00000001u;
L_1605c: /* 0x0271605c, 2613 */
    r[3] = fumu_sub(c, r[3], r[1]);
L_1605e: /* 0x0271605e, 6cc2 */
    r[2] = 0x0000000cu;
L_16060: /* 0x02716060, 2632 */
    r[2] = fumu_sub(c, r[2], r[3]);
L_16062: /* 0x02716062, 2ac1 */
    fumu_sub(c, r[1], r[12]);
L_16064: /* 0x02716064, 0f0d */
    condition = fumu_condition(c, 7);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_1607e; }
    goto L_16068;
L_16066: /* 0x02716066, 6c01 */
    r[1] = 0x00000000u;
L_16068: /* 0x02716068, 1f0b */
    r[1] = 0x00000001u; /* delay slot */
    goto L_1607e;
L_1606a: /* 0x0271606a, 6c11 */
    r[1] = 0x00000001u;
L_1606c: /* 0x0271606c, 2a1c */
    fumu_sub(c, r[12], r[1]);
L_1606e: /* 0x0271606e, 0d06 */
    condition = fumu_condition(c, 6);
    r[2] = 0x0000000cu; /* delay slot */
    if (condition) { goto L_1607a; }
    goto L_16072;
L_16070: /* 0x02716070, 6cc2 */
    r[2] = 0x0000000cu;
L_16072: /* 0x02716072, 2212 */
    r[2] = fumu_add(c, r[2], r[1]);
L_16074: /* 0x02716074, 6412 */
    r[2] = fumu_sub(c, r[2], 0x00000001u);
L_16076: /* 0x02716076, 1f04 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_1607e;
L_16078: /* 0x02716078, 6c01 */
    r[1] = 0x00000000u;
L_1607a: /* 0x0271607a, 26c1 */
    r[1] = fumu_sub(c, r[1], r[12]);
L_1607c: /* 0x0271607c, 22c2 */
    r[2] = fumu_add(c, r[2], r[12]);
L_1607e: /* 0x0271607e, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_16080: /* 0x02716080, 0c12 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_160a4; }
L_16082: /* 0x02716084, 6a02 */
    fumu_sub(c, r[2], 0x00000020u);
L_16086: /* 0x02716086, 0c35 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_160f0; }
L_16088: /* 0x0271608a, 6802 */
    fumu_sub(c, r[2], 0x00000040u);
L_1608c: /* 0x0271608c, 0c07 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_1609a; }
L_1608e: /* 0x0271608e, 2ea5 */
    r[5] = r[10];
L_16090: /* 0x02716090, 2eb4 */
    r[4] = r[11];
L_16092: /* 0x02716094, 6402 */
    r[2] = fumu_sub(c, r[2], 0x00000040u);
L_16096: /* 0x02716096, 1f2d */
    r[10] = 0x00000000u; /* delay slot */
    goto L_160f0;
L_16098: /* 0x02716098, 6c0a */
    r[10] = 0x00000000u;
L_1609a: /* 0x0271609a, 2e45 */
    r[5] = r[4];
L_1609c: /* 0x0271609c, 2ea4 */
    r[4] = r[10];
L_1609e: /* 0x0271609e, 2eba */
    r[10] = r[11];
L_160a0: /* 0x027160a0, 1f28 */
    r[2] = fumu_sub(c, r[2], 0x00000020u); /* delay slot */
    goto L_160f0;
L_160a2: /* 0x027160a2, 6602 */
    r[2] = fumu_sub(c, r[2], 0x00000020u);
L_160a4: /* 0x027160a4, 3e22 */
    r[2] = ~r[2]; fumu_nz(c, r[2]);
L_160a6: /* 0x027160a6, 6012 */
    r[2] = fumu_add(c, r[2], 0x00000001u);
L_160a8: /* 0x027160aa, 6a92 */
    fumu_sub(c, r[2], 0x00000029u);
L_160ac: /* 0x027160ac, 080e */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_160c8; }
L_160ae: /* 0x027160b0, 6a02 */
    fumu_sub(c, r[2], 0x00000020u);
L_160b2: /* 0x027160b2, 0c0e */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_160ce; }
L_160b4: /* 0x027160b4, 2e54 */
    r[4] = r[5];
L_160b6: /* 0x027160b6, 6602 */
    r[2] = fumu_sub(c, r[2], 0x00000020u);
L_160b8: /* 0x027160b8, 6882 */
    fumu_sub(c, r[2], 0x00000008u);
L_160ba: /* 0x027160ba, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_160c2; }
L_160bc: /* 0x027160bc, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_160be: /* 0x027160be, 1ffd */
    r[2] = fumu_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_160b8;
L_160c0: /* 0x027160c0, 6482 */
    r[2] = fumu_sub(c, r[2], 0x00000008u);
L_160c2: /* 0x027160c2, 8924 */
    r[4] = r[4] >> fumu_shift_count(r[2]); fumu_nz(c, r[4]);
L_160c4: /* 0x027160c4, 1f3b */
    r[5] = 0x00000000u; /* delay slot */
    goto L_1613a;
L_160c6: /* 0x027160c6, 6c05 */
    r[5] = 0x00000000u;
L_160c8: /* 0x027160c8, 6c05 */
    r[5] = 0x00000000u;
L_160ca: /* 0x027160ca, 1f3e */
    r[4] = 0x00000000u; /* delay slot */
    goto L_16146;
L_160cc: /* 0x027160cc, 6c04 */
    r[4] = 0x00000000u;
L_160ce: /* 0x027160ce, 6ff3 */
    r[3] = 0xffffffffu;
L_160d0: /* 0x027160d0, 2e22 */
    r[2] = r[2];
L_160d2: /* 0x027160d2, 6882 */
    fumu_sub(c, r[2], 0x00000008u);
L_160d4: /* 0x027160d4, 0e06 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_160e0; }
L_160d6: /* 0x027160d6, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_160d8: /* 0x027160d8, 9885 */
    r[5] = fumu_rotate(r[5], 8, 0); fumu_nz(c, r[5]);
L_160da: /* 0x027160da, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_160dc: /* 0x027160dc, 1ffb */
    r[2] = fumu_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_160d2;
L_160de: /* 0x027160de, 6482 */
    r[2] = fumu_sub(c, r[2], 0x00000008u);
L_160e0: /* 0x027160e0, 8924 */
    r[4] = r[4] >> fumu_shift_count(r[2]); fumu_nz(c, r[4]);
L_160e2: /* 0x027160e2, 9925 */
    r[5] = fumu_rotate(r[5], fumu_shift_count(r[2]), 0); fumu_nz(c, r[5]);
L_160e4: /* 0x027160e4, 8923 */
    r[3] = r[3] >> fumu_shift_count(r[2]); fumu_nz(c, r[3]);
L_160e6: /* 0x027160e6, 3e32 */
    r[2] = ~r[3]; fumu_nz(c, r[2]);
L_160e8: /* 0x027160e8, 3252 */
    r[2] = r[2] & r[5]; fumu_nz(c, r[2]);
L_160ea: /* 0x027160ea, 3624 */
    r[4] = r[4] | r[2]; fumu_nz(c, r[4]);
L_160ec: /* 0x027160ec, 1f27 */
    r[5] = r[5] & r[3]; fumu_nz(c, r[5]); /* delay slot */
    goto L_1613a;
L_160ee: /* 0x027160ee, 3235 */
    r[5] = r[5] & r[3]; fumu_nz(c, r[5]);
L_160f0: /* 0x027160f0, 6ff3 */
    r[3] = 0xffffffffu;
L_160f2: /* 0x027160f2, 2e2d */
    r[13] = r[2];
L_160f4: /* 0x027160f4, 688d */
    fumu_sub(c, r[13], 0x00000008u);
L_160f6: /* 0x027160f6, 0e06 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_16102; }
L_160f8: /* 0x027160f8, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_160fa: /* 0x027160fa, 9c84 */
    r[4] = fumu_rotate(r[4], 8, 1); fumu_nz(c, r[4]);
L_160fc: /* 0x027160fc, 8c83 */
    r[3] = r[3] << 8; fumu_nz(c, r[3]);
L_160fe: /* 0x027160fe, 1ffb */
    r[13] = fumu_sub(c, r[13], 0x00000008u); /* delay slot */
    goto L_160f4;
L_16100: /* 0x02716100, 648d */
    r[13] = fumu_sub(c, r[13], 0x00000008u);
L_16102: /* 0x02716102, 8dd5 */
    r[5] = r[5] << fumu_shift_count(r[13]); fumu_nz(c, r[5]);
L_16104: /* 0x02716104, 9dd4 */
    r[4] = fumu_rotate(r[4], fumu_shift_count(r[13]), 1); fumu_nz(c, r[4]);
L_16106: /* 0x02716106, 8dd3 */
    r[3] = r[3] << fumu_shift_count(r[13]); fumu_nz(c, r[3]);
L_16108: /* 0x02716108, 3e3d */
    r[13] = ~r[3]; fumu_nz(c, r[13]);
L_1610a: /* 0x0271610a, 2edb */
    r[11] = r[13];
L_1610c: /* 0x0271610c, 324d */
    r[13] = r[13] & r[4]; fumu_nz(c, r[13]);
L_1610e: /* 0x0271610e, 36d5 */
    r[5] = r[5] | r[13]; fumu_nz(c, r[5]);
L_16110: /* 0x02716110, 680a */
    fumu_sub(c, r[10], 0x00000000u);
L_16112: /* 0x02716112, 190c */
    condition = fumu_condition(c, 12);
    r[4] = r[4] & r[3]; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_1612a; }
    goto L_16116;
L_16114: /* 0x02716114, 3234 */
    r[4] = r[4] & r[3]; fumu_nz(c, r[4]);
L_16116: /* 0x02716116, 2e27 */
    r[7] = r[2];
L_16118: /* 0x02716118, 71f7 */
    r[7] = r[7] & 0x0000001fu; fumu_nz(c, r[7]);
L_1611a: /* 0x0271611a, 6887 */
    fumu_sub(c, r[7], 0x00000008u);
L_1611c: /* 0x0271611c, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_16124; }
L_1611e: /* 0x0271611e, 9c8a */
    r[10] = fumu_rotate(r[10], 8, 1); fumu_nz(c, r[10]);
L_16120: /* 0x02716120, 1ffd */
    r[7] = fumu_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_1611a;
L_16122: /* 0x02716122, 6487 */
    r[7] = fumu_sub(c, r[7], 0x00000008u);
L_16124: /* 0x02716124, 9d7a */
    r[10] = fumu_rotate(r[10], fumu_shift_count(r[7]), 1); fumu_nz(c, r[10]);
L_16126: /* 0x02716126, 32ba */
    r[10] = r[10] & r[11]; fumu_nz(c, r[10]);
L_16128: /* 0x02716128, 36a4 */
    r[4] = r[4] | r[10]; fumu_nz(c, r[4]);
L_1612a: /* 0x0271612c, 6bf1 */
    fumu_sub(c, r[1], 0x000007ffu);
L_1612e: /* 0x0271612e, 0c06 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_1613a; }
L_16130: /* 0x02716134, 6c05 */
    r[5] = 0x7ff00000u;
L_16136: /* 0x02716136, 1f08 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_16146;
L_16138: /* 0x02716138, 6c04 */
    r[4] = 0x00000000u;
L_1613a: /* 0x0271613e, 73f5 */
    r[5] = r[5] & 0x000fffffu; fumu_nz(c, r[5]);
L_16140: /* 0x02716140, 9881 */
    r[1] = fumu_rotate(r[1], 8, 0); fumu_nz(c, r[1]);
L_16142: /* 0x02716142, 9841 */
    r[1] = fumu_rotate(r[1], 4, 0); fumu_nz(c, r[1]);
L_16144: /* 0x02716144, 3615 */
    r[5] = r[5] | r[1]; fumu_nz(c, r[5]);
L_16146: /* 0x02716146, 9810 */
    r[0] = fumu_rotate(r[0], 1, 0); fumu_nz(c, r[0]);
L_16148: /* 0x02716148, 3605 */
    r[5] = r[5] | r[0]; fumu_nz(c, r[5]);
L_1614a: /* 0x0271614a, 501a */
    r[10] = fumu_load32(c->sp + 0x00000004u);
L_1614c: /* 0x0271614c, 502b */
    r[11] = fumu_load32(c->sp + 0x00000008u);
L_1614e: /* 0x0271614e, 503c */
    r[12] = fumu_load32(c->sp + 0x0000000cu);
L_16150: /* 0x02716150, 504d */
    r[13] = fumu_load32(c->sp + 0x00000010u);
L_16152: /* 0x02716152, 5000 */
    r[0] = fumu_load32(c->sp + 0x00000000u);
L_16154: /* 0x02716154, a000 */
    c->psr = r[0];
L_16156: /* 0x02716156, 8005 */
    c->sp += 20;
L_16158: /* 0x02716158, 0243 */
    fumu_popn(c, 3);
L_1615a: /* 0x0271615a, 0640 */
    c->sp += 4;
    return;
    oracle_1615c(c, 0x0271615cu); return;
}
