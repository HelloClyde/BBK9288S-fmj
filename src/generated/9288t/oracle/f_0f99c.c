#include "functions.h"

/* Original 0x0270f99c: 战斗 / apply_level_progress */
void oracle_0f99c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270f99cu: goto L_0f99c;
    default: fumu_fault(entry); return;
    }
L_0f99c: /* 0x0270f99c, 0203 */
    fumu_pushn(c, 3);
L_0f99e: /* 0x0270f99e, 8409 */
    c->sp -= 36;
L_0f9a0: /* 0x0270f9a0, 2e72 */
    r[2] = r[7];
L_0f9a2: /* 0x0270f9a6, 1d0b */
    fumu_push(c, 0x0270f9aau);
    r[0] = (unsigned char)r[6]; /* delay slot */
    oracle_155bc(c, 0x027155bcu);
    goto L_0f9aa;
L_0f9a8: /* 0x0270f9a8, a560 */
    r[0] = (unsigned char)r[6];
L_0f9aa: /* 0x0270f9aa, ad44 */
    r[4] = (unsigned short)r[4];
L_0f9ac: /* 0x0270f9ac, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_0f9ae: /* 0x0270f9b2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0f9b4: /* 0x0270f9b4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0f9b6: /* 0x0270f9b8, 1b09 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0fbca; }
    goto L_0f9bc;
L_0f9ba: /* 0x0270f9ba, 6c04 */
    r[4] = 0x00000000u;
L_0f9bc: /* 0x0270f9bc, 2e05 */
    r[5] = r[0];
L_0f9be: /* 0x0270f9be, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_0f9c0: /* 0x0270f9c0, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_0f9c2: /* 0x0270f9c2, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_0f9c4: /* 0x0270f9c4, 2e53 */
    r[3] = r[5];
L_0f9c6: /* 0x0270f9ca, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716904u);
L_0f9cc: /* 0x0270f9cc, 2243 */
    r[3] = fumu_add(c, r[3], r[4]);
L_0f9ce: /* 0x0270f9ce, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0f9d0: /* 0x0270f9d2, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000006u);
L_0f9d4: /* 0x0270f9d4, 3824 */
    fumu_store16(r[2] + 0x00000000u, r[4]);
L_0f9d6: /* 0x0270f9d6, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0f9d8: /* 0x0270f9da, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_0f9dc: /* 0x0270f9de, 3824 */
    fumu_store16(r[2] + 0x00000002u, r[4]);
L_0f9e0: /* 0x0270f9e0, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0f9e2: /* 0x0270f9e4, 2c44 */
    r[4] = fumu_load16(r[4] + 0x0000000au);
L_0f9e6: /* 0x0270f9e8, 3824 */
    fumu_store16(r[2] + 0x00000004u, r[4]);
L_0f9ea: /* 0x0270f9ea, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0f9ec: /* 0x0270f9ee, 2c44 */
    r[4] = fumu_load16(r[4] + 0x0000000cu);
L_0f9f0: /* 0x0270f9f2, 3824 */
    fumu_store16(r[2] + 0x00000006u, r[4]);
L_0f9f4: /* 0x0270f9f4, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0f9f6: /* 0x0270f9f8, 2c44 */
    r[4] = fumu_load16(r[4] + 0x0000000eu);
L_0f9fa: /* 0x0270f9fc, 3824 */
    fumu_store16(r[2] + 0x00000008u, r[4]);
L_0f9fe: /* 0x0270f9fe, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0fa00: /* 0x0270fa02, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000010u);
L_0fa04: /* 0x0270fa06, 3824 */
    fumu_store16(r[2] + 0x0000000au, r[4]);
L_0fa08: /* 0x0270fa08, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0fa0a: /* 0x0270fa0c, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000012u);
L_0fa0e: /* 0x0270fa10, 3824 */
    fumu_store16(r[2] + 0x0000000cu, r[4]);
L_0fa12: /* 0x0270fa12, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0fa14: /* 0x0270fa16, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000014u);
L_0fa18: /* 0x0270fa1a, 3824 */
    fumu_store16(r[2] + 0x0000000eu, r[4]);
L_0fa1c: /* 0x0270fa1c, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0fa1e: /* 0x0270fa20, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000016u);
L_0fa22: /* 0x0270fa24, 3424 */
    fumu_store8(r[2] + 0x00000010u, r[4]);
L_0fa26: /* 0x0270fa26, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0fa28: /* 0x0270fa2a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000017u);
L_0fa2c: /* 0x0270fa2e, 3424 */
    fumu_store8(r[2] + 0x00000011u, r[4]);
L_0fa30: /* 0x0270fa30, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0fa32: /* 0x0270fa34, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000018u);
L_0fa36: /* 0x0270fa38, 3424 */
    fumu_store8(r[2] + 0x00000012u, r[4]);
L_0fa3a: /* 0x0270fa3e, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168ecu);
L_0fa40: /* 0x0270fa40, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0fa42: /* 0x0270fa44, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000009u);
L_0fa46: /* 0x0270fa48, 3424 */
    fumu_store8(r[2] + 0x00000013u, r[4]);
L_0fa4a: /* 0x0270fa4a, 6cc6 */
    r[6] = 0x0000000cu;
L_0fa4c: /* 0x0270fa4e, 2458 */
    r[8] = fumu_load8(r[5] + 0x00000001u);
L_0fa50: /* 0x0270fa54, 1dcb */
    fumu_push(c, 0x0270fa58u);
    r[7] = 0x00000002u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0fa58;
L_0fa56: /* 0x0270fa56, 6c27 */
    r[7] = 0x00000002u;
L_0fa58: /* 0x0270fa5c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_0fa5e: /* 0x0270fa60, 6dc8 */
    r[8] = 0x000005dcu;
L_0fa62: /* 0x0270fa66, 1de7 */
    fumu_push(c, 0x0270fa6au);
    r[7] = r[4]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0fa6a;
L_0fa68: /* 0x0270fa68, 2e47 */
    r[7] = r[4];
L_0fa6a: /* 0x0270fa6e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_0fa70: /* 0x0270fa70, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0fa72: /* 0x0270fa72, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0fa74: /* 0x0270fa74, 5c74 */
    fumu_store32(c->sp + 0x0000001cu, r[4]);
L_0fa76: /* 0x0270fa78, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000002u);
L_0fa7a: /* 0x0270fa7a, 5c85 */
    fumu_store32(c->sp + 0x00000020u, r[5]);
L_0fa7c: /* 0x0270fa7c, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0fa7e: /* 0x0270fa7e, ad44 */
    r[4] = (unsigned short)r[4];
L_0fa80: /* 0x0270fa80, 6d45 */
    r[5] = 0x00000014u;
L_0fa82: /* 0x0270fa82, a654 */
    fumu_multiply(c, r[4], r[5], 1);
L_0fa84: /* 0x0270fa84, a424 */
    r[4] = c->alr;
L_0fa86: /* 0x0270fa86, ad44 */
    r[4] = (unsigned short)r[4];
L_0fa88: /* 0x0270fa88, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_0fa8a: /* 0x0270fa8a, 2e61 */
    r[1] = r[6];
L_0fa8c: /* 0x0270fa8c, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_0fa8e: /* 0x0270fa8e, 2e26 */
    r[6] = r[2];
L_0fa90: /* 0x0270fa90, a418 */
    r[8] = c->sp;
L_0fa92: /* 0x0270fa94, 6ed9 */
    r[9] = 0x0000002du;
L_0fa96: /* 0x0270fa9a, 1d41 */
    fumu_push(c, 0x0270fa9eu);
    r[7] = r[1]; /* delay slot */
    oracle_0b91c(c, 0x0270b91cu);
    goto L_0fa9e;
L_0fa9c: /* 0x0270fa9c, 2e17 */
    r[7] = r[1];
L_0fa9e: /* 0x0270fa9e, 2e06 */
    r[6] = r[0];
L_0faa0: /* 0x0270faa0, 5087 */
    r[7] = fumu_load32(c->sp + 0x00000020u);
L_0faa2: /* 0x0270faa2, 2e18 */
    r[8] = r[1];
L_0faa4: /* 0x0270faa4, a419 */
    r[9] = c->sp;
L_0faa6: /* 0x0270faaa, 1d93 */
    fumu_push(c, 0x0270faaeu);
    r[9] = fumu_add(c, r[9], 0x00000014u); /* delay slot */
    oracle_0fbd0(c, 0x0270fbd0u);
    goto L_0faae;
L_0faac: /* 0x0270faac, 6149 */
    r[9] = fumu_add(c, r[9], 0x00000014u);
L_0faae: /* 0x0270faae, a540 */
    r[0] = (unsigned char)r[4];
L_0fab0: /* 0x0270fab0, 2e04 */
    r[4] = r[0];
L_0fab2: /* 0x0270fab2, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0fab4: /* 0x0270fab4, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0fab6: /* 0x0270fab6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0fab8: /* 0x0270fab8, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_0faba: /* 0x0270faba, a416 */
    r[6] = c->sp;
L_0fabc: /* 0x0270fabc, a418 */
    r[8] = c->sp;
L_0fabe: /* 0x0270fac0, 6eb9 */
    r[9] = 0x0000002bu;
L_0fac2: /* 0x0270fac6, 1d2b */
    fumu_push(c, 0x0270facau);
    r[7] = r[1]; /* delay slot */
    oracle_0b91c(c, 0x0270b91cu);
    goto L_0faca;
L_0fac8: /* 0x0270fac8, 2e17 */
    r[7] = r[1];
L_0faca: /* 0x0270faca, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0facc: /* 0x0270facc, 4c04 */
    r[4] = fumu_load16(c->sp + 0x00000000u);
L_0face: /* 0x0270fad0, 3854 */
    fumu_store16(r[5] + 0x00000006u, r[4]);
L_0fad2: /* 0x0270fad2, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fad4: /* 0x0270fad4, 4c14 */
    r[4] = fumu_load16(c->sp + 0x00000002u);
L_0fad6: /* 0x0270fad8, 3854 */
    fumu_store16(r[5] + 0x00000008u, r[4]);
L_0fada: /* 0x0270fada, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fadc: /* 0x0270fadc, 4c24 */
    r[4] = fumu_load16(c->sp + 0x00000004u);
L_0fade: /* 0x0270fae0, 3854 */
    fumu_store16(r[5] + 0x0000000au, r[4]);
L_0fae2: /* 0x0270fae2, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fae4: /* 0x0270fae4, 4c34 */
    r[4] = fumu_load16(c->sp + 0x00000006u);
L_0fae6: /* 0x0270fae8, 3854 */
    fumu_store16(r[5] + 0x0000000cu, r[4]);
L_0faea: /* 0x0270faea, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0faec: /* 0x0270faec, 4c44 */
    r[4] = fumu_load16(c->sp + 0x00000008u);
L_0faee: /* 0x0270faf0, 3854 */
    fumu_store16(r[5] + 0x0000000eu, r[4]);
L_0faf2: /* 0x0270faf2, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0faf4: /* 0x0270faf4, 4c54 */
    r[4] = fumu_load16(c->sp + 0x0000000au);
L_0faf6: /* 0x0270faf8, 3854 */
    fumu_store16(r[5] + 0x00000010u, r[4]);
L_0fafa: /* 0x0270fafa, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fafc: /* 0x0270fafc, 4c64 */
    r[4] = fumu_load16(c->sp + 0x0000000cu);
L_0fafe: /* 0x0270fb00, 3854 */
    fumu_store16(r[5] + 0x00000012u, r[4]);
L_0fb02: /* 0x0270fb02, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fb04: /* 0x0270fb04, 4c74 */
    r[4] = fumu_load16(c->sp + 0x0000000eu);
L_0fb06: /* 0x0270fb08, 3854 */
    fumu_store16(r[5] + 0x00000014u, r[4]);
L_0fb0a: /* 0x0270fb0a, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fb0c: /* 0x0270fb0c, 4504 */
    r[4] = fumu_load8(c->sp + 0x00000010u);
L_0fb0e: /* 0x0270fb10, 3454 */
    fumu_store8(r[5] + 0x00000016u, r[4]);
L_0fb12: /* 0x0270fb12, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fb14: /* 0x0270fb14, 4514 */
    r[4] = fumu_load8(c->sp + 0x00000011u);
L_0fb16: /* 0x0270fb18, 3454 */
    fumu_store8(r[5] + 0x00000017u, r[4]);
L_0fb1a: /* 0x0270fb1a, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fb1c: /* 0x0270fb1c, 4524 */
    r[4] = fumu_load8(c->sp + 0x00000012u);
L_0fb1e: /* 0x0270fb20, 3454 */
    fumu_store8(r[5] + 0x00000018u, r[4]);
L_0fb22: /* 0x0270fb22, 3036 */
    r[6] = fumu_load32(r[3] + 0x00000000u);
L_0fb24: /* 0x0270fb26, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000012u);
L_0fb28: /* 0x0270fb28, 4ca5 */
    r[5] = fumu_load16(c->sp + 0x00000014u);
L_0fb2a: /* 0x0270fb2a, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0fb2c: /* 0x0270fb2e, 3864 */
    fumu_store16(r[6] + 0x00000012u, r[4]);
L_0fb30: /* 0x0270fb30, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fb32: /* 0x0270fb32, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0fb34: /* 0x0270fb34, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0fb36: /* 0x0270fb36, 3450 */
    fumu_store8(r[5] + 0x00000000u, r[0]);
L_0fb38: /* 0x0270fb38, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fb3a: /* 0x0270fb3c, 2c14 */
    r[4] = fumu_load16(r[1] + 0x0000000eu);
L_0fb3e: /* 0x0270fb40, 3854 */
    fumu_store16(r[5] + 0x00000014u, r[4]);
L_0fb42: /* 0x0270fb42, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0fb44: /* 0x0270fb46, 2c47 */
    r[7] = fumu_load16(r[4] + 0x00000006u);
L_0fb48: /* 0x0270fb48, 2c24 */
    r[4] = fumu_load16(r[2] + 0x00000000u);
L_0fb4a: /* 0x0270fb4a, 2647 */
    r[7] = fumu_sub(c, r[7], r[4]);
L_0fb4c: /* 0x0270fb4c, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_0fb4e: /* 0x0270fb4e, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_0fb50: /* 0x0270fb54, 1def */
    fumu_push(c, 0x0270fb58u);
    r[7] = (unsigned short)r[7]; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_0fb58;
L_0fb56: /* 0x0270fb56, ad77 */
    r[7] = (unsigned short)r[7];
L_0fb58: /* 0x0270fb58, 8834 */
    r[4] = r[4] >> 3; fumu_nz(c, r[4]);
L_0fb5a: /* 0x0270fb5a, a544 */
    r[4] = (unsigned char)r[4];
L_0fb5c: /* 0x0270fb5c, 3036 */
    r[6] = fumu_load32(r[3] + 0x00000000u);
L_0fb5e: /* 0x0270fb60, 2c65 */
    r[5] = fumu_load16(r[6] + 0x00000006u);
L_0fb62: /* 0x0270fb62, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0fb64: /* 0x0270fb66, 3865 */
    fumu_store16(r[6] + 0x00000006u, r[5]);
L_0fb68: /* 0x0270fb68, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000000u);
L_0fb6a: /* 0x0270fb6c, 2c47 */
    r[7] = fumu_load16(r[4] + 0x0000000au);
L_0fb6e: /* 0x0270fb70, 2c24 */
    r[4] = fumu_load16(r[2] + 0x00000004u);
L_0fb72: /* 0x0270fb72, 2647 */
    r[7] = fumu_sub(c, r[7], r[4]);
L_0fb74: /* 0x0270fb74, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_0fb76: /* 0x0270fb76, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_0fb78: /* 0x0270fb7c, 1ddb */
    fumu_push(c, 0x0270fb80u);
    r[7] = (unsigned short)r[7]; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_0fb80;
L_0fb7e: /* 0x0270fb7e, ad77 */
    r[7] = (unsigned short)r[7];
L_0fb80: /* 0x0270fb80, 8834 */
    r[4] = r[4] >> 3; fumu_nz(c, r[4]);
L_0fb82: /* 0x0270fb82, a544 */
    r[4] = (unsigned char)r[4];
L_0fb84: /* 0x0270fb84, 3036 */
    r[6] = fumu_load32(r[3] + 0x00000000u);
L_0fb86: /* 0x0270fb88, 2c65 */
    r[5] = fumu_load16(r[6] + 0x0000000au);
L_0fb8a: /* 0x0270fb8a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0fb8c: /* 0x0270fb8e, 3865 */
    fumu_store16(r[6] + 0x0000000au, r[5]);
L_0fb90: /* 0x0270fb90, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fb92: /* 0x0270fb94, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000006u);
L_0fb96: /* 0x0270fb98, 3854 */
    fumu_store16(r[5] + 0x00000008u, r[4]);
L_0fb9a: /* 0x0270fb9a, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fb9c: /* 0x0270fb9e, 2c54 */
    r[4] = fumu_load16(r[5] + 0x0000000au);
L_0fba0: /* 0x0270fba2, 3854 */
    fumu_store16(r[5] + 0x0000000cu, r[4]);
L_0fba4: /* 0x0270fba4, 3036 */
    r[6] = fumu_load32(r[3] + 0x00000000u);
L_0fba6: /* 0x0270fbaa, 1dfe */
    fumu_push(c, 0x0270fbaeu);
    r[7] = 0x00000001u; /* delay slot */
    oracle_0b7a6(c, 0x0270b7a6u);
    goto L_0fbae;
L_0fbac: /* 0x0270fbac, 6c17 */
    r[7] = 0x00000001u;
L_0fbae: /* 0x0270fbae, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_0fbb0: /* 0x0270fbb0, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_0fbb2: /* 0x0270fbb2, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_0fbb4: /* 0x0270fbb4, 1409 */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_0fbc6; }
L_0fbb6: /* 0x0270fbb6, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fbb8: /* 0x0270fbba, 6f34 */
    r[4] = 0x000000f3u;
L_0fbbc: /* 0x0270fbbc, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0fbbe: /* 0x0270fbbe, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_0fbc0: /* 0x0270fbc0, 6c04 */
    r[4] = 0x00000000u;
L_0fbc2: /* 0x0270fbc4, 3854 */
    fumu_store16(r[5] + 0x00000014u, r[4]);
L_0fbc6: /* 0x0270fbc8, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000013u);
L_0fbca: /* 0x0270fbca, 8009 */
    c->sp += 36;
L_0fbcc: /* 0x0270fbcc, 0243 */
    fumu_popn(c, 3);
L_0fbce: /* 0x0270fbce, 0640 */
    c->sp += 4;
    return;
    oracle_0fbd0(c, 0x0270fbd0u); return;
}
