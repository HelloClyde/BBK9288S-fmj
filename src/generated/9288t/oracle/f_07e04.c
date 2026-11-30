#include "functions.h"

/* Original 0x02707e04: 菜单 / 通用文字列表选择 */
void oracle_07e04(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02707e04u: goto L_07e04;
    default: fumu_fault(entry); return;
    }
L_07e04: /* 0x02707e04, 0203 */
    fumu_pushn(c, 3);
L_07e06: /* 0x02707e06, 8411 */
    c->sp -= 68;
L_07e08: /* 0x02707e08, a563 */
    r[3] = (unsigned char)r[6];
L_07e0a: /* 0x02707e0a, a577 */
    r[7] = (unsigned char)r[7];
L_07e0c: /* 0x02707e0c, 5c97 */
    fumu_store32(c->sp + 0x00000024u, r[7]);
L_07e0e: /* 0x02707e0e, a588 */
    r[8] = (unsigned char)r[8];
L_07e10: /* 0x02707e10, 5ca8 */
    fumu_store32(c->sp + 0x00000028u, r[8]);
L_07e12: /* 0x02707e12, a599 */
    r[9] = (unsigned char)r[9];
L_07e14: /* 0x02707e14, 5cb9 */
    fumu_store32(c->sp + 0x0000002cu, r[9]);
L_07e16: /* 0x02707e18, 45c6 */
    r[6] = fumu_load8(c->sp + 0x0000005cu);
L_07e1a: /* 0x02707e1a, 2e84 */
    r[4] = r[8];
L_07e1c: /* 0x02707e1c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_07e1e: /* 0x02707e1e, a540 */
    r[0] = (unsigned char)r[4];
L_07e20: /* 0x02707e22, 6dc4 */
    r[4] = 0x0000009cu;
L_07e24: /* 0x02707e24, 2634 */
    r[4] = fumu_sub(c, r[4], r[3]);
L_07e26: /* 0x02707e26, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_07e28: /* 0x02707e28, 0f06 */
    condition = fumu_condition(c, 7);
    fumu_sub(c, r[3], 0x00000000u); /* delay slot */
    if (condition) { goto L_07e34; }
    goto L_07e2c;
L_07e2a: /* 0x02707e2a, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_07e2c: /* 0x02707e2e, 6ff4 */
    r[4] = 0x000000ffu;
L_07e30: /* 0x02707e32, 1e0e */
    goto L_0824e;
L_07e34: /* 0x02707e34, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07e38; }
L_07e36: /* 0x02707e36, 6c13 */
    r[3] = 0x00000001u;
L_07e38: /* 0x02707e38, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_07e3a: /* 0x02707e3a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_07e3c: /* 0x02707e3c, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_07e44; }
    goto L_07e40;
L_07e3e: /* 0x02707e3e, 2e34 */
    r[4] = r[3];
L_07e40: /* 0x02707e40, 6c15 */
    r[5] = 0x00000001u;
L_07e42: /* 0x02707e42, 5c95 */
    fumu_store32(c->sp + 0x00000024u, r[5]);
L_07e44: /* 0x02707e44, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_07e46: /* 0x02707e46, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_07e48: /* 0x02707e48, a544 */
    r[4] = (unsigned char)r[4];
L_07e4a: /* 0x02707e4a, 5cd4 */
    fumu_store32(c->sp + 0x00000034u, r[4]);
L_07e4c: /* 0x02707e4c, 5097 */
    r[7] = fumu_load32(c->sp + 0x00000024u);
L_07e4e: /* 0x02707e50, 6b27 */
    fumu_sub(c, r[7], 0x00000032u);
L_07e52: /* 0x02707e52, 1604 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_07e5a; }
L_07e54: /* 0x02707e56, 6f24 */
    r[4] = 0x00000032u;
L_07e58: /* 0x02707e58, 5c94 */
    fumu_store32(c->sp + 0x00000024u, r[4]);
L_07e5a: /* 0x02707e5a, 50b5 */
    r[5] = fumu_load32(c->sp + 0x0000002cu);
L_07e5c: /* 0x02707e5c, 6835 */
    fumu_sub(c, r[5], 0x00000003u);
L_07e5e: /* 0x02707e5e, 1608 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_07e6e; }
L_07e60: /* 0x02707e60, 5097 */
    r[7] = fumu_load32(c->sp + 0x00000024u);
L_07e62: /* 0x02707e64, 6aa7 */
    fumu_sub(c, r[7], 0x0000002au);
L_07e66: /* 0x02707e66, 1604 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_07e6e; }
L_07e68: /* 0x02707e6a, 6ea4 */
    r[4] = 0x0000002au;
L_07e6c: /* 0x02707e6c, 5c94 */
    fumu_store32(c->sp + 0x00000024u, r[4]);
L_07e6e: /* 0x02707e70, 6db4 */
    r[4] = 0x0000005bu;
L_07e72: /* 0x02707e72, 5095 */
    r[5] = fumu_load32(c->sp + 0x00000024u);
L_07e74: /* 0x02707e74, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_07e76: /* 0x02707e76, 0a02 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_07e7a; }
L_07e78: /* 0x02707e78, 60f4 */
    r[4] = fumu_add(c, r[4], 0x0000000fu);
L_07e7a: /* 0x02707e7a, 9044 */
    r[4] = (int)r[4] >> 4; fumu_nz(c, r[4]);
L_07e7c: /* 0x02707e7c, a544 */
    r[4] = (unsigned char)r[4];
L_07e7e: /* 0x02707e7e, 5cc4 */
    fumu_store32(c->sp + 0x00000030u, r[4]);
L_07e80: /* 0x02707e80, 50b7 */
    r[7] = fumu_load32(c->sp + 0x0000002cu);
L_07e82: /* 0x02707e82, 2a47 */
    fumu_sub(c, r[7], r[4]);
L_07e84: /* 0x02707e84, 1724 */
    condition = fumu_condition(c, 11);
    r[4] = r[4] << 4; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_07ecc; }
    goto L_07e88;
L_07e86: /* 0x02707e86, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_07e88: /* 0x02707e88, 5095 */
    r[5] = fumu_load32(c->sp + 0x00000024u);
L_07e8a: /* 0x02707e8a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_07e8c: /* 0x02707e8c, 2e54 */
    r[4] = r[5];
L_07e8e: /* 0x02707e8e, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_07e90: /* 0x02707e90, a544 */
    r[4] = (unsigned char)r[4];
L_07e92: /* 0x02707e92, 5cf4 */
    fumu_store32(c->sp + 0x0000003cu, r[4]);
L_07e94: /* 0x02707e94, 2e74 */
    r[4] = r[7];
L_07e96: /* 0x02707e96, 50c7 */
    r[7] = fumu_load32(c->sp + 0x00000030u);
L_07e98: /* 0x02707e98, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_07e9a: /* 0x02707e9a, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_07e9c: /* 0x02707e9c, 0f07 */
    condition = fumu_condition(c, 7);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_07eaa; }
    goto L_07ea0;
L_07e9e: /* 0x02707e9e, 2e74 */
    r[4] = r[7];
L_07ea0: /* 0x02707ea0, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_07ea2: /* 0x02707ea2, a544 */
    r[4] = (unsigned char)r[4];
L_07ea4: /* 0x02707ea4, 5cc4 */
    fumu_store32(c->sp + 0x00000030u, r[4]);
L_07ea6: /* 0x02707ea6, 1f1d */
    r[4] = r[6]; /* delay slot */
    goto L_07ee0;
L_07ea8: /* 0x02707ea8, 2e64 */
    r[4] = r[6];
L_07eaa: /* 0x02707eaa, 50f4 */
    r[4] = fumu_load32(c->sp + 0x0000003cu);
L_07eac: /* 0x02707eac, 6084 */
    r[4] = fumu_add(c, r[4], 0x00000008u);
L_07eae: /* 0x02707eae, a544 */
    r[4] = (unsigned char)r[4];
L_07eb0: /* 0x02707eb0, 5cf4 */
    fumu_store32(c->sp + 0x0000003cu, r[4]);
L_07eb2: /* 0x02707eb4, 69e4 */
    fumu_sub(c, r[4], 0x0000005eu);
L_07eb6: /* 0x02707eb6, 1614 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_07ede; }
L_07eb8: /* 0x02707eb8, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_07eba: /* 0x02707eba, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_07ebc: /* 0x02707ebc, a544 */
    r[4] = (unsigned char)r[4];
L_07ebe: /* 0x02707ebe, 5cc4 */
    fumu_store32(c->sp + 0x00000030u, r[4]);
L_07ec0: /* 0x02707ec0, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_07ec2: /* 0x02707ec2, 5095 */
    r[5] = fumu_load32(c->sp + 0x00000024u);
L_07ec4: /* 0x02707ec4, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_07ec6: /* 0x02707ec6, 2e54 */
    r[4] = r[5];
L_07ec8: /* 0x02707ec8, 1f09 */
    r[4] = fumu_add(c, r[4], 0x00000014u); /* delay slot */
    goto L_07eda;
L_07eca: /* 0x02707eca, 6144 */
    r[4] = fumu_add(c, r[4], 0x00000014u);
L_07ecc: /* 0x02707ecc, 5cc7 */
    fumu_store32(c->sp + 0x00000030u, r[7]);
L_07ece: /* 0x02707ece, 2e74 */
    r[4] = r[7];
L_07ed0: /* 0x02707ed0, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_07ed2: /* 0x02707ed2, 5095 */
    r[5] = fumu_load32(c->sp + 0x00000024u);
L_07ed4: /* 0x02707ed4, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_07ed6: /* 0x02707ed6, 2e54 */
    r[4] = r[5];
L_07ed8: /* 0x02707ed8, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_07eda: /* 0x02707eda, a544 */
    r[4] = (unsigned char)r[4];
L_07edc: /* 0x02707edc, 5cf4 */
    fumu_store32(c->sp + 0x0000003cu, r[4]);
L_07ede: /* 0x02707ede, 2e64 */
    r[4] = r[6];
L_07ee0: /* 0x02707ee0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_07ee2: /* 0x02707ee2, 50b7 */
    r[7] = fumu_load32(c->sp + 0x0000002cu);
L_07ee4: /* 0x02707ee4, 2a74 */
    fumu_sub(c, r[4], r[7]);
L_07ee6: /* 0x02707ee6, 0e08 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_07ef6; }
L_07ee8: /* 0x02707ee8, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_07eea: /* 0x02707eea, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_07eec: /* 0x02707eec, 2a47 */
    fumu_sub(c, r[7], r[4]);
L_07eee: /* 0x02707eee, 0910 */
    condition = fumu_condition(c, 4);
    r[6] = r[7]; /* delay slot */
    if (condition) { goto L_07f0e; }
    goto L_07ef2;
L_07ef0: /* 0x02707ef0, 2e76 */
    r[6] = r[7];
L_07ef2: /* 0x02707ef2, 1f1b */
    r[1] = 0x00000000u; /* delay slot */
    goto L_07f28;
L_07ef4: /* 0x02707ef4, 6c01 */
    r[1] = 0x00000000u;
L_07ef6: /* 0x02707ef6, 50b5 */
    r[5] = fumu_load32(c->sp + 0x0000002cu);
L_07ef8: /* 0x02707ef8, 2665 */
    r[5] = fumu_sub(c, r[5], r[6]);
L_07efa: /* 0x02707efa, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_07efc: /* 0x02707efc, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_07efe: /* 0x02707efe, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_07f00: /* 0x02707f00, 0914 */
    condition = fumu_condition(c, 4);
    r[1] = r[6]; /* delay slot */
    if (condition) { goto L_07f28; }
    goto L_07f04;
L_07f02: /* 0x02707f02, 2e61 */
    r[1] = r[6];
L_07f04: /* 0x02707f04, 50b7 */
    r[7] = fumu_load32(c->sp + 0x0000002cu);
L_07f06: /* 0x02707f06, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_07f08: /* 0x02707f08, 2a47 */
    fumu_sub(c, r[7], r[4]);
L_07f0a: /* 0x02707f0a, 170f */
    condition = fumu_condition(c, 11);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_07f28; }
    goto L_07f0e;
L_07f0c: /* 0x02707f0c, 6c01 */
    r[1] = 0x00000000u;
L_07f0e: /* 0x02707f0e, 2e74 */
    r[4] = r[7];
L_07f10: /* 0x02707f10, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_07f12: /* 0x02707f12, 50c5 */
    r[5] = fumu_load32(c->sp + 0x00000030u);
L_07f14: /* 0x02707f14, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_07f16: /* 0x02707f16, 1f09 */
    r[1] = (unsigned char)r[4]; /* delay slot */
    goto L_07f28;
L_07f18: /* 0x02707f18, a541 */
    r[1] = (unsigned char)r[4];
L_07f1a: /* 0x02707f1c, 6fe4 */
    r[4] = 0x000000feu;
L_07f1e: /* 0x02707f22, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_07f24: /* 0x02707f26, 1e94 */
    goto L_0824e;
L_07f28: /* 0x02707f28, 5187 */
    r[7] = fumu_load32(c->sp + 0x00000060u);
L_07f2a: /* 0x02707f2a, 2475 */
    r[5] = fumu_load8(r[7] + 0x00000000u);
L_07f2c: /* 0x02707f2c, 2e54 */
    r[4] = r[5];
L_07f2e: /* 0x02707f2e, 50c7 */
    r[7] = fumu_load32(c->sp + 0x00000030u);
L_07f30: /* 0x02707f30, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_07f32: /* 0x02707f32, 2a64 */
    fumu_sub(c, r[4], r[6]);
L_07f34: /* 0x02707f34, 0f05 */
    condition = fumu_condition(c, 7);
    fumu_sub(c, r[5], r[6]); /* delay slot */
    if (condition) { goto L_07f3e; }
    goto L_07f38;
L_07f36: /* 0x02707f36, 2a65 */
    fumu_sub(c, r[5], r[6]);
L_07f38: /* 0x02707f38, 1104 */
    condition = fumu_condition(c, 8);
    r[2] = r[6]; /* delay slot */
    if (condition) { goto L_07f40; }
    goto L_07f3c;
L_07f3a: /* 0x02707f3a, 2e62 */
    r[2] = r[6];
L_07f3c: /* 0x02707f3c, 2e51 */
    r[1] = r[5];
L_07f3e: /* 0x02707f3e, 2e62 */
    r[2] = r[6];
L_07f40: /* 0x02707f40, 6d04 */
    r[4] = 0x00000010u;
L_07f42: /* 0x02707f42, 5d04 */
    fumu_store32(c->sp + 0x00000040u, r[4]);
L_07f44: /* 0x02707f48, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_07f4a: /* 0x02707f4c, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_07f4e: /* 0x02707f4e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02707f52u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_07f52;
L_07f50: /* 0x02707f50, 6cf6 */
    r[6] = 0x0000000fu;
L_07f52: /* 0x02707f52, a944 */
    r[4] = (int)(short)r[4];
L_07f54: /* 0x02707f54, 2e36 */
    r[6] = r[3];
L_07f56: /* 0x02707f56, 6416 */
    r[6] = fumu_sub(c, r[6], 0x00000001u);
L_07f58: /* 0x02707f58, 5097 */
    r[7] = fumu_load32(c->sp + 0x00000024u);
L_07f5a: /* 0x02707f5a, 6417 */
    r[7] = fumu_sub(c, r[7], 0x00000001u);
L_07f5c: /* 0x02707f5c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07f5e: /* 0x02707f5e, ad66 */
    r[6] = (unsigned short)r[6];
L_07f60: /* 0x02707f60, ad77 */
    r[7] = (unsigned short)r[7];
L_07f62: /* 0x02707f62, 50d8 */
    r[8] = fumu_load32(c->sp + 0x00000034u);
L_07f64: /* 0x02707f64, 6018 */
    r[8] = fumu_add(c, r[8], 0x00000001u);
L_07f66: /* 0x02707f66, 50f9 */
    r[9] = fumu_load32(c->sp + 0x0000003cu);
L_07f68: /* 0x02707f6c, 1dac */
    fumu_push(c, 0x02707f70u);
    r[9] = fumu_add(c, r[9], 0x00000001u); /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_07f70;
L_07f6e: /* 0x02707f6e, 6019 */
    r[9] = fumu_add(c, r[9], 0x00000001u);
L_07f70: /* 0x02707f74, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_07f76: /* 0x02707f78, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_07f7a: /* 0x02707f7a, 5106 */
    r[6] = fumu_load32(c->sp + 0x00000040u);
L_07f7c: /* 0x02707f7c, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02707f7eu);
    fumu_indirect_call(c, target);
L_07f7e: /* 0x02707f7e, 50f5 */
    r[5] = fumu_load32(c->sp + 0x0000003cu);
L_07f80: /* 0x02707f80, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_07f82: /* 0x02707f82, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_07f84: /* 0x02707f84, 6c06 */
    r[6] = 0x00000000u;
L_07f86: /* 0x02707f86, 5c26 */
    fumu_store32(c->sp + 0x00000008u, r[6]);
L_07f88: /* 0x02707f88, 5098 */
    r[8] = fumu_load32(c->sp + 0x00000024u);
L_07f8a: /* 0x02707f8a, 50d9 */
    r[9] = fumu_load32(c->sp + 0x00000034u);
L_07f8c: /* 0x02707f90, 1d5b */
    fumu_push(c, 0x02707f94u);
    r[7] = r[3]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_07f94;
L_07f92: /* 0x02707f92, 2e37 */
    r[7] = r[3];
L_07f94: /* 0x02707f94, 2e34 */
    r[4] = r[3];
L_07f96: /* 0x02707f96, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_07f98: /* 0x02707f98, a543 */
    r[3] = (unsigned char)r[4];
L_07f9a: /* 0x02707f9a, 50d4 */
    r[4] = fumu_load32(c->sp + 0x00000034u);
L_07f9c: /* 0x02707f9c, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_07f9e: /* 0x02707f9e, a544 */
    r[4] = (unsigned char)r[4];
L_07fa0: /* 0x02707fa0, 5cd4 */
    fumu_store32(c->sp + 0x00000034u, r[4]);
L_07fa2: /* 0x02707fa2, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_07fa4: /* 0x02707fa4, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_07fa6: /* 0x02707fa6, a544 */
    r[4] = (unsigned char)r[4];
L_07fa8: /* 0x02707fa8, 5ce4 */
    fumu_store32(c->sp + 0x00000038u, r[4]);
L_07faa: /* 0x02707faa, 50f4 */
    r[4] = fumu_load32(c->sp + 0x0000003cu);
L_07fac: /* 0x02707fac, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_07fae: /* 0x02707fae, a544 */
    r[4] = (unsigned char)r[4];
L_07fb0: /* 0x02707fb0, 5cf4 */
    fumu_store32(c->sp + 0x0000003cu, r[4]);
L_07fb2: /* 0x02707fb2, 50e7 */
    r[7] = fumu_load32(c->sp + 0x00000038u);
L_07fb4: /* 0x02707fb4, 5c97 */
    fumu_store32(c->sp + 0x00000024u, r[7]);
L_07fb6: /* 0x02707fb6, 5104 */
    r[4] = fumu_load32(c->sp + 0x00000040u);
L_07fb8: /* 0x02707fb8, 7104 */
    r[4] = r[4] & 0x00000010u; fumu_nz(c, r[4]);
L_07fba: /* 0x02707fba, 197a */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[1], 0x00000000u); /* delay slot */
    if (condition) { goto L_080ae; }
    goto L_07fbe;
L_07fbc: /* 0x02707fbc, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_07fbe: /* 0x02707fbe, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07fc8; }
L_07fc0: /* 0x02707fc0, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_07fc2: /* 0x02707fc2, 6084 */
    r[4] = fumu_add(c, r[4], 0x00000008u);
L_07fc4: /* 0x02707fc4, 1f03 */
    r[4] = (unsigned char)r[4]; /* delay slot */
    goto L_07fca;
L_07fc6: /* 0x02707fc6, a544 */
    r[4] = (unsigned char)r[4];
L_07fc8: /* 0x02707fc8, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_07fca: /* 0x02707fca, 5ce4 */
    fumu_store32(c->sp + 0x00000038u, r[4]);
L_07fcc: /* 0x02707fcc, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_07fce: /* 0x02707fce, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_07fd0: /* 0x02707fd0, 50e0 */
    r[0] = fumu_load32(c->sp + 0x00000038u);
L_07fd2: /* 0x02707fd2, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_07fd4: /* 0x02707fd4, a500 */
    r[0] = (unsigned char)r[0];
L_07fd6: /* 0x02707fda, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_07fdc: /* 0x02707fde, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_07fe0: /* 0x02707fe0, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02707fe4u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_07fe4;
L_07fe2: /* 0x02707fe2, 6cf6 */
    r[6] = 0x0000000fu;
L_07fe4: /* 0x02707fe4, a944 */
    r[4] = (int)(short)r[4];
L_07fe6: /* 0x02707fe6, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07fe8: /* 0x02707fe8, 5097 */
    r[7] = fumu_load32(c->sp + 0x00000024u);
L_07fea: /* 0x02707fea, 50d8 */
    r[8] = fumu_load32(c->sp + 0x00000034u);
L_07fec: /* 0x02707fec, 50f9 */
    r[9] = fumu_load32(c->sp + 0x0000003cu);
L_07fee: /* 0x02707ff2, 1d69 */
    fumu_push(c, 0x02707ff6u);
    r[6] = r[3]; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_07ff6;
L_07ff4: /* 0x02707ff4, 2e36 */
    r[6] = r[3];
L_07ff6: /* 0x02707ff6, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_07ff8: /* 0x02707ff8, 5165 */
    r[5] = fumu_load32(c->sp + 0x00000058u);
L_07ffa: /* 0x02707ffa, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_07ffc: /* 0x02707ffc, 2e36 */
    r[6] = r[3];
L_07ffe: /* 0x02707ffe, 50e7 */
    r[7] = fumu_load32(c->sp + 0x00000038u);
L_08000: /* 0x02708000, 50d8 */
    r[8] = fumu_load32(c->sp + 0x00000034u);
L_08002: /* 0x02708006, 1d5d */
    fumu_push(c, 0x0270800au);
    r[9] = r[0]; /* delay slot */
    oracle_0a8c0(c, 0x0270a8c0u);
    goto L_0800a;
L_08008: /* 0x02708008, 2e09 */
    r[9] = r[0];
L_0800a: /* 0x0270800a, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_0800c: /* 0x0270800c, 1917 */
    condition = fumu_condition(c, 12);
    r[7] = r[3]; /* delay slot */
    if (condition) { goto L_0803a; }
    goto L_08010;
L_0800e: /* 0x0270800e, 2e37 */
    r[7] = r[3];
L_08010: /* 0x02708010, 50a4 */
    r[4] = fumu_load32(c->sp + 0x00000028u);
L_08012: /* 0x02708012, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_08014: /* 0x02708014, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08016: /* 0x02708016, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_08018: /* 0x02708018, 2e74 */
    r[4] = r[7];
L_0801a: /* 0x0270801a, a540 */
    r[0] = (unsigned char)r[4];
L_0801c: /* 0x02708020, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027177acu);
L_08022: /* 0x02708022, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08024: /* 0x02708024, 6c04 */
    r[4] = 0x00000000u;
L_08026: /* 0x02708026, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_08028: /* 0x02708028, 2e06 */
    r[6] = r[0];
L_0802a: /* 0x0270802a, 5097 */
    r[7] = fumu_load32(c->sp + 0x00000024u);
L_0802c: /* 0x0270802c, 2e08 */
    r[8] = r[0];
L_0802e: /* 0x0270802e, 6078 */
    r[8] = fumu_add(c, r[8], 0x00000007u);
L_08030: /* 0x02708030, 2e79 */
    r[9] = r[7];
L_08032: /* 0x02708036, 1d92 */
    fumu_push(c, 0x0270803au);
    r[9] = fumu_add(c, r[9], 0x00000007u); /* delay slot */
    oracle_13b5a(c, 0x02713b5au);
    goto L_0803a;
L_08038: /* 0x02708038, 6079 */
    r[9] = fumu_add(c, r[9], 0x00000007u);
L_0803a: /* 0x0270803a, 2e14 */
    r[4] = r[1];
L_0803c: /* 0x0270803c, 50c5 */
    r[5] = fumu_load32(c->sp + 0x00000030u);
L_0803e: /* 0x0270803e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_08040: /* 0x02708040, 50b7 */
    r[7] = fumu_load32(c->sp + 0x0000002cu);
L_08042: /* 0x02708042, 2a74 */
    fumu_sub(c, r[4], r[7]);
L_08044: /* 0x02708044, 0b1d */
    condition = fumu_condition(c, 5);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0807e; }
    goto L_08048;
L_08046: /* 0x02708046, 2e24 */
    r[4] = r[2];
L_08048: /* 0x02708048, 50a4 */
    r[4] = fumu_load32(c->sp + 0x00000028u);
L_0804a: /* 0x0270804a, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0804c: /* 0x0270804c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0804e: /* 0x0270804e, 2e35 */
    r[5] = r[3];
L_08050: /* 0x02708050, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_08052: /* 0x02708052, 2e54 */
    r[4] = r[5];
L_08054: /* 0x02708054, a540 */
    r[0] = (unsigned char)r[4];
L_08056: /* 0x02708056, 50f7 */
    r[7] = fumu_load32(c->sp + 0x0000003cu);
L_08058: /* 0x02708058, 6487 */
    r[7] = fumu_sub(c, r[7], 0x00000008u);
L_0805a: /* 0x0270805a, 50f9 */
    r[9] = fumu_load32(c->sp + 0x0000003cu);
L_0805c: /* 0x0270805e, 63f9 */
    r[9] = fumu_add(c, r[9], 0x0000ffffu);
L_08060: /* 0x02708064, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027177c0u);
L_08066: /* 0x02708066, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08068: /* 0x02708068, 6c04 */
    r[4] = 0x00000000u;
L_0806a: /* 0x0270806a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0806c: /* 0x0270806c, 2e06 */
    r[6] = r[0];
L_0806e: /* 0x0270806e, ad77 */
    r[7] = (unsigned short)r[7];
L_08070: /* 0x02708070, 2e08 */
    r[8] = r[0];
L_08072: /* 0x02708072, 6078 */
    r[8] = fumu_add(c, r[8], 0x00000007u);
L_08074: /* 0x02708078, 1d71 */
    fumu_push(c, 0x0270807cu);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13b5a(c, 0x02713b5au);
    goto L_0807c;
L_0807a: /* 0x0270807a, ad99 */
    r[9] = (unsigned short)r[9];
L_0807c: /* 0x0270807c, 2e24 */
    r[4] = r[2];
L_0807e: /* 0x0270807e, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_08080: /* 0x02708080, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_08082: /* 0x02708082, 50e7 */
    r[7] = fumu_load32(c->sp + 0x00000038u);
L_08084: /* 0x02708084, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_08086: /* 0x02708086, 2e74 */
    r[4] = r[7];
L_08088: /* 0x02708088, a540 */
    r[0] = (unsigned char)r[4];
L_0808a: /* 0x0270808a, 50d4 */
    r[4] = fumu_load32(c->sp + 0x00000034u);
L_0808c: /* 0x0270808c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0808e: /* 0x0270808e, 2e04 */
    r[4] = r[0];
L_08090: /* 0x02708090, 60f4 */
    r[4] = fumu_add(c, r[4], 0x0000000fu);
L_08092: /* 0x02708092, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_08094: /* 0x02708098, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0809a: /* 0x0270809e, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_080a0: /* 0x027080a0, 2e38 */
    r[8] = r[3];
L_080a2: /* 0x027080a6, 1ddf */
    fumu_push(c, 0x027080aau);
    r[9] = r[0]; /* delay slot */
    oracle_13e64(c, 0x02713e64u);
    goto L_080aa;
L_080a8: /* 0x027080a8, 2e09 */
    r[9] = r[0];
L_080aa: /* 0x027080aa, 6c05 */
    r[5] = 0x00000000u;
L_080ac: /* 0x027080ac, 5d05 */
    fumu_store32(c->sp + 0x00000040u, r[5]);
L_080ae: /* 0x027080ae, a410 */
    r[0] = c->sp;
L_080b0: /* 0x027080b0, 6180 */
    r[0] = fumu_add(c, r[0], 0x00000018u);
L_080b2: /* 0x027080b2, 6c06 */
    r[6] = 0x00000000u;
L_080b4: /* 0x027080b8, 1d16 */
    fumu_push(c, 0x027080bcu);
    r[7] = r[0]; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_get_touch_menu_message);
    goto L_080bc;
L_080ba: /* 0x027080ba, 2e07 */
    r[7] = r[0];
L_080bc: /* 0x027080bc, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_080be: /* 0x027080c0, 187b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07fb6; }
L_080c2: /* 0x027080c4, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000004u);
L_080c6: /* 0x027080c8, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_080ca: /* 0x027080cc, 1827 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07f1a; }
L_080ce: /* 0x027080ce, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_080d0: /* 0x027080d0, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_080d2: /* 0x027080d4, 1ab2 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_08238; }
L_080d6: /* 0x027080d6, 4904 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000020u);
L_080d8: /* 0x027080da, 6a74 */
    fumu_sub(c, r[4], 0x00000067u);
L_080dc: /* 0x027080dc, 1818 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0810c; }
L_080de: /* 0x027080de, 0909 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_080f0; }
    goto L_080e2;
L_080e0: /* 0x027080e0, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_080e2: /* 0x027080e4, 19a5 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0822e; }
    goto L_080e8;
L_080e6: /* 0x027080e6, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_080e8: /* 0x027080ea, 189e */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08226; }
L_080ec: /* 0x027080ee, 1e64 */
    goto L_07fb6;
L_080f0: /* 0x027080f2, 6aa4 */
    fumu_sub(c, r[4], 0x0000006au);
L_080f4: /* 0x027080f4, 1855 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0819e; }
L_080f6: /* 0x027080f6, 0806 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_08102; }
L_080f8: /* 0x027080fa, 6a94 */
    fumu_sub(c, r[4], 0x00000069u);
L_080fc: /* 0x027080fc, 1808 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0810c; }
L_080fe: /* 0x02708100, 1e5b */
    goto L_07fb6;
L_08102: /* 0x02708104, 6ac4 */
    fumu_sub(c, r[4], 0x0000006cu);
L_08106: /* 0x02708106, 184c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0819e; }
L_08108: /* 0x0270810a, 1e56 */
    goto L_07fb6;
L_0810c: /* 0x0270810c, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_0810e: /* 0x0270810e, 1938 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0817e; }
    goto L_08112;
L_08110: /* 0x02708110, 2e24 */
    r[4] = r[2];
L_08112: /* 0x02708112, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_08114: /* 0x02708114, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_08116: /* 0x02708116, 0b08 */
    condition = fumu_condition(c, 5);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_08126; }
    goto L_0811a;
L_08118: /* 0x02708118, 2e24 */
    r[4] = r[2];
L_0811a: /* 0x0270811a, 2e14 */
    r[4] = r[1];
L_0811c: /* 0x0270811c, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0811e: /* 0x0270811e, 6d07 */
    r[7] = 0x00000010u;
L_08120: /* 0x02708120, 5d07 */
    fumu_store32(c->sp + 0x00000040u, r[7]);
L_08122: /* 0x02708122, 1f29 */
    r[1] = (unsigned char)r[4]; /* delay slot */
    goto L_08174;
L_08124: /* 0x02708124, a541 */
    r[1] = (unsigned char)r[4];
L_08126: /* 0x02708126, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_08128: /* 0x02708128, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_0812a: /* 0x0270812a, 50e5 */
    r[5] = fumu_load32(c->sp + 0x00000038u);
L_0812c: /* 0x0270812c, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0812e: /* 0x0270812e, 2e54 */
    r[4] = r[5];
L_08130: /* 0x02708130, a540 */
    r[0] = (unsigned char)r[4];
L_08132: /* 0x02708132, 50d7 */
    r[7] = fumu_load32(c->sp + 0x00000034u);
L_08134: /* 0x02708134, 5c07 */
    fumu_store32(c->sp + 0x00000000u, r[7]);
L_08136: /* 0x02708136, 2e04 */
    r[4] = r[0];
L_08138: /* 0x02708138, 60f4 */
    r[4] = fumu_add(c, r[4], 0x0000000fu);
L_0813a: /* 0x0270813a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0813c: /* 0x02708140, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_08142: /* 0x02708146, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_08148: /* 0x02708148, 2e38 */
    r[8] = r[3];
L_0814a: /* 0x0270814e, 1d8b */
    fumu_push(c, 0x02708152u);
    r[9] = r[0]; /* delay slot */
    oracle_13e64(c, 0x02713e64u);
    goto L_08152;
L_08150: /* 0x02708150, 2e09 */
    r[9] = r[0];
L_08152: /* 0x02708152, 50d4 */
    r[4] = fumu_load32(c->sp + 0x00000034u);
L_08154: /* 0x02708154, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08156: /* 0x02708156, 2e04 */
    r[4] = r[0];
L_08158: /* 0x02708158, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0815a: /* 0x0270815a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0815c: /* 0x02708160, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_08162: /* 0x02708166, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_08168: /* 0x02708168, 2e38 */
    r[8] = r[3];
L_0816a: /* 0x0270816a, 2e09 */
    r[9] = r[0];
L_0816c: /* 0x02708170, 1d7a */
    fumu_push(c, 0x02708174u);
    r[9] = fumu_sub(c, r[9], 0x00000010u); /* delay slot */
    oracle_13e64(c, 0x02713e64u);
    goto L_08174;
L_08172: /* 0x02708172, 6509 */
    r[9] = fumu_sub(c, r[9], 0x00000010u);
L_08174: /* 0x02708174, 2e24 */
    r[4] = r[2];
L_08176: /* 0x02708176, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_08178: /* 0x0270817a, 1f1e */
    r[2] = (unsigned char)r[4]; /* delay slot */
    goto L_07fb6;
L_0817c: /* 0x0270817c, a542 */
    r[2] = (unsigned char)r[4];
L_0817e: /* 0x0270817e, 50b4 */
    r[4] = fumu_load32(c->sp + 0x0000002cu);
L_08180: /* 0x02708180, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_08182: /* 0x02708182, 50b5 */
    r[5] = fumu_load32(c->sp + 0x0000002cu);
L_08184: /* 0x02708184, 50c7 */
    r[7] = fumu_load32(c->sp + 0x00000030u);
L_08186: /* 0x02708186, 2a75 */
    fumu_sub(c, r[5], r[7]);
L_08188: /* 0x02708188, 1706 */
    condition = fumu_condition(c, 11);
    r[2] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_08194; }
    goto L_0818c;
L_0818a: /* 0x0270818a, a542 */
    r[2] = (unsigned char)r[4];
L_0818c: /* 0x0270818c, 2e54 */
    r[4] = r[5];
L_0818e: /* 0x0270818e, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_08190: /* 0x02708190, 1f03 */
    r[1] = (unsigned char)r[4]; /* delay slot */
    goto L_08196;
L_08192: /* 0x02708192, a541 */
    r[1] = (unsigned char)r[4];
L_08194: /* 0x02708194, 6c01 */
    r[1] = 0x00000000u;
L_08196: /* 0x02708196, 6d04 */
    r[4] = 0x00000010u;
L_08198: /* 0x02708198, 5d04 */
    fumu_store32(c->sp + 0x00000040u, r[4]);
L_0819a: /* 0x0270819c, 1e0d */
    goto L_07fb6;
L_0819e: /* 0x0270819e, 50b4 */
    r[4] = fumu_load32(c->sp + 0x0000002cu);
L_081a0: /* 0x027081a0, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_081a2: /* 0x027081a2, 2a42 */
    fumu_sub(c, r[2], r[4]);
L_081a4: /* 0x027081a4, 0b3c */
    condition = fumu_condition(c, 5);
    r[5] = 0x00000010u; /* delay slot */
    if (condition) { goto L_0821c; }
    goto L_081a8;
L_081a6: /* 0x027081a6, 6d05 */
    r[5] = 0x00000010u;
L_081a8: /* 0x027081a8, 2e24 */
    r[4] = r[2];
L_081aa: /* 0x027081aa, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_081ac: /* 0x027081ac, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_081ae: /* 0x027081ae, a540 */
    r[0] = (unsigned char)r[4];
L_081b0: /* 0x027081b0, 50c5 */
    r[5] = fumu_load32(c->sp + 0x00000030u);
L_081b2: /* 0x027081b2, 2a50 */
    fumu_sub(c, r[0], r[5]);
L_081b4: /* 0x027081b4, 1707 */
    condition = fumu_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_081c2; }
    goto L_081b8;
L_081b6: /* 0x027081b6, 2e14 */
    r[4] = r[1];
L_081b8: /* 0x027081b8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_081ba: /* 0x027081ba, 6d07 */
    r[7] = 0x00000010u;
L_081bc: /* 0x027081bc, 5d07 */
    fumu_store32(c->sp + 0x00000040u, r[7]);
L_081be: /* 0x027081be, 1f2a */
    r[1] = (unsigned char)r[4]; /* delay slot */
    goto L_08212;
L_081c0: /* 0x027081c0, a541 */
    r[1] = (unsigned char)r[4];
L_081c2: /* 0x027081c2, 2e24 */
    r[4] = r[2];
L_081c4: /* 0x027081c4, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_081c6: /* 0x027081c6, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_081c8: /* 0x027081c8, 50e5 */
    r[5] = fumu_load32(c->sp + 0x00000038u);
L_081ca: /* 0x027081ca, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_081cc: /* 0x027081cc, 2e54 */
    r[4] = r[5];
L_081ce: /* 0x027081ce, a540 */
    r[0] = (unsigned char)r[4];
L_081d0: /* 0x027081d0, 50d7 */
    r[7] = fumu_load32(c->sp + 0x00000034u);
L_081d2: /* 0x027081d2, 5c07 */
    fumu_store32(c->sp + 0x00000000u, r[7]);
L_081d4: /* 0x027081d4, 2e04 */
    r[4] = r[0];
L_081d6: /* 0x027081d6, 60f4 */
    r[4] = fumu_add(c, r[4], 0x0000000fu);
L_081d8: /* 0x027081d8, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_081da: /* 0x027081de, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_081e0: /* 0x027081e4, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_081e6: /* 0x027081e6, 2e38 */
    r[8] = r[3];
L_081e8: /* 0x027081ec, 1d3c */
    fumu_push(c, 0x027081f0u);
    r[9] = r[0]; /* delay slot */
    oracle_13e64(c, 0x02713e64u);
    goto L_081f0;
L_081ee: /* 0x027081ee, 2e09 */
    r[9] = r[0];
L_081f0: /* 0x027081f0, 50d4 */
    r[4] = fumu_load32(c->sp + 0x00000034u);
L_081f2: /* 0x027081f2, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_081f4: /* 0x027081f4, 2e04 */
    r[4] = r[0];
L_081f6: /* 0x027081f6, 61f4 */
    r[4] = fumu_add(c, r[4], 0x0000001fu);
L_081f8: /* 0x027081f8, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_081fa: /* 0x027081fe, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_08200: /* 0x02708204, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_08206: /* 0x02708206, 2e38 */
    r[8] = r[3];
L_08208: /* 0x02708208, 2e09 */
    r[9] = r[0];
L_0820a: /* 0x0270820e, 1d2b */
    fumu_push(c, 0x02708212u);
    r[9] = fumu_add(c, r[9], 0x00000010u); /* delay slot */
    oracle_13e64(c, 0x02713e64u);
    goto L_08212;
L_08210: /* 0x02708210, 6109 */
    r[9] = fumu_add(c, r[9], 0x00000010u);
L_08212: /* 0x02708212, 2e24 */
    r[4] = r[2];
L_08214: /* 0x02708214, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08216: /* 0x02708218, 1fcf */
    r[2] = (unsigned char)r[4]; /* delay slot */
    goto L_07fb6;
L_0821a: /* 0x0270821a, a542 */
    r[2] = (unsigned char)r[4];
L_0821c: /* 0x0270821c, 6c01 */
    r[1] = 0x00000000u;
L_0821e: /* 0x0270821e, 5d05 */
    fumu_store32(c->sp + 0x00000040u, r[5]);
L_08220: /* 0x02708222, 1fca */
    r[2] = r[1]; /* delay slot */
    goto L_07fb6;
L_08224: /* 0x02708224, 2e12 */
    r[2] = r[1];
L_08226: /* 0x02708226, 5187 */
    r[7] = fumu_load32(c->sp + 0x00000060u);
L_08228: /* 0x02708228, 3471 */
    fumu_store8(r[7] + 0x00000000u, r[1]);
L_0822a: /* 0x0270822a, 1f12 */
    r[4] = r[2]; /* delay slot */
    goto L_0824e;
L_0822c: /* 0x0270822c, 2e24 */
    r[4] = r[2];
L_0822e: /* 0x0270822e, 5184 */
    r[4] = fumu_load32(c->sp + 0x00000060u);
L_08230: /* 0x02708230, 3441 */
    fumu_store8(r[4] + 0x00000000u, r[1]);
L_08232: /* 0x02708234, 6ff4 */
    r[4] = 0x000000ffu;
L_08236: /* 0x02708236, 1e0c */
    goto L_0824e;
L_08238: /* 0x0270823a, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_0823c: /* 0x0270823e, 1abc */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07fb6; }
L_08240: /* 0x02708242, 6fe4 */
    r[4] = 0x000000feu;
L_08244: /* 0x02708248, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0824a: /* 0x0270824c, 6ff4 */
    r[4] = 0x000000ffu;
L_0824e: /* 0x0270824e, 8011 */
    c->sp += 68;
L_08250: /* 0x02708250, 0243 */
    fumu_popn(c, 3);
L_08252: /* 0x02708252, 0640 */
    c->sp += 4;
    return;
    oracle_08254(c, 0x02708254u); return;
}
