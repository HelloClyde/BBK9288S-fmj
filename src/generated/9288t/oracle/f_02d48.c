#include "functions.h"

/* Original 0x02702d48: 战斗效果 / apply_confusion_hit */
void oracle_02d48(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02702d48u: goto L_02d48;
    default: fumu_fault(entry); return;
    }
L_02d48: /* 0x02702d48, 0203 */
    fumu_pushn(c, 3);
L_02d4a: /* 0x02702d4a, 8404 */
    c->sp -= 16;
L_02d4c: /* 0x02702d4c, a562 */
    r[2] = (unsigned char)r[6];
L_02d4e: /* 0x02702d52, 24f3 */
    r[3] = fumu_load8(r[15] + 0x0271675cu);
L_02d54: /* 0x02702d54, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_02d56: /* 0x02702d58, 1bbc */
    condition = fumu_condition(c, 13);
    r[1] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_02ed0; }
    goto L_02d5c;
L_02d5a: /* 0x02702d5a, a571 */
    r[1] = (unsigned char)r[7];
L_02d5c: /* 0x02702d60, 1c2e */
    fumu_push(c, 0x02702d62u);
    oracle_155bc(c, 0x027155bcu);
L_02d62: /* 0x02702d62, ad44 */
    r[4] = (unsigned short)r[4];
L_02d64: /* 0x02702d64, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_02d66: /* 0x02702d66, 6811 */
    fumu_sub(c, r[1], 0x00000001u);
L_02d68: /* 0x02702d68, 1b60 */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02e28; }
    goto L_02d6c;
L_02d6a: /* 0x02702d6a, 2e24 */
    r[4] = r[2];
L_02d6c: /* 0x02702d6c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_02d6e: /* 0x02702d6e, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_02d70: /* 0x02702d70, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02d72: /* 0x02702d76, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_02d78: /* 0x02702d78, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02d7a: /* 0x02702d7a, 3040 */
    r[0] = fumu_load32(r[4] + 0x00000000u);
L_02d7c: /* 0x02702d7c, 2e24 */
    r[4] = r[2];
L_02d7e: /* 0x02702d7e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_02d80: /* 0x02702d84, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_02d86: /* 0x02702d86, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02d88: /* 0x02702d88, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_02d8a: /* 0x02702d8a, 6c44 */
    r[4] = 0x00000004u;
L_02d8c: /* 0x02702d8e, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_02d90: /* 0x02702d90, 2e16 */
    r[6] = r[1];
L_02d92: /* 0x02702d96, 1d68 */
    fumu_push(c, 0x02702d9au);
    r[7] = r[2]; /* delay slot */
    oracle_04466(c, 0x02704466u);
    goto L_02d9a;
L_02d98: /* 0x02702d98, 2e27 */
    r[7] = r[2];
L_02d9a: /* 0x02702d9c, 2c01 */
    r[1] = fumu_load16(r[0] + 0x0000000eu);
L_02d9e: /* 0x02702d9e, 2e25 */
    r[5] = r[2];
L_02da0: /* 0x02702da0, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_02da2: /* 0x02702da2, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_02da4: /* 0x02702da4, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_02da6: /* 0x02702daa, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163a0u);
L_02dac: /* 0x02702dac, 2e54 */
    r[4] = r[5];
L_02dae: /* 0x02702dae, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02db0: /* 0x02702db0, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_02db2: /* 0x02702db2, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_02db4: /* 0x02702db4, 2e14 */
    r[4] = r[1];
L_02db6: /* 0x02702db6, ad41 */
    r[1] = (unsigned short)r[4];
L_02db8: /* 0x02702dba, 2c07 */
    r[7] = fumu_load16(r[0] + 0x00000010u);
L_02dbc: /* 0x02702dbc, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_02dbe: /* 0x02702dc0, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000002u);
L_02dc2: /* 0x02702dc2, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_02dc4: /* 0x02702dc4, 2e74 */
    r[4] = r[7];
L_02dc6: /* 0x02702dc6, ad47 */
    r[7] = (unsigned short)r[4];
L_02dc8: /* 0x02702dca, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_02dcc: /* 0x02702dcc, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_02dce: /* 0x02702dce, 8827 */
    r[7] = r[7] >> 2; fumu_nz(c, r[7]);
L_02dd0: /* 0x02702dd0, 2e16 */
    r[6] = r[1];
L_02dd2: /* 0x02702dd6, 1d79 */
    fumu_push(c, 0x02702ddau);
    r[7] = fumu_add(c, r[7], 0x00000001u); /* delay slot */
    oracle_162c8(c, 0x027162c8u);
    goto L_02dda;
L_02dd8: /* 0x02702dd8, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_02dda: /* 0x02702dda, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_02ddc: /* 0x02702ddc, 2e17 */
    r[7] = r[1];
L_02dde: /* 0x02702dde, 8847 */
    r[7] = r[7] >> 4; fumu_nz(c, r[7]);
L_02de0: /* 0x02702de0, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_02de2: /* 0x02702de6, 1d93 */
    fumu_push(c, 0x02702deau);
    r[7] = fumu_add(c, r[7], 0x00000001u); /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_02dea;
L_02de8: /* 0x02702de8, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_02dea: /* 0x02702dea, 4c25 */
    r[5] = fumu_load16(c->sp + 0x00000004u);
L_02dec: /* 0x02702dec, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_02dee: /* 0x02702dee, 5825 */
    fumu_store16(c->sp + 0x00000004u, r[5]);
L_02df0: /* 0x02702df0, ad54 */
    r[4] = (unsigned short)r[5];
L_02df2: /* 0x02702df2, 5025 */
    r[5] = fumu_load32(c->sp + 0x00000008u);
L_02df4: /* 0x02702df4, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_02df6: /* 0x02702df6, 1705 */
    condition = fumu_condition(c, 11);
    r[9] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02e00; }
    goto L_02dfa;
L_02df8: /* 0x02702df8, 6c19 */
    r[9] = 0x00000001u;
L_02dfa: /* 0x02702dfc, 3803 */
    fumu_store16(r[0] + 0x00000008u, r[3]);
L_02dfe: /* 0x02702dfe, 1e07 */
    goto L_02e0c;
L_02e00: /* 0x02702e02, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_02e04: /* 0x02702e04, 4c25 */
    r[5] = fumu_load16(c->sp + 0x00000004u);
L_02e06: /* 0x02702e06, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_02e08: /* 0x02702e0a, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_02e0c: /* 0x02702e0c, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_02e0e: /* 0x02702e10, 6ed6 */
    r[6] = 0x0000002du;
L_02e12: /* 0x02702e12, a417 */
    r[7] = c->sp;
L_02e14: /* 0x02702e14, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_02e16: /* 0x02702e1a, 1dc9 */
    fumu_push(c, 0x02702e1eu);
    r[8] = r[2]; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_02e1e;
L_02e1c: /* 0x02702e1c, 2e28 */
    r[8] = r[2];
L_02e1e: /* 0x02702e22, 1d1d */
    fumu_push(c, 0x02702e26u);
    r[6] = r[2]; /* delay slot */
    oracle_0425c(c, 0x0270425cu);
    goto L_02e26;
L_02e24: /* 0x02702e24, 2e26 */
    r[6] = r[2];
L_02e26: /* 0x02702e26, 1e55 */
    goto L_02ed0;
L_02e28: /* 0x02702e28, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02e2a: /* 0x02702e2a, 2624 */
    r[4] = fumu_sub(c, r[4], r[2]);
L_02e2c: /* 0x02702e2c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02e2e: /* 0x02702e2e, 2e43 */
    r[3] = r[4];
L_02e30: /* 0x02702e34, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163eau);
L_02e36: /* 0x02702e36, 2253 */
    r[3] = fumu_add(c, r[3], r[5]);
L_02e38: /* 0x02702e38, 2e27 */
    r[7] = r[2];
L_02e3a: /* 0x02702e3a, 6037 */
    r[7] = fumu_add(c, r[7], 0x00000003u);
L_02e3c: /* 0x02702e3c, 6c16 */
    r[6] = 0x00000001u;
L_02e3e: /* 0x02702e42, 1d58 */
    fumu_push(c, 0x02702e46u);
    r[7] = (unsigned char)r[7]; /* delay slot */
    oracle_04cf2(c, 0x02704cf2u);
    goto L_02e46;
L_02e44: /* 0x02702e44, a577 */
    r[7] = (unsigned char)r[7];
L_02e46: /* 0x02702e48, 2c31 */
    r[1] = fumu_load16(r[3] + 0x0000000eu);
L_02e4a: /* 0x02702e4a, 2e25 */
    r[5] = r[2];
L_02e4c: /* 0x02702e4c, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_02e4e: /* 0x02702e4e, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_02e50: /* 0x02702e50, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_02e52: /* 0x02702e56, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163b4u);
L_02e58: /* 0x02702e58, 2e54 */
    r[4] = r[5];
L_02e5a: /* 0x02702e5a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02e5c: /* 0x02702e5c, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_02e5e: /* 0x02702e5e, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_02e60: /* 0x02702e60, 2e14 */
    r[4] = r[1];
L_02e62: /* 0x02702e62, ad41 */
    r[1] = (unsigned short)r[4];
L_02e64: /* 0x02702e66, 2c37 */
    r[7] = fumu_load16(r[3] + 0x00000010u);
L_02e68: /* 0x02702e68, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_02e6a: /* 0x02702e6c, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000002u);
L_02e6e: /* 0x02702e6e, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_02e70: /* 0x02702e70, 2e74 */
    r[4] = r[7];
L_02e72: /* 0x02702e72, ad47 */
    r[7] = (unsigned short)r[4];
L_02e74: /* 0x02702e76, 2c34 */
    r[4] = fumu_load16(r[3] + 0x00000008u);
L_02e78: /* 0x02702e78, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_02e7a: /* 0x02702e7a, 8837 */
    r[7] = r[7] >> 3; fumu_nz(c, r[7]);
L_02e7c: /* 0x02702e7c, 2e16 */
    r[6] = r[1];
L_02e7e: /* 0x02702e82, 1d23 */
    fumu_push(c, 0x02702e86u);
    r[7] = fumu_add(c, r[7], 0x00000001u); /* delay slot */
    oracle_162c8(c, 0x027162c8u);
    goto L_02e86;
L_02e84: /* 0x02702e84, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_02e86: /* 0x02702e86, 2e40 */
    r[0] = r[4];
L_02e88: /* 0x02702e88, 5820 */
    fumu_store16(c->sp + 0x00000004u, r[0]);
L_02e8a: /* 0x02702e8a, 2e17 */
    r[7] = r[1];
L_02e8c: /* 0x02702e8c, 8827 */
    r[7] = r[7] >> 2; fumu_nz(c, r[7]);
L_02e8e: /* 0x02702e8e, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_02e90: /* 0x02702e94, 1d3c */
    fumu_push(c, 0x02702e98u);
    r[7] = fumu_add(c, r[7], 0x00000001u); /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_02e98;
L_02e96: /* 0x02702e96, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_02e98: /* 0x02702e98, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_02e9a: /* 0x02702e9a, 5820 */
    fumu_store16(c->sp + 0x00000004u, r[0]);
L_02e9c: /* 0x02702e9c, ad04 */
    r[4] = (unsigned short)r[0];
L_02e9e: /* 0x02702e9e, 5025 */
    r[5] = fumu_load32(c->sp + 0x00000008u);
L_02ea0: /* 0x02702ea0, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_02ea2: /* 0x02702ea2, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_02eac; }
L_02ea4: /* 0x02702ea6, 2c34 */
    r[4] = fumu_load16(r[3] + 0x00000008u);
L_02ea8: /* 0x02702ea8, 1f03 */
    r[4] = fumu_sub(c, r[4], r[0]); /* delay slot */
    goto L_02eae;
L_02eaa: /* 0x02702eaa, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_02eac: /* 0x02702eac, 6c04 */
    r[4] = 0x00000000u;
L_02eae: /* 0x02702eb0, 3834 */
    fumu_store16(r[3] + 0x00000008u, r[4]);
L_02eb2: /* 0x02702eb2, 6c14 */
    r[4] = 0x00000001u;
L_02eb4: /* 0x02702eb4, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_02eb6: /* 0x02702eb8, 6ed6 */
    r[6] = 0x0000002du;
L_02eba: /* 0x02702eba, a417 */
    r[7] = c->sp;
L_02ebc: /* 0x02702ebc, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_02ebe: /* 0x02702ebe, 2e28 */
    r[8] = r[2];
L_02ec0: /* 0x02702ec4, 1d74 */
    fumu_push(c, 0x02702ec8u);
    r[9] = 0x00000002u; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_02ec8;
L_02ec6: /* 0x02702ec6, 6c29 */
    r[9] = 0x00000002u;
L_02ec8: /* 0x02702ecc, 1d23 */
    fumu_push(c, 0x02702ed0u);
    r[6] = r[2]; /* delay slot */
    oracle_04312(c, 0x02704312u);
    goto L_02ed0;
L_02ece: /* 0x02702ece, 2e26 */
    r[6] = r[2];
L_02ed0: /* 0x02702ed0, 8004 */
    c->sp += 16;
L_02ed2: /* 0x02702ed2, 0243 */
    fumu_popn(c, 3);
L_02ed4: /* 0x02702ed4, 0640 */
    c->sp += 4;
    return;
    oracle_02ed6(c, 0x02702ed6u); return;
}
