#include "functions.h"

/* Original 0x027159d8: 数值 / 双精度除法 */
void oracle_159d8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027159d8u: goto L_159d8;
    default: fumu_fault(entry); return;
    }
L_159d8: /* 0x027159d8, 0203 */
    fumu_pushn(c, 3);
L_159da: /* 0x027159da, 8405 */
    c->sp -= 20;
L_159dc: /* 0x027159dc, a400 */
    r[0] = c->psr;
L_159de: /* 0x027159de, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_159e0: /* 0x027159e2, 7400 */
    r[0] = r[0] | 0x00000f00u; fumu_nz(c, r[0]);
L_159e4: /* 0x027159e4, a000 */
    c->psr = r[0];
L_159e6: /* 0x027159e6, 5c1a */
    fumu_store32(c->sp + 0x00000004u, r[10]);
L_159e8: /* 0x027159e8, 5c2b */
    fumu_store32(c->sp + 0x00000008u, r[11]);
L_159ea: /* 0x027159ea, 5c3c */
    fumu_store32(c->sp + 0x0000000cu, r[12]);
L_159ec: /* 0x027159ec, 5c4d */
    fumu_store32(c->sp + 0x00000010u, r[13]);
L_159ee: /* 0x027159ee, 2e70 */
    r[0] = r[7];
L_159f0: /* 0x027159f0, 9c10 */
    r[0] = fumu_rotate(r[0], 1, 1); fumu_nz(c, r[0]);
L_159f2: /* 0x027159f2, 7010 */
    r[0] = r[0] & 0x00000001u; fumu_nz(c, r[0]);
L_159f4: /* 0x027159f4, 2e92 */
    r[2] = r[9];
L_159f6: /* 0x027159f6, 9c12 */
    r[2] = fumu_rotate(r[2], 1, 1); fumu_nz(c, r[2]);
L_159f8: /* 0x027159f8, 7012 */
    r[2] = r[2] & 0x00000001u; fumu_nz(c, r[2]);
L_159fa: /* 0x027159fa, 3a20 */
    r[0] = r[0] ^ r[2]; fumu_nz(c, r[0]);
L_159fc: /* 0x027159fc, 6c05 */
    r[5] = 0x00000000u;
L_159fe: /* 0x027159fe, 6c04 */
    r[4] = 0x00000000u;
L_15a00: /* 0x02715a00, 8c17 */
    r[7] = r[7] << 1; fumu_nz(c, r[7]);
L_15a02: /* 0x02715a02, 8817 */
    r[7] = r[7] >> 1; fumu_nz(c, r[7]);
L_15a04: /* 0x02715a04, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_15a06: /* 0x02715a06, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15a0e; }
L_15a08: /* 0x02715a08, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_15a0a: /* 0x02715a0c, 18ea */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15be0; }
L_15a0e: /* 0x02715a0e, 8c19 */
    r[9] = r[9] << 1; fumu_nz(c, r[9]);
L_15a10: /* 0x02715a10, 8819 */
    r[9] = r[9] >> 1; fumu_nz(c, r[9]);
L_15a12: /* 0x02715a12, 6809 */
    fumu_sub(c, r[9], 0x00000000u);
L_15a14: /* 0x02715a14, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15a1c; }
L_15a16: /* 0x02715a16, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_15a18: /* 0x02715a1a, 18d8 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15bca; }
L_15a1c: /* 0x02715a1c, 2e71 */
    r[1] = r[7];
L_15a1e: /* 0x02715a1e, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15a20: /* 0x02715a20, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15a22: /* 0x02715a22, 8841 */
    r[1] = r[1] >> 4; fumu_nz(c, r[1]);
L_15a24: /* 0x02715a26, 6bf1 */
    fumu_sub(c, r[1], 0x000007ffu);
L_15a28: /* 0x02715a2a, 0ad0 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_15bca; }
L_15a2c: /* 0x02715a2c, 2e93 */
    r[3] = r[9];
L_15a2e: /* 0x02715a2e, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_15a30: /* 0x02715a30, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_15a32: /* 0x02715a32, 8843 */
    r[3] = r[3] >> 4; fumu_nz(c, r[3]);
L_15a34: /* 0x02715a36, 6bf3 */
    fumu_sub(c, r[3], 0x000007ffu);
L_15a38: /* 0x02715a3a, 18d3 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15be0; }
L_15a3c: /* 0x02715a40, 6c0a */
    r[10] = 0x00100000u;
L_15a42: /* 0x02715a46, 73f7 */
    r[7] = r[7] & 0x000fffffu; fumu_nz(c, r[7]);
L_15a48: /* 0x02715a48, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_15a4a: /* 0x02715a4a, 1906 */
    condition = fumu_condition(c, 12);
    r[2] = 0x00000001u; /* delay slot */
    if (condition) { goto L_15a56; }
    goto L_15a4e;
L_15a4c: /* 0x02715a4c, 6c12 */
    r[2] = 0x00000001u;
L_15a4e: /* 0x02715a4e, 36a7 */
    r[7] = r[7] | r[10]; fumu_nz(c, r[7]);
L_15a50: /* 0x02715a50, 6c02 */
    r[2] = 0x00000000u;
L_15a52: /* 0x02715a52, 1f07 */
    r[13] = 0x0000000bu; /* delay slot */
    goto L_15a60;
L_15a54: /* 0x02715a54, 6cbd */
    r[13] = 0x0000000bu;
L_15a56: /* 0x02715a56, 2e7c */
    r[12] = r[7];
L_15a58: /* 0x02715a58, 2e6d */
    r[13] = r[6];
L_15a5a: /* 0x02715a5e, 1c23 */
    fumu_push(c, 0x02715a60u);
    oracle_162a4(c, 0x027162a4u);
L_15a60: /* 0x02715a64, 73f9 */
    r[9] = r[9] & 0x000fffffu; fumu_nz(c, r[9]);
L_15a66: /* 0x02715a66, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_15a68: /* 0x02715a68, 1905 */
    condition = fumu_condition(c, 12);
    r[11] = r[13]; /* delay slot */
    if (condition) { goto L_15a72; }
    goto L_15a6c;
L_15a6a: /* 0x02715a6a, 2edb */
    r[11] = r[13];
L_15a6c: /* 0x02715a6c, 36a9 */
    r[9] = r[9] | r[10]; fumu_nz(c, r[9]);
L_15a6e: /* 0x02715a6e, 1f08 */
    r[12] = 0x0000000bu; /* delay slot */
    goto L_15a7e;
L_15a70: /* 0x02715a70, 6cbc */
    r[12] = 0x0000000bu;
L_15a72: /* 0x02715a72, 2e9c */
    r[12] = r[9];
L_15a74: /* 0x02715a74, 2e8d */
    r[13] = r[8];
L_15a76: /* 0x02715a7a, 1c15 */
    fumu_push(c, 0x02715a7cu);
    oracle_162a4(c, 0x027162a4u);
L_15a7c: /* 0x02715a7c, 6412 */
    r[2] = fumu_sub(c, r[2], 0x00000001u);
L_15a7e: /* 0x02715a7e, 2adb */
    fumu_sub(c, r[11], r[13]);
L_15a80: /* 0x02715a80, 0e16 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15aac; }
L_15a82: /* 0x02715a82, 26db */
    r[11] = fumu_sub(c, r[11], r[13]);
L_15a84: /* 0x02715a84, 641b */
    r[11] = fumu_sub(c, r[11], 0x00000001u);
L_15a86: /* 0x02715a86, 6ffa */
    r[10] = 0xffffffffu;
L_15a88: /* 0x02715a88, 2ebd */
    r[13] = r[11];
L_15a8a: /* 0x02715a8a, 688d */
    fumu_sub(c, r[13], 0x00000008u);
L_15a8c: /* 0x02715a8c, 0e06 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15a98; }
L_15a8e: /* 0x02715a8e, 8c87 */
    r[7] = r[7] << 8; fumu_nz(c, r[7]);
L_15a90: /* 0x02715a90, 9c86 */
    r[6] = fumu_rotate(r[6], 8, 1); fumu_nz(c, r[6]);
L_15a92: /* 0x02715a92, 8c8a */
    r[10] = r[10] << 8; fumu_nz(c, r[10]);
L_15a94: /* 0x02715a94, 1ffb */
    r[13] = fumu_sub(c, r[13], 0x00000008u); /* delay slot */
    goto L_15a8a;
L_15a96: /* 0x02715a96, 648d */
    r[13] = fumu_sub(c, r[13], 0x00000008u);
L_15a98: /* 0x02715a98, 8dd7 */
    r[7] = r[7] << fumu_shift_count(r[13]); fumu_nz(c, r[7]);
L_15a9a: /* 0x02715a9a, 9dd6 */
    r[6] = fumu_rotate(r[6], fumu_shift_count(r[13]), 1); fumu_nz(c, r[6]);
L_15a9c: /* 0x02715a9c, 8dda */
    r[10] = r[10] << fumu_shift_count(r[13]); fumu_nz(c, r[10]);
L_15a9e: /* 0x02715a9e, 3ead */
    r[13] = ~r[10]; fumu_nz(c, r[13]);
L_15aa0: /* 0x02715aa0, 326d */
    r[13] = r[13] & r[6]; fumu_nz(c, r[13]);
L_15aa2: /* 0x02715aa2, 36d7 */
    r[7] = r[7] | r[13]; fumu_nz(c, r[7]);
L_15aa4: /* 0x02715aa4, 32a6 */
    r[6] = r[6] & r[10]; fumu_nz(c, r[6]);
L_15aa6: /* 0x02715aa6, 601b */
    r[11] = fumu_add(c, r[11], 0x00000001u);
L_15aa8: /* 0x02715aa8, 1f16 */
    r[10] = r[11]; /* delay slot */
    goto L_15ad4;
L_15aaa: /* 0x02715aaa, 2eba */
    r[10] = r[11];
L_15aac: /* 0x02715aac, 26bd */
    r[13] = fumu_sub(c, r[13], r[11]);
L_15aae: /* 0x02715aae, 601d */
    r[13] = fumu_add(c, r[13], 0x00000001u);
L_15ab0: /* 0x02715ab0, 6ffa */
    r[10] = 0xffffffffu;
L_15ab2: /* 0x02715ab2, 2edc */
    r[12] = r[13];
L_15ab4: /* 0x02715ab4, 688c */
    fumu_sub(c, r[12], 0x00000008u);
L_15ab6: /* 0x02715ab6, 0e06 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15ac2; }
L_15ab8: /* 0x02715ab8, 8c89 */
    r[9] = r[9] << 8; fumu_nz(c, r[9]);
L_15aba: /* 0x02715aba, 9c88 */
    r[8] = fumu_rotate(r[8], 8, 1); fumu_nz(c, r[8]);
L_15abc: /* 0x02715abc, 8c8a */
    r[10] = r[10] << 8; fumu_nz(c, r[10]);
L_15abe: /* 0x02715abe, 1ffb */
    r[12] = fumu_sub(c, r[12], 0x00000008u); /* delay slot */
    goto L_15ab4;
L_15ac0: /* 0x02715ac0, 648c */
    r[12] = fumu_sub(c, r[12], 0x00000008u);
L_15ac2: /* 0x02715ac2, 8dc9 */
    r[9] = r[9] << fumu_shift_count(r[12]); fumu_nz(c, r[9]);
L_15ac4: /* 0x02715ac4, 9dc8 */
    r[8] = fumu_rotate(r[8], fumu_shift_count(r[12]), 1); fumu_nz(c, r[8]);
L_15ac6: /* 0x02715ac6, 8dca */
    r[10] = r[10] << fumu_shift_count(r[12]); fumu_nz(c, r[10]);
L_15ac8: /* 0x02715ac8, 3eac */
    r[12] = ~r[10]; fumu_nz(c, r[12]);
L_15aca: /* 0x02715aca, 328c */
    r[12] = r[12] & r[8]; fumu_nz(c, r[12]);
L_15acc: /* 0x02715acc, 36c9 */
    r[9] = r[9] | r[12]; fumu_nz(c, r[9]);
L_15ace: /* 0x02715ace, 32a8 */
    r[8] = r[8] & r[10]; fumu_nz(c, r[8]);
L_15ad0: /* 0x02715ad0, 3eda */
    r[10] = ~r[13]; fumu_nz(c, r[10]);
L_15ad2: /* 0x02715ad2, 602a */
    r[10] = fumu_add(c, r[10], 0x00000002u);
L_15ad4: /* 0x02715ad4, 2631 */
    r[1] = fumu_sub(c, r[1], r[3]);
L_15ad6: /* 0x02715ad8, 63f1 */
    r[1] = fumu_add(c, r[1], 0x000003ffu);
L_15ada: /* 0x02715ada, 2221 */
    r[1] = fumu_add(c, r[1], r[2]);
L_15adc: /* 0x02715ade, 6bf1 */
    fumu_sub(c, r[1], 0x000007ffu);
L_15ae0: /* 0x02715ae2, 0a74 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_15bca; }
L_15ae4: /* 0x02715ae6, 68c1 */
    fumu_sub(c, r[1], 0xffffffccu);
L_15ae8: /* 0x02715aea, 0e7b */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15be0; }
L_15aec: /* 0x02715aec, 6fe2 */
    r[2] = 0xfffffffeu;
L_15aee: /* 0x02715aee, 6c03 */
    r[3] = 0x00000000u;
L_15af0: /* 0x02715af0, 6c0b */
    r[11] = 0x00000000u;
L_15af2: /* 0x02715af2, 6013 */
    r[3] = fumu_add(c, r[3], 0x00000001u);
L_15af4: /* 0x02715af6, 6b73 */
    fumu_sub(c, r[3], 0x00000037u);
L_15af8: /* 0x02715af8, 0a38 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_15b68; }
L_15afa: /* 0x02715afa, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_15afc: /* 0x02715afc, 9c14 */
    r[4] = fumu_rotate(r[4], 1, 1); fumu_nz(c, r[4]);
L_15afe: /* 0x02715afe, 6c1d */
    r[13] = 0x00000001u;
L_15b00: /* 0x02715b00, 324d */
    r[13] = r[13] & r[4]; fumu_nz(c, r[13]);
L_15b02: /* 0x02715b02, 36d5 */
    r[5] = r[5] | r[13]; fumu_nz(c, r[5]);
L_15b04: /* 0x02715b04, 3224 */
    r[4] = r[4] & r[2]; fumu_nz(c, r[4]);
L_15b06: /* 0x02715b06, 8e7b */
    r[11] = fumu_scan(c, r[7], 0);
L_15b08: /* 0x02715b08, 8c17 */
    r[7] = r[7] << 1; fumu_nz(c, r[7]);
L_15b0a: /* 0x02715b0a, 9c16 */
    r[6] = fumu_rotate(r[6], 1, 1); fumu_nz(c, r[6]);
L_15b0c: /* 0x02715b0c, 6c1d */
    r[13] = 0x00000001u;
L_15b0e: /* 0x02715b0e, 326d */
    r[13] = r[13] & r[6]; fumu_nz(c, r[13]);
L_15b10: /* 0x02715b10, 36d7 */
    r[7] = r[7] | r[13]; fumu_nz(c, r[7]);
L_15b12: /* 0x02715b12, 3226 */
    r[6] = r[6] & r[2]; fumu_nz(c, r[6]);
L_15b14: /* 0x02715b14, 680b */
    fumu_sub(c, r[11], 0x00000000u);
L_15b16: /* 0x02715b16, 1806 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15b22; }
L_15b18: /* 0x02715b18, 2a97 */
    fumu_sub(c, r[7], r[9]);
L_15b1a: /* 0x02715b1a, 1004 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_15b22; }
L_15b1c: /* 0x02715b1c, 14eb */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_15af2; }
L_15b1e: /* 0x02715b1e, 2a86 */
    fumu_sub(c, r[6], r[8]);
L_15b20: /* 0x02715b20, 14e9 */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_15af2; }
L_15b22: /* 0x02715b22, 2686 */
    r[6] = fumu_sub(c, r[6], r[8]);
L_15b24: /* 0x02715b24, bc97 */
    r[7] = fumu_adc(c, r[7], r[9], 1);
L_15b26: /* 0x02715b26, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_15b28: /* 0x02715b28, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_15b2a: /* 0x02715b2a, 1ae4 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15af2; }
L_15b2c: /* 0x02715b2c, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_15b2e: /* 0x02715b2e, 1ae2 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15af2; }
L_15b30: /* 0x02715b32, 6b63 */
    fumu_sub(c, r[3], 0x00000036u);
L_15b34: /* 0x02715b34, 0a1a */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_15b68; }
L_15b36: /* 0x02715b38, 6f6b */
    r[11] = 0x00000036u;
L_15b3a: /* 0x02715b3a, 263b */
    r[11] = fumu_sub(c, r[11], r[3]);
L_15b3c: /* 0x02715b3e, 6a0b */
    fumu_sub(c, r[11], 0x00000020u);
L_15b40: /* 0x02715b40, 0c04 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_15b48; }
L_15b42: /* 0x02715b42, 2e45 */
    r[5] = r[4];
L_15b44: /* 0x02715b44, 6c04 */
    r[4] = 0x00000000u;
L_15b46: /* 0x02715b46, 660b */
    r[11] = fumu_sub(c, r[11], 0x00000020u);
L_15b48: /* 0x02715b48, 6ff3 */
    r[3] = 0xffffffffu;
L_15b4a: /* 0x02715b4a, 2ebb */
    r[11] = r[11];
L_15b4c: /* 0x02715b4c, 688b */
    fumu_sub(c, r[11], 0x00000008u);
L_15b4e: /* 0x02715b4e, 0e06 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15b5a; }
L_15b50: /* 0x02715b50, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_15b52: /* 0x02715b52, 9c84 */
    r[4] = fumu_rotate(r[4], 8, 1); fumu_nz(c, r[4]);
L_15b54: /* 0x02715b54, 8c83 */
    r[3] = r[3] << 8; fumu_nz(c, r[3]);
L_15b56: /* 0x02715b56, 1ffb */
    r[11] = fumu_sub(c, r[11], 0x00000008u); /* delay slot */
    goto L_15b4c;
L_15b58: /* 0x02715b58, 648b */
    r[11] = fumu_sub(c, r[11], 0x00000008u);
L_15b5a: /* 0x02715b5a, 8db5 */
    r[5] = r[5] << fumu_shift_count(r[11]); fumu_nz(c, r[5]);
L_15b5c: /* 0x02715b5c, 9db4 */
    r[4] = fumu_rotate(r[4], fumu_shift_count(r[11]), 1); fumu_nz(c, r[4]);
L_15b5e: /* 0x02715b5e, 8db3 */
    r[3] = r[3] << fumu_shift_count(r[11]); fumu_nz(c, r[3]);
L_15b60: /* 0x02715b60, 3e3d */
    r[13] = ~r[3]; fumu_nz(c, r[13]);
L_15b62: /* 0x02715b62, 324d */
    r[13] = r[13] & r[4]; fumu_nz(c, r[13]);
L_15b64: /* 0x02715b64, 36d5 */
    r[5] = r[5] | r[13]; fumu_nz(c, r[5]);
L_15b66: /* 0x02715b66, 3234 */
    r[4] = r[4] & r[3]; fumu_nz(c, r[4]);
L_15b68: /* 0x02715b68, 6c03 */
    r[3] = 0x00000000u;
L_15b6a: /* 0x02715b6e, 325d */
    r[13] = r[5] & 0x00200000u; fumu_nz(c, r[13]);
L_15b70: /* 0x02715b70, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15b74; }
L_15b72: /* 0x02715b72, 6013 */
    r[3] = fumu_add(c, r[3], 0x00000001u);
L_15b74: /* 0x02715b74, 223a */
    r[10] = fumu_add(c, r[10], r[3]);
L_15b76: /* 0x02715b76, 2aa1 */
    fumu_sub(c, r[1], r[10]);
L_15b78: /* 0x02715b78, 081d */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_15bb2; }
L_15b7a: /* 0x02715b7a, 601a */
    r[10] = fumu_add(c, r[10], 0x00000001u);
L_15b7c: /* 0x02715b7c, 263a */
    r[10] = fumu_sub(c, r[10], r[3]);
L_15b7e: /* 0x02715b7e, 261a */
    r[10] = fumu_sub(c, r[10], r[1]);
L_15b80: /* 0x02715b80, 601a */
    r[10] = fumu_add(c, r[10], 0x00000001u);
L_15b82: /* 0x02715b84, 6b6a */
    fumu_sub(c, r[10], 0x00000036u);
L_15b86: /* 0x02715b86, 0c04 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_15b8e; }
L_15b88: /* 0x02715b88, 6c05 */
    r[5] = 0x00000000u;
L_15b8a: /* 0x02715b8a, 1f2b */
    r[4] = 0x00000000u; /* delay slot */
    goto L_15be0;
L_15b8c: /* 0x02715b8c, 6c04 */
    r[4] = 0x00000000u;
L_15b8e: /* 0x02715b8e, 6ff3 */
    r[3] = 0xffffffffu;
L_15b90: /* 0x02715b90, 2eaa */
    r[10] = r[10];
L_15b92: /* 0x02715b92, 688a */
    fumu_sub(c, r[10], 0x00000008u);
L_15b94: /* 0x02715b94, 0e06 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15ba0; }
L_15b96: /* 0x02715b96, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_15b98: /* 0x02715b98, 9885 */
    r[5] = fumu_rotate(r[5], 8, 0); fumu_nz(c, r[5]);
L_15b9a: /* 0x02715b9a, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_15b9c: /* 0x02715b9c, 1ffb */
    r[10] = fumu_sub(c, r[10], 0x00000008u); /* delay slot */
    goto L_15b92;
L_15b9e: /* 0x02715b9e, 648a */
    r[10] = fumu_sub(c, r[10], 0x00000008u);
L_15ba0: /* 0x02715ba0, 89a4 */
    r[4] = r[4] >> fumu_shift_count(r[10]); fumu_nz(c, r[4]);
L_15ba2: /* 0x02715ba2, 99a5 */
    r[5] = fumu_rotate(r[5], fumu_shift_count(r[10]), 0); fumu_nz(c, r[5]);
L_15ba4: /* 0x02715ba4, 89a3 */
    r[3] = r[3] >> fumu_shift_count(r[10]); fumu_nz(c, r[3]);
L_15ba6: /* 0x02715ba6, 3e3d */
    r[13] = ~r[3]; fumu_nz(c, r[13]);
L_15ba8: /* 0x02715ba8, 325d */
    r[13] = r[13] & r[5]; fumu_nz(c, r[13]);
L_15baa: /* 0x02715baa, 36d4 */
    r[4] = r[4] | r[13]; fumu_nz(c, r[4]);
L_15bac: /* 0x02715bac, 3235 */
    r[5] = r[5] & r[3]; fumu_nz(c, r[5]);
L_15bae: /* 0x02715bae, 1f13 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_15bd4;
L_15bb0: /* 0x02715bb0, 6c01 */
    r[1] = 0x00000000u;
L_15bb2: /* 0x02715bb2, 26a1 */
    r[1] = fumu_sub(c, r[1], r[10]);
L_15bb4: /* 0x02715bb4, 6813 */
    fumu_sub(c, r[3], 0x00000001u);
L_15bb6: /* 0x02715bb6, 1807 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15bc4; }
L_15bb8: /* 0x02715bb8, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_15bba: /* 0x02715bba, 6c13 */
    r[3] = 0x00000001u;
L_15bbc: /* 0x02715bbc, 3253 */
    r[3] = r[3] & r[5]; fumu_nz(c, r[3]);
L_15bbe: /* 0x02715bbe, 9813 */
    r[3] = fumu_rotate(r[3], 1, 0); fumu_nz(c, r[3]);
L_15bc0: /* 0x02715bc0, 3634 */
    r[4] = r[4] | r[3]; fumu_nz(c, r[4]);
L_15bc2: /* 0x02715bc2, 8815 */
    r[5] = r[5] >> 1; fumu_nz(c, r[5]);
L_15bc4: /* 0x02715bc6, 6bf1 */
    fumu_sub(c, r[1], 0x000007ffu);
L_15bc8: /* 0x02715bc8, 0c06 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_15bd4; }
L_15bca: /* 0x02715bce, 6c05 */
    r[5] = 0x7ff00000u;
L_15bd0: /* 0x02715bd0, 1f08 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_15be0;
L_15bd2: /* 0x02715bd2, 6c04 */
    r[4] = 0x00000000u;
L_15bd4: /* 0x02715bd8, 73f5 */
    r[5] = r[5] & 0x000fffffu; fumu_nz(c, r[5]);
L_15bda: /* 0x02715bda, 9881 */
    r[1] = fumu_rotate(r[1], 8, 0); fumu_nz(c, r[1]);
L_15bdc: /* 0x02715bdc, 9841 */
    r[1] = fumu_rotate(r[1], 4, 0); fumu_nz(c, r[1]);
L_15bde: /* 0x02715bde, 3615 */
    r[5] = r[5] | r[1]; fumu_nz(c, r[5]);
L_15be0: /* 0x02715be0, 9810 */
    r[0] = fumu_rotate(r[0], 1, 0); fumu_nz(c, r[0]);
L_15be2: /* 0x02715be2, 3605 */
    r[5] = r[5] | r[0]; fumu_nz(c, r[5]);
L_15be4: /* 0x02715be4, 501a */
    r[10] = fumu_load32(c->sp + 0x00000004u);
L_15be6: /* 0x02715be6, 502b */
    r[11] = fumu_load32(c->sp + 0x00000008u);
L_15be8: /* 0x02715be8, 503c */
    r[12] = fumu_load32(c->sp + 0x0000000cu);
L_15bea: /* 0x02715bea, 504d */
    r[13] = fumu_load32(c->sp + 0x00000010u);
L_15bec: /* 0x02715bec, 5000 */
    r[0] = fumu_load32(c->sp + 0x00000000u);
L_15bee: /* 0x02715bee, a000 */
    c->psr = r[0];
L_15bf0: /* 0x02715bf0, 8005 */
    c->sp += 20;
L_15bf2: /* 0x02715bf2, 0243 */
    fumu_popn(c, 3);
L_15bf4: /* 0x02715bf4, 0640 */
    c->sp += 4;
    return;
    oracle_15bf6(c, 0x02715bf6u); return;
}
