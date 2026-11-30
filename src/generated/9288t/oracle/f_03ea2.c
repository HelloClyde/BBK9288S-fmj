#include "functions.h"

/* Original 0x02703ea2: 战斗 / 计算敌方技能对三名队员的生命、法力变化量 */
void oracle_03ea2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02703ea2u: goto L_03ea2;
    default: fumu_fault(entry); return;
    }
L_03ea2: /* 0x02703ea2, 0203 */
    fumu_pushn(c, 3);
L_03ea4: /* 0x02703ea4, 8409 */
    c->sp -= 36;
L_03ea6: /* 0x02703ea6, 2e73 */
    r[3] = r[7];
L_03ea8: /* 0x02703ea8, 5c38 */
    fumu_store32(c->sp + 0x0000000cu, r[8]);
L_03eaa: /* 0x02703eaa, 5c49 */
    fumu_store32(c->sp + 0x00000010u, r[9]);
L_03eac: /* 0x02703eac, a560 */
    r[0] = (unsigned char)r[6];
L_03eae: /* 0x02703eae, 6c04 */
    r[4] = 0x00000000u;
L_03eb0: /* 0x02703eb0, 5c54 */
    fumu_store32(c->sp + 0x00000014u, r[4]);
L_03eb2: /* 0x02703eb2, 2e86 */
    r[6] = r[8];
L_03eb4: /* 0x02703eb4, 2e47 */
    r[7] = r[4];
L_03eb6: /* 0x02703eba, 1dc5 */
    fumu_push(c, 0x02703ebeu);
    r[8] = 0x00000006u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_03ebe;
L_03ebc: /* 0x02703ebc, 6c68 */
    r[8] = 0x00000006u;
L_03ebe: /* 0x02703ebe, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000010u);
L_03ec0: /* 0x02703ec0, 5057 */
    r[7] = fumu_load32(c->sp + 0x00000014u);
L_03ec2: /* 0x02703ec6, 1dbf */
    fumu_push(c, 0x02703ecau);
    r[8] = 0x00000006u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_03eca;
L_03ec8: /* 0x02703ec8, 6c68 */
    r[8] = 0x00000006u;
L_03eca: /* 0x02703eca, 2c34 */
    r[4] = fumu_load16(r[3] + 0x00000000u);
L_03ecc: /* 0x02703ece, 6804 */
    fumu_sub(c, r[4], 0x00008000u);
L_03ed0: /* 0x02703ed0, 1707 */
    condition = fumu_condition(c, 11);
    r[5] = 0x00000001u; /* delay slot */
    if (condition) { goto L_03ede; }
    goto L_03ed4;
L_03ed2: /* 0x02703ed2, 6c15 */
    r[5] = 0x00000001u;
L_03ed4: /* 0x02703ed4, 2c34 */
    r[4] = fumu_load16(r[3] + 0x00000000u);
L_03ed6: /* 0x02703ed6, 3e44 */
    r[4] = ~r[4]; fumu_nz(c, r[4]);
L_03ed8: /* 0x02703ed8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_03eda: /* 0x02703eda, 3834 */
    fumu_store16(r[3] + 0x00000000u, r[4]);
L_03edc: /* 0x02703edc, 5c55 */
    fumu_store32(c->sp + 0x00000014u, r[5]);
L_03ede: /* 0x02703ee0, 2c34 */
    r[4] = fumu_load16(r[3] + 0x00000002u);
L_03ee2: /* 0x02703ee4, 6804 */
    fumu_sub(c, r[4], 0x00008000u);
L_03ee6: /* 0x02703ee6, 1709 */
    condition = fumu_condition(c, 11);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_03ef8; }
    goto L_03eea;
L_03ee8: /* 0x02703ee8, 6c16 */
    r[6] = 0x00000001u;
L_03eea: /* 0x02703eec, 2c34 */
    r[4] = fumu_load16(r[3] + 0x00000002u);
L_03eee: /* 0x02703eee, 3e44 */
    r[4] = ~r[4]; fumu_nz(c, r[4]);
L_03ef0: /* 0x02703ef0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_03ef2: /* 0x02703ef4, 3834 */
    fumu_store16(r[3] + 0x00000002u, r[4]);
L_03ef6: /* 0x02703ef6, 5c56 */
    fumu_store32(c->sp + 0x00000014u, r[6]);
L_03ef8: /* 0x02703ef8, 2e04 */
    r[4] = r[0];
L_03efa: /* 0x02703efa, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03efc: /* 0x02703efc, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_03efe: /* 0x02703efe, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03f00: /* 0x02703f04, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163eau);
L_03f06: /* 0x02703f06, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03f08: /* 0x02703f08, 5c84 */
    fumu_store32(c->sp + 0x00000020u, r[4]);
L_03f0a: /* 0x02703f0c, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000001u);
L_03f0e: /* 0x02703f0e, 2e04 */
    r[4] = r[0];
L_03f10: /* 0x02703f10, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_03f12: /* 0x02703f12, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_03f14: /* 0x02703f14, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_03f16: /* 0x02703f1a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163b4u);
L_03f1c: /* 0x02703f1c, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03f1e: /* 0x02703f20, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_03f22: /* 0x02703f22, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_03f24: /* 0x02703f24, 5c75 */
    fumu_store32(c->sp + 0x0000001cu, r[5]);
L_03f26: /* 0x02703f26, 6c02 */
    r[2] = 0x00000000u;
L_03f28: /* 0x02703f28, 2e26 */
    r[6] = r[2];
L_03f2a: /* 0x02703f2a, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_03f2c: /* 0x02703f2c, 2226 */
    r[6] = fumu_add(c, r[6], r[2]);
L_03f2e: /* 0x02703f2e, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_03f30: /* 0x02703f34, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716904u);
L_03f36: /* 0x02703f36, 2e65 */
    r[5] = r[6];
L_03f38: /* 0x02703f38, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_03f3a: /* 0x02703f3a, 3051 */
    r[1] = fumu_load32(r[5] + 0x00000000u);
L_03f3c: /* 0x02703f3c, 6584 */
    r[4] = fumu_sub(c, r[4], 0x00000018u);
L_03f3e: /* 0x02703f3e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03f40: /* 0x02703f42, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_03f44: /* 0x02703f44, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03f46: /* 0x02703f48, 19d1 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_040ea; }
    goto L_03f4c;
L_03f4a: /* 0x02703f4a, 2e24 */
    r[4] = r[2];
L_03f4c: /* 0x02703f4e, 2c14 */
    r[4] = fumu_load16(r[1] + 0x00000008u);
L_03f50: /* 0x02703f50, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03f52: /* 0x02703f54, 19cb */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_040ea; }
    goto L_03f58;
L_03f56: /* 0x02703f56, 2e24 */
    r[4] = r[2];
L_03f58: /* 0x02703f5c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f7u);
L_03f5e: /* 0x02703f5e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03f60: /* 0x02703f60, 1840 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_03fe0; }
L_03f62: /* 0x02703f66, 1c2b */
    fumu_push(c, 0x02703f68u);
    oracle_155bc(c, 0x027155bcu);
L_03f68: /* 0x02703f68, ad44 */
    r[4] = (unsigned short)r[4];
L_03f6a: /* 0x02703f6a, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_03f6c: /* 0x02703f6e, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000016u);
L_03f70: /* 0x02703f70, 2e25 */
    r[5] = r[2];
L_03f72: /* 0x02703f72, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_03f74: /* 0x02703f74, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_03f76: /* 0x02703f76, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_03f78: /* 0x02703f7c, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163a0u);
L_03f7e: /* 0x02703f7e, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_03f80: /* 0x02703f82, 2455 */
    r[5] = fumu_load8(r[5] + 0x00000004u);
L_03f84: /* 0x02703f84, 6145 */
    r[5] = fumu_add(c, r[5], 0x00000014u);
L_03f86: /* 0x02703f86, 2e40 */
    r[0] = r[4];
L_03f88: /* 0x02703f88, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_03f8a: /* 0x02703f8a, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_03f8c: /* 0x02703f8c, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_03f8e: /* 0x02703f8e, 1706 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_03f9a; }
    goto L_03f92;
L_03f90: /* 0x02703f90, 2e04 */
    r[4] = r[0];
L_03f92: /* 0x02703f92, 5075 */
    r[5] = fumu_load32(c->sp + 0x0000001cu);
L_03f94: /* 0x02703f94, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_03f96: /* 0x02703f96, 1f03 */
    r[0] = (unsigned short)r[4]; /* delay slot */
    goto L_03f9c;
L_03f98: /* 0x02703f98, ad40 */
    r[0] = (unsigned short)r[4];
L_03f9a: /* 0x02703f9a, 6c00 */
    r[0] = 0x00000000u;
L_03f9c: /* 0x02703f9c, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_03f9e: /* 0x02703fa0, 6e47 */
    r[7] = 0x00000064u;
L_03fa2: /* 0x02703fa6, 1cc6 */
    fumu_push(c, 0x02703fa8u);
    oracle_16332(c, 0x02716332u);
L_03fa8: /* 0x02703fa8, ad44 */
    r[4] = (unsigned short)r[4];
L_03faa: /* 0x02703faa, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_03fac: /* 0x02703fac, 121a */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_03fe0; }
L_03fae: /* 0x02703fae, 2c34 */
    r[4] = fumu_load16(r[3] + 0x00000000u);
L_03fb0: /* 0x02703fb0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03fb2: /* 0x02703fb2, 1908 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_03fc2; }
    goto L_03fb6;
L_03fb4: /* 0x02703fb4, 2e24 */
    r[4] = r[2];
L_03fb6: /* 0x02703fb6, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_03fb8: /* 0x02703fb8, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_03fba: /* 0x02703fba, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03fbc: /* 0x02703fbe, 6ff5 */
    r[5] = 0x0000ffffu;
L_03fc0: /* 0x02703fc0, 3845 */
    fumu_store16(r[4] + 0x00000000u, r[5]);
L_03fc2: /* 0x02703fc4, 2c34 */
    r[4] = fumu_load16(r[3] + 0x00000002u);
L_03fc6: /* 0x02703fc6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03fc8: /* 0x02703fca, 198f */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_040e8; }
    goto L_03fce;
L_03fcc: /* 0x02703fcc, 2e24 */
    r[4] = r[2];
L_03fce: /* 0x02703fce, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_03fd0: /* 0x02703fd0, 5045 */
    r[5] = fumu_load32(c->sp + 0x00000010u);
L_03fd2: /* 0x02703fd2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03fd4: /* 0x02703fd6, 6ff5 */
    r[5] = 0x0000ffffu;
L_03fd8: /* 0x02703fd8, 3845 */
    fumu_store16(r[4] + 0x00000000u, r[5]);
L_03fda: /* 0x02703fdc, 1f87 */
    r[4] = r[2]; /* delay slot */
    goto L_040ea;
L_03fde: /* 0x02703fde, 2e24 */
    r[4] = r[2];
L_03fe0: /* 0x02703fe0, 2c30 */
    r[0] = fumu_load16(r[3] + 0x00000000u);
L_03fe2: /* 0x02703fe2, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_03fe4: /* 0x02703fe6, 1981 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_040e8; }
    goto L_03fea;
L_03fe8: /* 0x02703fe8, 2e04 */
    r[4] = r[0];
L_03fea: /* 0x02703fea, 8864 */
    r[4] = r[4] >> 6; fumu_nz(c, r[4]);
L_03fec: /* 0x02703fec, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_03fee: /* 0x02703ff0, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000002u);
L_03ff2: /* 0x02703ff2, aa46 */
    fumu_multiply(c, r[6], r[4], 2);
L_03ff4: /* 0x02703ff4, a424 */
    r[4] = c->alr;
L_03ff6: /* 0x02703ff6, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_03ff8: /* 0x02703ff8, 2e04 */
    r[4] = r[0];
L_03ffa: /* 0x02703ffa, ad40 */
    r[0] = (unsigned short)r[4];
L_03ffc: /* 0x02703ffe, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000017u);
L_04000: /* 0x02704000, 2e04 */
    r[4] = r[0];
L_04002: /* 0x02704002, 8864 */
    r[4] = r[4] >> 6; fumu_nz(c, r[4]);
L_04004: /* 0x02704004, aa54 */
    fumu_multiply(c, r[4], r[5], 2);
L_04006: /* 0x02704006, a424 */
    r[4] = c->alr;
L_04008: /* 0x02704008, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_0400a: /* 0x0270400a, 2e04 */
    r[4] = r[0];
L_0400c: /* 0x0270400c, ad40 */
    r[0] = (unsigned short)r[4];
L_0400e: /* 0x0270400e, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_04010: /* 0x02704010, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_04018; }
    goto L_04014;
L_04012: /* 0x02704012, 2e64 */
    r[4] = r[6];
L_04014: /* 0x02704014, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_04016: /* 0x02704016, ad40 */
    r[0] = (unsigned short)r[4];
L_04018: /* 0x02704018, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_0401a: /* 0x0270401e, 1d8a */
    fumu_push(c, 0x02704022u);
    r[7] = r[0]; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_04022;
L_04020: /* 0x02704020, 2e07 */
    r[7] = r[0];
L_04022: /* 0x02704022, ad44 */
    r[4] = (unsigned short)r[4];
L_04024: /* 0x02704024, 8844 */
    r[4] = r[4] >> 4; fumu_nz(c, r[4]);
L_04026: /* 0x02704026, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_04028: /* 0x02704028, 2e04 */
    r[4] = r[0];
L_0402a: /* 0x0270402a, ad40 */
    r[0] = (unsigned short)r[4];
L_0402c: /* 0x0270402c, 2e24 */
    r[4] = r[2];
L_0402e: /* 0x0270402e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04030: /* 0x02704034, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_04036: /* 0x02704036, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_04038: /* 0x02704038, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0403a: /* 0x0270403a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0403c: /* 0x0270403c, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_0403e: /* 0x0270403e, 1909 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_04050; }
    goto L_04042;
L_04040: /* 0x02704040, 2e24 */
    r[4] = r[2];
L_04042: /* 0x02704046, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164e0u);
L_04048: /* 0x02704048, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0404a: /* 0x0270404a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0404c: /* 0x0270404c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0404e: /* 0x0270404e, 1806 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0405a; }
L_04050: /* 0x02704050, 2e04 */
    r[4] = r[0];
L_04052: /* 0x02704052, 8824 */
    r[4] = r[4] >> 2; fumu_nz(c, r[4]);
L_04054: /* 0x02704054, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_04056: /* 0x02704056, 2e04 */
    r[4] = r[0];
L_04058: /* 0x02704058, ad40 */
    r[0] = (unsigned short)r[4];
L_0405a: /* 0x0270405c, 2c14 */
    r[4] = fumu_load16(r[1] + 0x00000008u);
L_0405e: /* 0x0270405e, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_04060: /* 0x02704060, 1709 */
    condition = fumu_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_04072; }
    goto L_04064;
L_04062: /* 0x02704062, 2e24 */
    r[4] = r[2];
L_04064: /* 0x02704064, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04066: /* 0x02704066, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_04068: /* 0x02704068, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0406a: /* 0x0270406c, 2c15 */
    r[5] = fumu_load16(r[1] + 0x00000008u);
L_0406e: /* 0x0270406e, 3845 */
    fumu_store16(r[4] + 0x00000000u, r[5]);
L_04070: /* 0x02704070, 1e05 */
    goto L_0407a;
L_04072: /* 0x02704072, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04074: /* 0x02704074, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_04076: /* 0x02704076, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04078: /* 0x02704078, 3840 */
    fumu_store16(r[4] + 0x00000000u, r[0]);
L_0407a: /* 0x0270407c, 2c30 */
    r[0] = fumu_load16(r[3] + 0x00000002u);
L_0407e: /* 0x0270407e, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_04080: /* 0x02704080, 1934 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_040e8; }
    goto L_04084;
L_04082: /* 0x02704082, 2e04 */
    r[4] = r[0];
L_04084: /* 0x02704084, 8864 */
    r[4] = r[4] >> 6; fumu_nz(c, r[4]);
L_04086: /* 0x02704086, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_04088: /* 0x0270408a, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000002u);
L_0408c: /* 0x0270408c, aa46 */
    fumu_multiply(c, r[6], r[4], 2);
L_0408e: /* 0x0270408e, a424 */
    r[4] = c->alr;
L_04090: /* 0x02704090, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_04092: /* 0x02704092, 2e04 */
    r[4] = r[0];
L_04094: /* 0x02704094, ad40 */
    r[0] = (unsigned short)r[4];
L_04096: /* 0x02704098, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000017u);
L_0409a: /* 0x0270409a, 2e04 */
    r[4] = r[0];
L_0409c: /* 0x0270409c, 8864 */
    r[4] = r[4] >> 6; fumu_nz(c, r[4]);
L_0409e: /* 0x0270409e, aa54 */
    fumu_multiply(c, r[4], r[5], 2);
L_040a0: /* 0x027040a0, a424 */
    r[4] = c->alr;
L_040a2: /* 0x027040a2, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_040a4: /* 0x027040a4, 2e04 */
    r[4] = r[0];
L_040a6: /* 0x027040a6, ad40 */
    r[0] = (unsigned short)r[4];
L_040a8: /* 0x027040a8, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_040aa: /* 0x027040aa, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_040b2; }
    goto L_040ae;
L_040ac: /* 0x027040ac, 2e54 */
    r[4] = r[5];
L_040ae: /* 0x027040ae, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_040b0: /* 0x027040b0, ad40 */
    r[0] = (unsigned short)r[4];
L_040b2: /* 0x027040b2, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_040b4: /* 0x027040b8, 1d3d */
    fumu_push(c, 0x027040bcu);
    r[7] = r[0]; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_040bc;
L_040ba: /* 0x027040ba, 2e07 */
    r[7] = r[0];
L_040bc: /* 0x027040bc, ad44 */
    r[4] = (unsigned short)r[4];
L_040be: /* 0x027040be, 8844 */
    r[4] = r[4] >> 4; fumu_nz(c, r[4]);
L_040c0: /* 0x027040c0, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_040c2: /* 0x027040c2, 2e04 */
    r[4] = r[0];
L_040c4: /* 0x027040c4, ad40 */
    r[0] = (unsigned short)r[4];
L_040c6: /* 0x027040c8, 2c14 */
    r[4] = fumu_load16(r[1] + 0x0000000cu);
L_040ca: /* 0x027040ca, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_040cc: /* 0x027040cc, 170a */
    condition = fumu_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_040e0; }
    goto L_040d0;
L_040ce: /* 0x027040ce, 2e24 */
    r[4] = r[2];
L_040d0: /* 0x027040d0, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_040d2: /* 0x027040d2, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000010u);
L_040d4: /* 0x027040d4, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_040d6: /* 0x027040d8, 2c15 */
    r[5] = fumu_load16(r[1] + 0x0000000cu);
L_040da: /* 0x027040da, 3845 */
    fumu_store16(r[4] + 0x00000000u, r[5]);
L_040dc: /* 0x027040dc, 1f07 */
    r[4] = r[2]; /* delay slot */
    goto L_040ea;
L_040de: /* 0x027040de, 2e24 */
    r[4] = r[2];
L_040e0: /* 0x027040e0, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_040e2: /* 0x027040e2, 5045 */
    r[5] = fumu_load32(c->sp + 0x00000010u);
L_040e4: /* 0x027040e4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_040e6: /* 0x027040e6, 3840 */
    fumu_store16(r[4] + 0x00000000u, r[0]);
L_040e8: /* 0x027040e8, 2e24 */
    r[4] = r[2];
L_040ea: /* 0x027040ea, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_040ec: /* 0x027040ec, a542 */
    r[2] = (unsigned char)r[4];
L_040ee: /* 0x027040ee, 6822 */
    fumu_sub(c, r[2], 0x00000002u);
L_040f0: /* 0x027040f2, 171c */
    condition = fumu_condition(c, 11);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_03f2a; }
    goto L_040f6;
L_040f4: /* 0x027040f4, 2e26 */
    r[6] = r[2];
L_040f6: /* 0x027040f6, 5054 */
    r[4] = fumu_load32(c->sp + 0x00000014u);
L_040f8: /* 0x027040f8, 8009 */
    c->sp += 36;
L_040fa: /* 0x027040fa, 0243 */
    fumu_popn(c, 3);
L_040fc: /* 0x027040fc, 0640 */
    c->sp += 4;
    return;
    oracle_040fe(c, 0x027040feu); return;
}
