#include "functions.h"

/* Original 0x02704cf2: 战斗 / 播放战斗效果动画 */
void oracle_04cf2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02704cf2u: goto L_04cf2;
    default: fumu_fault(entry); return;
    }
L_04cf2: /* 0x02704cf2, 0203 */
    fumu_pushn(c, 3);
L_04cf4: /* 0x02704cf4, 8415 */
    c->sp -= 84;
L_04cf6: /* 0x02704cf6, a566 */
    r[6] = (unsigned char)r[6];
L_04cf8: /* 0x02704cf8, 5c26 */
    fumu_store32(c->sp + 0x00000008u, r[6]);
L_04cfa: /* 0x02704cfe, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_04d00: /* 0x02704d00, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04d02: /* 0x02704d04, 1b76 */
    condition = fumu_condition(c, 13);
    r[0] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_04ff0; }
    goto L_04d08;
L_04d06: /* 0x02704d06, a570 */
    r[0] = (unsigned char)r[7];
L_04d08: /* 0x02704d08, 6850 */
    fumu_sub(c, r[0], 0x00000005u);
L_04d0a: /* 0x02704d0c, 1072 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_04ff0; }
L_04d0e: /* 0x02704d12, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_04d14: /* 0x02704d16, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_04d18: /* 0x02704d1c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_04d1e: /* 0x02704d1e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02704d22u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_04d22;
L_04d20: /* 0x02704d20, 6c17 */
    r[7] = 0x00000001u;
L_04d22: /* 0x02704d26, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_04d28: /* 0x02704d2a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_04d2c: /* 0x02704d30, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_04d32: /* 0x02704d32, 6c17 */
    r[7] = 0x00000001u;
L_04d34: /* 0x02704d34, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02704d38u);
    r[8] = r[7]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_04d38;
L_04d36: /* 0x02704d36, 2e78 */
    r[8] = r[7];
L_04d38: /* 0x02704d38, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_04d3a: /* 0x02704d3a, 1707 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000003u; /* delay slot */
    if (condition) { goto L_04d48; }
    goto L_04d3e;
L_04d3c: /* 0x02704d3c, 6c34 */
    r[4] = 0x00000003u;
L_04d3e: /* 0x02704d3e, 5cb4 */
    fumu_store32(c->sp + 0x0000002cu, r[4]);
L_04d40: /* 0x02704d40, 2e04 */
    r[4] = r[0];
L_04d42: /* 0x02704d42, 6434 */
    r[4] = fumu_sub(c, r[4], 0x00000003u);
L_04d44: /* 0x02704d44, 1f03 */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_04d4a;
L_04d46: /* 0x02704d46, a540 */
    r[0] = (unsigned char)r[4];
L_04d48: /* 0x02704d48, 5cb0 */
    fumu_store32(c->sp + 0x0000002cu, r[0]);
L_04d4a: /* 0x02704d4a, 2e04 */
    r[4] = r[0];
L_04d4c: /* 0x02704d4c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04d4e: /* 0x02704d4e, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_04d50: /* 0x02704d50, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04d52: /* 0x02704d56, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_04d58: /* 0x02704d58, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04d5a: /* 0x02704d5c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000005u);
L_04d5e: /* 0x02704d5e, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_04d60: /* 0x02704d64, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027163d4u);
L_04d66: /* 0x02704d68, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000001u);
L_04d6a: /* 0x02704d6a, 2e14 */
    r[4] = r[1];
L_04d6c: /* 0x02704d6c, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_04d6e: /* 0x02704d6e, a545 */
    r[5] = (unsigned char)r[4];
L_04d70: /* 0x02704d72, 6af5 */
    fumu_sub(c, r[5], 0x000000efu);
L_04d74: /* 0x02704d74, 112a */
    condition = fumu_condition(c, 8);
    r[6] = 0x00000003u; /* delay slot */
    if (condition) { goto L_04dc8; }
    goto L_04d78;
L_04d76: /* 0x02704d76, 6c36 */
    r[6] = 0x00000003u;
L_04d78: /* 0x02704d78, 5d16 */
    fumu_store32(c->sp + 0x00000044u, r[6]);
L_04d7a: /* 0x02704d7a, 2e54 */
    r[4] = r[5];
L_04d7c: /* 0x02704d7c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04d7e: /* 0x02704d7e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04d80: /* 0x02704d80, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04d82: /* 0x02704d86, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_04d88: /* 0x02704d88, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_04d8a: /* 0x02704d8c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_04d8e: /* 0x02704d8e, 5c94 */
    fumu_store32(c->sp + 0x00000024u, r[4]);
L_04d90: /* 0x02704d90, 2e54 */
    r[4] = r[5];
L_04d92: /* 0x02704d92, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04d94: /* 0x02704d98, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_04d9a: /* 0x02704d9a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_04d9c: /* 0x02704d9c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_04d9e: /* 0x02704da0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_04da2: /* 0x02704da2, 5ca4 */
    fumu_store32(c->sp + 0x00000028u, r[4]);
L_04da4: /* 0x02704da4, 2e54 */
    r[4] = r[5];
L_04da6: /* 0x02704daa, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717048u);
L_04dac: /* 0x02704dac, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_04dae: /* 0x02704dae, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_04db0: /* 0x02704db0, 5cf4 */
    fumu_store32(c->sp + 0x0000003cu, r[4]);
L_04db2: /* 0x02704db2, 2e54 */
    r[4] = r[5];
L_04db4: /* 0x02704db8, 22f6 */
    r[6] = fumu_add(c, r[15], 0x0271704cu);
L_04dba: /* 0x02704dba, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_04dbc: /* 0x02704dbc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_04dbe: /* 0x02704dbe, 5d04 */
    fumu_store32(c->sp + 0x00000040u, r[4]);
L_04dc0: /* 0x02704dc0, 6c17 */
    r[7] = 0x00000001u;
L_04dc2: /* 0x02704dc2, 5d27 */
    fumu_store32(c->sp + 0x00000048u, r[7]);
L_04dc4: /* 0x02704dc4, 1f10 */
    r[6] = 0x00000008u; /* delay slot */
    goto L_04de4;
L_04dc6: /* 0x02704dc6, 6c86 */
    r[6] = 0x00000008u;
L_04dc8: /* 0x02704dc8, 6c44 */
    r[4] = 0x00000004u;
L_04dca: /* 0x02704dca, 5d14 */
    fumu_store32(c->sp + 0x00000044u, r[4]);
L_04dcc: /* 0x02704dd0, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027164a2u);
L_04dd2: /* 0x02704dd2, 5c95 */
    fumu_store32(c->sp + 0x00000024u, r[5]);
L_04dd4: /* 0x02704dd4, 6c06 */
    r[6] = 0x00000000u;
L_04dd6: /* 0x02704dd6, 5ca6 */
    fumu_store32(c->sp + 0x00000028u, r[6]);
L_04dd8: /* 0x02704dd8, 5cf6 */
    fumu_store32(c->sp + 0x0000003cu, r[6]);
L_04dda: /* 0x02704ddc, 6fd7 */
    r[7] = 0x0000003du;
L_04dde: /* 0x02704dde, 5d07 */
    fumu_store32(c->sp + 0x00000040u, r[7]);
L_04de0: /* 0x02704de0, 5d26 */
    fumu_store32(c->sp + 0x00000048u, r[6]);
L_04de2: /* 0x02704de2, 6c86 */
    r[6] = 0x00000008u;
L_04de4: /* 0x02704de4, 5048 */
    r[8] = fumu_load32(c->sp + 0x00000010u);
L_04de6: /* 0x02704dea, 1d00 */
    fumu_push(c, 0x02704deeu);
    r[7] = 0x00000003u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_04dee;
L_04dec: /* 0x02704dec, 6c37 */
    r[7] = 0x00000003u;
L_04dee: /* 0x02704df0, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000002u);
L_04df2: /* 0x02704df2, 5cd5 */
    fumu_store32(c->sp + 0x00000034u, r[5]);
L_04df4: /* 0x02704df6, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000003u);
L_04df8: /* 0x02704df8, 5ce6 */
    fumu_store32(c->sp + 0x00000038u, r[6]);
L_04dfa: /* 0x02704dfc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_04dfe: /* 0x02704dfe, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_04e00: /* 0x02704e00, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_04e02: /* 0x02704e02, a544 */
    r[4] = (unsigned char)r[4];
L_04e04: /* 0x02704e04, 5cc4 */
    fumu_store32(c->sp + 0x00000030u, r[4]);
L_04e06: /* 0x02704e06, 6c07 */
    r[7] = 0x00000000u;
L_04e08: /* 0x02704e08, 5c77 */
    fumu_store32(c->sp + 0x0000001cu, r[7]);
L_04e0a: /* 0x02704e0a, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_04e0c: /* 0x02704e0c, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_04e0e: /* 0x02704e0e, 1603 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_04e14; }
L_04e10: /* 0x02704e10, 6c15 */
    r[5] = 0x00000001u;
L_04e12: /* 0x02704e12, 5c75 */
    fumu_store32(c->sp + 0x0000001cu, r[5]);
L_04e14: /* 0x02704e14, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_04e16: /* 0x02704e16, 6816 */
    fumu_sub(c, r[6], 0x00000001u);
L_04e18: /* 0x02704e18, 1905 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[6], 0x00000002u); /* delay slot */
    if (condition) { goto L_04e22; }
    goto L_04e1c;
L_04e1a: /* 0x02704e1a, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_04e1c: /* 0x02704e1c, 1928 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_04e6c; }
    goto L_04e20;
L_04e1e: /* 0x02704e1e, 2e04 */
    r[4] = r[0];
L_04e20: /* 0x02704e20, 1e38 */
    goto L_04e90;
L_04e22: /* 0x02704e22, 6c07 */
    r[7] = 0x00000000u;
L_04e24: /* 0x02704e24, 5c27 */
    fumu_store32(c->sp + 0x00000008u, r[7]);
L_04e26: /* 0x02704e26, 50b4 */
    r[4] = fumu_load32(c->sp + 0x0000002cu);
L_04e28: /* 0x02704e28, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_04e2a: /* 0x02704e2a, 1b04 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_04e32; }
    goto L_04e2e;
L_04e2c: /* 0x02704e2c, 2e16 */
    r[6] = r[1];
L_04e2e: /* 0x02704e2e, 2e01 */
    r[1] = r[0];
L_04e30: /* 0x02704e30, 2e16 */
    r[6] = r[1];
L_04e32: /* 0x02704e32, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_04e34: /* 0x02704e34, 2216 */
    r[6] = fumu_add(c, r[6], r[1]);
L_04e36: /* 0x02704e36, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_04e38: /* 0x02704e38, 50b4 */
    r[4] = fumu_load32(c->sp + 0x0000002cu);
L_04e3a: /* 0x02704e3a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04e3c: /* 0x02704e3c, 50b5 */
    r[5] = fumu_load32(c->sp + 0x0000002cu);
L_04e3e: /* 0x02704e3e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04e40: /* 0x02704e40, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04e42: /* 0x02704e42, 2e45 */
    r[5] = r[4];
L_04e44: /* 0x02704e48, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717390u);
L_04e4a: /* 0x02704e4a, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_04e4c: /* 0x02704e4c, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_04e4e: /* 0x02704e4e, 5c56 */
    fumu_store32(c->sp + 0x00000014u, r[6]);
L_04e50: /* 0x02704e50, 2e15 */
    r[5] = r[1];
L_04e52: /* 0x02704e52, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_04e54: /* 0x02704e54, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_04e56: /* 0x02704e56, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_04e58: /* 0x02704e5c, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027173d8u);
L_04e5e: /* 0x02704e5e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_04e60: /* 0x02704e60, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_04e62: /* 0x02704e62, 5c65 */
    fumu_store32(c->sp + 0x00000018u, r[5]);
L_04e64: /* 0x02704e64, 6c67 */
    r[7] = 0x00000006u;
L_04e66: /* 0x02704e66, 5c37 */
    fumu_store32(c->sp + 0x0000000cu, r[7]);
L_04e68: /* 0x02704e68, 1f14 */
    r[4] = r[0]; /* delay slot */
    goto L_04e90;
L_04e6a: /* 0x02704e6a, 2e04 */
    r[4] = r[0];
L_04e6c: /* 0x02704e6c, 6c14 */
    r[4] = 0x00000001u;
L_04e6e: /* 0x02704e6e, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_04e70: /* 0x02704e70, 2e04 */
    r[4] = r[0];
L_04e72: /* 0x02704e72, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04e74: /* 0x02704e74, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_04e76: /* 0x02704e76, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04e78: /* 0x02704e78, 2e45 */
    r[5] = r[4];
L_04e7a: /* 0x02704e7e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717368u);
L_04e80: /* 0x02704e80, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_04e82: /* 0x02704e82, 5c55 */
    fumu_store32(c->sp + 0x00000014u, r[5]);
L_04e84: /* 0x02704e88, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271737cu);
L_04e8a: /* 0x02704e8a, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_04e8c: /* 0x02704e8c, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_04e8e: /* 0x02704e8e, 2e04 */
    r[4] = r[0];
L_04e90: /* 0x02704e94, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717230u);
L_04e96: /* 0x02704e96, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04e98: /* 0x02704e98, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_04e9a: /* 0x02704e9e, 1de2 */
    fumu_push(c, 0x02704ea2u);
    r[6] = 0x00000000u; /* delay slot */
    oracle_05462(c, 0x02705462u);
    goto L_04ea2;
L_04ea0: /* 0x02704ea0, 6c06 */
    r[6] = 0x00000000u;
L_04ea2: /* 0x02704ea6, 1dfa */
    fumu_push(c, 0x02704eaau);
    r[3] = 0x00000000u; /* delay slot */
    oracle_0349a(c, 0x0270349au);
    goto L_04eaa;
L_04ea8: /* 0x02704ea8, 6c03 */
    r[3] = 0x00000000u;
L_04eaa: /* 0x02704eaa, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_04eac: /* 0x02704eac, 2a63 */
    fumu_sub(c, r[3], r[6]);
L_04eae: /* 0x02704eb0, 128a */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_04fc4; }
L_04eb2: /* 0x02704eb2, 5077 */
    r[7] = fumu_load32(c->sp + 0x0000001cu);
L_04eb4: /* 0x02704eb4, 8c17 */
    r[7] = r[7] << 1; fumu_nz(c, r[7]);
L_04eb6: /* 0x02704eb6, 5d37 */
    fumu_store32(c->sp + 0x0000004cu, r[7]);
L_04eb8: /* 0x02704eb8, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_04eba: /* 0x02704eba, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04ebc: /* 0x02704ebc, 5075 */
    r[5] = fumu_load32(c->sp + 0x0000001cu);
L_04ebe: /* 0x02704ebe, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04ec0: /* 0x02704ec0, 5d44 */
    fumu_store32(c->sp + 0x00000050u, r[4]);
L_04ec2: /* 0x02704ec2, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_04ec4: /* 0x02704ec4, 5076 */
    r[6] = fumu_load32(c->sp + 0x0000001cu);
L_04ec6: /* 0x02704ec6, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_04ec8: /* 0x02704ec8, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04eca: /* 0x02704eca, 2e37 */
    r[7] = r[3];
L_04ecc: /* 0x02704ecc, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_04ece: /* 0x02704ece, 2e74 */
    r[4] = r[7];
L_04ed0: /* 0x02704ed4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717350u);
L_04ed6: /* 0x02704ed6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04ed8: /* 0x02704ed8, 2442 */
    r[2] = fumu_load8(r[4] + 0x00000000u);
L_04eda: /* 0x02704eda, 50c6 */
    r[6] = fumu_load32(c->sp + 0x00000030u);
L_04edc: /* 0x02704edc, 2a62 */
    fumu_sub(c, r[2], r[6]);
L_04ede: /* 0x02704ede, 1602 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_04ee2; }
L_04ee0: /* 0x02704ee0, 2e62 */
    r[2] = r[6];
L_04ee2: /* 0x02704ee2, 5054 */
    r[4] = fumu_load32(c->sp + 0x00000014u);
L_04ee4: /* 0x02704ee4, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_04ee6: /* 0x02704ee6, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000000u);
L_04ee8: /* 0x02704ee8, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_04eea: /* 0x02704eea, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_04eec: /* 0x02704eec, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000000u);
L_04eee: /* 0x02704eee, 5027 */
    r[7] = fumu_load32(c->sp + 0x00000008u);
L_04ef0: /* 0x02704ef0, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_04ef2: /* 0x02704ef2, 1a1e */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_04f2e; }
L_04ef4: /* 0x02704ef4, 50b4 */
    r[4] = fumu_load32(c->sp + 0x0000002cu);
L_04ef6: /* 0x02704ef6, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_04ef8: /* 0x02704ef8, 191b */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[3], 0x00000002u); /* delay slot */
    if (condition) { goto L_04f2e; }
    goto L_04efc;
L_04efa: /* 0x02704efa, 6823 */
    fumu_sub(c, r[3], 0x00000002u);
L_04efc: /* 0x02704efc, 1619 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_04f2e; }
L_04efe: /* 0x02704efe, 50d5 */
    r[5] = fumu_load32(c->sp + 0x00000034u);
L_04f00: /* 0x02704f02, 6a05 */
    fumu_sub(c, r[5], 0x00000020u);
L_04f04: /* 0x02704f04, 1706 */
    condition = fumu_condition(c, 11);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_04f10; }
    goto L_04f08;
L_04f06: /* 0x02704f06, 2e54 */
    r[4] = r[5];
L_04f08: /* 0x02704f08, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_04f0a: /* 0x02704f0a, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_04f0c: /* 0x02704f0c, 1f05 */
    r[4] = r[0]; /* delay slot */
    goto L_04f16;
L_04f0e: /* 0x02704f0e, 2e04 */
    r[4] = r[0];
L_04f10: /* 0x02704f10, 2e04 */
    r[4] = r[0];
L_04f12: /* 0x02704f12, 50d6 */
    r[6] = fumu_load32(c->sp + 0x00000034u);
L_04f14: /* 0x02704f14, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_04f16: /* 0x02704f16, a540 */
    r[0] = (unsigned char)r[4];
L_04f18: /* 0x02704f18, 50e4 */
    r[4] = fumu_load32(c->sp + 0x00000038u);
L_04f1a: /* 0x02704f1a, 8824 */
    r[4] = r[4] >> 2; fumu_nz(c, r[4]);
L_04f1c: /* 0x02704f1c, 2641 */
    r[1] = fumu_sub(c, r[1], r[4]);
L_04f1e: /* 0x02704f1e, 2e14 */
    r[4] = r[1];
L_04f20: /* 0x02704f22, 6b00 */
    fumu_sub(c, r[0], 0x000000b0u);
L_04f24: /* 0x02704f24, 1705 */
    condition = fumu_condition(c, 11);
    r[1] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_04f2e; }
    goto L_04f28;
L_04f26: /* 0x02704f26, a541 */
    r[1] = (unsigned char)r[4];
L_04f28: /* 0x02704f28, 2e34 */
    r[4] = r[3];
L_04f2a: /* 0x02704f2a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04f2c: /* 0x02704f2c, a540 */
    r[0] = (unsigned char)r[4];
L_04f2e: /* 0x02704f2e, 5144 */
    r[4] = fumu_load32(c->sp + 0x00000050u);
L_04f30: /* 0x02704f30, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04f32: /* 0x02704f32, 2e37 */
    r[7] = r[3];
L_04f34: /* 0x02704f34, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_04f36: /* 0x02704f36, 2e74 */
    r[4] = r[7];
L_04f38: /* 0x02704f3c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271735cu);
L_04f3e: /* 0x02704f3e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04f40: /* 0x02704f40, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_04f42: /* 0x02704f42, 5c84 */
    fumu_store32(c->sp + 0x00000020u, r[4]);
L_04f44: /* 0x02704f48, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_04f4a: /* 0x02704f4e, 30f7 */
    r[7] = fumu_load32(r[15] + 0x027167bcu);
L_04f50: /* 0x02704f52, 6c08 */
    r[8] = 0x00004b00u;
L_04f54: /* 0x02704f58, 1c6e */
    fumu_push(c, 0x02704f5au);
    oracle_15634(c, 0x02715634u);
L_04f5a: /* 0x02704f5a, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_04f5c: /* 0x02704f5c, 5c11 */
    fumu_store32(c->sp + 0x00000004u, r[1]);
L_04f5e: /* 0x02704f5e, 6c86 */
    r[6] = 0x00000008u;
L_04f60: /* 0x02704f60, 6c37 */
    r[7] = 0x00000003u;
L_04f62: /* 0x02704f62, 5048 */
    r[8] = fumu_load32(c->sp + 0x00000010u);
L_04f64: /* 0x02704f68, 1dfe */
    fumu_push(c, 0x02704f6cu);
    r[9] = r[2]; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_04f6c;
L_04f6a: /* 0x02704f6a, 2e29 */
    r[9] = r[2];
L_04f6c: /* 0x02704f6c, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_04f6e: /* 0x02704f6e, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_04f70: /* 0x02704f70, 1a12 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_04f94; }
L_04f72: /* 0x02704f72, 5097 */
    r[7] = fumu_load32(c->sp + 0x00000024u);
L_04f74: /* 0x02704f74, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_04f76: /* 0x02704f76, 180f */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_04f94; }
L_04f78: /* 0x02704f78, 5124 */
    r[4] = fumu_load32(c->sp + 0x00000048u);
L_04f7a: /* 0x02704f7a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04f7c: /* 0x02704f7c, 180c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_04f94; }
L_04f7e: /* 0x02704f7e, 50f5 */
    r[5] = fumu_load32(c->sp + 0x0000003cu);
L_04f80: /* 0x02704f80, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_04f82: /* 0x02704f82, 5106 */
    r[6] = fumu_load32(c->sp + 0x00000040u);
L_04f84: /* 0x02704f84, 5c16 */
    fumu_store32(c->sp + 0x00000004u, r[6]);
L_04f86: /* 0x02704f86, 5117 */
    r[7] = fumu_load32(c->sp + 0x00000044u);
L_04f88: /* 0x02704f88, 5098 */
    r[8] = fumu_load32(c->sp + 0x00000024u);
L_04f8a: /* 0x02704f8a, 50a9 */
    r[9] = fumu_load32(c->sp + 0x00000028u);
L_04f8c: /* 0x02704f90, 1dea */
    fumu_push(c, 0x02704f94u);
    r[6] = 0x0000000bu; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_04f94;
L_04f92: /* 0x02704f92, 6cb6 */
    r[6] = 0x0000000bu;
L_04f94: /* 0x02704f98, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_04f9a: /* 0x02704f9a, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_04f9c: /* 0x02704f9c, 1a2a */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_04ff0; }
L_04f9e: /* 0x02704fa2, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_04fa4: /* 0x02704fa8, 1d87 */
    fumu_push(c, 0x02704facu);
    r[7] = r[0]; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_04fac;
L_04faa: /* 0x02704faa, 2e07 */
    r[7] = r[0];
L_04fac: /* 0x02704fac, 5086 */
    r[6] = fumu_load32(c->sp + 0x00000020u);
L_04fae: /* 0x02704fb2, 1d08 */
    fumu_push(c, 0x02704fb6u);
    r[7] = r[0]; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_04fb6;
L_04fb4: /* 0x02704fb4, 2e07 */
    r[7] = r[0];
L_04fb6: /* 0x02704fb6, 2e34 */
    r[4] = r[3];
L_04fb8: /* 0x02704fb8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04fba: /* 0x02704fba, a543 */
    r[3] = (unsigned char)r[4];
L_04fbc: /* 0x02704fbc, 5037 */
    r[7] = fumu_load32(c->sp + 0x0000000cu);
L_04fbe: /* 0x02704fbe, 2a73 */
    fumu_sub(c, r[3], r[7]);
L_04fc0: /* 0x02704fc2, 1480 */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_04ec2; }
L_04fc4: /* 0x02704fc8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_04fca: /* 0x02704fcc, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_04fce: /* 0x02704fd2, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_04fd4: /* 0x02704fd4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02704fd8u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_04fd8;
L_04fd6: /* 0x02704fd6, 6c17 */
    r[7] = 0x00000001u;
L_04fd8: /* 0x02704fdc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_04fde: /* 0x02704fe0, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_04fe2: /* 0x02704fe6, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_04fe8: /* 0x02704fea, 6c88 */
    r[8] = 0x000000c8u;
L_04fec: /* 0x02704fec, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02704ff0u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_04ff0;
L_04fee: /* 0x02704fee, 6c17 */
    r[7] = 0x00000001u;
L_04ff0: /* 0x02704ff0, 8015 */
    c->sp += 84;
L_04ff2: /* 0x02704ff2, 0243 */
    fumu_popn(c, 3);
L_04ff4: /* 0x02704ff4, 0640 */
    c->sp += 4;
    return;
    oracle_04ff6(c, 0x02704ff6u); return;
}
