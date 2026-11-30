#include "functions.h"

/* Original 0x02715bf6: 数值 / 单精度除法 */
void oracle_15bf6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715bf6u: goto L_15bf6;
    default: fumu_fault(entry); return;
    }
L_15bf6: /* 0x02715bf6, 0203 */
    fumu_pushn(c, 3);
L_15bf8: /* 0x02715bf8, 8405 */
    c->sp -= 20;
L_15bfa: /* 0x02715bfa, a400 */
    r[0] = c->psr;
L_15bfc: /* 0x02715bfc, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_15bfe: /* 0x02715c00, 7400 */
    r[0] = r[0] | 0x00000f00u; fumu_nz(c, r[0]);
L_15c02: /* 0x02715c02, a000 */
    c->psr = r[0];
L_15c04: /* 0x02715c04, 5c1a */
    fumu_store32(c->sp + 0x00000004u, r[10]);
L_15c06: /* 0x02715c06, 5c2b */
    fumu_store32(c->sp + 0x00000008u, r[11]);
L_15c08: /* 0x02715c08, 5c3c */
    fumu_store32(c->sp + 0x0000000cu, r[12]);
L_15c0a: /* 0x02715c0a, 5c4d */
    fumu_store32(c->sp + 0x00000010u, r[13]);
L_15c0c: /* 0x02715c0e, 6ff9 */
    r[9] = 0x000000ffu;
L_15c10: /* 0x02715c10, 2e60 */
    r[0] = r[6];
L_15c12: /* 0x02715c12, 9c10 */
    r[0] = fumu_rotate(r[0], 1, 1); fumu_nz(c, r[0]);
L_15c14: /* 0x02715c14, 7010 */
    r[0] = r[0] & 0x00000001u; fumu_nz(c, r[0]);
L_15c16: /* 0x02715c16, 2e72 */
    r[2] = r[7];
L_15c18: /* 0x02715c18, 9c12 */
    r[2] = fumu_rotate(r[2], 1, 1); fumu_nz(c, r[2]);
L_15c1a: /* 0x02715c1a, 7012 */
    r[2] = r[2] & 0x00000001u; fumu_nz(c, r[2]);
L_15c1c: /* 0x02715c1c, 3a20 */
    r[0] = r[0] ^ r[2]; fumu_nz(c, r[0]);
L_15c1e: /* 0x02715c1e, 6c04 */
    r[4] = 0x00000000u;
L_15c20: /* 0x02715c20, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_15c22: /* 0x02715c22, 8816 */
    r[6] = r[6] >> 1; fumu_nz(c, r[6]);
L_15c24: /* 0x02715c24, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_15c26: /* 0x02715c28, 1893 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15d4e; }
L_15c2a: /* 0x02715c2a, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_15c2c: /* 0x02715c2c, 8c17 */
    r[7] = r[7] << 1; fumu_nz(c, r[7]);
L_15c2e: /* 0x02715c2e, 8817 */
    r[7] = r[7] >> 1; fumu_nz(c, r[7]);
L_15c30: /* 0x02715c32, 1886 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15d3e; }
L_15c34: /* 0x02715c34, 2e61 */
    r[1] = r[6];
L_15c36: /* 0x02715c36, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15c38: /* 0x02715c38, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15c3a: /* 0x02715c3a, 8871 */
    r[1] = r[1] >> 7; fumu_nz(c, r[1]);
L_15c3c: /* 0x02715c3c, 2a91 */
    fumu_sub(c, r[1], r[9]);
L_15c3e: /* 0x02715c40, 0a7f */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_15d3e; }
L_15c42: /* 0x02715c42, 2e73 */
    r[3] = r[7];
L_15c44: /* 0x02715c44, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_15c46: /* 0x02715c46, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_15c48: /* 0x02715c48, 8873 */
    r[3] = r[3] >> 7; fumu_nz(c, r[3]);
L_15c4a: /* 0x02715c4a, 2a93 */
    fumu_sub(c, r[3], r[9]);
L_15c4c: /* 0x02715c4e, 1880 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15d4e; }
L_15c50: /* 0x02715c54, 6ff8 */
    r[8] = 0x007fffffu;
L_15c56: /* 0x02715c5a, 6c0a */
    r[10] = 0x00800000u;
L_15c5c: /* 0x02715c5c, 6c12 */
    r[2] = 0x00000001u;
L_15c5e: /* 0x02715c5e, 6c0d */
    r[13] = 0x00000000u;
L_15c60: /* 0x02715c60, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_15c62: /* 0x02715c62, 1906 */
    condition = fumu_condition(c, 12);
    r[6] = r[6] & r[8]; fumu_nz(c, r[6]); /* delay slot */
    if (condition) { goto L_15c6e; }
    goto L_15c66;
L_15c64: /* 0x02715c64, 3286 */
    r[6] = r[6] & r[8]; fumu_nz(c, r[6]);
L_15c66: /* 0x02715c66, 36a6 */
    r[6] = r[6] | r[10]; fumu_nz(c, r[6]);
L_15c68: /* 0x02715c68, 6c02 */
    r[2] = 0x00000000u;
L_15c6a: /* 0x02715c6a, 1f08 */
    r[11] = 0x00000008u; /* delay slot */
    goto L_15c7a;
L_15c6c: /* 0x02715c6c, 6c8b */
    r[11] = 0x00000008u;
L_15c6e: /* 0x02715c6e, 2e6c */
    r[12] = r[6];
L_15c70: /* 0x02715c70, 8ecb */
    r[11] = fumu_scan(c, r[12], 0);
L_15c72: /* 0x02715c72, 1204 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_15c7a; }
L_15c74: /* 0x02715c74, 608d */
    r[13] = fumu_add(c, r[13], 0x00000008u);
L_15c76: /* 0x02715c76, 1ffd */
    r[12] = r[12] << 8; fumu_nz(c, r[12]); /* delay slot */
    goto L_15c70;
L_15c78: /* 0x02715c78, 8c8c */
    r[12] = r[12] << 8; fumu_nz(c, r[12]);
L_15c7a: /* 0x02715c7a, 22db */
    r[11] = fumu_add(c, r[11], r[13]);
L_15c7c: /* 0x02715c7c, 6c0d */
    r[13] = 0x00000000u;
L_15c7e: /* 0x02715c7e, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_15c80: /* 0x02715c80, 1905 */
    condition = fumu_condition(c, 12);
    r[7] = r[7] & r[8]; fumu_nz(c, r[7]); /* delay slot */
    if (condition) { goto L_15c8a; }
    goto L_15c84;
L_15c82: /* 0x02715c82, 3287 */
    r[7] = r[7] & r[8]; fumu_nz(c, r[7]);
L_15c84: /* 0x02715c84, 36a7 */
    r[7] = r[7] | r[10]; fumu_nz(c, r[7]);
L_15c86: /* 0x02715c86, 1f09 */
    r[12] = 0x00000008u; /* delay slot */
    goto L_15c98;
L_15c88: /* 0x02715c88, 6c8c */
    r[12] = 0x00000008u;
L_15c8a: /* 0x02715c8a, 2e75 */
    r[5] = r[7];
L_15c8c: /* 0x02715c8c, 6412 */
    r[2] = fumu_sub(c, r[2], 0x00000001u);
L_15c8e: /* 0x02715c8e, 8e5c */
    r[12] = fumu_scan(c, r[5], 0);
L_15c90: /* 0x02715c90, 1204 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_15c98; }
L_15c92: /* 0x02715c92, 608d */
    r[13] = fumu_add(c, r[13], 0x00000008u);
L_15c94: /* 0x02715c94, 1ffd */
    r[5] = r[5] << 8; fumu_nz(c, r[5]); /* delay slot */
    goto L_15c8e;
L_15c96: /* 0x02715c96, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_15c98: /* 0x02715c98, 22dc */
    r[12] = fumu_add(c, r[12], r[13]);
L_15c9a: /* 0x02715c9a, 2acb */
    fumu_sub(c, r[11], r[12]);
L_15c9c: /* 0x02715c9c, 0e0d */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15cb6; }
L_15c9e: /* 0x02715c9e, 26cb */
    r[11] = fumu_sub(c, r[11], r[12]);
L_15ca0: /* 0x02715ca0, 641b */
    r[11] = fumu_sub(c, r[11], 0x00000001u);
L_15ca2: /* 0x02715ca2, 2ebd */
    r[13] = r[11];
L_15ca4: /* 0x02715ca4, 688b */
    fumu_sub(c, r[11], 0x00000008u);
L_15ca6: /* 0x02715ca6, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15cae; }
L_15ca8: /* 0x02715ca8, 8c86 */
    r[6] = r[6] << 8; fumu_nz(c, r[6]);
L_15caa: /* 0x02715caa, 1ffd */
    r[11] = fumu_sub(c, r[11], 0x00000008u); /* delay slot */
    goto L_15ca4;
L_15cac: /* 0x02715cac, 648b */
    r[11] = fumu_sub(c, r[11], 0x00000008u);
L_15cae: /* 0x02715cae, 8db6 */
    r[6] = r[6] << fumu_shift_count(r[11]); fumu_nz(c, r[6]);
L_15cb0: /* 0x02715cb0, 601d */
    r[13] = fumu_add(c, r[13], 0x00000001u);
L_15cb2: /* 0x02715cb2, 1f0d */
    r[10] = r[13]; /* delay slot */
    goto L_15ccc;
L_15cb4: /* 0x02715cb4, 2eda */
    r[10] = r[13];
L_15cb6: /* 0x02715cb6, 26bc */
    r[12] = fumu_sub(c, r[12], r[11]);
L_15cb8: /* 0x02715cb8, 601c */
    r[12] = fumu_add(c, r[12], 0x00000001u);
L_15cba: /* 0x02715cba, 2ecd */
    r[13] = r[12];
L_15cbc: /* 0x02715cbc, 688c */
    fumu_sub(c, r[12], 0x00000008u);
L_15cbe: /* 0x02715cbe, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15cc6; }
L_15cc0: /* 0x02715cc0, 8c87 */
    r[7] = r[7] << 8; fumu_nz(c, r[7]);
L_15cc2: /* 0x02715cc2, 1ffd */
    r[12] = fumu_sub(c, r[12], 0x00000008u); /* delay slot */
    goto L_15cbc;
L_15cc4: /* 0x02715cc4, 648c */
    r[12] = fumu_sub(c, r[12], 0x00000008u);
L_15cc6: /* 0x02715cc6, 8dc7 */
    r[7] = r[7] << fumu_shift_count(r[12]); fumu_nz(c, r[7]);
L_15cc8: /* 0x02715cc8, 3eda */
    r[10] = ~r[13]; fumu_nz(c, r[10]);
L_15cca: /* 0x02715cca, 602a */
    r[10] = fumu_add(c, r[10], 0x00000002u);
L_15ccc: /* 0x02715ccc, 2631 */
    r[1] = fumu_sub(c, r[1], r[3]);
L_15cce: /* 0x02715cd0, 63f1 */
    r[1] = fumu_add(c, r[1], 0x0000007fu);
L_15cd2: /* 0x02715cd2, 2221 */
    r[1] = fumu_add(c, r[1], r[2]);
L_15cd4: /* 0x02715cd6, 6bf1 */
    fumu_sub(c, r[1], 0x000000ffu);
L_15cd8: /* 0x02715cd8, 0a33 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_15d3e; }
L_15cda: /* 0x02715cda, 6a91 */
    fumu_sub(c, r[1], 0xffffffe9u);
L_15cdc: /* 0x02715cdc, 0f39 */
    condition = fumu_condition(c, 7);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_15d4e; }
    goto L_15ce0;
L_15cde: /* 0x02715cde, 6c04 */
    r[4] = 0x00000000u;
L_15ce0: /* 0x02715ce0, a042 */
    c->alr = r[4];
L_15ce2: /* 0x02715ce2, 8f70 */
    fumu_divide(c, r[7], 1);
L_15ce4: /* 0x02715ce4, a063 */
    c->ahr = r[6];
L_15ce6: /* 0x02715ce6, 6c3d */
    r[13] = 0x00000003u;
L_15ce8: /* 0x02715ce8, 9370 */
    fumu_divide(c, r[7], 2);
L_15cea: /* 0x02715cea, 9370 */
    fumu_divide(c, r[7], 2);
L_15cec: /* 0x02715cec, 9370 */
    fumu_divide(c, r[7], 2);
L_15cee: /* 0x02715cee, 9370 */
    fumu_divide(c, r[7], 2);
L_15cf0: /* 0x02715cf0, 9370 */
    fumu_divide(c, r[7], 2);
L_15cf2: /* 0x02715cf2, 9370 */
    fumu_divide(c, r[7], 2);
L_15cf4: /* 0x02715cf4, 9370 */
    fumu_divide(c, r[7], 2);
L_15cf6: /* 0x02715cf6, 9370 */
    fumu_divide(c, r[7], 2);
L_15cf8: /* 0x02715cf8, 9370 */
    fumu_divide(c, r[7], 2);
L_15cfa: /* 0x02715cfa, 641d */
    r[13] = fumu_sub(c, r[13], 0x00000001u);
L_15cfc: /* 0x02715cfc, 1af7 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15cea; }
L_15cfe: /* 0x02715cfe, a424 */
    r[4] = c->alr;
L_15d00: /* 0x02715d00, 6c03 */
    r[3] = 0x00000000u;
L_15d02: /* 0x02715d06, 324d */
    r[13] = r[4] & 0x01000000u; fumu_nz(c, r[13]);
L_15d08: /* 0x02715d08, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15d0c; }
L_15d0a: /* 0x02715d0a, 6013 */
    r[3] = fumu_add(c, r[3], 0x00000001u);
L_15d0c: /* 0x02715d0c, 223a */
    r[10] = fumu_add(c, r[10], r[3]);
L_15d0e: /* 0x02715d0e, 2aa1 */
    fumu_sub(c, r[1], r[10]);
L_15d10: /* 0x02715d10, 0811 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_15d32; }
L_15d12: /* 0x02715d12, 601a */
    r[10] = fumu_add(c, r[10], 0x00000001u);
L_15d14: /* 0x02715d14, 263a */
    r[10] = fumu_sub(c, r[10], r[3]);
L_15d16: /* 0x02715d16, 261a */
    r[10] = fumu_sub(c, r[10], r[1]);
L_15d18: /* 0x02715d18, 601a */
    r[10] = fumu_add(c, r[10], 0x00000001u);
L_15d1a: /* 0x02715d1a, 699a */
    fumu_sub(c, r[10], 0x00000019u);
L_15d1c: /* 0x02715d1c, 0c03 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_15d22; }
L_15d1e: /* 0x02715d1e, 1f18 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_15d4e;
L_15d20: /* 0x02715d20, 6c04 */
    r[4] = 0x00000000u;
L_15d22: /* 0x02715d22, 688a */
    fumu_sub(c, r[10], 0x00000008u);
L_15d24: /* 0x02715d24, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15d2c; }
L_15d26: /* 0x02715d26, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_15d28: /* 0x02715d28, 1ffd */
    r[10] = fumu_sub(c, r[10], 0x00000008u); /* delay slot */
    goto L_15d22;
L_15d2a: /* 0x02715d2a, 648a */
    r[10] = fumu_sub(c, r[10], 0x00000008u);
L_15d2c: /* 0x02715d2c, 89a4 */
    r[4] = r[4] >> fumu_shift_count(r[10]); fumu_nz(c, r[4]);
L_15d2e: /* 0x02715d2e, 1f0c */
    r[1] = 0x00000000u; /* delay slot */
    goto L_15d46;
L_15d30: /* 0x02715d30, 6c01 */
    r[1] = 0x00000000u;
L_15d32: /* 0x02715d32, 6c12 */
    r[2] = 0x00000001u;
L_15d34: /* 0x02715d34, 2632 */
    r[2] = fumu_sub(c, r[2], r[3]);
L_15d36: /* 0x02715d36, 8924 */
    r[4] = r[4] >> fumu_shift_count(r[2]); fumu_nz(c, r[4]);
L_15d38: /* 0x02715d38, 26a1 */
    r[1] = fumu_sub(c, r[1], r[10]);
L_15d3a: /* 0x02715d3a, 2a91 */
    fumu_sub(c, r[1], r[9]);
L_15d3c: /* 0x02715d3c, 0c05 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_15d46; }
L_15d3e: /* 0x02715d42, 6c04 */
    r[4] = 0x7f800000u;
L_15d44: /* 0x02715d44, 1e05 */
    goto L_15d4e;
L_15d46: /* 0x02715d46, 3284 */
    r[4] = r[4] & r[8]; fumu_nz(c, r[4]);
L_15d48: /* 0x02715d48, 9881 */
    r[1] = fumu_rotate(r[1], 8, 0); fumu_nz(c, r[1]);
L_15d4a: /* 0x02715d4a, 9811 */
    r[1] = fumu_rotate(r[1], 1, 0); fumu_nz(c, r[1]);
L_15d4c: /* 0x02715d4c, 3614 */
    r[4] = r[4] | r[1]; fumu_nz(c, r[4]);
L_15d4e: /* 0x02715d4e, 9810 */
    r[0] = fumu_rotate(r[0], 1, 0); fumu_nz(c, r[0]);
L_15d50: /* 0x02715d50, 3604 */
    r[4] = r[4] | r[0]; fumu_nz(c, r[4]);
L_15d52: /* 0x02715d52, 501a */
    r[10] = fumu_load32(c->sp + 0x00000004u);
L_15d54: /* 0x02715d54, 502b */
    r[11] = fumu_load32(c->sp + 0x00000008u);
L_15d56: /* 0x02715d56, 503c */
    r[12] = fumu_load32(c->sp + 0x0000000cu);
L_15d58: /* 0x02715d58, 504d */
    r[13] = fumu_load32(c->sp + 0x00000010u);
L_15d5a: /* 0x02715d5a, 5000 */
    r[0] = fumu_load32(c->sp + 0x00000000u);
L_15d5c: /* 0x02715d5c, a000 */
    c->psr = r[0];
L_15d5e: /* 0x02715d5e, 8005 */
    c->sp += 20;
L_15d60: /* 0x02715d60, 0243 */
    fumu_popn(c, 3);
L_15d62: /* 0x02715d62, 0640 */
    c->sp += 4;
    return;
    oracle_15d64(c, 0x02715d64u); return;
}
