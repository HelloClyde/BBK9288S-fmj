#include "functions.h"

/* Original 0x02700b48: 战斗 / 选择围攻、道具、防御、逃跑或状态 */
void oracle_00b48(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02700b48u: goto L_00b48;
    case 0x02700baeu: goto L_00bae;
    case 0x02700c1eu: goto L_00c1e;
    case 0x02700c30u: goto L_00c30;
    case 0x02700c4eu: goto L_00c4e;
    case 0x02700c8eu: goto L_00c8e;
    default: fumu_fault(entry); return;
    }
L_00b48: /* 0x02700b48, 0201 */
    fumu_pushn(c, 1);
L_00b4a: /* 0x02700b4a, 840a */
    c->sp -= 40;
L_00b4c: /* 0x02700b50, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_00b52: /* 0x02700b52, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00b54: /* 0x02700b54, 1906 */
    condition = fumu_condition(c, 12);
    r[0] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_00b60; }
    goto L_00b58;
L_00b56: /* 0x02700b56, a560 */
    r[0] = (unsigned char)r[6];
L_00b58: /* 0x02700b5a, 6ff4 */
    r[4] = 0x000000ffu;
L_00b5c: /* 0x02700b5e, 1eaa */
    goto L_00cb2;
L_00b60: /* 0x02700b60, 6c01 */
    r[1] = 0x00000000u;
L_00b62: /* 0x02700b62, 5641 */
    fumu_store8(c->sp + 0x00000024u, r[1]);
L_00b64: /* 0x02700b64, a416 */
    r[6] = c->sp;
L_00b66: /* 0x02700b66, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_00b68: /* 0x02700b6c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716fb0u);
L_00b6e: /* 0x02700b72, 1d61 */
    fumu_push(c, 0x02700b76u);
    r[8] = 0x00000016u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_00b76;
L_00b74: /* 0x02700b74, 6d68 */
    r[8] = 0x00000016u;
L_00b76: /* 0x02700b7a, 1c90 */
    fumu_push(c, 0x02700b7cu);
    oracle_0349a(c, 0x0270349au);
L_00b7c: /* 0x02700b7e, 1e93 */
    goto L_00ca4;
L_00b80: /* 0x02700b80, a414 */
    r[4] = c->sp;
L_00b82: /* 0x02700b82, 60c4 */
    r[4] = fumu_add(c, r[4], 0x0000000cu);
L_00b84: /* 0x02700b84, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_00b86: /* 0x02700b86, 5c11 */
    fumu_store32(c->sp + 0x00000004u, r[1]);
L_00b88: /* 0x02700b88, 6184 */
    r[4] = fumu_add(c, r[4], 0x00000018u);
L_00b8a: /* 0x02700b8a, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_00b8c: /* 0x02700b8c, 6c57 */
    r[7] = 0x00000005u;
L_00b8e: /* 0x02700b8e, 6c48 */
    r[8] = 0x00000004u;
L_00b90: /* 0x02700b94, 1d38 */
    fumu_push(c, 0x02700b98u);
    r[9] = r[7]; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_touch_menu);
    goto L_00b98;
L_00b96: /* 0x02700b96, 2e79 */
    r[9] = r[7];
L_00b98: /* 0x02700b98, a541 */
    r[1] = (unsigned char)r[4];
L_00b9a: /* 0x02700b9a, 6841 */
    fumu_sub(c, r[1], 0x00000004u);
L_00b9c: /* 0x02700b9c, 11de */
    condition = fumu_condition(c, 8);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_00b58; }
    goto L_00ba0;
L_00b9e: /* 0x02700b9e, 2e14 */
    r[4] = r[1];
L_00ba0: /* 0x02700ba0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00ba2: /* 0x02700ba6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716fc8u);
L_00ba8: /* 0x02700ba8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00baa: /* 0x02700baa, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_00bac: /* 0x02700bac, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02700b48u: goto L_00b48;
    case 0x02700baeu: goto L_00bae;
    case 0x02700c1eu: goto L_00c1e;
    case 0x02700c30u: goto L_00c30;
    case 0x02700c4eu: goto L_00c4e;
    case 0x02700c8eu: goto L_00c8e;
    default: fumu_dispatch(c, target); return;
    }
L_00bae: /* 0x02700bae, 6c04 */
    r[4] = 0x00000000u;
L_00bb0: /* 0x02700bb4, 34f4 */
    fumu_store8(r[15] + 0x027164e7u, r[4]);
L_00bb6: /* 0x02700bb6, 6c08 */
    r[8] = 0x00000000u;
L_00bb8: /* 0x02700bbc, 22f1 */
    r[1] = fumu_add(c, r[15], 0x027168ecu);
L_00bbe: /* 0x02700bc2, 22f9 */
    r[9] = fumu_add(c, r[15], 0x027163c8u);
L_00bc4: /* 0x02700bc8, 22f0 */
    r[0] = fumu_add(c, r[15], 0x02716904u);
L_00bca: /* 0x02700bca, 2e85 */
    r[5] = r[8];
L_00bcc: /* 0x02700bcc, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_00bce: /* 0x02700bce, 2e54 */
    r[4] = r[5];
L_00bd0: /* 0x02700bd0, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_00bd2: /* 0x02700bd2, 2e46 */
    r[6] = r[4];
L_00bd4: /* 0x02700bd4, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_00bd6: /* 0x02700bd6, 2e64 */
    r[4] = r[6];
L_00bd8: /* 0x02700bd8, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_00bda: /* 0x02700bdc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_00bde: /* 0x02700bde, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00be0: /* 0x02700be0, 1917 */
    condition = fumu_condition(c, 12);
    r[7] = r[5]; /* delay slot */
    if (condition) { goto L_00c0e; }
    goto L_00be4;
L_00be2: /* 0x02700be2, 2e57 */
    r[7] = r[5];
L_00be4: /* 0x02700be4, 2297 */
    r[7] = fumu_add(c, r[7], r[9]);
L_00be6: /* 0x02700be6, 3075 */
    r[5] = fumu_load32(r[7] + 0x00000000u);
L_00be8: /* 0x02700be8, 6c64 */
    r[4] = 0x00000006u;
L_00bea: /* 0x02700bea, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_00bec: /* 0x02700bec, 2e64 */
    r[4] = r[6];
L_00bee: /* 0x02700bee, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_00bf0: /* 0x02700bf0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_00bf2: /* 0x02700bf4, a844 */
    c->psr = (c->psr & ~2u) | ((fumu_load8(r[4] + 0x00000002u) & 16) ? 0 : 2);
L_00bf6: /* 0x02700bf6, 1906 */
    condition = fumu_condition(c, 12);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_00c02; }
    goto L_00bfa;
L_00bf8: /* 0x02700bf8, 2e84 */
    r[4] = r[8];
L_00bfa: /* 0x02700bfa, 3075 */
    r[5] = fumu_load32(r[7] + 0x00000000u);
L_00bfc: /* 0x02700bfe, 6ea4 */
    r[4] = 0x000000aau;
L_00c00: /* 0x02700c00, 1e05 */
    goto L_00c0a;
L_00c02: /* 0x02700c02, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00c04: /* 0x02700c04, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_00c06: /* 0x02700c06, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_00c08: /* 0x02700c08, 6c04 */
    r[4] = 0x00000000u;
L_00c0a: /* 0x02700c0c, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_00c0e: /* 0x02700c0e, 2e84 */
    r[4] = r[8];
L_00c10: /* 0x02700c10, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_00c12: /* 0x02700c12, a548 */
    r[8] = (unsigned char)r[4];
L_00c14: /* 0x02700c14, 6828 */
    fumu_sub(c, r[8], 0x00000002u);
L_00c16: /* 0x02700c16, 17db */
    condition = fumu_condition(c, 11);
    r[5] = r[8]; /* delay slot */
    if (condition) { goto L_00bcc; }
    goto L_00c1a;
L_00c18: /* 0x02700c18, 2e85 */
    r[5] = r[8];
L_00c1a: /* 0x02700c1a, 1f4c */
    r[4] = 0x00000000u; /* delay slot */
    goto L_00cb2;
L_00c1c: /* 0x02700c1c, 6c04 */
    r[4] = 0x00000000u;
L_00c1e: /* 0x02700c22, 1de4 */
    fumu_push(c, 0x02700c26u);
    r[6] = r[0]; /* delay slot */
    oracle_011ea(c, 0x027011eau);
    goto L_00c26;
L_00c24: /* 0x02700c24, 2e06 */
    r[6] = r[0];
L_00c26: /* 0x02700c26, a544 */
    r[4] = (unsigned char)r[4];
L_00c28: /* 0x02700c28, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00c2a: /* 0x02700c2a, 1936 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00c96; }
    goto L_00c2e;
L_00c2c: /* 0x02700c2c, 6c04 */
    r[4] = 0x00000000u;
L_00c2e: /* 0x02700c2e, 1e42 */
    goto L_00cb2;
L_00c30: /* 0x02700c30, 2e05 */
    r[5] = r[0];
L_00c32: /* 0x02700c32, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_00c34: /* 0x02700c38, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027163c8u);
L_00c3a: /* 0x02700c3a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_00c3c: /* 0x02700c3c, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_00c3e: /* 0x02700c3e, 6c54 */
    r[4] = 0x00000005u;
L_00c40: /* 0x02700c40, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_00c42: /* 0x02700c42, 3055 */
    r[5] = fumu_load32(r[5] + 0x00000000u);
L_00c44: /* 0x02700c44, 6c84 */
    r[4] = 0x00000008u;
L_00c46: /* 0x02700c48, 3454 */
    fumu_store8(r[5] + 0x00000002u, r[4]);
L_00c4a: /* 0x02700c4a, 1f34 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_00cb2;
L_00c4c: /* 0x02700c4c, 6c04 */
    r[4] = 0x00000000u;
L_00c4e: /* 0x02700c4e, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_00c50: /* 0x02700c50, 11e5 */
    condition = fumu_condition(c, 8);
    r[8] = r[0]; /* delay slot */
    if (condition) { goto L_00c1a; }
    goto L_00c54;
L_00c52: /* 0x02700c52, 2e08 */
    r[8] = r[0];
L_00c54: /* 0x02700c58, 22f9 */
    r[9] = fumu_add(c, r[15], 0x027168ecu);
L_00c5a: /* 0x02700c5e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027163c8u);
L_00c60: /* 0x02700c60, 6c76 */
    r[6] = 0x00000007u;
L_00c62: /* 0x02700c62, 2e85 */
    r[5] = r[8];
L_00c64: /* 0x02700c64, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_00c66: /* 0x02700c66, 2e54 */
    r[4] = r[5];
L_00c68: /* 0x02700c68, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_00c6a: /* 0x02700c6a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_00c6c: /* 0x02700c6c, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_00c6e: /* 0x02700c70, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_00c72: /* 0x02700c72, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00c74: /* 0x02700c74, 1905 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_00c7e; }
    goto L_00c78;
L_00c76: /* 0x02700c76, 2e54 */
    r[4] = r[5];
L_00c78: /* 0x02700c78, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_00c7a: /* 0x02700c7a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_00c7c: /* 0x02700c7c, 3446 */
    fumu_store8(r[4] + 0x00000000u, r[6]);
L_00c7e: /* 0x02700c7e, 2e84 */
    r[4] = r[8];
L_00c80: /* 0x02700c80, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_00c82: /* 0x02700c82, a548 */
    r[8] = (unsigned char)r[4];
L_00c84: /* 0x02700c84, 6828 */
    fumu_sub(c, r[8], 0x00000002u);
L_00c86: /* 0x02700c86, 17ef */
    condition = fumu_condition(c, 11);
    r[5] = r[8]; /* delay slot */
    if (condition) { goto L_00c64; }
    goto L_00c8a;
L_00c88: /* 0x02700c88, 2e85 */
    r[5] = r[8];
L_00c8a: /* 0x02700c8a, 1f14 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_00cb2;
L_00c8c: /* 0x02700c8c, 6c04 */
    r[4] = 0x00000000u;
L_00c8e: /* 0x02700c92, 1d4e */
    fumu_push(c, 0x02700c96u);
    r[6] = r[0]; /* delay slot */
    oracle_03b2e(c, 0x02703b2eu);
    goto L_00c96;
L_00c94: /* 0x02700c94, 2e06 */
    r[6] = r[0];
L_00c96: /* 0x02700c9a, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167bcu);
L_00c9c: /* 0x02700ca0, 1d0b */
    fumu_push(c, 0x02700ca4u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_00ca4;
L_00ca2: /* 0x02700ca2, 6c07 */
    r[7] = 0x00000000u;
L_00ca4: /* 0x02700ca8, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_00caa: /* 0x02700caa, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00cac: /* 0x02700cae, 1969 */
    condition = fumu_condition(c, 12);
    r[6] = 0x0000000au; /* delay slot */
    if (condition) { goto L_00b80; }
    goto L_00cb2;
L_00cb0: /* 0x02700cb0, 6ca6 */
    r[6] = 0x0000000au;
L_00cb2: /* 0x02700cb2, 800a */
    c->sp += 40;
L_00cb4: /* 0x02700cb4, 0241 */
    fumu_popn(c, 1);
L_00cb6: /* 0x02700cb6, 0640 */
    c->sp += 4;
    return;
    oracle_00cb8(c, 0x02700cb8u); return;
}
