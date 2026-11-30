#include "functions.h"

/* Original 0x02709c60:  */
void oracle_09c60(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02709c60u: goto L_09c60;
    default: fumu_fault(entry); return;
    }
L_09c60: /* 0x02709c60, 0203 */
    fumu_pushn(c, 3);
L_09c62: /* 0x02709c62, 8407 */
    c->sp -= 28;
L_09c64: /* 0x02709c68, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b36u);
L_09c6a: /* 0x02709c6a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_09c6c: /* 0x02709c6c, 1a13 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09c92; }
L_09c6e: /* 0x02709c6e, a410 */
    r[0] = c->sp;
L_09c70: /* 0x02709c70, 6080 */
    r[0] = fumu_add(c, r[0], 0x00000008u);
L_09c72: /* 0x02709c72, 2e06 */
    r[6] = r[0];
L_09c74: /* 0x02709c78, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271796cu);
L_09c7a: /* 0x02709c7e, 1ddb */
    fumu_push(c, 0x02709c82u);
    r[8] = 0x0000000eu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_09c82;
L_09c80: /* 0x02709c80, 6ce8 */
    r[8] = 0x0000000eu;
L_09c82: /* 0x02709c84, 6e47 */
    r[7] = 0x00000064u;
L_09c86: /* 0x02709c8a, 1dd9 */
    fumu_push(c, 0x02709c8eu);
    r[6] = r[0]; /* delay slot */
    oracle_1383c(c, 0x0271383cu);
    goto L_09c8e;
L_09c8c: /* 0x02709c8c, 2e06 */
    r[6] = r[0];
L_09c8e: /* 0x02709c90, 1ee7 */
    goto L_09e5e;
L_09c92: /* 0x02709c96, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_09c98: /* 0x02709c98, 2e54 */
    r[4] = r[5];
L_09c9a: /* 0x02709c9a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_09c9c: /* 0x02709c9c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_09c9e: /* 0x02709c9e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_09ca0: /* 0x02709ca4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716910u);
L_09ca6: /* 0x02709ca6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_09ca8: /* 0x02709ca8, 3043 */
    r[3] = fumu_load32(r[4] + 0x00000000u);
L_09caa: /* 0x02709cae, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09cb0: /* 0x02709cb2, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09cb4: /* 0x02709cb4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709cb8u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_09cb8;
L_09cb6: /* 0x02709cb6, 6cf6 */
    r[6] = 0x0000000fu;
L_09cb8: /* 0x02709cb8, a944 */
    r[4] = (int)(short)r[4];
L_09cba: /* 0x02709cba, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09cbc: /* 0x02709cbe, 6e86 */
    r[6] = 0x00000028u;
L_09cc0: /* 0x02709cc2, 6e07 */
    r[7] = 0x00000020u;
L_09cc4: /* 0x02709cc6, 6c68 */
    r[8] = 0x000000c6u;
L_09cc8: /* 0x02709cca, 6ff9 */
    r[9] = 0x0000007fu;
L_09ccc: /* 0x02709cd0, 1cfa */
    fumu_push(c, 0x02709cd2u);
    oracle_13ac4(c, 0x02713ac4u);
L_09cd2: /* 0x02709cd2, 6c04 */
    r[4] = 0x00000000u;
L_09cd4: /* 0x02709cd4, 5584 */
    fumu_store8(c->sp + 0x00000018u, r[4]);
L_09cd6: /* 0x02709cd8, 1faa */
    r[2] = r[4]; /* delay slot */
    goto L_09e2c;
L_09cda: /* 0x02709cda, 2e42 */
    r[2] = r[4];
L_09cdc: /* 0x02709cdc, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_09cde: /* 0x02709cde, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_09ce0: /* 0x02709ce0, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_09ce2: /* 0x02709ce2, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_09ce4: /* 0x02709ce6, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_09ce8: /* 0x02709cec, 1d7f */
    fumu_push(c, 0x02709cf0u);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_09cf0;
L_09cee: /* 0x02709cee, 6c66 */
    r[6] = 0x00000006u;
L_09cf0: /* 0x02709cf0, 2e47 */
    r[7] = r[4];
L_09cf2: /* 0x02709cf6, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_09cf8: /* 0x02709cf8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_09cfa: /* 0x02709cfc, 1ab1 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09e5e; }
L_09cfe: /* 0x02709d02, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_09d04: /* 0x02709d06, 6c68 */
    r[8] = 0x00000086u;
L_09d08: /* 0x02709d0c, 1c94 */
    fumu_push(c, 0x02709d0eu);
    oracle_15634(c, 0x02715634u);
L_09d0e: /* 0x02709d12, 30f8 */
    r[8] = fumu_load32(r[15] + 0x027167ccu);
L_09d14: /* 0x02709d16, 2c84 */
    r[4] = fumu_load16(r[8] + 0x00000084u);
L_09d18: /* 0x02709d18, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_09d1a: /* 0x02709d1a, 1913 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_09d40; }
    goto L_09d1e;
L_09d1c: /* 0x02709d1c, 2e24 */
    r[4] = r[2];
L_09d1e: /* 0x02709d1e, a410 */
    r[0] = c->sp;
L_09d20: /* 0x02709d20, 6080 */
    r[0] = fumu_add(c, r[0], 0x00000008u);
L_09d22: /* 0x02709d22, 2e06 */
    r[6] = r[0];
L_09d24: /* 0x02709d28, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271797cu);
L_09d2a: /* 0x02709d2e, 1d83 */
    fumu_push(c, 0x02709d32u);
    r[8] = 0x0000000eu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_09d32;
L_09d30: /* 0x02709d30, 6ce8 */
    r[8] = 0x0000000eu;
L_09d32: /* 0x02709d34, 6e47 */
    r[7] = 0x00000064u;
L_09d36: /* 0x02709d3a, 1d81 */
    fumu_push(c, 0x02709d3eu);
    r[6] = r[0]; /* delay slot */
    oracle_1383c(c, 0x0271383cu);
    goto L_09d3e;
L_09d3c: /* 0x02709d3c, 2e06 */
    r[6] = r[0];
L_09d3e: /* 0x02709d3e, 1e77 */
    goto L_09e2c;
L_09d40: /* 0x02709d40, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_09d42: /* 0x02709d42, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_09d44: /* 0x02709d44, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_09d46: /* 0x02709d48, 2c80 */
    r[0] = fumu_load16(r[8] + 0x00000014u);
L_09d4a: /* 0x02709d4a, 6c16 */
    r[6] = 0x00000001u;
L_09d4c: /* 0x02709d4e, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000002u);
L_09d50: /* 0x02709d50, 6068 */
    r[8] = fumu_add(c, r[8], 0x00000006u);
L_09d52: /* 0x02709d56, 1d1b */
    fumu_push(c, 0x02709d5au);
    r[9] = r[0]; /* delay slot */
    oracle_0998c(c, 0x0270998cu);
    goto L_09d5a;
L_09d58: /* 0x02709d58, 2e09 */
    r[9] = r[0];
L_09d5a: /* 0x02709d5a, a541 */
    r[1] = (unsigned char)r[4];
L_09d5c: /* 0x02709d5e, 6bf1 */
    fumu_sub(c, r[1], 0x000000ffu);
L_09d60: /* 0x02709d60, 1852 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_09e04; }
L_09d62: /* 0x02709d62, aa10 */
    fumu_multiply(c, r[0], r[1], 2);
L_09d64: /* 0x02709d64, a420 */
    r[0] = c->alr;
L_09d66: /* 0x02709d6a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b30u);
L_09d6c: /* 0x02709d6c, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_09d6e: /* 0x02709d6e, 2e04 */
    r[4] = r[0];
L_09d70: /* 0x02709d74, 3cf0 */
    fumu_store32(r[15] + 0x02716b30u, r[0]);
L_09d76: /* 0x02709d78, 69f4 */
    fumu_sub(c, r[4], 0x0001869fu);
L_09d7a: /* 0x02709d7a, 1708 */
    condition = fumu_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_09d8a; }
    goto L_09d7e;
L_09d7c: /* 0x02709d7c, 2e24 */
    r[4] = r[2];
L_09d7e: /* 0x02709d80, 6df4 */
    r[4] = 0x0001869fu;
L_09d82: /* 0x02709d86, 3cf4 */
    fumu_store32(r[15] + 0x02716b30u, r[4]);
L_09d88: /* 0x02709d88, 2e24 */
    r[4] = r[2];
L_09d8a: /* 0x02709d8a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_09d8c: /* 0x02709d8c, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_09d8e: /* 0x02709d8e, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_09d90: /* 0x02709d92, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_09d94: /* 0x02709d94, 2a41 */
    fumu_sub(c, r[1], r[4]);
L_09d96: /* 0x02709d96, 1a13 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09dbc; }
L_09d98: /* 0x02709d9c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09d9e: /* 0x02709da0, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09da2: /* 0x02709da2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709da6u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_09da6;
L_09da4: /* 0x02709da4, 6cf6 */
    r[6] = 0x0000000fu;
L_09da6: /* 0x02709da6, a944 */
    r[4] = (int)(short)r[4];
L_09da8: /* 0x02709da8, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09daa: /* 0x02709dac, 6e86 */
    r[6] = 0x00000028u;
L_09dae: /* 0x02709db0, 6e07 */
    r[7] = 0x00000020u;
L_09db2: /* 0x02709db4, 6c68 */
    r[8] = 0x000000c6u;
L_09db6: /* 0x02709db8, 6ff9 */
    r[9] = 0x0000007fu;
L_09dba: /* 0x02709dba, 1e12 */
    goto L_09dde;
L_09dbc: /* 0x02709dc0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09dc2: /* 0x02709dc4, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09dc6: /* 0x02709dc6, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709dcau);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_09dca;
L_09dc8: /* 0x02709dc8, 6cf6 */
    r[6] = 0x0000000fu;
L_09dca: /* 0x02709dca, a944 */
    r[4] = (int)(short)r[4];
L_09dcc: /* 0x02709dcc, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09dce: /* 0x02709dd0, 6f46 */
    r[6] = 0x00000034u;
L_09dd2: /* 0x02709dd4, 6f57 */
    r[7] = 0x00000035u;
L_09dd6: /* 0x02709dd8, 6fb8 */
    r[8] = 0x000000bbu;
L_09dda: /* 0x02709ddc, 6eb9 */
    r[9] = 0x0000006bu;
L_09dde: /* 0x02709de2, 1c71 */
    fumu_push(c, 0x02709de4u);
    oracle_13ac4(c, 0x02713ac4u);
L_09de4: /* 0x02709de4, 2e24 */
    r[4] = r[2];
L_09de6: /* 0x02709de6, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_09de8: /* 0x02709de8, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_09dea: /* 0x02709dea, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_09dec: /* 0x02709dec, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_09dee: /* 0x02709dee, 5445 */
    fumu_store8(c->sp + 0x00000004u, r[5]);
L_09df0: /* 0x02709df2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_09df4: /* 0x02709df4, 5454 */
    fumu_store8(c->sp + 0x00000005u, r[4]);
L_09df6: /* 0x02709df6, 5461 */
    fumu_store8(c->sp + 0x00000006u, r[1]);
L_09df8: /* 0x02709df8, a416 */
    r[6] = c->sp;
L_09dfa: /* 0x02709dfe, 1d86 */
    fumu_push(c, 0x02709e02u);
    r[6] = fumu_add(c, r[6], 0x00000004u); /* delay slot */
    oracle_0ab0a(c, 0x0270ab0au);
    goto L_09e02;
L_09e00: /* 0x02709e00, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000004u);
L_09e02: /* 0x02709e02, 1e15 */
    goto L_09e2c;
L_09e04: /* 0x02709e08, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09e0a: /* 0x02709e0c, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09e0e: /* 0x02709e0e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709e12u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_09e12;
L_09e10: /* 0x02709e10, 6cf6 */
    r[6] = 0x0000000fu;
L_09e12: /* 0x02709e12, a944 */
    r[4] = (int)(short)r[4];
L_09e14: /* 0x02709e14, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09e16: /* 0x02709e18, 6f46 */
    r[6] = 0x00000034u;
L_09e1a: /* 0x02709e1c, 6f57 */
    r[7] = 0x00000035u;
L_09e1e: /* 0x02709e20, 6fb8 */
    r[8] = 0x000000bbu;
L_09e22: /* 0x02709e24, 6eb9 */
    r[9] = 0x0000006bu;
L_09e26: /* 0x02709e2a, 1c4d */
    fumu_push(c, 0x02709e2cu);
    oracle_13ac4(c, 0x02713ac4u);
L_09e2c: /* 0x02709e30, 24f7 */
    r[7] = fumu_load8(r[15] + 0x02716b36u);
L_09e32: /* 0x02709e32, a414 */
    r[4] = c->sp;
L_09e34: /* 0x02709e34, 6184 */
    r[4] = fumu_add(c, r[4], 0x00000018u);
L_09e36: /* 0x02709e36, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09e38: /* 0x02709e38, 6c36 */
    r[6] = 0x00000003u;
L_09e3a: /* 0x02709e3a, 2e38 */
    r[8] = r[3];
L_09e3c: /* 0x02709e40, 1d65 */
    fumu_push(c, 0x02709e44u);
    r[9] = r[2]; /* delay slot */
    oracle_09f0a(c, 0x02709f0au);
    goto L_09e44;
L_09e42: /* 0x02709e42, 2e29 */
    r[9] = r[2];
L_09e44: /* 0x02709e44, a542 */
    r[2] = (unsigned char)r[4];
L_09e46: /* 0x02709e48, 6bf2 */
    fumu_sub(c, r[2], 0x000000ffu);
L_09e4a: /* 0x02709e4c, 1b48 */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_09cdc; }
    goto L_09e50;
L_09e4e: /* 0x02709e4e, 2e24 */
    r[4] = r[2];
L_09e50: /* 0x02709e54, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_09e56: /* 0x02709e5a, 1d2e */
    fumu_push(c, 0x02709e5eu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_09e5e;
L_09e5c: /* 0x02709e5c, 6c07 */
    r[7] = 0x00000000u;
L_09e5e: /* 0x02709e5e, 8007 */
    c->sp += 28;
L_09e60: /* 0x02709e60, 0243 */
    fumu_popn(c, 3);
L_09e62: /* 0x02709e62, 0640 */
    c->sp += 4;
    return;
    oracle_09e64(c, 0x02709e64u); return;
}
