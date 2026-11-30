#include "functions.h"

/* Original 0x0270dd02: 存档 / 恢复 13 类全局存档段 */
void oracle_0dd02(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270dd02u: goto L_0dd02;
    case 0x0270dd24u: goto L_0dd24;
    case 0x0270deb4u: goto L_0deb4;
    case 0x0270debcu: goto L_0debc;
    case 0x0270dec4u: goto L_0dec4;
    case 0x0270dedau: goto L_0deda;
    case 0x0270def4u: goto L_0def4;
    case 0x0270df3eu: goto L_0df3e;
    case 0x0270dfa0u: goto L_0dfa0;
    case 0x0270dffcu: goto L_0dffc;
    default: fumu_fault(entry); return;
    }
L_0dd02: /* 0x0270dd02, 0203 */
    fumu_pushn(c, 3);
L_0dd04: /* 0x0270dd04, 8401 */
    c->sp -= 4;
L_0dd06: /* 0x0270dd06, a565 */
    r[5] = (unsigned char)r[6];
L_0dd08: /* 0x0270dd08, 6c04 */
    r[4] = 0x00000000u;
L_0dd0a: /* 0x0270dd0a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0dd0c: /* 0x0270dd0c, 68c5 */
    fumu_sub(c, r[5], 0x0000000cu);
L_0dd0e: /* 0x0270dd10, 117d */
    condition = fumu_condition(c, 8);
    r[1] = r[7]; /* delay slot */
    if (condition) { goto L_0e00a; }
    goto L_0dd14;
L_0dd12: /* 0x0270dd12, 2e71 */
    r[1] = r[7];
L_0dd14: /* 0x0270dd14, 2e54 */
    r[4] = r[5];
L_0dd16: /* 0x0270dd16, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0dd18: /* 0x0270dd1c, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717b58u);
L_0dd1e: /* 0x0270dd1e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0dd20: /* 0x0270dd20, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0dd22: /* 0x0270dd22, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270dd02u: goto L_0dd02;
    case 0x0270dd24u: goto L_0dd24;
    case 0x0270deb4u: goto L_0deb4;
    case 0x0270debcu: goto L_0debc;
    case 0x0270dec4u: goto L_0dec4;
    case 0x0270dedau: goto L_0deda;
    case 0x0270def4u: goto L_0def4;
    case 0x0270df3eu: goto L_0df3e;
    case 0x0270dfa0u: goto L_0dfa0;
    case 0x0270dffcu: goto L_0dffc;
    default: fumu_dispatch(c, target); return;
    }
L_0dd24: /* 0x0270dd28, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716780u);
L_0dd2a: /* 0x0270dd2a, 2e17 */
    r[7] = r[1];
L_0dd2c: /* 0x0270dd30, 1d82 */
    fumu_push(c, 0x0270dd34u);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0dd34;
L_0dd32: /* 0x0270dd32, 6cc8 */
    r[8] = 0x0000000cu;
L_0dd34: /* 0x0270dd36, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000000cu);
L_0dd38: /* 0x0270dd3c, 34f4 */
    fumu_store8(r[15] + 0x027168edu, r[4]);
L_0dd3e: /* 0x0270dd40, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000000du);
L_0dd42: /* 0x0270dd46, 34f4 */
    fumu_store8(r[15] + 0x02716915u, r[4]);
L_0dd48: /* 0x0270dd4a, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000000eu);
L_0dd4c: /* 0x0270dd50, 34f4 */
    fumu_store8(r[15] + 0x0271693du, r[4]);
L_0dd52: /* 0x0270dd54, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000000fu);
L_0dd56: /* 0x0270dd5a, 34f4 */
    fumu_store8(r[15] + 0x02716b35u, r[4]);
L_0dd5c: /* 0x0270dd5e, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000010u);
L_0dd60: /* 0x0270dd64, 34f4 */
    fumu_store8(r[15] + 0x02716b36u, r[4]);
L_0dd66: /* 0x0270dd68, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000011u);
L_0dd6a: /* 0x0270dd6e, 34f4 */
    fumu_store8(r[15] + 0x02716b37u, r[4]);
L_0dd70: /* 0x0270dd72, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000012u);
L_0dd74: /* 0x0270dd78, 34f4 */
    fumu_store8(r[15] + 0x02716b5cu, r[4]);
L_0dd7a: /* 0x0270dd7c, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000013u);
L_0dd7e: /* 0x0270dd82, 34f4 */
    fumu_store8(r[15] + 0x02716b5du, r[4]);
L_0dd84: /* 0x0270dd86, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000014u);
L_0dd88: /* 0x0270dd8c, 34f4 */
    fumu_store8(r[15] + 0x02716b4cu, r[4]);
L_0dd8e: /* 0x0270dd90, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000015u);
L_0dd92: /* 0x0270dd92, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_0dd94: /* 0x0270dd98, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_0dd9a: /* 0x0270dd9c, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000016u);
L_0dd9e: /* 0x0270dd9e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0dda0: /* 0x0270dda4, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0dda6: /* 0x0270dda8, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000017u);
L_0ddaa: /* 0x0270ddac, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000018u);
L_0ddae: /* 0x0270ddae, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_0ddb0: /* 0x0270ddb0, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_0ddb2: /* 0x0270ddb6, 3cf4 */
    fumu_store32(r[15] + 0x02716b48u, r[4]);
L_0ddb8: /* 0x0270ddba, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000019u);
L_0ddbc: /* 0x0270ddc0, 34f4 */
    fumu_store8(r[15] + 0x027164a0u, r[4]);
L_0ddc2: /* 0x0270ddc4, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000001au);
L_0ddc6: /* 0x0270ddca, 34f4 */
    fumu_store8(r[15] + 0x027164a1u, r[4]);
L_0ddcc: /* 0x0270ddce, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000001bu);
L_0ddd0: /* 0x0270ddd4, 34f4 */
    fumu_store8(r[15] + 0x027164a2u, r[4]);
L_0ddd6: /* 0x0270ddda, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716b30u);
L_0dddc: /* 0x0270dddc, 2e17 */
    r[7] = r[1];
L_0ddde: /* 0x0270ddde, 61c7 */
    r[7] = fumu_add(c, r[7], 0x0000001cu);
L_0dde0: /* 0x0270dde4, 1d28 */
    fumu_push(c, 0x0270dde8u);
    r[8] = 0x00000004u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0dde8;
L_0dde6: /* 0x0270dde6, 6c48 */
    r[8] = 0x00000004u;
L_0dde8: /* 0x0270ddec, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027164a8u);
L_0ddee: /* 0x0270ddee, 2e17 */
    r[7] = r[1];
L_0ddf0: /* 0x0270ddf0, 6207 */
    r[7] = fumu_add(c, r[7], 0x00000020u);
L_0ddf2: /* 0x0270ddf6, 1d1f */
    fumu_push(c, 0x0270ddfau);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0ddfa;
L_0ddf8: /* 0x0270ddf8, 6c88 */
    r[8] = 0x00000008u;
L_0ddfa: /* 0x0270ddfe, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168d8u);
L_0de00: /* 0x0270de00, 2e17 */
    r[7] = r[1];
L_0de02: /* 0x0270de02, 6287 */
    r[7] = fumu_add(c, r[7], 0x00000028u);
L_0de04: /* 0x0270de08, 1d16 */
    fumu_push(c, 0x0270de0cu);
    r[8] = 0x00000014u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0de0c;
L_0de0a: /* 0x0270de0a, 6d48 */
    r[8] = 0x00000014u;
L_0de0c: /* 0x0270de0c, 2e17 */
    r[7] = r[1];
L_0de0e: /* 0x0270de0e, 63c7 */
    r[7] = fumu_add(c, r[7], 0x0000003cu);
L_0de10: /* 0x0270de10, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000000u);
L_0de12: /* 0x0270de16, 34f4 */
    fumu_store8(r[15] + 0x02716b38u, r[4]);
L_0de18: /* 0x0270de1a, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000001u);
L_0de1c: /* 0x0270de20, 34f4 */
    fumu_store8(r[15] + 0x02716b39u, r[4]);
L_0de22: /* 0x0270de24, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000002u);
L_0de26: /* 0x0270de2a, 34f4 */
    fumu_store8(r[15] + 0x02716b61u, r[4]);
L_0de2c: /* 0x0270de30, 22f6 */
    r[6] = fumu_add(c, r[15], 0x0271678cu);
L_0de32: /* 0x0270de34, 6e88 */
    r[8] = 0x00000028u;
L_0de36: /* 0x0270de3a, 1dfd */
    fumu_push(c, 0x0270de3eu);
    r[7] = fumu_add(c, r[7], 0x00000003u); /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0de3e;
L_0de3c: /* 0x0270de3c, 6037 */
    r[7] = fumu_add(c, r[7], 0x00000003u);
L_0de3e: /* 0x0270de42, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027167b4u);
L_0de44: /* 0x0270de44, 2e17 */
    r[7] = r[1];
L_0de46: /* 0x0270de48, 6277 */
    r[7] = fumu_add(c, r[7], 0x00000067u);
L_0de4a: /* 0x0270de4e, 1df3 */
    fumu_push(c, 0x0270de52u);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0de52;
L_0de50: /* 0x0270de50, 6c38 */
    r[8] = 0x00000003u;
L_0de52: /* 0x0270de54, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000006au);
L_0de56: /* 0x0270de5a, 34f4 */
    fumu_store8(r[15] + 0x027167b7u, r[4]);
L_0de5c: /* 0x0270de5e, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000006bu);
L_0de60: /* 0x0270de64, 34f4 */
    fumu_store8(r[15] + 0x027167b8u, r[4]);
L_0de66: /* 0x0270de68, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000006cu);
L_0de6a: /* 0x0270de6e, 34f4 */
    fumu_store8(r[15] + 0x02716b3cu, r[4]);
L_0de70: /* 0x0270de72, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000006du);
L_0de74: /* 0x0270de78, 34f4 */
    fumu_store8(r[15] + 0x02716b3du, r[4]);
L_0de7a: /* 0x0270de7c, 2415 */
    r[5] = fumu_load8(r[1] + 0x0000006eu);
L_0de7e: /* 0x0270de7e, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_0de80: /* 0x0270de84, 38f5 */
    fumu_store16(r[15] + 0x02716b3eu, r[5]);
L_0de86: /* 0x0270de88, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000006fu);
L_0de8a: /* 0x0270de8a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0de8c: /* 0x0270de90, 38f4 */
    fumu_store16(r[15] + 0x02716b3eu, r[4]);
L_0de92: /* 0x0270de94, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000070u);
L_0de96: /* 0x0270de9a, 34f4 */
    fumu_store8(r[15] + 0x027167b9u, r[4]);
L_0de9c: /* 0x0270de9e, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000071u);
L_0dea0: /* 0x0270dea4, 34f4 */
    fumu_store8(r[15] + 0x027164f6u, r[4]);
L_0dea6: /* 0x0270dea8, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000072u);
L_0deaa: /* 0x0270deae, 34f4 */
    fumu_store8(r[15] + 0x027164f7u, r[4]);
L_0deb0: /* 0x0270deb2, 1eac */
    goto L_0e00a;
L_0deb4: /* 0x0270deb8, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716b64u);
L_0deba: /* 0x0270deba, 1e08 */
    goto L_0deca;
L_0debc: /* 0x0270dec0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b54u);
L_0dec2: /* 0x0270dec2, 1e04 */
    goto L_0deca;
L_0dec4: /* 0x0270dec8, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b58u);
L_0deca: /* 0x0270decc, 6ff8 */
    r[8] = 0x000000ffu;
L_0dece: /* 0x0270ded2, 1db1 */
    fumu_push(c, 0x0270ded6u);
    r[7] = r[1]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0ded6;
L_0ded4: /* 0x0270ded4, 2e17 */
    r[7] = r[1];
L_0ded6: /* 0x0270ded8, 1e99 */
    goto L_0e00a;
L_0deda: /* 0x0270dede, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b58u);
L_0dee0: /* 0x0270dee2, 63f6 */
    r[6] = fumu_add(c, r[6], 0x000000ffu);
L_0dee4: /* 0x0270dee6, 6ed8 */
    r[8] = 0x0000002du;
L_0dee8: /* 0x0270deec, 1da4 */
    fumu_push(c, 0x0270def0u);
    r[7] = r[1]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0def0;
L_0deee: /* 0x0270deee, 2e17 */
    r[7] = r[1];
L_0def0: /* 0x0270def2, 1e8c */
    goto L_0e00a;
L_0def4: /* 0x0270def4, 6c08 */
    r[8] = 0x00000000u;
L_0def6: /* 0x0270defa, 22fa */
    r[10] = fumu_add(c, r[15], 0x02716500u);
L_0defc: /* 0x0270df00, 22f2 */
    r[2] = fumu_add(c, r[15], 0x02716501u);
L_0df02: /* 0x0270df06, 22f0 */
    r[0] = fumu_add(c, r[15], 0x02716502u);
L_0df08: /* 0x0270df0a, 6d49 */
    r[9] = 0x00000054u;
L_0df0c: /* 0x0270df0c, 2e85 */
    r[5] = r[8];
L_0df0e: /* 0x0270df0e, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0df10: /* 0x0270df10, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_0df12: /* 0x0270df12, 2e56 */
    r[6] = r[5];
L_0df14: /* 0x0270df14, 22a6 */
    r[6] = fumu_add(c, r[6], r[10]);
L_0df16: /* 0x0270df16, 2e57 */
    r[7] = r[5];
L_0df18: /* 0x0270df18, 2217 */
    r[7] = fumu_add(c, r[7], r[1]);
L_0df1a: /* 0x0270df1a, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000000u);
L_0df1c: /* 0x0270df1c, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_0df1e: /* 0x0270df1e, 2e56 */
    r[6] = r[5];
L_0df20: /* 0x0270df20, 2226 */
    r[6] = fumu_add(c, r[6], r[2]);
L_0df22: /* 0x0270df24, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000001u);
L_0df26: /* 0x0270df26, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_0df28: /* 0x0270df28, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_0df2a: /* 0x0270df2c, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000002u);
L_0df2e: /* 0x0270df2e, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0df30: /* 0x0270df30, 2e84 */
    r[4] = r[8];
L_0df32: /* 0x0270df32, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0df34: /* 0x0270df34, a548 */
    r[8] = (unsigned char)r[4];
L_0df36: /* 0x0270df36, 2a98 */
    fumu_sub(c, r[8], r[9]);
L_0df38: /* 0x0270df38, 17eb */
    condition = fumu_condition(c, 11);
    r[5] = r[8]; /* delay slot */
    if (condition) { goto L_0df0e; }
    goto L_0df3c;
L_0df3a: /* 0x0270df3a, 2e85 */
    r[5] = r[8];
L_0df3c: /* 0x0270df3c, 1e67 */
    goto L_0e00a;
L_0df3e: /* 0x0270df3e, 6c08 */
    r[8] = 0x00000000u;
L_0df40: /* 0x0270df42, 6d40 */
    r[0] = 0x00000054u;
L_0df44: /* 0x0270df46, 6d5a */
    r[10] = 0x00000055u;
L_0df48: /* 0x0270df4c, 22f9 */
    r[9] = fumu_add(c, r[15], 0x02716500u);
L_0df4e: /* 0x0270df52, 22f2 */
    r[2] = fumu_add(c, r[15], 0x02716502u);
L_0df54: /* 0x0270df54, 2e84 */
    r[4] = r[8];
L_0df56: /* 0x0270df56, 22a4 */
    r[4] = fumu_add(c, r[4], r[10]);
L_0df58: /* 0x0270df58, 2e45 */
    r[5] = r[4];
L_0df5a: /* 0x0270df5a, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0df5c: /* 0x0270df5c, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0df5e: /* 0x0270df5e, 2e57 */
    r[7] = r[5];
L_0df60: /* 0x0270df60, 2297 */
    r[7] = fumu_add(c, r[7], r[9]);
L_0df62: /* 0x0270df62, 2e86 */
    r[6] = r[8];
L_0df64: /* 0x0270df64, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0df66: /* 0x0270df66, 2286 */
    r[6] = fumu_add(c, r[6], r[8]);
L_0df68: /* 0x0270df68, 2216 */
    r[6] = fumu_add(c, r[6], r[1]);
L_0df6a: /* 0x0270df6a, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000000u);
L_0df6c: /* 0x0270df6c, 3474 */
    fumu_store8(r[7] + 0x00000000u, r[4]);
L_0df6e: /* 0x0270df6e, 2e94 */
    r[4] = r[9];
L_0df70: /* 0x0270df70, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0df72: /* 0x0270df72, 2e45 */
    r[5] = r[4];
L_0df74: /* 0x0270df76, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000001u);
L_0df78: /* 0x0270df7a, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_0df7c: /* 0x0270df7c, 2e85 */
    r[5] = r[8];
L_0df7e: /* 0x0270df80, 6155 */
    r[5] = fumu_add(c, r[5], 0x00000055u);
L_0df82: /* 0x0270df82, 2e54 */
    r[4] = r[5];
L_0df84: /* 0x0270df84, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0df86: /* 0x0270df86, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0df88: /* 0x0270df88, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0df8a: /* 0x0270df8c, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000002u);
L_0df8e: /* 0x0270df8e, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_0df90: /* 0x0270df90, 2e84 */
    r[4] = r[8];
L_0df92: /* 0x0270df92, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0df94: /* 0x0270df94, a548 */
    r[8] = (unsigned char)r[4];
L_0df96: /* 0x0270df96, a504 */
    r[4] = (unsigned char)r[0];
L_0df98: /* 0x0270df98, 2a48 */
    fumu_sub(c, r[8], r[4]);
L_0df9a: /* 0x0270df9a, 17de */
    condition = fumu_condition(c, 11);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_0df56; }
    goto L_0df9e;
L_0df9c: /* 0x0270df9c, 2e84 */
    r[4] = r[8];
L_0df9e: /* 0x0270df9e, 1e36 */
    goto L_0e00a;
L_0dfa0: /* 0x0270dfa0, 6c08 */
    r[8] = 0x00000000u;
L_0dfa2: /* 0x0270dfa4, 6ea2 */
    r[2] = 0x000000aau;
L_0dfa6: /* 0x0270dfaa, 22f9 */
    r[9] = fumu_add(c, r[15], 0x02716500u);
L_0dfac: /* 0x0270dfb0, 22f0 */
    r[0] = fumu_add(c, r[15], 0x02716502u);
L_0dfb2: /* 0x0270dfb2, 2e84 */
    r[4] = r[8];
L_0dfb4: /* 0x0270dfb4, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0dfb6: /* 0x0270dfb6, 2e45 */
    r[5] = r[4];
L_0dfb8: /* 0x0270dfb8, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0dfba: /* 0x0270dfba, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0dfbc: /* 0x0270dfbc, 2e57 */
    r[7] = r[5];
L_0dfbe: /* 0x0270dfbe, 2297 */
    r[7] = fumu_add(c, r[7], r[9]);
L_0dfc0: /* 0x0270dfc0, 2e86 */
    r[6] = r[8];
L_0dfc2: /* 0x0270dfc2, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0dfc4: /* 0x0270dfc4, 2286 */
    r[6] = fumu_add(c, r[6], r[8]);
L_0dfc6: /* 0x0270dfc6, 2216 */
    r[6] = fumu_add(c, r[6], r[1]);
L_0dfc8: /* 0x0270dfc8, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000000u);
L_0dfca: /* 0x0270dfca, 3474 */
    fumu_store8(r[7] + 0x00000000u, r[4]);
L_0dfcc: /* 0x0270dfcc, 2e94 */
    r[4] = r[9];
L_0dfce: /* 0x0270dfce, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0dfd0: /* 0x0270dfd0, 2e45 */
    r[5] = r[4];
L_0dfd2: /* 0x0270dfd4, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000001u);
L_0dfd6: /* 0x0270dfd8, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_0dfda: /* 0x0270dfda, 2e85 */
    r[5] = r[8];
L_0dfdc: /* 0x0270dfde, 62a5 */
    r[5] = fumu_add(c, r[5], 0x000000aau);
L_0dfe0: /* 0x0270dfe0, 2e54 */
    r[4] = r[5];
L_0dfe2: /* 0x0270dfe2, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0dfe4: /* 0x0270dfe4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0dfe6: /* 0x0270dfe6, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0dfe8: /* 0x0270dfea, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000002u);
L_0dfec: /* 0x0270dfec, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_0dfee: /* 0x0270dfee, 2e84 */
    r[4] = r[8];
L_0dff0: /* 0x0270dff0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0dff2: /* 0x0270dff2, a548 */
    r[8] = (unsigned char)r[4];
L_0dff4: /* 0x0270dff4, 69d8 */
    fumu_sub(c, r[8], 0x0000001du);
L_0dff6: /* 0x0270dff6, 17df */
    condition = fumu_condition(c, 11);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_0dfb4; }
    goto L_0dffa;
L_0dff8: /* 0x0270dff8, 2e84 */
    r[4] = r[8];
L_0dffa: /* 0x0270dffa, 1e08 */
    goto L_0e00a;
L_0dffc: /* 0x0270dffc, 6485 */
    r[5] = fumu_sub(c, r[5], 0x00000008u);
L_0dffe: /* 0x0270dffe, 2e54 */
    r[4] = r[5];
L_0e000: /* 0x0270e000, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0e002: /* 0x0270e002, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e004: /* 0x0270e004, a543 */
    r[3] = (unsigned char)r[4];
L_0e006: /* 0x0270e006, 6c15 */
    r[5] = 0x00000001u;
L_0e008: /* 0x0270e008, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0e00a: /* 0x0270e00a, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000000u);
L_0e00c: /* 0x0270e00c, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0e00e: /* 0x0270e00e, 1932 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0e072; }
    goto L_0e012;
L_0e010: /* 0x0270e010, 6c14 */
    r[4] = 0x00000001u;
L_0e012: /* 0x0270e012, 6dc2 */
    r[2] = 0x0000001cu;
L_0e014: /* 0x0270e014, 1f11 */
    r[0] = r[3]; /* delay slot */
    goto L_0e036;
L_0e016: /* 0x0270e016, 2e30 */
    r[0] = r[3];
L_0e018: /* 0x0270e018, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0e01a: /* 0x0270e01e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0e020: /* 0x0270e020, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e022: /* 0x0270e022, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_0e024: /* 0x0270e024, 2e17 */
    r[7] = r[1];
L_0e026: /* 0x0270e02a, 1d05 */
    fumu_push(c, 0x0270e02eu);
    r[8] = r[2]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0e02e;
L_0e02c: /* 0x0270e02c, 2e28 */
    r[8] = r[2];
L_0e02e: /* 0x0270e02e, 2221 */
    r[1] = fumu_add(c, r[1], r[2]);
L_0e030: /* 0x0270e030, 2e04 */
    r[4] = r[0];
L_0e032: /* 0x0270e032, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0e034: /* 0x0270e034, a540 */
    r[0] = (unsigned char)r[4];
L_0e036: /* 0x0270e036, 2e34 */
    r[4] = r[3];
L_0e038: /* 0x0270e038, 6094 */
    r[4] = fumu_add(c, r[4], 0x00000009u);
L_0e03a: /* 0x0270e03a, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_0e03c: /* 0x0270e03c, 0b1b */
    condition = fumu_condition(c, 5);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0e072; }
    goto L_0e040;
L_0e03e: /* 0x0270e03e, 6c14 */
    r[4] = 0x00000001u;
L_0e040: /* 0x0270e040, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_0e042: /* 0x0270e042, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e044: /* 0x0270e044, 19f5 */
    condition = fumu_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0e02e; }
    goto L_0e048;
L_0e046: /* 0x0270e046, 2e26 */
    r[6] = r[2];
L_0e048: /* 0x0270e04c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0e04e: /* 0x0270e04e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0e050: /* 0x0270e050, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270e054u);
    r[6] = fumu_add(c, r[6], 0x00000002u); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0e054;
L_0e052: /* 0x0270e052, 6026 */
    r[6] = fumu_add(c, r[6], 0x00000002u);
L_0e054: /* 0x0270e054, 2e05 */
    r[5] = r[0];
L_0e056: /* 0x0270e056, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_0e058: /* 0x0270e05c, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716964u);
L_0e05e: /* 0x0270e05e, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_0e060: /* 0x0270e060, 3c54 */
    fumu_store32(r[5] + 0x00000000u, r[4]);
L_0e062: /* 0x0270e062, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e064: /* 0x0270e064, 1bda */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0e018; }
    goto L_0e068;
L_0e066: /* 0x0270e066, 2e04 */
    r[4] = r[0];
L_0e068: /* 0x0270e068, 6c14 */
    r[4] = 0x00000001u;
L_0e06a: /* 0x0270e06e, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0e070: /* 0x0270e070, 6c14 */
    r[4] = 0x00000001u;
L_0e072: /* 0x0270e072, 8001 */
    c->sp += 4;
L_0e074: /* 0x0270e074, 0243 */
    fumu_popn(c, 3);
L_0e076: /* 0x0270e076, 0640 */
    c->sp += 4;
    return;
    oracle_0e078(c, 0x0270e078u); return;
}
