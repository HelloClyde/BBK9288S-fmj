#include "functions.h"

/* Original 0x02708d8a:  */
void oracle_08d8a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02708d8au: goto L_08d8a;
    case 0x02708ffeu: goto L_08ffe;
    case 0x02709018u: goto L_09018;
    case 0x02709022u: goto L_09022;
    case 0x0270902cu: goto L_0902c;
    case 0x02709034u: goto L_09034;
    case 0x0270903eu: goto L_0903e;
    case 0x02709048u: goto L_09048;
    default: fumu_fault(entry); return;
    }
L_08d8a: /* 0x02708d8a, 0203 */
    fumu_pushn(c, 3);
L_08d8c: /* 0x02708d8c, 8421 */
    c->sp -= 132;
L_08d8e: /* 0x02708d8e, 6c64 */
    r[4] = 0x00000006u;
L_08d90: /* 0x02708d92, 5604 */
    fumu_store8(c->sp + 0x00000060u, r[4]);
L_08d94: /* 0x02708d96, 5614 */
    fumu_store8(c->sp + 0x00000061u, r[4]);
L_08d98: /* 0x02708d98, 6c54 */
    r[4] = 0x00000005u;
L_08d9a: /* 0x02708d9c, 5624 */
    fumu_store8(c->sp + 0x00000062u, r[4]);
L_08d9e: /* 0x02708d9e, 6c34 */
    r[4] = 0x00000003u;
L_08da0: /* 0x02708da2, 5634 */
    fumu_store8(c->sp + 0x00000063u, r[4]);
L_08da4: /* 0x02708da4, 6c74 */
    r[4] = 0x00000007u;
L_08da6: /* 0x02708da8, 5644 */
    fumu_store8(c->sp + 0x00000064u, r[4]);
L_08daa: /* 0x02708daa, 6c24 */
    r[4] = 0x00000002u;
L_08dac: /* 0x02708dae, 5654 */
    fumu_store8(c->sp + 0x00000065u, r[4]);
L_08db0: /* 0x02708db0, 6c44 */
    r[4] = 0x00000004u;
L_08db2: /* 0x02708db4, 5664 */
    fumu_store8(c->sp + 0x00000066u, r[4]);
L_08db6: /* 0x02708db6, 6c14 */
    r[4] = 0x00000001u;
L_08db8: /* 0x02708dba, 5674 */
    fumu_store8(c->sp + 0x00000067u, r[4]);
L_08dbc: /* 0x02708dbc, 6ce4 */
    r[4] = 0x0000000eu;
L_08dbe: /* 0x02708dc0, 5684 */
    fumu_store8(c->sp + 0x00000068u, r[4]);
L_08dc2: /* 0x02708dc6, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_08dc8: /* 0x02708dc8, 2e54 */
    r[4] = r[5];
L_08dca: /* 0x02708dca, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08dcc: /* 0x02708dcc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_08dce: /* 0x02708dce, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_08dd0: /* 0x02708dd4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716910u);
L_08dd6: /* 0x02708dd6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_08dd8: /* 0x02708dd8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_08dda: /* 0x02708dda, 5dc4 */
    fumu_store32(c->sp + 0x00000070u, r[4]);
L_08ddc: /* 0x02708ddc, 6c04 */
    r[4] = 0x00000000u;
L_08dde: /* 0x02708de0, 56c4 */
    fumu_store8(c->sp + 0x0000006cu, r[4]);
L_08de2: /* 0x02708de2, 5dd4 */
    fumu_store32(c->sp + 0x00000074u, r[4]);
L_08de4: /* 0x02708de8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_08dea: /* 0x02708dec, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_08dee: /* 0x02708dee, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02708df2u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_08df2;
L_08df0: /* 0x02708df0, 6cf6 */
    r[6] = 0x0000000fu;
L_08df2: /* 0x02708df2, a944 */
    r[4] = (int)(short)r[4];
L_08df4: /* 0x02708df4, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08df6: /* 0x02708df8, 6e86 */
    r[6] = 0x00000028u;
L_08dfa: /* 0x02708dfc, 6e07 */
    r[7] = 0x00000020u;
L_08dfe: /* 0x02708e00, 6c68 */
    r[8] = 0x000000c6u;
L_08e02: /* 0x02708e04, 6ff9 */
    r[9] = 0x0000007fu;
L_08e06: /* 0x02708e0a, 1c5d */
    fumu_push(c, 0x02708e0cu);
    oracle_13ac4(c, 0x02713ac4u);
L_08e0c: /* 0x02708e10, 24f7 */
    r[7] = fumu_load8(r[15] + 0x02716b36u);
L_08e12: /* 0x02708e12, a418 */
    r[8] = c->sp;
L_08e14: /* 0x02708e14, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_08e16: /* 0x02708e16, 51d6 */
    r[6] = fumu_load32(c->sp + 0x00000074u);
L_08e18: /* 0x02708e18, 5c06 */
    fumu_store32(c->sp + 0x00000000u, r[6]);
L_08e1a: /* 0x02708e1a, 2e84 */
    r[4] = r[8];
L_08e1c: /* 0x02708e1e, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000060u);
L_08e20: /* 0x02708e20, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_08e22: /* 0x02708e22, 51c6 */
    r[6] = fumu_load32(c->sp + 0x00000070u);
L_08e24: /* 0x02708e26, 6148 */
    r[8] = fumu_add(c, r[8], 0x00000054u);
L_08e28: /* 0x02708e2c, 1d14 */
    fumu_push(c, 0x02708e30u);
    r[9] = 0x00000008u; /* delay slot */
    oracle_08254(c, 0x02708254u);
    goto L_08e30;
L_08e2e: /* 0x02708e2e, 6c89 */
    r[9] = 0x00000008u;
L_08e30: /* 0x02708e30, a544 */
    r[4] = (unsigned char)r[4];
L_08e32: /* 0x02708e32, 5dd4 */
    fumu_store32(c->sp + 0x00000074u, r[4]);
L_08e34: /* 0x02708e36, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_08e38: /* 0x02708e3a, 199f */
    condition = fumu_condition(c, 12);
    r[4] = r[4] << 1; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_09178; }
    goto L_08e3e;
L_08e3c: /* 0x02708e3c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_08e3e: /* 0x02708e3e, 51d7 */
    r[7] = fumu_load32(c->sp + 0x00000074u);
L_08e40: /* 0x02708e40, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_08e42: /* 0x02708e42, 51c5 */
    r[5] = fumu_load32(c->sp + 0x00000070u);
L_08e44: /* 0x02708e44, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_08e46: /* 0x02708e46, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_08e48: /* 0x02708e4a, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_08e4c: /* 0x02708e50, 1dcd */
    fumu_push(c, 0x02708e54u);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_08e54;
L_08e52: /* 0x02708e52, 6c66 */
    r[6] = 0x00000006u;
L_08e54: /* 0x02708e58, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_08e5a: /* 0x02708e5a, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_08e5c: /* 0x02708e5e, 1a8d */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09178; }
L_08e60: /* 0x02708e64, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_08e66: /* 0x02708e68, 6c68 */
    r[8] = 0x00000086u;
L_08e6a: /* 0x02708e6e, 1de3 */
    fumu_push(c, 0x02708e72u);
    r[7] = r[4]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_08e72;
L_08e70: /* 0x02708e70, 2e47 */
    r[7] = r[4];
L_08e72: /* 0x02708e76, 30f3 */
    r[3] = fumu_load32(r[15] + 0x027167ccu);
L_08e78: /* 0x02708e78, 2e02 */
    r[2] = r[0];
L_08e7a: /* 0x02708e7a, a411 */
    r[1] = c->sp;
L_08e7c: /* 0x02708e7c, 6141 */
    r[1] = fumu_add(c, r[1], 0x00000014u);
L_08e7e: /* 0x02708e7e, 2e04 */
    r[4] = r[0];
L_08e80: /* 0x02708e80, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08e82: /* 0x02708e82, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_08e84: /* 0x02708e84, 2e46 */
    r[6] = r[4];
L_08e86: /* 0x02708e86, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_08e88: /* 0x02708e88, 2e64 */
    r[4] = r[6];
L_08e8a: /* 0x02708e8e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_08e90: /* 0x02708e90, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_08e92: /* 0x02708e94, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_08e96: /* 0x02708e96, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_08e98: /* 0x02708e98, 6c15 */
    r[5] = 0x00000001u;
L_08e9a: /* 0x02708e9a, 2e47 */
    r[7] = r[4];
L_08e9c: /* 0x02708e9c, 71f7 */
    r[7] = r[7] & 0x0000001fu; fumu_nz(c, r[7]);
L_08e9e: /* 0x02708e9e, 6887 */
    fumu_sub(c, r[7], 0x00000008u);
L_08ea0: /* 0x02708ea0, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_08ea8; }
L_08ea2: /* 0x02708ea2, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_08ea4: /* 0x02708ea4, 1ffd */
    r[7] = fumu_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_08e9e;
L_08ea6: /* 0x02708ea6, 6487 */
    r[7] = fumu_sub(c, r[7], 0x00000008u);
L_08ea8: /* 0x02708ea8, 8d75 */
    r[5] = r[5] << fumu_shift_count(r[7]); fumu_nz(c, r[5]);
L_08eaa: /* 0x02708eac, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000003u);
L_08eae: /* 0x02708eae, 3254 */
    r[4] = r[4] & r[5]; fumu_nz(c, r[4]);
L_08eb0: /* 0x02708eb0, 1918 */
    condition = fumu_condition(c, 12);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_08ee0; }
    goto L_08eb4;
L_08eb2: /* 0x02708eb2, 2e65 */
    r[5] = r[6];
L_08eb4: /* 0x02708eb4, a414 */
    r[4] = c->sp;
L_08eb6: /* 0x02708eb6, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_08eb8: /* 0x02708eba, 3440 */
    fumu_store8(r[4] + 0x00000010u, r[0]);
L_08ebc: /* 0x02708ebc, 2e24 */
    r[4] = r[2];
L_08ebe: /* 0x02708ebe, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08ec0: /* 0x02708ec0, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_08ec2: /* 0x02708ec2, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_08ec4: /* 0x02708ec8, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716900u);
L_08eca: /* 0x02708eca, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_08ecc: /* 0x02708ecc, 2e16 */
    r[6] = r[1];
L_08ece: /* 0x02708ece, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_08ed0: /* 0x02708ed0, 3057 */
    r[7] = fumu_load32(r[5] + 0x00000000u);
L_08ed2: /* 0x02708ed6, 1daf */
    fumu_push(c, 0x02708edau);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_08eda;
L_08ed8: /* 0x02708ed8, 6cc8 */
    r[8] = 0x0000000cu;
L_08eda: /* 0x02708eda, 2e24 */
    r[4] = r[2];
L_08edc: /* 0x02708edc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08ede: /* 0x02708ede, a542 */
    r[2] = (unsigned char)r[4];
L_08ee0: /* 0x02708ee0, 2e04 */
    r[4] = r[0];
L_08ee2: /* 0x02708ee2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08ee4: /* 0x02708ee4, a540 */
    r[0] = (unsigned char)r[4];
L_08ee6: /* 0x02708ee6, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_08ee8: /* 0x02708ee8, 17cc */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_08e80; }
    goto L_08eec;
L_08eea: /* 0x02708eea, 2e04 */
    r[4] = r[0];
L_08eec: /* 0x02708eec, 6c00 */
    r[0] = 0x00000000u;
L_08eee: /* 0x02708eee, 2e24 */
    r[4] = r[2];
L_08ef0: /* 0x02708ef0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08ef2: /* 0x02708ef2, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_08ef4: /* 0x02708ef4, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_08ef6: /* 0x02708ef6, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_08ef8: /* 0x02708ef8, 0b26 */
    condition = fumu_condition(c, 5);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_08f44; }
    goto L_08efc;
L_08efa: /* 0x02708efa, 2e24 */
    r[4] = r[2];
L_08efc: /* 0x02708efc, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08efe: /* 0x02708efe, 5e04 */
    fumu_store32(c->sp + 0x00000080u, r[4]);
L_08f00: /* 0x02708f00, a414 */
    r[4] = c->sp;
L_08f02: /* 0x02708f02, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_08f04: /* 0x02708f06, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000014u);
L_08f08: /* 0x02708f08, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_08f0a: /* 0x02708f0a, 1b16 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_08f36; }
    goto L_08f0e;
L_08f0c: /* 0x02708f0c, 2e04 */
    r[4] = r[0];
L_08f0e: /* 0x02708f0e, a411 */
    r[1] = c->sp;
L_08f10: /* 0x02708f12, 6e03 */
    r[3] = 0x00000020u;
L_08f14: /* 0x02708f14, 1f07 */
    r[1] = fumu_add(c, r[1], 0x00000014u); /* delay slot */
    goto L_08f22;
L_08f16: /* 0x02708f16, 6141 */
    r[1] = fumu_add(c, r[1], 0x00000014u);
L_08f18: /* 0x02708f18, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_08f1a: /* 0x02708f1a, 3443 */
    fumu_store8(r[4] + 0x00000000u, r[3]);
L_08f1c: /* 0x02708f1c, 2e04 */
    r[4] = r[0];
L_08f1e: /* 0x02708f1e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08f20: /* 0x02708f20, a540 */
    r[0] = (unsigned char)r[4];
L_08f22: /* 0x02708f22, 2e06 */
    r[6] = r[0];
L_08f24: /* 0x02708f28, 1d05 */
    fumu_push(c, 0x02708f2cu);
    r[7] = 0x0000000au; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_08f2c;
L_08f2a: /* 0x02708f2a, 6ca7 */
    r[7] = 0x0000000au;
L_08f2c: /* 0x02708f2c, a544 */
    r[4] = (unsigned char)r[4];
L_08f2e: /* 0x02708f2e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_08f30: /* 0x02708f30, 1bf4 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_08f18; }
    goto L_08f34;
L_08f32: /* 0x02708f32, 2e14 */
    r[4] = r[1];
L_08f34: /* 0x02708f34, 2e04 */
    r[4] = r[0];
L_08f36: /* 0x02708f36, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08f38: /* 0x02708f38, a540 */
    r[0] = (unsigned char)r[4];
L_08f3a: /* 0x02708f3a, 5204 */
    r[4] = fumu_load32(c->sp + 0x00000080u);
L_08f3c: /* 0x02708f3c, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_08f3e: /* 0x02708f3e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_08f40: /* 0x02708f40, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_08f42: /* 0x02708f42, 0cdf */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_08f00; }
L_08f44: /* 0x02708f44, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_08f46: /* 0x02708f46, 1b15 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[2], 0x00000001u); /* delay slot */
    if (condition) { goto L_08f70; }
    goto L_08f4a;
L_08f48: /* 0x02708f48, 6812 */
    fumu_sub(c, r[2], 0x00000001u);
L_08f4a: /* 0x02708f4a, a410 */
    r[0] = c->sp;
L_08f4c: /* 0x02708f4e, 6000 */
    r[0] = fumu_add(c, r[0], 0x00000040u);
L_08f50: /* 0x02708f50, 2e06 */
    r[6] = r[0];
L_08f52: /* 0x02708f56, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027178c8u);
L_08f58: /* 0x02708f5c, 1d6c */
    fumu_push(c, 0x02708f60u);
    r[8] = 0x00000011u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_08f60;
L_08f5e: /* 0x02708f5e, 6d18 */
    r[8] = 0x00000011u;
L_08f60: /* 0x02708f62, 6e47 */
    r[7] = 0x00000064u;
L_08f64: /* 0x02708f68, 1d6a */
    fumu_push(c, 0x02708f6cu);
    r[6] = r[0]; /* delay slot */
    oracle_1383c(c, 0x0271383cu);
    goto L_08f6c;
L_08f6a: /* 0x02708f6a, 2e06 */
    r[6] = r[0];
L_08f6c: /* 0x02708f6e, 1e4f */
    goto L_08e0c;
L_08f70: /* 0x02708f70, 1729 */
    condition = fumu_condition(c, 11);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_08fc2; }
    goto L_08f74;
L_08f72: /* 0x02708f72, 6c06 */
    r[6] = 0x00000000u;
L_08f74: /* 0x02708f76, 56d6 */
    fumu_store8(c->sp + 0x0000006du, r[6]);
L_08f78: /* 0x02708f78, a414 */
    r[4] = c->sp;
L_08f7a: /* 0x02708f7a, 6144 */
    r[4] = fumu_add(c, r[4], 0x00000014u);
L_08f7c: /* 0x02708f7c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08f7e: /* 0x02708f7e, 5c16 */
    fumu_store32(c->sp + 0x00000004u, r[6]);
L_08f80: /* 0x02708f82, 6194 */
    r[4] = fumu_add(c, r[4], 0x00000059u);
L_08f84: /* 0x02708f84, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_08f86: /* 0x02708f88, 6f06 */
    r[6] = 0x00000030u;
L_08f8a: /* 0x02708f8a, 6cf7 */
    r[7] = 0x0000000fu;
L_08f8c: /* 0x02708f8c, 6ca8 */
    r[8] = 0x0000000au;
L_08f8e: /* 0x02708f92, 1d39 */
    fumu_push(c, 0x02708f96u);
    r[9] = r[2]; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_touch_menu);
    goto L_08f96;
L_08f94: /* 0x02708f94, 2e29 */
    r[9] = r[2];
L_08f96: /* 0x02708f96, a546 */
    r[6] = (unsigned char)r[4];
L_08f98: /* 0x02708f9a, 6bf6 */
    fumu_sub(c, r[6], 0x000000ffu);
L_08f9c: /* 0x02708f9c, 1a13 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_08fc2; }
L_08f9e: /* 0x02708fa2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_08fa4: /* 0x02708fa6, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_08fa8: /* 0x02708fa8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02708facu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_08fac;
L_08faa: /* 0x02708faa, 6cf6 */
    r[6] = 0x0000000fu;
L_08fac: /* 0x02708fac, a944 */
    r[4] = (int)(short)r[4];
L_08fae: /* 0x02708fae, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08fb0: /* 0x02708fb2, 6ef6 */
    r[6] = 0x0000002fu;
L_08fb4: /* 0x02708fb6, 6c28 */
    r[8] = 0x00000082u;
L_08fb8: /* 0x02708fba, 6c69 */
    r[9] = 0x00000046u;
L_08fbc: /* 0x02708fbe, 1f24 */
    r[7] = 0x0000000eu; /* delay slot */
    goto L_08e06;
L_08fc0: /* 0x02708fc0, 6ce7 */
    r[7] = 0x0000000eu;
L_08fc2: /* 0x02708fc2, a414 */
    r[4] = c->sp;
L_08fc4: /* 0x02708fc4, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_08fc6: /* 0x02708fc8, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000010u);
L_08fca: /* 0x02708fca, 2e54 */
    r[4] = r[5];
L_08fcc: /* 0x02708fcc, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08fce: /* 0x02708fce, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_08fd0: /* 0x02708fd0, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_08fd2: /* 0x02708fd6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716908u);
L_08fd8: /* 0x02708fd8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_08fda: /* 0x02708fda, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_08fdc: /* 0x02708fdc, 51d4 */
    r[4] = fumu_load32(c->sp + 0x00000074u);
L_08fde: /* 0x02708fde, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_08fe0: /* 0x02708fe0, 51d7 */
    r[7] = fumu_load32(c->sp + 0x00000074u);
L_08fe2: /* 0x02708fe2, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_08fe4: /* 0x02708fe4, 51c7 */
    r[7] = fumu_load32(c->sp + 0x00000070u);
L_08fe6: /* 0x02708fe6, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_08fe8: /* 0x02708fe8, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_08fea: /* 0x02708fea, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_08fec: /* 0x02708fec, 6864 */
    fumu_sub(c, r[4], 0x00000006u);
L_08fee: /* 0x02708fee, 1130 */
    condition = fumu_condition(c, 8);
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0904e; }
    goto L_08ff2;
L_08ff0: /* 0x02708ff0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08ff2: /* 0x02708ff6, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027178e0u);
L_08ff8: /* 0x02708ff8, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_08ffa: /* 0x02708ffa, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_08ffc: /* 0x02708ffc, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02708d8au: goto L_08d8a;
    case 0x02708ffeu: goto L_08ffe;
    case 0x02709018u: goto L_09018;
    case 0x02709022u: goto L_09022;
    case 0x0270902cu: goto L_0902c;
    case 0x02709034u: goto L_09034;
    case 0x0270903eu: goto L_0903e;
    case 0x02709048u: goto L_09048;
    default: fumu_dispatch(c, target); return;
    }
L_08ffe: /* 0x02709000, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000007u);
L_09002: /* 0x02709002, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_09004: /* 0x02709004, 1906 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_09010; }
    goto L_09008;
L_09006: /* 0x02709006, 6c04 */
    r[4] = 0x00000000u;
L_09008: /* 0x02709008, 6065 */
    r[5] = fumu_add(c, r[5], 0x00000006u);
L_0900a: /* 0x0270900a, 5df5 */
    fumu_store32(c->sp + 0x0000007cu, r[5]);
L_0900c: /* 0x0270900c, 5de4 */
    fumu_store32(c->sp + 0x00000078u, r[4]);
L_0900e: /* 0x0270900e, 1e20 */
    goto L_0904e;
L_09010: /* 0x02709010, 6075 */
    r[5] = fumu_add(c, r[5], 0x00000007u);
L_09012: /* 0x02709012, 5df5 */
    fumu_store32(c->sp + 0x0000007cu, r[5]);
L_09014: /* 0x02709014, 1f1c */
    r[5] = 0x00000001u; /* delay slot */
    goto L_0904c;
L_09016: /* 0x02709016, 6c15 */
    r[5] = 0x00000001u;
L_09018: /* 0x02709018, 6035 */
    r[5] = fumu_add(c, r[5], 0x00000003u);
L_0901a: /* 0x0270901a, 5df5 */
    fumu_store32(c->sp + 0x0000007cu, r[5]);
L_0901c: /* 0x0270901c, 6c27 */
    r[7] = 0x00000002u;
L_0901e: /* 0x0270901e, 5de7 */
    fumu_store32(c->sp + 0x00000078u, r[7]);
L_09020: /* 0x02709020, 1e17 */
    goto L_0904e;
L_09022: /* 0x02709022, 6055 */
    r[5] = fumu_add(c, r[5], 0x00000005u);
L_09024: /* 0x02709024, 5df5 */
    fumu_store32(c->sp + 0x0000007cu, r[5]);
L_09026: /* 0x02709026, 6c34 */
    r[4] = 0x00000003u;
L_09028: /* 0x02709028, 5de4 */
    fumu_store32(c->sp + 0x00000078u, r[4]);
L_0902a: /* 0x0270902a, 1e12 */
    goto L_0904e;
L_0902c: /* 0x0270902c, 6045 */
    r[5] = fumu_add(c, r[5], 0x00000004u);
L_0902e: /* 0x0270902e, 5df5 */
    fumu_store32(c->sp + 0x0000007cu, r[5]);
L_09030: /* 0x02709030, 1f0e */
    r[5] = 0x00000004u; /* delay slot */
    goto L_0904c;
L_09032: /* 0x02709032, 6c45 */
    r[5] = 0x00000004u;
L_09034: /* 0x02709034, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_09036: /* 0x02709036, 5df5 */
    fumu_store32(c->sp + 0x0000007cu, r[5]);
L_09038: /* 0x02709038, 6c57 */
    r[7] = 0x00000005u;
L_0903a: /* 0x0270903a, 5de7 */
    fumu_store32(c->sp + 0x00000078u, r[7]);
L_0903c: /* 0x0270903c, 1e09 */
    goto L_0904e;
L_0903e: /* 0x0270903e, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_09040: /* 0x02709040, 5df5 */
    fumu_store32(c->sp + 0x0000007cu, r[5]);
L_09042: /* 0x02709042, 6c64 */
    r[4] = 0x00000006u;
L_09044: /* 0x02709044, 5de4 */
    fumu_store32(c->sp + 0x00000078u, r[4]);
L_09046: /* 0x02709046, 1e04 */
    goto L_0904e;
L_09048: /* 0x02709048, 5df5 */
    fumu_store32(c->sp + 0x0000007cu, r[5]);
L_0904a: /* 0x0270904a, 6c75 */
    r[5] = 0x00000007u;
L_0904c: /* 0x0270904c, 5de5 */
    fumu_store32(c->sp + 0x00000078u, r[5]);
L_0904e: /* 0x0270904e, 51d4 */
    r[4] = fumu_load32(c->sp + 0x00000074u);
L_09050: /* 0x02709050, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_09052: /* 0x02709052, 51d7 */
    r[7] = fumu_load32(c->sp + 0x00000074u);
L_09054: /* 0x02709054, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_09056: /* 0x02709056, 2e48 */
    r[8] = r[4];
L_09058: /* 0x02709058, 51c5 */
    r[5] = fumu_load32(c->sp + 0x00000070u);
L_0905a: /* 0x0270905a, 2258 */
    r[8] = fumu_add(c, r[8], r[5]);
L_0905c: /* 0x0270905c, 51f7 */
    r[7] = fumu_load32(c->sp + 0x0000007cu);
L_0905e: /* 0x0270905e, 2475 */
    r[5] = fumu_load8(r[7] + 0x00000000u);
L_09060: /* 0x02709062, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000001u);
L_09064: /* 0x02709064, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_09066: /* 0x02709066, 181c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0909e; }
L_09068: /* 0x02709068, a414 */
    r[4] = c->sp;
L_0906a: /* 0x0270906a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0906c: /* 0x0270906e, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000010u);
L_09070: /* 0x02709070, 51e7 */
    r[7] = fumu_load32(c->sp + 0x00000078u);
L_09072: /* 0x02709076, 1ca3 */
    fumu_push(c, 0x02709078u);
    oracle_071bc(c, 0x027071bcu);
L_09078: /* 0x02709078, a540 */
    r[0] = (unsigned char)r[4];
L_0907a: /* 0x0270907e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09080: /* 0x02709082, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09084: /* 0x02709084, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709088u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_09088;
L_09086: /* 0x02709086, 6cf6 */
    r[6] = 0x0000000fu;
L_09088: /* 0x02709088, a944 */
    r[4] = (int)(short)r[4];
L_0908a: /* 0x0270908a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0908c: /* 0x0270908e, 6e86 */
    r[6] = 0x00000028u;
L_09090: /* 0x02709092, 6e07 */
    r[7] = 0x00000020u;
L_09094: /* 0x02709096, 6c68 */
    r[8] = 0x000000c6u;
L_09098: /* 0x0270909a, 6ff9 */
    r[9] = 0x0000007fu;
L_0909c: /* 0x0270909c, 1e24 */
    goto L_090e4;
L_0909e: /* 0x0270909e, a410 */
    r[0] = c->sp;
L_090a0: /* 0x027090a2, 6000 */
    r[0] = fumu_add(c, r[0], 0x00000040u);
L_090a4: /* 0x027090a4, 2e06 */
    r[6] = r[0];
L_090a6: /* 0x027090aa, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027178d4u);
L_090ac: /* 0x027090b0, 1dc2 */
    fumu_push(c, 0x027090b4u);
    r[8] = 0x00000011u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_090b4;
L_090b2: /* 0x027090b2, 6d18 */
    r[8] = 0x00000011u;
L_090b4: /* 0x027090b6, 6e47 */
    r[7] = 0x00000064u;
L_090b8: /* 0x027090bc, 1dc0 */
    fumu_push(c, 0x027090c0u);
    r[6] = r[0]; /* delay slot */
    oracle_1383c(c, 0x0271383cu);
    goto L_090c0;
L_090be: /* 0x027090be, 2e06 */
    r[6] = r[0];
L_090c0: /* 0x027090c2, 6ff0 */
    r[0] = 0x000000ffu;
L_090c4: /* 0x027090c8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_090ca: /* 0x027090cc, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_090ce: /* 0x027090ce, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027090d2u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_090d2;
L_090d0: /* 0x027090d0, 6cf6 */
    r[6] = 0x0000000fu;
L_090d2: /* 0x027090d2, a944 */
    r[4] = (int)(short)r[4];
L_090d4: /* 0x027090d4, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_090d6: /* 0x027090d8, 6ef6 */
    r[6] = 0x0000002fu;
L_090da: /* 0x027090da, 6ce7 */
    r[7] = 0x0000000eu;
L_090dc: /* 0x027090de, 6c28 */
    r[8] = 0x00000082u;
L_090e0: /* 0x027090e2, 6c69 */
    r[9] = 0x00000046u;
L_090e4: /* 0x027090e8, 1cee */
    fumu_push(c, 0x027090eau);
    oracle_13ac4(c, 0x02713ac4u);
L_090ea: /* 0x027090ea, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_090ec: /* 0x027090ee, 1b8f */
    condition = fumu_condition(c, 13);
    r[2] = 0x00000001u; /* delay slot */
    if (condition) { goto L_08e0c; }
    goto L_090f2;
L_090f0: /* 0x027090f0, 6c12 */
    r[2] = 0x00000001u;
L_090f2: /* 0x027090f2, 51f4 */
    r[4] = fumu_load32(c->sp + 0x0000007cu);
L_090f4: /* 0x027090f4, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000000u);
L_090f6: /* 0x027090f6, 51d4 */
    r[4] = fumu_load32(c->sp + 0x00000074u);
L_090f8: /* 0x027090f8, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_090fa: /* 0x027090fa, 51d5 */
    r[5] = fumu_load32(c->sp + 0x00000074u);
L_090fc: /* 0x027090fc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_090fe: /* 0x027090fe, 51c6 */
    r[6] = fumu_load32(c->sp + 0x00000070u);
L_09100: /* 0x02709100, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_09102: /* 0x02709104, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000001u);
L_09106: /* 0x02709106, 51f7 */
    r[7] = fumu_load32(c->sp + 0x0000007cu);
L_09108: /* 0x02709108, 3475 */
    fumu_store8(r[7] + 0x00000000u, r[5]);
L_0910a: /* 0x0270910a, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_0910c: /* 0x0270910c, 54c5 */
    fumu_store8(c->sp + 0x0000000cu, r[5]);
L_0910e: /* 0x02709110, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_09112: /* 0x02709112, 54d4 */
    fumu_store8(c->sp + 0x0000000du, r[4]);
L_09114: /* 0x02709114, 54e2 */
    fumu_store8(c->sp + 0x0000000eu, r[2]);
L_09116: /* 0x02709116, a416 */
    r[6] = c->sp;
L_09118: /* 0x0270911c, 1df7 */
    fumu_push(c, 0x02709120u);
    r[6] = fumu_add(c, r[6], 0x0000000cu); /* delay slot */
    oracle_0ab0a(c, 0x0270ab0au);
    goto L_09120;
L_0911e: /* 0x0270911e, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_09120: /* 0x02709120, 44c6 */
    r[6] = fumu_load8(c->sp + 0x0000000cu);
L_09122: /* 0x02709122, 44d7 */
    r[7] = fumu_load8(c->sp + 0x0000000du);
L_09124: /* 0x02709128, 1d9e */
    fumu_push(c, 0x0270912cu);
    r[8] = 0x00000001u; /* delay slot */
    oracle_09e64(c, 0x02709e64u);
    goto L_0912c;
L_0912a: /* 0x0270912a, 6c18 */
    r[8] = 0x00000001u;
L_0912c: /* 0x0270912c, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_0912e: /* 0x0270912e, 1814 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_09156; }
L_09130: /* 0x02709130, a414 */
    r[4] = c->sp;
L_09132: /* 0x02709132, 51e5 */
    r[5] = fumu_load32(c->sp + 0x00000078u);
L_09134: /* 0x02709134, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_09136: /* 0x02709138, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000060u);
L_0913a: /* 0x0270913a, 54c4 */
    fumu_store8(c->sp + 0x0000000cu, r[4]);
L_0913c: /* 0x0270913c, 54d1 */
    fumu_store8(c->sp + 0x0000000du, r[1]);
L_0913e: /* 0x0270913e, 54e2 */
    fumu_store8(c->sp + 0x0000000eu, r[2]);
L_09140: /* 0x02709140, a416 */
    r[6] = c->sp;
L_09142: /* 0x02709146, 1d7a */
    fumu_push(c, 0x0270914au);
    r[6] = fumu_add(c, r[6], 0x0000000cu); /* delay slot */
    oracle_0aa3a(c, 0x0270aa3au);
    goto L_0914a;
L_09148: /* 0x02709148, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_0914a: /* 0x0270914a, 44c6 */
    r[6] = fumu_load8(c->sp + 0x0000000cu);
L_0914c: /* 0x0270914c, 44d7 */
    r[7] = fumu_load8(c->sp + 0x0000000du);
L_0914e: /* 0x02709152, 1d89 */
    fumu_push(c, 0x02709156u);
    r[8] = r[0]; /* delay slot */
    oracle_09e64(c, 0x02709e64u);
    goto L_09156;
L_09154: /* 0x02709154, 2e08 */
    r[8] = r[0];
L_09156: /* 0x0270915a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0915c: /* 0x0270915e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09160: /* 0x02709160, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709164u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_09164;
L_09162: /* 0x02709162, 6cf6 */
    r[6] = 0x0000000fu;
L_09164: /* 0x02709164, a944 */
    r[4] = (int)(short)r[4];
L_09166: /* 0x02709166, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09168: /* 0x02709168, 6c06 */
    r[6] = 0x00000000u;
L_0916a: /* 0x0270916c, 6de8 */
    r[8] = 0x0000009eu;
L_0916e: /* 0x02709170, 6df9 */
    r[9] = 0x0000005fu;
L_09172: /* 0x02709174, 1f49 */
    r[7] = r[6]; /* delay slot */
    goto L_08e06;
L_09176: /* 0x02709176, 2e67 */
    r[7] = r[6];
L_09178: /* 0x02709178, 8021 */
    c->sp += 132;
L_0917a: /* 0x0270917a, 0243 */
    fumu_popn(c, 3);
L_0917c: /* 0x0270917c, 0640 */
    c->sp += 4;
    return;
    oracle_0917e(c, 0x0270917eu); return;
}
