#include "functions.h"

/* Original 0x02702bce: 战斗 / 递减七类状态持续回合并清除到期效果 */
void oracle_02bce(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02702bceu: goto L_02bce;
    default: fumu_fault(entry); return;
    }
L_02bce: /* 0x02702bce, a577 */
    r[7] = (unsigned char)r[7];
L_02bd0: /* 0x02702bd0, 6817 */
    fumu_sub(c, r[7], 0x00000001u);
L_02bd2: /* 0x02702bd2, 1b63 */
    condition = fumu_condition(c, 13);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_02c98; }
    goto L_02bd6;
L_02bd4: /* 0x02702bd4, a566 */
    r[6] = (unsigned char)r[6];
L_02bd6: /* 0x02702bd6, 6c07 */
    r[7] = 0x00000000u;
L_02bd8: /* 0x02702bd8, 2e6c */
    r[12] = r[6];
L_02bda: /* 0x02702bda, 8c3c */
    r[12] = r[12] << 3; fumu_nz(c, r[12]);
L_02bdc: /* 0x02702be0, 22f9 */
    r[9] = fumu_add(c, r[15], 0x027164b0u);
L_02be2: /* 0x02702be4, 6ffe */
    r[14] = 0x000000ffu;
L_02be6: /* 0x02702be8, 6ffd */
    r[13] = 0x000000ffu;
L_02bea: /* 0x02702bea, 2e64 */
    r[4] = r[6];
L_02bec: /* 0x02702bec, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02bee: /* 0x02702bee, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02bf0: /* 0x02702bf0, 2e4b */
    r[11] = r[4];
L_02bf2: /* 0x02702bf2, 8c1b */
    r[11] = r[11] << 1; fumu_nz(c, r[11]);
L_02bf4: /* 0x02702bf4, 2e64 */
    r[4] = r[6];
L_02bf6: /* 0x02702bf6, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02bf8: /* 0x02702bf8, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02bfa: /* 0x02702bfa, 2e4a */
    r[10] = r[4];
L_02bfc: /* 0x02702bfc, 8c1a */
    r[10] = r[10] << 1; fumu_nz(c, r[10]);
L_02bfe: /* 0x02702bfe, ad78 */
    r[8] = (unsigned short)r[7];
L_02c00: /* 0x02702c00, 2ec4 */
    r[4] = r[12];
L_02c02: /* 0x02702c02, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_02c04: /* 0x02702c04, 2e75 */
    r[5] = r[7];
L_02c06: /* 0x02702c06, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_02c08: /* 0x02702c08, 2e54 */
    r[4] = r[5];
L_02c0a: /* 0x02702c0a, 2295 */
    r[5] = fumu_add(c, r[5], r[9]);
L_02c0c: /* 0x02702c0c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_02c0e: /* 0x02702c0e, 2ad4 */
    fumu_sub(c, r[4], r[13]);
L_02c10: /* 0x02702c10, 193e */
    condition = fumu_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_02c8c; }
    goto L_02c14;
L_02c12: /* 0x02702c12, 2e74 */
    r[4] = r[7];
L_02c14: /* 0x02702c14, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_02c16: /* 0x02702c16, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_02c18: /* 0x02702c18, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_02c1a: /* 0x02702c1a, a544 */
    r[4] = (unsigned char)r[4];
L_02c1c: /* 0x02702c1c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02c1e: /* 0x02702c1e, 1b37 */
    condition = fumu_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_02c8c; }
    goto L_02c22;
L_02c20: /* 0x02702c20, 2e74 */
    r[4] = r[7];
L_02c22: /* 0x02702c22, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_02c24: /* 0x02702c24, 1b0a */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[7], 0x00000001u); /* delay slot */
    if (condition) { goto L_02c38; }
    goto L_02c28;
L_02c26: /* 0x02702c26, 6817 */
    fumu_sub(c, r[7], 0x00000001u);
L_02c28: /* 0x02702c28, 2eb4 */
    r[4] = r[11];
L_02c2a: /* 0x02702c2e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163a0u);
L_02c30: /* 0x02702c30, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02c32: /* 0x02702c32, 3847 */
    fumu_store16(r[4] + 0x00000000u, r[7]);
L_02c34: /* 0x02702c34, 1f18 */
    r[4] = r[6]; /* delay slot */
    goto L_02c64;
L_02c36: /* 0x02702c36, 2e64 */
    r[4] = r[6];
L_02c38: /* 0x02702c38, 1b0a */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[7], 0x00000002u); /* delay slot */
    if (condition) { goto L_02c4c; }
    goto L_02c3c;
L_02c3a: /* 0x02702c3a, 6827 */
    fumu_sub(c, r[7], 0x00000002u);
L_02c3c: /* 0x02702c3c, 2ea4 */
    r[4] = r[10];
L_02c3e: /* 0x02702c42, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163a2u);
L_02c44: /* 0x02702c44, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02c46: /* 0x02702c46, 3848 */
    fumu_store16(r[4] + 0x00000000u, r[8]);
L_02c48: /* 0x02702c48, 1f0e */
    r[4] = r[6]; /* delay slot */
    goto L_02c64;
L_02c4a: /* 0x02702c4a, 2e64 */
    r[4] = r[6];
L_02c4c: /* 0x02702c4c, 1b0c */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02c64; }
    goto L_02c50;
L_02c4e: /* 0x02702c4e, 2e64 */
    r[4] = r[6];
L_02c50: /* 0x02702c50, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02c52: /* 0x02702c52, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02c54: /* 0x02702c54, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02c56: /* 0x02702c5a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163a0u);
L_02c5c: /* 0x02702c5c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02c5e: /* 0x02702c60, 3448 */
    fumu_store8(r[4] + 0x00000004u, r[8]);
L_02c62: /* 0x02702c62, 2e64 */
    r[4] = r[6];
L_02c64: /* 0x02702c64, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02c66: /* 0x02702c66, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_02c68: /* 0x02702c68, 2e75 */
    r[5] = r[7];
L_02c6a: /* 0x02702c6a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_02c6c: /* 0x02702c6c, 2e54 */
    r[4] = r[5];
L_02c6e: /* 0x02702c6e, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_02c70: /* 0x02702c70, 344e */
    fumu_store8(r[4] + 0x00000000u, r[14]);
L_02c72: /* 0x02702c72, 6847 */
    fumu_sub(c, r[7], 0x00000004u);
L_02c74: /* 0x02702c74, 1b0c */
    condition = fumu_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_02c8c; }
    goto L_02c78;
L_02c76: /* 0x02702c76, 2e74 */
    r[4] = r[7];
L_02c78: /* 0x02702c78, 2e64 */
    r[4] = r[6];
L_02c7a: /* 0x02702c7a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_02c7c: /* 0x02702c80, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_02c82: /* 0x02702c82, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02c84: /* 0x02702c84, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_02c86: /* 0x02702c88, 3448 */
    fumu_store8(r[4] + 0x00000001u, r[8]);
L_02c8a: /* 0x02702c8a, 2e74 */
    r[4] = r[7];
L_02c8c: /* 0x02702c8c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_02c8e: /* 0x02702c8e, a547 */
    r[7] = (unsigned char)r[4];
L_02c90: /* 0x02702c90, 6867 */
    fumu_sub(c, r[7], 0x00000006u);
L_02c92: /* 0x02702c92, 17b8 */
    condition = fumu_condition(c, 11);
    r[4] = r[12]; /* delay slot */
    if (condition) { goto L_02c02; }
    goto L_02c96;
L_02c94: /* 0x02702c94, 2ec4 */
    r[4] = r[12];
L_02c96: /* 0x02702c96, 1e58 */
    goto L_02d46;
L_02c98: /* 0x02702c98, 6c07 */
    r[7] = 0x00000000u;
L_02c9a: /* 0x02702c9a, 2e6c */
    r[12] = r[6];
L_02c9c: /* 0x02702c9c, 8c3c */
    r[12] = r[12] << 3; fumu_nz(c, r[12]);
L_02c9e: /* 0x02702ca2, 22f9 */
    r[9] = fumu_add(c, r[15], 0x027164c8u);
L_02ca4: /* 0x02702ca6, 6ffe */
    r[14] = 0x000000ffu;
L_02ca8: /* 0x02702caa, 6ffd */
    r[13] = 0x000000ffu;
L_02cac: /* 0x02702cac, 2e64 */
    r[4] = r[6];
L_02cae: /* 0x02702cae, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02cb0: /* 0x02702cb0, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02cb2: /* 0x02702cb2, 2e4b */
    r[11] = r[4];
L_02cb4: /* 0x02702cb4, 8c1b */
    r[11] = r[11] << 1; fumu_nz(c, r[11]);
L_02cb6: /* 0x02702cb6, 2e64 */
    r[4] = r[6];
L_02cb8: /* 0x02702cb8, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02cba: /* 0x02702cba, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02cbc: /* 0x02702cbc, 2e4a */
    r[10] = r[4];
L_02cbe: /* 0x02702cbe, 8c1a */
    r[10] = r[10] << 1; fumu_nz(c, r[10]);
L_02cc0: /* 0x02702cc0, 2e68 */
    r[8] = r[6];
L_02cc2: /* 0x02702cc2, 8c18 */
    r[8] = r[8] << 1; fumu_nz(c, r[8]);
L_02cc4: /* 0x02702cc4, 2268 */
    r[8] = fumu_add(c, r[8], r[6]);
L_02cc6: /* 0x02702cc6, 2ec4 */
    r[4] = r[12];
L_02cc8: /* 0x02702cc8, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_02cca: /* 0x02702cca, 2e75 */
    r[5] = r[7];
L_02ccc: /* 0x02702ccc, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_02cce: /* 0x02702cce, 2e54 */
    r[4] = r[5];
L_02cd0: /* 0x02702cd0, 2295 */
    r[5] = fumu_add(c, r[5], r[9]);
L_02cd2: /* 0x02702cd2, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_02cd4: /* 0x02702cd4, 2ad4 */
    fumu_sub(c, r[4], r[13]);
L_02cd6: /* 0x02702cd6, 1933 */
    condition = fumu_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_02d3c; }
    goto L_02cda;
L_02cd8: /* 0x02702cd8, 2e74 */
    r[4] = r[7];
L_02cda: /* 0x02702cda, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_02cdc: /* 0x02702cdc, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_02cde: /* 0x02702cde, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_02ce0: /* 0x02702ce0, a544 */
    r[4] = (unsigned char)r[4];
L_02ce2: /* 0x02702ce2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02ce4: /* 0x02702ce4, 1b2c */
    condition = fumu_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_02d3c; }
    goto L_02ce8;
L_02ce6: /* 0x02702ce6, 2e74 */
    r[4] = r[7];
L_02ce8: /* 0x02702ce8, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_02cea: /* 0x02702cea, 1b0a */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[7], 0x00000001u); /* delay slot */
    if (condition) { goto L_02cfe; }
    goto L_02cee;
L_02cec: /* 0x02702cec, 6817 */
    fumu_sub(c, r[7], 0x00000001u);
L_02cee: /* 0x02702cee, 2eb4 */
    r[4] = r[11];
L_02cf0: /* 0x02702cf4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163b4u);
L_02cf6: /* 0x02702cf6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02cf8: /* 0x02702cf8, 3847 */
    fumu_store16(r[4] + 0x00000000u, r[7]);
L_02cfa: /* 0x02702cfa, 1f19 */
    r[4] = r[6]; /* delay slot */
    goto L_02d2c;
L_02cfc: /* 0x02702cfc, 2e64 */
    r[4] = r[6];
L_02cfe: /* 0x02702cfe, 1b0b */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[7], 0x00000002u); /* delay slot */
    if (condition) { goto L_02d14; }
    goto L_02d02;
L_02d00: /* 0x02702d00, 6827 */
    fumu_sub(c, r[7], 0x00000002u);
L_02d02: /* 0x02702d02, 2ea5 */
    r[5] = r[10];
L_02d04: /* 0x02702d08, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027163b6u);
L_02d0a: /* 0x02702d0a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_02d0c: /* 0x02702d0c, 6c04 */
    r[4] = 0x00000000u;
L_02d0e: /* 0x02702d0e, 3854 */
    fumu_store16(r[5] + 0x00000000u, r[4]);
L_02d10: /* 0x02702d10, 1f0e */
    r[4] = r[6]; /* delay slot */
    goto L_02d2c;
L_02d12: /* 0x02702d12, 2e64 */
    r[4] = r[6];
L_02d14: /* 0x02702d14, 1b0c */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02d2c; }
    goto L_02d18;
L_02d16: /* 0x02702d16, 2e64 */
    r[4] = r[6];
L_02d18: /* 0x02702d18, 2e84 */
    r[4] = r[8];
L_02d1a: /* 0x02702d1a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02d1c: /* 0x02702d20, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163b4u);
L_02d22: /* 0x02702d22, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02d24: /* 0x02702d24, 6c05 */
    r[5] = 0x00000000u;
L_02d26: /* 0x02702d28, 3445 */
    fumu_store8(r[4] + 0x00000004u, r[5]);
L_02d2a: /* 0x02702d2a, 2e64 */
    r[4] = r[6];
L_02d2c: /* 0x02702d2c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02d2e: /* 0x02702d2e, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_02d30: /* 0x02702d30, 2e75 */
    r[5] = r[7];
L_02d32: /* 0x02702d32, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_02d34: /* 0x02702d34, 2e54 */
    r[4] = r[5];
L_02d36: /* 0x02702d36, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_02d38: /* 0x02702d38, 344e */
    fumu_store8(r[4] + 0x00000000u, r[14]);
L_02d3a: /* 0x02702d3a, 2e74 */
    r[4] = r[7];
L_02d3c: /* 0x02702d3c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_02d3e: /* 0x02702d3e, a547 */
    r[7] = (unsigned char)r[4];
L_02d40: /* 0x02702d40, 6867 */
    fumu_sub(c, r[7], 0x00000006u);
L_02d42: /* 0x02702d42, 17c3 */
    condition = fumu_condition(c, 11);
    r[4] = r[12]; /* delay slot */
    if (condition) { goto L_02cc8; }
    goto L_02d46;
L_02d44: /* 0x02702d44, 2ec4 */
    r[4] = r[12];
L_02d46: /* 0x02702d46, 0640 */
    c->sp += 4;
    return;
    oracle_02d48(c, 0x02702d48u); return;
}
