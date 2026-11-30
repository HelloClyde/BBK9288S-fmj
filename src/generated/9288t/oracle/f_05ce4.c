#include "functions.h"

/* Original 0x02705ce4: 动画 / 播放资源时间轴 */
void oracle_05ce4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02705ce4u: goto L_05ce4;
    default: fumu_fault(entry); return;
    }
L_05ce4: /* 0x02705ce4, 0203 */
    fumu_pushn(c, 3);
L_05ce6: /* 0x02705ce6, 8476 */
    c->sp -= 472;
L_05ce8: /* 0x02705ce8, a560 */
    r[0] = (unsigned char)r[6];
L_05cea: /* 0x02705cea, a588 */
    r[8] = (unsigned char)r[8];
L_05cec: /* 0x02705cee, 5dc8 */
    fumu_store32(c->sp + 0x0000019cu, r[8]);
L_05cf0: /* 0x02705cf0, a599 */
    r[9] = (unsigned char)r[9];
L_05cf2: /* 0x02705cf4, 5e09 */
    fumu_store32(c->sp + 0x000001a0u, r[9]);
L_05cf6: /* 0x02705cf8, 46c4 */
    r[4] = fumu_load8(c->sp + 0x000001ecu);
L_05cfa: /* 0x02705cfc, 5e44 */
    fumu_store32(c->sp + 0x000001a4u, r[4]);
L_05cfe: /* 0x02705d02, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_05d04: /* 0x02705d04, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05d06: /* 0x02705d08, 1b17 */
    condition = fumu_condition(c, 13);
    r[5] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_06336; }
    goto L_05d0c;
L_05d0a: /* 0x02705d0a, a575 */
    r[5] = (unsigned char)r[7];
L_05d0c: /* 0x02705d0c, 6c16 */
    r[6] = 0x00000001u;
L_05d0e: /* 0x02705d10, 5fc6 */
    fumu_store32(c->sp + 0x000001bcu, r[6]);
L_05d12: /* 0x02705d14, 5f86 */
    fumu_store32(c->sp + 0x000001b8u, r[6]);
L_05d16: /* 0x02705d16, 6c07 */
    r[7] = 0x00000000u;
L_05d18: /* 0x02705d1a, 5f47 */
    fumu_store32(c->sp + 0x000001b4u, r[7]);
L_05d1c: /* 0x02705d1c, 6c56 */
    r[6] = 0x00000005u;
L_05d1e: /* 0x02705d1e, 2e07 */
    r[7] = r[0];
L_05d20: /* 0x02705d24, 1d63 */
    fumu_push(c, 0x02705d28u);
    r[8] = r[5]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_05d28;
L_05d26: /* 0x02705d26, 2e58 */
    r[8] = r[5];
L_05d28: /* 0x02705d28, 2e41 */
    r[1] = r[4];
L_05d2a: /* 0x02705d2e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_05d30: /* 0x02705d30, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05d32: /* 0x02705d32, 1914 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000005u; /* delay slot */
    if (condition) { goto L_05d5a; }
    goto L_05d36;
L_05d34: /* 0x02705d34, 6c56 */
    r[6] = 0x00000005u;
L_05d36: /* 0x02705d38, 5348 */
    r[8] = fumu_load32(c->sp + 0x000001b4u);
L_05d3a: /* 0x02705d3e, 34f8 */
    fumu_store8(r[15] + 0x0271675cu, r[8]);
L_05d40: /* 0x02705d42, 53c8 */
    r[8] = fumu_load32(c->sp + 0x000001bcu);
L_05d44: /* 0x02705d48, 1d51 */
    fumu_push(c, 0x02705d4cu);
    r[7] = r[0]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_05d4c;
L_05d4a: /* 0x02705d4a, 2e07 */
    r[7] = r[0];
L_05d4c: /* 0x02705d4c, 2e41 */
    r[1] = r[4];
L_05d4e: /* 0x02705d52, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_05d54: /* 0x02705d54, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05d56: /* 0x02705d58, 1aef */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_06336; }
L_05d5a: /* 0x02705d5c, 2412 */
    r[2] = fumu_load8(r[1] + 0x00000002u);
L_05d5e: /* 0x02705d60, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000003u);
L_05d62: /* 0x02705d64, 5ec4 */
    fumu_store32(c->sp + 0x000001acu, r[4]);
L_05d66: /* 0x02705d68, 2413 */
    r[3] = fumu_load8(r[1] + 0x00000004u);
L_05d6a: /* 0x02705d6c, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000005u);
L_05d6e: /* 0x02705d70, 5f05 */
    fumu_store32(c->sp + 0x000001b0u, r[5]);
L_05d72: /* 0x02705d72, 2a25 */
    fumu_sub(c, r[5], r[2]);
L_05d74: /* 0x02705d74, 1506 */
    condition = fumu_condition(c, 10);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_05d80; }
    goto L_05d78;
L_05d76: /* 0x02705d76, 2e24 */
    r[4] = r[2];
L_05d78: /* 0x02705d78, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_05d7a: /* 0x02705d7a, a544 */
    r[4] = (unsigned char)r[4];
L_05d7c: /* 0x02705d7e, 5f04 */
    fumu_store32(c->sp + 0x000001b0u, r[4]);
L_05d80: /* 0x02705d80, 6061 */
    r[1] = fumu_add(c, r[1], 0x00000006u);
L_05d82: /* 0x02705d86, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_05d88: /* 0x02705d88, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_05d8a: /* 0x02705d8a, 2e26 */
    r[6] = r[2];
L_05d8c: /* 0x02705d8c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02705d90u);
    r[6] = fumu_add(c, r[6], 0x0000000au); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_05d90;
L_05d8e: /* 0x02705d8e, 60a6 */
    r[6] = fumu_add(c, r[6], 0x0000000au);
L_05d90: /* 0x02705d92, 5c44 */
    fumu_store32(c->sp + 0x000001c4u, r[4]);
L_05d94: /* 0x02705d94, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05d96: /* 0x02705d98, 19cb */
    condition = fumu_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0632e; }
    goto L_05d9c;
L_05d9a: /* 0x02705d9a, 2e26 */
    r[6] = r[2];
L_05d9c: /* 0x02705da0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_05da2: /* 0x02705da2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_05da4: /* 0x02705da4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02705da8u);
    r[6] = fumu_add(c, r[6], 0x0000000au); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_05da8;
L_05da6: /* 0x02705da6, 60a6 */
    r[6] = fumu_add(c, r[6], 0x0000000au);
L_05da8: /* 0x02705daa, 5c84 */
    fumu_store32(c->sp + 0x000001c8u, r[4]);
L_05dac: /* 0x02705dac, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05dae: /* 0x02705db0, 19bf */
    condition = fumu_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0632e; }
    goto L_05db4;
L_05db2: /* 0x02705db2, 2e26 */
    r[6] = r[2];
L_05db4: /* 0x02705db8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_05dba: /* 0x02705dba, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_05dbc: /* 0x02705dbc, 2226 */
    r[6] = fumu_add(c, r[6], r[2]);
L_05dbe: /* 0x02705dbe, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_05dc0: /* 0x02705dc0, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02705dc4u);
    r[6] = fumu_add(c, r[6], 0x0000000au); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_05dc4;
L_05dc2: /* 0x02705dc2, 60a6 */
    r[6] = fumu_add(c, r[6], 0x0000000au);
L_05dc4: /* 0x02705dc6, 5cc4 */
    fumu_store32(c->sp + 0x000001ccu, r[4]);
L_05dc8: /* 0x02705dc8, 6c00 */
    r[0] = 0x00000000u;
L_05dca: /* 0x02705dca, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_05dcc: /* 0x02705dcc, 131c */
    condition = fumu_condition(c, 9);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_05e04; }
    goto L_05dd0;
L_05dce: /* 0x02705dce, 2e05 */
    r[5] = r[0];
L_05dd0: /* 0x02705dd0, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_05dd2: /* 0x02705dd2, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_05dd4: /* 0x02705dd6, 50c6 */
    r[6] = fumu_load32(c->sp + 0x000001ccu);
L_05dd8: /* 0x02705dd8, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_05dda: /* 0x02705dda, 2514 */
    r[4] = fumu_load8(r[1]); r[1] += 1;
L_05ddc: /* 0x02705ddc, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_05dde: /* 0x02705dde, 2514 */
    r[4] = fumu_load8(r[1]); r[1] += 1;
L_05de0: /* 0x02705de2, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_05de4: /* 0x02705de4, 2514 */
    r[4] = fumu_load8(r[1]); r[1] += 1;
L_05de6: /* 0x02705de8, 3454 */
    fumu_store8(r[5] + 0x00000002u, r[4]);
L_05dea: /* 0x02705dea, 2514 */
    r[4] = fumu_load8(r[1]); r[1] += 1;
L_05dec: /* 0x02705dee, 3454 */
    fumu_store8(r[5] + 0x00000003u, r[4]);
L_05df0: /* 0x02705df0, 2514 */
    r[4] = fumu_load8(r[1]); r[1] += 1;
L_05df2: /* 0x02705df4, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_05df6: /* 0x02705df6, 2e04 */
    r[4] = r[0];
L_05df8: /* 0x02705df8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_05dfa: /* 0x02705dfa, a540 */
    r[0] = (unsigned char)r[4];
L_05dfc: /* 0x02705dfc, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_05dfe: /* 0x02705dfe, 15e9 */
    condition = fumu_condition(c, 10);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_05dd0; }
    goto L_05e02;
L_05e00: /* 0x02705e00, 2e05 */
    r[5] = r[0];
L_05e02: /* 0x02705e02, 6c00 */
    r[0] = 0x00000000u;
L_05e04: /* 0x02705e06, 5304 */
    r[4] = fumu_load32(c->sp + 0x000001b0u);
L_05e08: /* 0x02705e08, 2634 */
    r[4] = fumu_sub(c, r[4], r[3]);
L_05e0a: /* 0x02705e0a, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_05e0c: /* 0x02705e0c, 091b */
    condition = fumu_condition(c, 4);
    r[7] = r[4]; /* delay slot */
    if (condition) { goto L_05e42; }
    goto L_05e10;
L_05e0e: /* 0x02705e0e, 2e47 */
    r[7] = r[4];
L_05e10: /* 0x02705e12, 5046 */
    r[6] = fumu_load32(c->sp + 0x000001c4u);
L_05e14: /* 0x02705e14, 2206 */
    r[6] = fumu_add(c, r[6], r[0]);
L_05e16: /* 0x02705e16, 2e04 */
    r[4] = r[0];
L_05e18: /* 0x02705e18, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_05e1a: /* 0x02705e1a, 2e45 */
    r[5] = r[4];
L_05e1c: /* 0x02705e1c, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_05e1e: /* 0x02705e1e, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_05e20: /* 0x02705e22, 50c8 */
    r[8] = fumu_load32(c->sp + 0x000001ccu);
L_05e24: /* 0x02705e24, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_05e26: /* 0x02705e28, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000003u);
L_05e2a: /* 0x02705e2a, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_05e2c: /* 0x02705e2e, 5086 */
    r[6] = fumu_load32(c->sp + 0x000001c8u);
L_05e30: /* 0x02705e30, 2206 */
    r[6] = fumu_add(c, r[6], r[0]);
L_05e32: /* 0x02705e34, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000002u);
L_05e36: /* 0x02705e36, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_05e38: /* 0x02705e38, 2e04 */
    r[4] = r[0];
L_05e3a: /* 0x02705e3a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_05e3c: /* 0x02705e3c, a540 */
    r[0] = (unsigned char)r[4];
L_05e3e: /* 0x02705e3e, 2a70 */
    fumu_sub(c, r[0], r[7]);
L_05e40: /* 0x02705e40, 0ee8 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_05e10; }
L_05e42: /* 0x02705e42, 6c00 */
    r[0] = 0x00000000u;
L_05e44: /* 0x02705e46, 52c4 */
    r[4] = fumu_load32(c->sp + 0x000001acu);
L_05e48: /* 0x02705e48, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_05e4a: /* 0x02705e4a, 122c */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_05ea2; }
L_05e4c: /* 0x02705e4c, a417 */
    r[7] = c->sp;
L_05e4e: /* 0x02705e4e, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_05e50: /* 0x02705e52, 241c */
    r[12] = fumu_load8(r[1] + 0x00000002u);
L_05e54: /* 0x02705e56, 241b */
    r[11] = fumu_load8(r[1] + 0x00000003u);
L_05e58: /* 0x02705e5a, 2416 */
    r[6] = fumu_load8(r[1] + 0x00000005u);
L_05e5c: /* 0x02705e5c, 2ec5 */
    r[5] = r[12];
L_05e5e: /* 0x02705e5e, 2ec4 */
    r[4] = r[12];
L_05e60: /* 0x02705e60, 7034 */
    r[4] = r[4] & 0x00000003u; fumu_nz(c, r[4]);
L_05e62: /* 0x02705e62, 1903 */
    condition = fumu_condition(c, 12);
    r[5] = r[5] >> 2; fumu_nz(c, r[5]); /* delay slot */
    if (condition) { goto L_05e68; }
    goto L_05e66;
L_05e64: /* 0x02705e64, 8825 */
    r[5] = r[5] >> 2; fumu_nz(c, r[5]);
L_05e66: /* 0x02705e66, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_05e68: /* 0x02705e68, a6b5 */
    fumu_multiply(c, r[5], r[11], 1);
L_05e6a: /* 0x02705e6a, a424 */
    r[4] = c->alr;
L_05e6c: /* 0x02705e6c, ad45 */
    r[5] = (unsigned short)r[4];
L_05e6e: /* 0x02705e6e, 2e64 */
    r[4] = r[6];
L_05e70: /* 0x02705e70, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_05e72: /* 0x02705e72, aa45 */
    fumu_multiply(c, r[5], r[4], 2);
L_05e74: /* 0x02705e74, a424 */
    r[4] = c->alr;
L_05e76: /* 0x02705e76, 6064 */
    r[4] = fumu_add(c, r[4], 0x00000006u);
L_05e78: /* 0x02705e78, ad45 */
    r[5] = (unsigned short)r[4];
L_05e7a: /* 0x02705e7a, 2e04 */
    r[4] = r[0];
L_05e7c: /* 0x02705e7c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05e7e: /* 0x02705e7e, 2e76 */
    r[6] = r[7];
L_05e80: /* 0x02705e80, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_05e82: /* 0x02705e82, 2e64 */
    r[4] = r[6];
L_05e84: /* 0x02705e84, 3c41 */
    fumu_store32(r[4] + 0x00000000u, r[1]);
L_05e86: /* 0x02705e88, 5348 */
    r[8] = fumu_load32(c->sp + 0x000001b4u);
L_05e8a: /* 0x02705e8a, 2a58 */
    fumu_sub(c, r[8], r[5]);
L_05e8c: /* 0x02705e8c, 1304 */
    condition = fumu_condition(c, 9);
    r[1] = fumu_add(c, r[1], r[5]); /* delay slot */
    if (condition) { goto L_05e94; }
    goto L_05e90;
L_05e8e: /* 0x02705e8e, 2251 */
    r[1] = fumu_add(c, r[1], r[5]);
L_05e90: /* 0x02705e92, 5f45 */
    fumu_store32(c->sp + 0x000001b4u, r[5]);
L_05e94: /* 0x02705e94, 2e04 */
    r[4] = r[0];
L_05e96: /* 0x02705e96, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_05e98: /* 0x02705e98, a540 */
    r[0] = (unsigned char)r[4];
L_05e9a: /* 0x02705e9c, 52c4 */
    r[4] = fumu_load32(c->sp + 0x000001acu);
L_05e9e: /* 0x02705e9e, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_05ea0: /* 0x02705ea0, 14d8 */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_05e50; }
L_05ea2: /* 0x02705ea4, 51c4 */
    r[4] = fumu_load32(c->sp + 0x0000019cu);
L_05ea6: /* 0x02705ea6, 7024 */
    r[4] = r[4] & 0x00000002u; fumu_nz(c, r[4]);
L_05ea8: /* 0x02705ea8, 1a21 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_05eea; }
L_05eaa: /* 0x02705eae, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_05eb0: /* 0x02705eb0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_05eb2: /* 0x02705eb4, 6c06 */
    r[6] = 0x00000800u;
L_05eb6: /* 0x02705eb6, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02705eb8u);
    fumu_indirect_call(c, target);
L_05eb8: /* 0x02705eba, 5e84 */
    fumu_store32(c->sp + 0x000001a8u, r[4]);
L_05ebc: /* 0x02705ebc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05ebe: /* 0x02705ec0, 1938 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_06330; }
    goto L_05ec4;
L_05ec2: /* 0x02705ec2, 6c14 */
    r[4] = 0x00000001u;
L_05ec4: /* 0x02705ec6, 5286 */
    r[6] = fumu_load32(c->sp + 0x000001a8u);
L_05ec8: /* 0x02705eca, 6ff7 */
    r[7] = 0x000000ffu;
L_05ecc: /* 0x02705ece, 5348 */
    r[8] = fumu_load32(c->sp + 0x000001b4u);
L_05ed0: /* 0x02705ed4, 1cb8 */
    fumu_push(c, 0x02705ed6u);
    oracle_15644(c, 0x02715644u);
L_05ed6: /* 0x02705eda, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_05edc: /* 0x02705ede, 6ff7 */
    r[7] = 0x000000ffu;
L_05ee0: /* 0x02705ee2, 6c08 */
    r[8] = 0x00004b00u;
L_05ee4: /* 0x02705ee8, 1cae */
    fumu_push(c, 0x02705eeau);
    oracle_15644(c, 0x02715644u);
L_05eea: /* 0x02705eea, 6c02 */
    r[2] = 0x00000000u;
L_05eec: /* 0x02705eee, 5c02 */
    fumu_store32(c->sp + 0x000001c0u, r[2]);
L_05ef0: /* 0x02705ef4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_05ef6: /* 0x02705ef6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05ef8: /* 0x02705efa, 1af3 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_062e0; }
L_05efc: /* 0x02705efe, 51c5 */
    r[5] = fumu_load32(c->sp + 0x0000019cu);
L_05f00: /* 0x02705f00, 7025 */
    r[5] = r[5] & 0x00000002u; fumu_nz(c, r[5]);
L_05f02: /* 0x02705f04, 5d05 */
    fumu_store32(c->sp + 0x000001d0u, r[5]);
L_05f06: /* 0x02705f06, a556 */
    r[6] = (unsigned char)r[5];
L_05f08: /* 0x02705f0a, 5d46 */
    fumu_store32(c->sp + 0x000001d4u, r[6]);
L_05f0c: /* 0x02705f0e, 51c4 */
    r[4] = fumu_load32(c->sp + 0x0000019cu);
L_05f10: /* 0x02705f10, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_05f12: /* 0x02705f12, 193b */
    condition = fumu_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_05f88; }
    goto L_05f16;
L_05f14: /* 0x02705f14, 6c00 */
    r[0] = 0x00000000u;
L_05f16: /* 0x02705f1a, 1c84 */
    fumu_push(c, 0x02705f1cu);
    oracle_14622(c, 0x02714622u);
L_05f1c: /* 0x02705f1c, a541 */
    r[1] = (unsigned char)r[4];
L_05f1e: /* 0x02705f20, 6ff0 */
    r[0] = 0x000000ffu;
L_05f22: /* 0x02705f22, 2a01 */
    fumu_sub(c, r[1], r[0]);
L_05f24: /* 0x02705f24, 1831 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_05f86; }
L_05f26: /* 0x02705f28, 5046 */
    r[6] = fumu_load32(c->sp + 0x000001c4u);
L_05f2a: /* 0x02705f2e, 1c94 */
    fumu_push(c, 0x02705f30u);
    oracle_13656(c, 0x02713656u);
L_05f30: /* 0x02705f30, a544 */
    r[4] = (unsigned char)r[4];
L_05f32: /* 0x02705f32, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05f34: /* 0x02705f36, 19fd */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_06330; }
    goto L_05f3a;
L_05f38: /* 0x02705f38, 6c14 */
    r[4] = 0x00000001u;
L_05f3a: /* 0x02705f3c, 5086 */
    r[6] = fumu_load32(c->sp + 0x000001c8u);
L_05f3e: /* 0x02705f42, 1c8a */
    fumu_push(c, 0x02705f44u);
    oracle_13656(c, 0x02713656u);
L_05f44: /* 0x02705f44, a544 */
    r[4] = (unsigned char)r[4];
L_05f46: /* 0x02705f46, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05f48: /* 0x02705f4a, 19f3 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_06330; }
    goto L_05f4e;
L_05f4c: /* 0x02705f4c, 6c14 */
    r[4] = 0x00000001u;
L_05f4e: /* 0x02705f50, 50c6 */
    r[6] = fumu_load32(c->sp + 0x000001ccu);
L_05f52: /* 0x02705f56, 1c80 */
    fumu_push(c, 0x02705f58u);
    oracle_13656(c, 0x02713656u);
L_05f58: /* 0x02705f58, a544 */
    r[4] = (unsigned char)r[4];
L_05f5a: /* 0x02705f5a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05f5c: /* 0x02705f5e, 19e9 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_06330; }
    goto L_05f62;
L_05f60: /* 0x02705f60, 6c14 */
    r[4] = 0x00000001u;
L_05f62: /* 0x02705f64, 5147 */
    r[7] = fumu_load32(c->sp + 0x000001d4u);
L_05f66: /* 0x02705f66, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_05f68: /* 0x02705f6a, 1be8 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0633a; }
    goto L_05f6e;
L_05f6c: /* 0x02705f6c, 2e14 */
    r[4] = r[1];
L_05f6e: /* 0x02705f70, 5286 */
    r[6] = fumu_load32(c->sp + 0x000001a8u);
L_05f72: /* 0x02705f76, 1c70 */
    fumu_push(c, 0x02705f78u);
    oracle_13656(c, 0x02713656u);
L_05f78: /* 0x02705f78, a544 */
    r[4] = (unsigned char)r[4];
L_05f7a: /* 0x02705f7a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05f7c: /* 0x02705f7e, 19d8 */
    condition = fumu_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0632e; }
    goto L_05f82;
L_05f80: /* 0x02705f80, 2e14 */
    r[4] = r[1];
L_05f82: /* 0x02705f84, 1edb */
    goto L_0633a;
L_05f86: /* 0x02705f86, 6c00 */
    r[0] = 0x00000000u;
L_05f88: /* 0x02705f88, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_05f8a: /* 0x02705f8a, 1059 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_0603c; }
L_05f8c: /* 0x02705f8e, 5084 */
    r[4] = fumu_load32(c->sp + 0x000001c8u);
L_05f90: /* 0x02705f90, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_05f92: /* 0x02705f92, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_05f94: /* 0x02705f94, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_05f96: /* 0x02705f96, 1a44 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0601e; }
L_05f98: /* 0x02705f9a, 5108 */
    r[8] = fumu_load32(c->sp + 0x000001d0u);
L_05f9c: /* 0x02705f9c, a581 */
    r[1] = (unsigned char)r[8];
L_05f9e: /* 0x02705f9e, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_05fa0: /* 0x02705fa0, 1b3d */
    condition = fumu_condition(c, 13);
    r[5] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0601a; }
    goto L_05fa4;
L_05fa2: /* 0x02705fa2, 6c15 */
    r[5] = 0x00000001u;
L_05fa4: /* 0x02705fa4, 2e04 */
    r[4] = r[0];
L_05fa6: /* 0x02705fa6, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_05fa8: /* 0x02705fa8, 2e45 */
    r[5] = r[4];
L_05faa: /* 0x02705faa, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_05fac: /* 0x02705fac, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_05fae: /* 0x02705fb0, 50c4 */
    r[4] = fumu_load32(c->sp + 0x000001ccu);
L_05fb2: /* 0x02705fb2, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_05fb4: /* 0x02705fb6, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000004u);
L_05fb8: /* 0x02705fb8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05fba: /* 0x02705fba, a416 */
    r[6] = c->sp;
L_05fbc: /* 0x02705fbc, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_05fbe: /* 0x02705fbe, 2e64 */
    r[4] = r[6];
L_05fc0: /* 0x02705fc2, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000000cu);
L_05fc4: /* 0x02705fc6, 244c */
    r[12] = fumu_load8(r[4] + 0x00000002u);
L_05fc8: /* 0x02705fca, 244b */
    r[11] = fumu_load8(r[4] + 0x00000003u);
L_05fcc: /* 0x02705fcc, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_05fce: /* 0x02705fd0, 5206 */
    r[6] = fumu_load32(c->sp + 0x000001a0u);
L_05fd2: /* 0x02705fd2, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_05fd4: /* 0x02705fd6, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_05fd8: /* 0x02705fda, 5247 */
    r[7] = fumu_load32(c->sp + 0x000001a4u);
L_05fdc: /* 0x02705fdc, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_05fde: /* 0x02705fde, 2e74 */
    r[4] = r[7];
L_05fe0: /* 0x02705fe0, a567 */
    r[7] = (unsigned char)r[6];
L_05fe2: /* 0x02705fe2, a54a */
    r[10] = (unsigned char)r[4];
L_05fe4: /* 0x02705fe4, 2e78 */
    r[8] = r[7];
L_05fe6: /* 0x02705fe6, 22c8 */
    r[8] = fumu_add(c, r[8], r[12]);
L_05fe8: /* 0x02705fe8, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_05fea: /* 0x02705fea, 2ea9 */
    r[9] = r[10];
L_05fec: /* 0x02705fec, 22b9 */
    r[9] = fumu_add(c, r[9], r[11]);
L_05fee: /* 0x02705fee, 2eb4 */
    r[4] = r[11];
L_05ff0: /* 0x02705ff0, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_05ff2: /* 0x02705ff4, 6be4 */
    fumu_sub(c, r[4], 0x0000007eu);
L_05ff6: /* 0x02705ff6, 1111 */
    condition = fumu_condition(c, 8);
    r[9] = fumu_sub(c, r[9], 0x00000001u); /* delay slot */
    if (condition) { goto L_06018; }
    goto L_05ffa;
L_05ff8: /* 0x02705ff8, 6419 */
    r[9] = fumu_sub(c, r[9], 0x00000001u);
L_05ffa: /* 0x02705ffc, 5284 */
    r[4] = fumu_load32(c->sp + 0x000001a8u);
L_05ffe: /* 0x02705ffe, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06000: /* 0x02706004, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_06006: /* 0x02706006, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06008: /* 0x02706008, 5c21 */
    fumu_store32(c->sp + 0x00000008u, r[1]);
L_0600a: /* 0x0270600a, ad76 */
    r[6] = (unsigned short)r[7];
L_0600c: /* 0x0270600c, ada7 */
    r[7] = (unsigned short)r[10];
L_0600e: /* 0x0270600e, ad88 */
    r[8] = (unsigned short)r[8];
L_06010: /* 0x02706014, 1ddc */
    fumu_push(c, 0x02706018u);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13bcc(c, 0x02713bccu);
    goto L_06018;
L_06016: /* 0x02706016, ad99 */
    r[9] = (unsigned short)r[9];
L_06018: /* 0x02706018, 6c15 */
    r[5] = 0x00000001u;
L_0601a: /* 0x0270601c, 5f85 */
    fumu_store32(c->sp + 0x000001b8u, r[5]);
L_0601e: /* 0x02706020, 5085 */
    r[5] = fumu_load32(c->sp + 0x000001c8u);
L_06022: /* 0x02706022, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_06024: /* 0x02706024, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_06026: /* 0x02706026, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06028: /* 0x02706028, 1906 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_06034; }
    goto L_0602c;
L_0602a: /* 0x0270602a, 2e04 */
    r[4] = r[0];
L_0602c: /* 0x0270602c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0602e: /* 0x0270602e, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_06030: /* 0x02706030, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_06032: /* 0x02706032, 2e04 */
    r[4] = r[0];
L_06034: /* 0x02706034, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_06036: /* 0x02706036, a540 */
    r[0] = (unsigned char)r[4];
L_06038: /* 0x02706038, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_0603a: /* 0x0270603a, 16a9 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_05f8c; }
L_0603c: /* 0x0270603e, 5386 */
    r[6] = fumu_load32(c->sp + 0x000001b8u);
L_06040: /* 0x02706040, 6816 */
    fumu_sub(c, r[6], 0x00000001u);
L_06042: /* 0x02706044, 1a7b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0613a; }
L_06046: /* 0x02706048, 5147 */
    r[7] = fumu_load32(c->sp + 0x000001d4u);
L_0604a: /* 0x0270604a, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0604c: /* 0x0270604c, 1905 */
    condition = fumu_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_06056; }
    goto L_06050;
L_0604e: /* 0x0270604e, 6c00 */
    r[0] = 0x00000000u;
L_06050: /* 0x02706054, 1c76 */
    fumu_push(c, 0x02706056u);
    oracle_06340(c, 0x02706340u);
L_06056: /* 0x02706058, 5008 */
    r[8] = fumu_load32(c->sp + 0x000001c0u);
L_0605a: /* 0x0270605a, 2a80 */
    fumu_sub(c, r[0], r[8]);
L_0605c: /* 0x0270605c, 106f */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_0613a; }
L_0605e: /* 0x02706060, 5084 */
    r[4] = fumu_load32(c->sp + 0x000001c8u);
L_06062: /* 0x02706062, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_06064: /* 0x02706064, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_06066: /* 0x02706066, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06068: /* 0x02706068, 1962 */
    condition = fumu_condition(c, 12);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_0612c; }
    goto L_0606c;
L_0606a: /* 0x0270606a, 2e05 */
    r[5] = r[0];
L_0606c: /* 0x0270606c, 2235 */
    r[5] = fumu_add(c, r[5], r[3]);
L_0606e: /* 0x0270606e, 2e54 */
    r[4] = r[5];
L_06070: /* 0x02706070, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_06072: /* 0x02706072, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_06074: /* 0x02706074, 2e45 */
    r[5] = r[4];
L_06076: /* 0x02706078, 50c6 */
    r[6] = fumu_load32(c->sp + 0x000001ccu);
L_0607a: /* 0x0270607a, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_0607c: /* 0x0270607e, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000004u);
L_06080: /* 0x02706080, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_06082: /* 0x02706082, a41d */
    r[13] = c->sp;
L_06084: /* 0x02706084, 60cd */
    r[13] = fumu_add(c, r[13], 0x0000000cu);
L_06086: /* 0x02706086, 2ed7 */
    r[7] = r[13];
L_06088: /* 0x02706088, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0608a: /* 0x0270608a, 2e74 */
    r[4] = r[7];
L_0608c: /* 0x0270608c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0608e: /* 0x02706090, 244c */
    r[12] = fumu_load8(r[4] + 0x00000002u);
L_06092: /* 0x02706094, 244b */
    r[11] = fumu_load8(r[4] + 0x00000003u);
L_06096: /* 0x02706098, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000005u);
L_0609a: /* 0x0270609a, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0609c: /* 0x0270609e, 5208 */
    r[8] = fumu_load32(c->sp + 0x000001a0u);
L_060a0: /* 0x027060a0, 2248 */
    r[8] = fumu_add(c, r[8], r[4]);
L_060a2: /* 0x027060a2, 2e84 */
    r[4] = r[8];
L_060a4: /* 0x027060a4, a547 */
    r[7] = (unsigned char)r[4];
L_060a6: /* 0x027060a8, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_060aa: /* 0x027060ac, 5248 */
    r[8] = fumu_load32(c->sp + 0x000001a4u);
L_060ae: /* 0x027060ae, 2248 */
    r[8] = fumu_add(c, r[8], r[4]);
L_060b0: /* 0x027060b0, 2e84 */
    r[4] = r[8];
L_060b2: /* 0x027060b2, a54a */
    r[10] = (unsigned char)r[4];
L_060b4: /* 0x027060b4, 2e78 */
    r[8] = r[7];
L_060b6: /* 0x027060b6, 22c8 */
    r[8] = fumu_add(c, r[8], r[12]);
L_060b8: /* 0x027060b8, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_060ba: /* 0x027060ba, 2ea9 */
    r[9] = r[10];
L_060bc: /* 0x027060bc, 22b9 */
    r[9] = fumu_add(c, r[9], r[11]);
L_060be: /* 0x027060be, 6846 */
    fumu_sub(c, r[6], 0x00000004u);
L_060c0: /* 0x027060c0, 1b17 */
    condition = fumu_condition(c, 13);
    r[9] = fumu_sub(c, r[9], 0x00000001u); /* delay slot */
    if (condition) { goto L_060ee; }
    goto L_060c4;
L_060c2: /* 0x027060c2, 6419 */
    r[9] = fumu_sub(c, r[9], 0x00000001u);
L_060c4: /* 0x027060c4, 5c0b */
    fumu_store32(c->sp + 0x00000000u, r[11]);
L_060c6: /* 0x027060c8, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000004u);
L_060ca: /* 0x027060ca, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_060cc: /* 0x027060cc, 224d */
    r[13] = fumu_add(c, r[13], r[4]);
L_060ce: /* 0x027060ce, 2ed4 */
    r[4] = r[13];
L_060d0: /* 0x027060d0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_060d2: /* 0x027060d2, 6064 */
    r[4] = fumu_add(c, r[4], 0x00000006u);
L_060d4: /* 0x027060d4, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_060d6: /* 0x027060da, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_060dc: /* 0x027060dc, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_060de: /* 0x027060de, 6c06 */
    r[6] = 0x00000000u;
L_060e0: /* 0x027060e0, 2ea8 */
    r[8] = r[10];
L_060e2: /* 0x027060e6, 1dad */
    fumu_push(c, 0x027060eau);
    r[9] = r[12]; /* delay slot */
    oracle_13c40(c, 0x02713c40u);
    goto L_060ea;
L_060e8: /* 0x027060e8, 2ec9 */
    r[9] = r[12];
L_060ea: /* 0x027060ea, 1f22 */
    r[4] = r[0]; /* delay slot */
    goto L_0612e;
L_060ec: /* 0x027060ec, 2e04 */
    r[4] = r[0];
L_060ee: /* 0x027060ee, 2e05 */
    r[5] = r[0];
L_060f0: /* 0x027060f0, 2235 */
    r[5] = fumu_add(c, r[5], r[3]);
L_060f2: /* 0x027060f2, 2e54 */
    r[4] = r[5];
L_060f4: /* 0x027060f4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_060f6: /* 0x027060f6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_060f8: /* 0x027060fa, 50c5 */
    r[5] = fumu_load32(c->sp + 0x000001ccu);
L_060fc: /* 0x027060fc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_060fe: /* 0x02706100, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_06102: /* 0x02706102, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_06104: /* 0x02706104, a416 */
    r[6] = c->sp;
L_06106: /* 0x02706106, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_06108: /* 0x02706108, 2e64 */
    r[4] = r[6];
L_0610a: /* 0x0270610c, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000000cu);
L_0610e: /* 0x0270610e, 6064 */
    r[4] = fumu_add(c, r[4], 0x00000006u);
L_06110: /* 0x02706110, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06112: /* 0x02706116, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_06118: /* 0x02706118, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0611a: /* 0x0270611a, 6c04 */
    r[4] = 0x00000000u;
L_0611c: /* 0x0270611c, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0611e: /* 0x0270611e, ad76 */
    r[6] = (unsigned short)r[7];
L_06120: /* 0x02706120, ada7 */
    r[7] = (unsigned short)r[10];
L_06122: /* 0x02706122, ad88 */
    r[8] = (unsigned short)r[8];
L_06124: /* 0x02706128, 1d52 */
    fumu_push(c, 0x0270612cu);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13bcc(c, 0x02713bccu);
    goto L_0612c;
L_0612a: /* 0x0270612a, ad99 */
    r[9] = (unsigned short)r[9];
L_0612c: /* 0x0270612c, 2e04 */
    r[4] = r[0];
L_0612e: /* 0x0270612e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_06130: /* 0x02706130, a540 */
    r[0] = (unsigned char)r[4];
L_06132: /* 0x02706134, 5007 */
    r[7] = fumu_load32(c->sp + 0x000001c0u);
L_06136: /* 0x02706136, 2a70 */
    fumu_sub(c, r[0], r[7]);
L_06138: /* 0x02706138, 1693 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0605e; }
L_0613a: /* 0x0270613c, 53c8 */
    r[8] = fumu_load32(c->sp + 0x000001bcu);
L_0613e: /* 0x0270613e, 6818 */
    fumu_sub(c, r[8], 0x00000001u);
L_06140: /* 0x02706140, 1a76 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0622c; }
L_06142: /* 0x02706144, 5004 */
    r[4] = fumu_load32(c->sp + 0x000001c0u);
L_06146: /* 0x02706146, 1f6c */
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_0621e;
L_06148: /* 0x02706148, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0614a: /* 0x0270614c, 5084 */
    r[4] = fumu_load32(c->sp + 0x000001c8u);
L_0614e: /* 0x0270614e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_06150: /* 0x02706150, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_06152: /* 0x02706152, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06154: /* 0x02706154, 1961 */
    condition = fumu_condition(c, 12);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_06216; }
    goto L_06158;
L_06156: /* 0x02706156, 2e05 */
    r[5] = r[0];
L_06158: /* 0x02706158, 2235 */
    r[5] = fumu_add(c, r[5], r[3]);
L_0615a: /* 0x0270615a, 2e54 */
    r[4] = r[5];
L_0615c: /* 0x0270615c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0615e: /* 0x0270615e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_06160: /* 0x02706160, 2e45 */
    r[5] = r[4];
L_06162: /* 0x02706164, 50c6 */
    r[6] = fumu_load32(c->sp + 0x000001ccu);
L_06166: /* 0x02706166, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_06168: /* 0x0270616a, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000004u);
L_0616c: /* 0x0270616c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0616e: /* 0x0270616e, a41d */
    r[13] = c->sp;
L_06170: /* 0x02706170, 60cd */
    r[13] = fumu_add(c, r[13], 0x0000000cu);
L_06172: /* 0x02706172, 2ed7 */
    r[7] = r[13];
L_06174: /* 0x02706174, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_06176: /* 0x02706176, 2e74 */
    r[4] = r[7];
L_06178: /* 0x02706178, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0617a: /* 0x0270617c, 244c */
    r[12] = fumu_load8(r[4] + 0x00000002u);
L_0617e: /* 0x02706180, 244b */
    r[11] = fumu_load8(r[4] + 0x00000003u);
L_06182: /* 0x02706184, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000005u);
L_06186: /* 0x02706186, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_06188: /* 0x0270618a, 5208 */
    r[8] = fumu_load32(c->sp + 0x000001a0u);
L_0618c: /* 0x0270618c, 2248 */
    r[8] = fumu_add(c, r[8], r[4]);
L_0618e: /* 0x0270618e, 2e84 */
    r[4] = r[8];
L_06190: /* 0x02706190, a547 */
    r[7] = (unsigned char)r[4];
L_06192: /* 0x02706194, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_06196: /* 0x02706198, 5248 */
    r[8] = fumu_load32(c->sp + 0x000001a4u);
L_0619a: /* 0x0270619a, 2248 */
    r[8] = fumu_add(c, r[8], r[4]);
L_0619c: /* 0x0270619c, 2e84 */
    r[4] = r[8];
L_0619e: /* 0x0270619e, a54a */
    r[10] = (unsigned char)r[4];
L_061a0: /* 0x027061a0, 2e78 */
    r[8] = r[7];
L_061a2: /* 0x027061a2, 22c8 */
    r[8] = fumu_add(c, r[8], r[12]);
L_061a4: /* 0x027061a4, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_061a6: /* 0x027061a6, 2ea9 */
    r[9] = r[10];
L_061a8: /* 0x027061a8, 22b9 */
    r[9] = fumu_add(c, r[9], r[11]);
L_061aa: /* 0x027061aa, 6846 */
    fumu_sub(c, r[6], 0x00000004u);
L_061ac: /* 0x027061ac, 1b16 */
    condition = fumu_condition(c, 13);
    r[9] = fumu_sub(c, r[9], 0x00000001u); /* delay slot */
    if (condition) { goto L_061d8; }
    goto L_061b0;
L_061ae: /* 0x027061ae, 6419 */
    r[9] = fumu_sub(c, r[9], 0x00000001u);
L_061b0: /* 0x027061b0, 5c0b */
    fumu_store32(c->sp + 0x00000000u, r[11]);
L_061b2: /* 0x027061b4, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000004u);
L_061b6: /* 0x027061b6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_061b8: /* 0x027061b8, 224d */
    r[13] = fumu_add(c, r[13], r[4]);
L_061ba: /* 0x027061ba, 2ed4 */
    r[4] = r[13];
L_061bc: /* 0x027061bc, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_061be: /* 0x027061be, 6064 */
    r[4] = fumu_add(c, r[4], 0x00000006u);
L_061c0: /* 0x027061c0, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_061c2: /* 0x027061c6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_061c8: /* 0x027061c8, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_061ca: /* 0x027061ca, 6c06 */
    r[6] = 0x00000000u;
L_061cc: /* 0x027061cc, 2ea8 */
    r[8] = r[10];
L_061ce: /* 0x027061d2, 1d37 */
    fumu_push(c, 0x027061d6u);
    r[9] = r[12]; /* delay slot */
    oracle_13c40(c, 0x02713c40u);
    goto L_061d6;
L_061d4: /* 0x027061d4, 2ec9 */
    r[9] = r[12];
L_061d6: /* 0x027061d6, 1e20 */
    goto L_06216;
L_061d8: /* 0x027061d8, 2e05 */
    r[5] = r[0];
L_061da: /* 0x027061da, 2235 */
    r[5] = fumu_add(c, r[5], r[3]);
L_061dc: /* 0x027061dc, 2e54 */
    r[4] = r[5];
L_061de: /* 0x027061de, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_061e0: /* 0x027061e0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_061e2: /* 0x027061e4, 50c5 */
    r[5] = fumu_load32(c->sp + 0x000001ccu);
L_061e6: /* 0x027061e6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_061e8: /* 0x027061ea, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_061ec: /* 0x027061ec, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_061ee: /* 0x027061ee, a416 */
    r[6] = c->sp;
L_061f0: /* 0x027061f0, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_061f2: /* 0x027061f2, 2e64 */
    r[4] = r[6];
L_061f4: /* 0x027061f6, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000000cu);
L_061f8: /* 0x027061f8, 6064 */
    r[4] = fumu_add(c, r[4], 0x00000006u);
L_061fa: /* 0x027061fa, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_061fc: /* 0x02706200, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_06202: /* 0x02706202, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06204: /* 0x02706204, 6c04 */
    r[4] = 0x00000000u;
L_06206: /* 0x02706206, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_06208: /* 0x02706208, ad76 */
    r[6] = (unsigned short)r[7];
L_0620a: /* 0x0270620a, ada7 */
    r[7] = (unsigned short)r[10];
L_0620c: /* 0x0270620c, ad88 */
    r[8] = (unsigned short)r[8];
L_0620e: /* 0x02706212, 1ddd */
    fumu_push(c, 0x02706216u);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13bcc(c, 0x02713bccu);
    goto L_06216;
L_06214: /* 0x02706214, ad99 */
    r[9] = (unsigned short)r[9];
L_06216: /* 0x02706218, 5c02 */
    fumu_store32(c->sp + 0x000001c0u, r[2]);
L_0621a: /* 0x0270621a, 2e04 */
    r[4] = r[0];
L_0621c: /* 0x0270621c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0621e: /* 0x0270621e, a540 */
    r[0] = (unsigned char)r[4];
L_06220: /* 0x02706220, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_06222: /* 0x02706222, 1694 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0614a; }
L_06224: /* 0x02706226, 53c7 */
    r[7] = fumu_load32(c->sp + 0x000001bcu);
L_06228: /* 0x02706228, 6817 */
    fumu_sub(c, r[7], 0x00000001u);
L_0622a: /* 0x0270622a, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06234; }
L_0622c: /* 0x0270622e, 5388 */
    r[8] = fumu_load32(c->sp + 0x000001b8u);
L_06230: /* 0x02706230, 6818 */
    fumu_sub(c, r[8], 0x00000001u);
L_06232: /* 0x02706232, 1a0d */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0624c; }
L_06234: /* 0x02706238, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0623a: /* 0x0270623e, 1d3c */
    fumu_push(c, 0x02706242u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_06242;
L_06240: /* 0x02706240, 6c07 */
    r[7] = 0x00000000u;
L_06242: /* 0x02706242, 6c04 */
    r[4] = 0x00000000u;
L_06244: /* 0x02706246, 5fc4 */
    fumu_store32(c->sp + 0x000001bcu, r[4]);
L_06248: /* 0x0270624a, 5f84 */
    fumu_store32(c->sp + 0x000001b8u, r[4]);
L_0624c: /* 0x0270624e, 5045 */
    r[5] = fumu_load32(c->sp + 0x000001c4u);
L_06250: /* 0x02706250, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_06252: /* 0x02706252, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_06254: /* 0x02706254, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06256: /* 0x02706256, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0625e; }
L_06258: /* 0x02706258, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0625a: /* 0x0270625a, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0625c: /* 0x0270625c, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0625e: /* 0x02706260, 5044 */
    r[4] = fumu_load32(c->sp + 0x000001c4u);
L_06262: /* 0x02706262, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_06264: /* 0x02706264, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_06266: /* 0x02706266, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_06268: /* 0x02706268, 111a */
    condition = fumu_condition(c, 8);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0629c; }
    goto L_0626c;
L_0626a: /* 0x0270626a, 2e24 */
    r[4] = r[2];
L_0626c: /* 0x0270626c, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0626e: /* 0x02706270, 5305 */
    r[5] = fumu_load32(c->sp + 0x000001b0u);
L_06272: /* 0x02706272, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_06274: /* 0x02706274, 0b1a */
    condition = fumu_condition(c, 5);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_062a8; }
    goto L_06278;
L_06276: /* 0x02706276, 6c16 */
    r[6] = 0x00000001u;
L_06278: /* 0x0270627a, 5fc6 */
    fumu_store32(c->sp + 0x000001bcu, r[6]);
L_0627c: /* 0x0270627c, 2e24 */
    r[4] = r[2];
L_0627e: /* 0x0270627e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_06280: /* 0x02706280, a542 */
    r[2] = (unsigned char)r[4];
L_06282: /* 0x02706284, 5044 */
    r[4] = fumu_load32(c->sp + 0x000001c4u);
L_06286: /* 0x02706286, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_06288: /* 0x02706288, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0628a: /* 0x0270628a, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0628c: /* 0x0270628c, 1108 */
    condition = fumu_condition(c, 8);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0629c; }
    goto L_06290;
L_0628e: /* 0x0270628e, 2e24 */
    r[4] = r[2];
L_06290: /* 0x02706290, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_06292: /* 0x02706294, 5307 */
    r[7] = fumu_load32(c->sp + 0x000001b0u);
L_06296: /* 0x02706296, 2a74 */
    fumu_sub(c, r[4], r[7]);
L_06298: /* 0x02706298, 0df3 */
    condition = fumu_condition(c, 6);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0627e; }
    goto L_0629c;
L_0629a: /* 0x0270629a, 2e24 */
    r[4] = r[2];
L_0629c: /* 0x0270629c, 2e24 */
    r[4] = r[2];
L_0629e: /* 0x0270629e, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_062a0: /* 0x027062a2, 5308 */
    r[8] = fumu_load32(c->sp + 0x000001b0u);
L_062a4: /* 0x027062a4, 2a84 */
    fumu_sub(c, r[4], r[8]);
L_062a6: /* 0x027062a6, 0c17 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_062d4; }
L_062a8: /* 0x027062a8, 6c00 */
    r[0] = 0x00000000u;
L_062aa: /* 0x027062aa, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_062ac: /* 0x027062ac, 101a */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_062e0; }
L_062ae: /* 0x027062b0, 5085 */
    r[5] = fumu_load32(c->sp + 0x000001c8u);
L_062b2: /* 0x027062b2, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_062b4: /* 0x027062b4, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_062b6: /* 0x027062b6, 110d */
    condition = fumu_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_062d0; }
    goto L_062ba;
L_062b8: /* 0x027062b8, 2e04 */
    r[4] = r[0];
L_062ba: /* 0x027062ba, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_062bc: /* 0x027062bc, a540 */
    r[0] = (unsigned char)r[4];
L_062be: /* 0x027062be, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_062c0: /* 0x027062c0, 1010 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_062e0; }
L_062c2: /* 0x027062c4, 5084 */
    r[4] = fumu_load32(c->sp + 0x000001c8u);
L_062c6: /* 0x027062c6, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_062c8: /* 0x027062c8, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_062ca: /* 0x027062ca, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_062cc: /* 0x027062cc, 17f7 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_062ba; }
    goto L_062d0;
L_062ce: /* 0x027062ce, 2e04 */
    r[4] = r[0];
L_062d0: /* 0x027062d0, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_062d2: /* 0x027062d2, 1007 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_062e0; }
L_062d4: /* 0x027062d8, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_062da: /* 0x027062da, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_062dc: /* 0x027062de, 1817 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_05f0c; }
L_062e0: /* 0x027062e2, 5046 */
    r[6] = fumu_load32(c->sp + 0x000001c4u);
L_062e4: /* 0x027062e8, 1cb7 */
    fumu_push(c, 0x027062eau);
    oracle_13656(c, 0x02713656u);
L_062ea: /* 0x027062ea, a544 */
    r[4] = (unsigned char)r[4];
L_062ec: /* 0x027062ec, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_062ee: /* 0x027062ee, 1921 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_06330; }
    goto L_062f2;
L_062f0: /* 0x027062f0, 6c14 */
    r[4] = 0x00000001u;
L_062f2: /* 0x027062f4, 5086 */
    r[6] = fumu_load32(c->sp + 0x000001c8u);
L_062f6: /* 0x027062fa, 1cae */
    fumu_push(c, 0x027062fcu);
    oracle_13656(c, 0x02713656u);
L_062fc: /* 0x027062fc, a544 */
    r[4] = (unsigned char)r[4];
L_062fe: /* 0x027062fe, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06300: /* 0x02706300, 1918 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_06330; }
    goto L_06304;
L_06302: /* 0x02706302, 6c14 */
    r[4] = 0x00000001u;
L_06304: /* 0x02706306, 50c6 */
    r[6] = fumu_load32(c->sp + 0x000001ccu);
L_06308: /* 0x0270630c, 1ca5 */
    fumu_push(c, 0x0270630eu);
    oracle_13656(c, 0x02713656u);
L_0630e: /* 0x0270630e, a544 */
    r[4] = (unsigned char)r[4];
L_06310: /* 0x02706310, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06312: /* 0x02706312, 190f */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_06330; }
    goto L_06316;
L_06314: /* 0x02706314, 6c14 */
    r[4] = 0x00000001u;
L_06316: /* 0x02706318, 51c4 */
    r[4] = fumu_load32(c->sp + 0x0000019cu);
L_0631a: /* 0x0270631a, 7024 */
    r[4] = r[4] & 0x00000002u; fumu_nz(c, r[4]);
L_0631c: /* 0x0270631c, 1a0d */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_06336; }
L_0631e: /* 0x02706320, 5286 */
    r[6] = fumu_load32(c->sp + 0x000001a8u);
L_06322: /* 0x02706326, 1c98 */
    fumu_push(c, 0x02706328u);
    oracle_13656(c, 0x02713656u);
L_06328: /* 0x02706328, a544 */
    r[4] = (unsigned char)r[4];
L_0632a: /* 0x0270632a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0632c: /* 0x0270632c, 1a05 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_06336; }
L_0632e: /* 0x0270632e, 6c14 */
    r[4] = 0x00000001u;
L_06330: /* 0x02706334, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_06336: /* 0x02706338, 6ff4 */
    r[4] = 0x000000ffu;
L_0633a: /* 0x0270633a, 8076 */
    c->sp += 472;
L_0633c: /* 0x0270633c, 0243 */
    fumu_popn(c, 3);
L_0633e: /* 0x0270633e, 0640 */
    c->sp += 4;
    return;
    oracle_06340(c, 0x02706340u); return;
}
