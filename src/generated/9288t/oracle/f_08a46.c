#include "functions.h"

/* Original 0x02708a46: 菜单 / 打开地图游戏菜单 */
void oracle_08a46(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02708a46u: goto L_08a46;
    default: fumu_fault(entry); return;
    }
L_08a46: /* 0x02708a46, 0203 */
    fumu_pushn(c, 3);
L_08a48: /* 0x02708a48, 8428 */
    c->sp -= 160;
L_08a4a: /* 0x02708a4a, a416 */
    r[6] = c->sp;
L_08a4c: /* 0x02708a4c, 6306 */
    r[6] = fumu_add(c, r[6], 0x00000030u);
L_08a4e: /* 0x02708a52, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717860u);
L_08a54: /* 0x02708a58, 1dee */
    fumu_push(c, 0x02708a5cu);
    r[8] = 0x00000012u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_08a5c;
L_08a5a: /* 0x02708a5a, 6d28 */
    r[8] = 0x00000012u;
L_08a5c: /* 0x02708a5c, a416 */
    r[6] = c->sp;
L_08a5e: /* 0x02708a60, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000044u);
L_08a62: /* 0x02708a66, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717880u);
L_08a68: /* 0x02708a6c, 1de4 */
    fumu_push(c, 0x02708a70u);
    r[8] = 0x0000000au; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_08a70;
L_08a6e: /* 0x02708a6e, 6ca8 */
    r[8] = 0x0000000au;
L_08a70: /* 0x02708a70, a416 */
    r[6] = c->sp;
L_08a72: /* 0x02708a74, 6106 */
    r[6] = fumu_add(c, r[6], 0x00000050u);
L_08a76: /* 0x02708a7a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271788cu);
L_08a7c: /* 0x02708a7e, 6e28 */
    r[8] = 0x00000022u;
L_08a80: /* 0x02708a84, 1dd8 */
    fumu_push(c, 0x02708a88u);
    r[3] = 0x00000000u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_08a88;
L_08a86: /* 0x02708a86, 6c03 */
    r[3] = 0x00000000u;
L_08a88: /* 0x02708a88, a416 */
    r[6] = c->sp;
L_08a8a: /* 0x02708a8c, 6346 */
    r[6] = fumu_add(c, r[6], 0x00000074u);
L_08a8e: /* 0x02708a92, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717874u);
L_08a94: /* 0x02708a98, 1dce */
    fumu_push(c, 0x02708a9cu);
    r[8] = 0x0000000au; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_08a9c;
L_08a9a: /* 0x02708a9a, 6ca8 */
    r[8] = 0x0000000au;
L_08a9c: /* 0x02708a9c, a416 */
    r[6] = c->sp;
L_08a9e: /* 0x02708aa0, 6006 */
    r[6] = fumu_add(c, r[6], 0x00000080u);
L_08aa2: /* 0x02708aa6, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027178b0u);
L_08aa8: /* 0x02708aac, 1dc4 */
    fumu_push(c, 0x02708ab0u);
    r[8] = 0x00000008u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_08ab0;
L_08aae: /* 0x02708aae, 6c88 */
    r[8] = 0x00000008u;
L_08ab0: /* 0x02708ab0, 2e30 */
    r[0] = r[3];
L_08ab2: /* 0x02708ab2, a411 */
    r[1] = c->sp;
L_08ab4: /* 0x02708ab4, 6101 */
    r[1] = fumu_add(c, r[1], 0x00000010u);
L_08ab6: /* 0x02708aba, 22f2 */
    r[2] = fumu_add(c, r[15], 0x02716900u);
L_08abc: /* 0x02708abc, 2e04 */
    r[4] = r[0];
L_08abe: /* 0x02708abe, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08ac0: /* 0x02708ac0, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_08ac2: /* 0x02708ac2, 2e45 */
    r[5] = r[4];
L_08ac4: /* 0x02708ac4, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_08ac6: /* 0x02708ac6, 2e54 */
    r[4] = r[5];
L_08ac8: /* 0x02708acc, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_08ace: /* 0x02708ace, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_08ad0: /* 0x02708ad2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_08ad4: /* 0x02708ad4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_08ad6: /* 0x02708ad6, 1914 */
    condition = fumu_condition(c, 12);
    r[5] = fumu_add(c, r[5], r[2]); /* delay slot */
    if (condition) { goto L_08afe; }
    goto L_08ada;
L_08ad8: /* 0x02708ad8, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_08ada: /* 0x02708ada, a414 */
    r[4] = c->sp;
L_08adc: /* 0x02708adc, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_08ade: /* 0x02708ae0, 3440 */
    fumu_store8(r[4] + 0x0000000cu, r[0]);
L_08ae2: /* 0x02708ae2, 2e34 */
    r[4] = r[3];
L_08ae4: /* 0x02708ae4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08ae6: /* 0x02708ae6, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_08ae8: /* 0x02708ae8, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_08aea: /* 0x02708aea, 2e16 */
    r[6] = r[1];
L_08aec: /* 0x02708aec, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_08aee: /* 0x02708aee, 3057 */
    r[7] = fumu_load32(r[5] + 0x00000000u);
L_08af0: /* 0x02708af4, 1da0 */
    fumu_push(c, 0x02708af8u);
    r[8] = 0x0000000au; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_08af8;
L_08af6: /* 0x02708af6, 6ca8 */
    r[8] = 0x0000000au;
L_08af8: /* 0x02708af8, 2e34 */
    r[4] = r[3];
L_08afa: /* 0x02708afa, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08afc: /* 0x02708afc, a543 */
    r[3] = (unsigned char)r[4];
L_08afe: /* 0x02708afe, 2e04 */
    r[4] = r[0];
L_08b00: /* 0x02708b00, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08b02: /* 0x02708b02, a540 */
    r[0] = (unsigned char)r[4];
L_08b04: /* 0x02708b04, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_08b06: /* 0x02708b06, 17dc */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_08abe; }
    goto L_08b0a;
L_08b08: /* 0x02708b08, 2e04 */
    r[4] = r[0];
L_08b0a: /* 0x02708b0a, 6c00 */
    r[0] = 0x00000000u;
L_08b0c: /* 0x02708b0c, 2e34 */
    r[4] = r[3];
L_08b0e: /* 0x02708b0e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08b10: /* 0x02708b10, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_08b12: /* 0x02708b12, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_08b14: /* 0x02708b14, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_08b16: /* 0x02708b16, 0b26 */
    condition = fumu_condition(c, 5);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_08b62; }
    goto L_08b1a;
L_08b18: /* 0x02708b18, 2e34 */
    r[4] = r[3];
L_08b1a: /* 0x02708b1a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08b1c: /* 0x02708b1c, 5e74 */
    fumu_store32(c->sp + 0x0000009cu, r[4]);
L_08b1e: /* 0x02708b1e, a414 */
    r[4] = c->sp;
L_08b20: /* 0x02708b20, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_08b22: /* 0x02708b24, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000010u);
L_08b26: /* 0x02708b26, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_08b28: /* 0x02708b28, 1b16 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_08b54; }
    goto L_08b2c;
L_08b2a: /* 0x02708b2a, 2e04 */
    r[4] = r[0];
L_08b2c: /* 0x02708b2c, a411 */
    r[1] = c->sp;
L_08b2e: /* 0x02708b30, 6e02 */
    r[2] = 0x00000020u;
L_08b32: /* 0x02708b32, 1f07 */
    r[1] = fumu_add(c, r[1], 0x00000010u); /* delay slot */
    goto L_08b40;
L_08b34: /* 0x02708b34, 6101 */
    r[1] = fumu_add(c, r[1], 0x00000010u);
L_08b36: /* 0x02708b36, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_08b38: /* 0x02708b38, 3442 */
    fumu_store8(r[4] + 0x00000000u, r[2]);
L_08b3a: /* 0x02708b3a, 2e04 */
    r[4] = r[0];
L_08b3c: /* 0x02708b3c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08b3e: /* 0x02708b3e, a540 */
    r[0] = (unsigned char)r[4];
L_08b40: /* 0x02708b40, 2e06 */
    r[6] = r[0];
L_08b42: /* 0x02708b46, 1df6 */
    fumu_push(c, 0x02708b4au);
    r[7] = 0x0000000au; /* delay slot */
    if (!fumu_host_game_call(c, 0x02716332u)) oracle_16332(c, 0x02716332u);
    goto L_08b4a;
L_08b48: /* 0x02708b48, 6ca7 */
    r[7] = 0x0000000au;
L_08b4a: /* 0x02708b4a, a544 */
    r[4] = (unsigned char)r[4];
L_08b4c: /* 0x02708b4c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_08b4e: /* 0x02708b4e, 1bf4 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_08b36; }
    goto L_08b52;
L_08b50: /* 0x02708b50, 2e14 */
    r[4] = r[1];
L_08b52: /* 0x02708b52, 2e04 */
    r[4] = r[0];
L_08b54: /* 0x02708b54, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08b56: /* 0x02708b56, a540 */
    r[0] = (unsigned char)r[4];
L_08b58: /* 0x02708b58, 5274 */
    r[4] = fumu_load32(c->sp + 0x0000009cu);
L_08b5a: /* 0x02708b5a, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_08b5c: /* 0x02708b5c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_08b5e: /* 0x02708b5e, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_08b60: /* 0x02708b60, 0cdf */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_08b1e; }
L_08b62: /* 0x02708b62, a414 */
    r[4] = c->sp;
L_08b64: /* 0x02708b64, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_08b66: /* 0x02708b66, 6c05 */
    r[5] = 0x00000000u;
L_08b68: /* 0x02708b6a, 3445 */
    fumu_store8(r[4] + 0x00000010u, r[5]);
L_08b6c: /* 0x02708b6c, 6c04 */
    r[4] = 0x00000000u;
L_08b6e: /* 0x02708b70, 5584 */
    fumu_store8(c->sp + 0x00000098u, r[4]);
L_08b72: /* 0x02708b72, 2e41 */
    r[1] = r[4];
L_08b74: /* 0x02708b74, 2e40 */
    r[0] = r[4];
L_08b76: /* 0x02708b76, a412 */
    r[2] = c->sp;
L_08b78: /* 0x02708b7a, 6192 */
    r[2] = fumu_add(c, r[2], 0x00000099u);
L_08b7c: /* 0x02708b80, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_08b82: /* 0x02708b84, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_08b86: /* 0x02708b86, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02708b8au);
    r[6] = 0x0000000fu; /* delay slot */
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
    goto L_08b8a;
L_08b88: /* 0x02708b88, 6cf6 */
    r[6] = 0x0000000fu;
L_08b8a: /* 0x02708b8a, a944 */
    r[4] = (int)(short)r[4];
L_08b8c: /* 0x02708b8c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08b8e: /* 0x02708b8e, 6c96 */
    r[6] = 0x00000009u;
L_08b90: /* 0x02708b90, 6c37 */
    r[7] = 0x00000003u;
L_08b92: /* 0x02708b94, 6e58 */
    r[8] = 0x00000065u;
L_08b96: /* 0x02708b9a, 1d95 */
    fumu_push(c, 0x02708b9eu);
    r[9] = 0x00000017u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02713ac4u)) oracle_13ac4(c, 0x02713ac4u);
    goto L_08b9e;
L_08b9c: /* 0x02708b9c, 6d79 */
    r[9] = 0x00000017u;
L_08b9e: /* 0x02708ba2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_08ba4: /* 0x02708ba6, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_08ba8: /* 0x02708ba8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02708bacu);
    r[6] = 0x00000010u; /* delay slot */
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
    goto L_08bac;
L_08baa: /* 0x02708baa, 6d06 */
    r[6] = 0x00000010u;
L_08bac: /* 0x02708bac, 6d65 */
    r[5] = 0x00000016u;
L_08bae: /* 0x02708bae, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_08bb0: /* 0x02708bb0, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_08bb2: /* 0x02708bb2, 5c20 */
    fumu_store32(c->sp + 0x00000008u, r[0]);
L_08bb4: /* 0x02708bb4, 2e06 */
    r[6] = r[0];
L_08bb6: /* 0x02708bb6, 6ca7 */
    r[7] = 0x0000000au;
L_08bb8: /* 0x02708bba, 6e49 */
    r[9] = 0x00000064u;
L_08bbc: /* 0x02708bc0, 1d43 */
    fumu_push(c, 0x02708bc4u);
    r[8] = 0x00000004u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02714246u)) oracle_14246(c, 0x02714246u);
    goto L_08bc4;
L_08bc2: /* 0x02708bc2, 6c48 */
    r[8] = 0x00000004u;
L_08bc4: /* 0x02708bc4, 6cb6 */
    r[6] = 0x0000000bu;
L_08bc6: /* 0x02708bc6, a418 */
    r[8] = c->sp;
L_08bc8: /* 0x02708bca, 6008 */
    r[8] = fumu_add(c, r[8], 0x00000080u);
L_08bcc: /* 0x02708bd0, 1db9 */
    fumu_push(c, 0x02708bd4u);
    r[7] = 0x00000005u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02713742u)) oracle_13742(c, 0x02713742u);
    goto L_08bd4;
L_08bd2: /* 0x02708bd2, 6c57 */
    r[7] = 0x00000005u;
L_08bd4: /* 0x02708bd4, 6c14 */
    r[4] = 0x00000001u;
L_08bd6: /* 0x02708bd6, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08bd8: /* 0x02708bda, 6f36 */
    r[6] = 0x00000033u;
L_08bdc: /* 0x02708bdc, 6c57 */
    r[7] = 0x00000005u;
L_08bde: /* 0x02708be2, 30f8 */
    r[8] = fumu_load32(r[15] + 0x02716b30u);
L_08be4: /* 0x02708be8, 1dfd */
    fumu_push(c, 0x02708becu);
    r[9] = 0x0000000au; /* delay slot */
    if (!fumu_host_game_call(c, 0x027001e2u)) oracle_001e2(c, 0x027001e2u);
    goto L_08bec;
L_08bea: /* 0x02708bea, 6ca9 */
    r[9] = 0x0000000au;
L_08bec: /* 0x02708bec, a414 */
    r[4] = c->sp;
L_08bee: /* 0x02708bee, 6304 */
    r[4] = fumu_add(c, r[4], 0x00000030u);
L_08bf0: /* 0x02708bf0, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08bf2: /* 0x02708bf2, 5c11 */
    fumu_store32(c->sp + 0x00000004u, r[1]);
L_08bf4: /* 0x02708bf6, 6284 */
    r[4] = fumu_add(c, r[4], 0x00000068u);
L_08bf8: /* 0x02708bf8, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_08bfa: /* 0x02708bfa, 6ca6 */
    r[6] = 0x0000000au;
L_08bfc: /* 0x02708bfc, 6d87 */
    r[7] = 0x00000018u;
L_08bfe: /* 0x02708bfe, 6c48 */
    r[8] = 0x00000004u;
L_08c00: /* 0x02708c04, 1d00 */
    fumu_push(c, 0x02708c08u);
    r[9] = r[8]; /* delay slot */
    if (!fumu_host_game_call(c, FUMU_HOOK_select_touch_menu)) fumu_adapter_call(c, FUMU_HOOK_select_touch_menu);
    goto L_08c08;
L_08c06: /* 0x02708c06, 2e89 */
    r[9] = r[8];
L_08c08: /* 0x02708c08, a541 */
    r[1] = (unsigned char)r[4];
L_08c0a: /* 0x02708c0a, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_08c0c: /* 0x02708c0c, 1951 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[1], 0x00000002u); /* delay slot */
    if (condition) { goto L_08cae; }
    goto L_08c10;
L_08c0e: /* 0x02708c0e, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_08c10: /* 0x02708c10, 0909 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[1], 0x00000003u); /* delay slot */
    if (condition) { goto L_08c22; }
    goto L_08c14;
L_08c12: /* 0x02708c12, 6831 */
    fumu_sub(c, r[1], 0x00000003u);
L_08c14: /* 0x02708c14, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_08c16: /* 0x02708c16, 190e */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[1], 0x00000001u); /* delay slot */
    if (condition) { goto L_08c32; }
    goto L_08c1a;
L_08c18: /* 0x02708c18, 6811 */
    fumu_sub(c, r[1], 0x00000001u);
L_08c1a: /* 0x02708c1a, 192b */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[3], 0x00000001u); /* delay slot */
    if (condition) { goto L_08c70; }
    goto L_08c1e;
L_08c1c: /* 0x02708c1c, 6813 */
    fumu_sub(c, r[3], 0x00000001u);
L_08c1e: /* 0x02708c20, 1ea5 */
    goto L_08d6a;
L_08c22: /* 0x02708c22, 1967 */
    condition = fumu_condition(c, 12);
    r[7] = 0x0000001eu; /* delay slot */
    if (condition) { goto L_08cf0; }
    goto L_08c26;
L_08c24: /* 0x02708c24, 6de7 */
    r[7] = 0x0000001eu;
L_08c26: /* 0x02708c28, 6bf1 */
    fumu_sub(c, r[1], 0x000000ffu);
L_08c2a: /* 0x02708c2c, 18ac */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08d84; }
L_08c2e: /* 0x02708c30, 1e9d */
    goto L_08d6a;
L_08c32: /* 0x02708c34, 5590 */
    fumu_store8(c->sp + 0x00000099u, r[0]);
L_08c36: /* 0x02708c36, a414 */
    r[4] = c->sp;
L_08c38: /* 0x02708c3a, 6344 */
    r[4] = fumu_add(c, r[4], 0x00000074u);
L_08c3c: /* 0x02708c3c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08c3e: /* 0x02708c3e, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_08c40: /* 0x02708c40, 5c22 */
    fumu_store32(c->sp + 0x00000008u, r[2]);
L_08c42: /* 0x02708c44, 6e86 */
    r[6] = 0x00000028u;
L_08c46: /* 0x02708c46, 6d17 */
    r[7] = 0x00000011u;
L_08c48: /* 0x02708c48, 6c48 */
    r[8] = 0x00000004u;
L_08c4a: /* 0x02708c4e, 1ddb */
    fumu_push(c, 0x02708c52u);
    r[9] = 0x00000002u; /* delay slot */
    if (!fumu_host_game_call(c, FUMU_HOOK_select_touch_menu)) fumu_adapter_call(c, FUMU_HOOK_select_touch_menu);
    goto L_08c52;
L_08c50: /* 0x02708c50, 6c29 */
    r[9] = 0x00000002u;
L_08c52: /* 0x02708c52, a544 */
    r[4] = (unsigned char)r[4];
L_08c54: /* 0x02708c54, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_08c56: /* 0x02708c56, 1b07 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_08c64; }
    goto L_08c5a;
L_08c58: /* 0x02708c58, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_08c5a: /* 0x02708c5e, 1c0a */
    fumu_push(c, 0x02708c60u);
    if (!fumu_host_game_call(c, 0x02708872u)) oracle_08872(c, 0x02708872u);
L_08c60: /* 0x02708c62, 1e84 */
    goto L_08d6a;
L_08c64: /* 0x02708c66, 1a82 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_08d6a; }
L_08c68: /* 0x02708c6c, 1c6b */
    fumu_push(c, 0x02708c6eu);
    if (!fumu_host_game_call(c, 0x02706742u)) oracle_06742(c, 0x02706742u);
L_08c6e: /* 0x02708c6e, 1e7e */
    goto L_08d6a;
L_08c70: /* 0x02708c70, 1712 */
    condition = fumu_condition(c, 11);
    r[7] = 0x0000001eu; /* delay slot */
    if (condition) { goto L_08c94; }
    goto L_08c74;
L_08c72: /* 0x02708c72, 6de7 */
    r[7] = 0x0000001eu;
L_08c74: /* 0x02708c76, 5590 */
    fumu_store8(c->sp + 0x00000099u, r[0]);
L_08c78: /* 0x02708c78, a414 */
    r[4] = c->sp;
L_08c7a: /* 0x02708c7a, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_08c7c: /* 0x02708c7c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08c7e: /* 0x02708c7e, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_08c80: /* 0x02708c80, 5c22 */
    fumu_store32(c->sp + 0x00000008u, r[2]);
L_08c82: /* 0x02708c84, 6e86 */
    r[6] = 0x00000028u;
L_08c86: /* 0x02708c86, 6ca8 */
    r[8] = 0x0000000au;
L_08c88: /* 0x02708c8c, 1dbc */
    fumu_push(c, 0x02708c90u);
    r[9] = r[3]; /* delay slot */
    if (!fumu_host_game_call(c, FUMU_HOOK_select_touch_menu)) fumu_adapter_call(c, FUMU_HOOK_select_touch_menu);
    goto L_08c90;
L_08c8e: /* 0x02708c8e, 2e39 */
    r[9] = r[3];
L_08c90: /* 0x02708c90, 1f03 */
    r[4] = (unsigned char)r[4]; /* delay slot */
    goto L_08c96;
L_08c92: /* 0x02708c92, a544 */
    r[4] = (unsigned char)r[4];
L_08c94: /* 0x02708c94, 6c04 */
    r[4] = 0x00000000u;
L_08c96: /* 0x02708c98, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_08c9a: /* 0x02708c9a, 1868 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08d6a; }
L_08c9c: /* 0x02708c9c, a415 */
    r[5] = c->sp;
L_08c9e: /* 0x02708c9e, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_08ca0: /* 0x02708ca2, 2456 */
    r[6] = fumu_load8(r[5] + 0x0000000cu);
L_08ca4: /* 0x02708ca8, 1dbe */
    fumu_push(c, 0x02708cacu);
    r[4] = r[5]; /* delay slot */
    if (!fumu_host_game_call(c, 0x02709624u)) oracle_09624(c, 0x02709624u);
    goto L_08cac;
L_08caa: /* 0x02708caa, 2e54 */
    r[4] = r[5];
L_08cac: /* 0x02708cac, 1e5f */
    goto L_08d6a;
L_08cae: /* 0x02708cb0, 5590 */
    fumu_store8(c->sp + 0x00000099u, r[0]);
L_08cb2: /* 0x02708cb2, a414 */
    r[4] = c->sp;
L_08cb4: /* 0x02708cb6, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000044u);
L_08cb8: /* 0x02708cb8, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08cba: /* 0x02708cba, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_08cbc: /* 0x02708cbc, 5c22 */
    fumu_store32(c->sp + 0x00000008u, r[2]);
L_08cbe: /* 0x02708cc0, 6e86 */
    r[6] = 0x00000028u;
L_08cc2: /* 0x02708cc2, 2e67 */
    r[7] = r[6];
L_08cc4: /* 0x02708cc4, 6c48 */
    r[8] = 0x00000004u;
L_08cc6: /* 0x02708cca, 1d9d */
    fumu_push(c, 0x02708cceu);
    r[9] = 0x00000002u; /* delay slot */
    if (!fumu_host_game_call(c, FUMU_HOOK_select_touch_menu)) fumu_adapter_call(c, FUMU_HOOK_select_touch_menu);
    goto L_08cce;
L_08ccc: /* 0x02708ccc, 6c29 */
    r[9] = 0x00000002u;
L_08cce: /* 0x02708cce, a544 */
    r[4] = (unsigned char)r[4];
L_08cd0: /* 0x02708cd0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_08cd2: /* 0x02708cd2, 1904 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_08cda; }
    goto L_08cd6;
L_08cd4: /* 0x02708cd4, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_08cd6: /* 0x02708cd6, 1809 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08ce8; }
L_08cd8: /* 0x02708cd8, 1e49 */
    goto L_08d6a;
L_08cda: /* 0x02708cde, 1c50 */
    fumu_push(c, 0x02708ce0u);
    if (!fumu_host_game_call(c, 0x0270917eu)) oracle_0917e(c, 0x0270917eu);
L_08ce0: /* 0x02708ce0, a544 */
    r[4] = (unsigned char)r[4];
L_08ce2: /* 0x02708ce2, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_08ce4: /* 0x02708ce4, 1850 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08d84; }
L_08ce6: /* 0x02708ce6, 1e42 */
    goto L_08d6a;
L_08ce8: /* 0x02708cec, 1c4f */
    fumu_push(c, 0x02708ceeu);
    if (!fumu_host_game_call(c, 0x02708d8au)) oracle_08d8a(c, 0x02708d8au);
L_08cee: /* 0x02708cee, 1e3e */
    goto L_08d6a;
L_08cf0: /* 0x02708cf2, 5590 */
    fumu_store8(c->sp + 0x00000099u, r[0]);
L_08cf4: /* 0x02708cf4, a414 */
    r[4] = c->sp;
L_08cf6: /* 0x02708cf8, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000050u);
L_08cfa: /* 0x02708cfa, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08cfc: /* 0x02708cfc, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_08cfe: /* 0x02708cfe, 5c22 */
    fumu_store32(c->sp + 0x00000008u, r[2]);
L_08d00: /* 0x02708d02, 6e86 */
    r[6] = 0x00000028u;
L_08d04: /* 0x02708d04, 6c88 */
    r[8] = 0x00000008u;
L_08d06: /* 0x02708d0a, 1d7d */
    fumu_push(c, 0x02708d0eu);
    r[9] = 0x00000003u; /* delay slot */
    if (!fumu_host_game_call(c, FUMU_HOOK_select_touch_menu)) fumu_adapter_call(c, FUMU_HOOK_select_touch_menu);
    goto L_08d0e;
L_08d0c: /* 0x02708d0c, 6c39 */
    r[9] = 0x00000003u;
L_08d0e: /* 0x02708d0e, a544 */
    r[4] = (unsigned char)r[4];
L_08d10: /* 0x02708d10, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_08d12: /* 0x02708d12, 190d */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_08d2c; }
    goto L_08d16;
L_08d14: /* 0x02708d14, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_08d16: /* 0x02708d16, 0905 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_08d20; }
    goto L_08d1a;
L_08d18: /* 0x02708d18, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_08d1a: /* 0x02708d1a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_08d1c: /* 0x02708d1c, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08d24; }
L_08d1e: /* 0x02708d1e, 1e26 */
    goto L_08d6a;
L_08d20: /* 0x02708d20, 1820 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08d60; }
L_08d22: /* 0x02708d22, 1e24 */
    goto L_08d6a;
L_08d24: /* 0x02708d28, 1c3b */
    fumu_push(c, 0x02708d2au);
    if (!fumu_host_game_call(c, 0x0270c99eu)) oracle_0c99e(c, 0x0270c99eu);
L_08d2a: /* 0x02708d2a, 1e2d */
    goto L_08d84;
L_08d2c: /* 0x02708d30, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b3cu);
L_08d32: /* 0x02708d32, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_08d34: /* 0x02708d34, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08d3e; }
L_08d36: /* 0x02708d3a, 1ccd */
    fumu_push(c, 0x02708d3cu);
    if (!fumu_host_game_call(c, 0x0270c8d4u)) oracle_0c8d4(c, 0x0270c8d4u);
L_08d3c: /* 0x02708d3c, 1e24 */
    goto L_08d84;
L_08d3e: /* 0x02708d3e, a410 */
    r[0] = c->sp;
L_08d40: /* 0x02708d40, 6100 */
    r[0] = fumu_add(c, r[0], 0x00000010u);
L_08d42: /* 0x02708d42, 2e06 */
    r[6] = r[0];
L_08d44: /* 0x02708d48, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027178b8u);
L_08d4a: /* 0x02708d4e, 1d73 */
    fumu_push(c, 0x02708d52u);
    r[8] = 0x0000000fu; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_08d52;
L_08d50: /* 0x02708d50, 6cf8 */
    r[8] = 0x0000000fu;
L_08d52: /* 0x02708d54, 6c87 */
    r[7] = 0x000000c8u;
L_08d56: /* 0x02708d5a, 1d71 */
    fumu_push(c, 0x02708d5eu);
    r[6] = r[0]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0271383cu)) oracle_1383c(c, 0x0271383cu);
    goto L_08d5e;
L_08d5c: /* 0x02708d5c, 2e06 */
    r[6] = r[0];
L_08d5e: /* 0x02708d5e, 1e13 */
    goto L_08d84;
L_08d60: /* 0x02708d62, 6fd4 */
    r[4] = 0x000000fdu;
L_08d64: /* 0x02708d68, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_08d6a: /* 0x02708d6e, 24f7 */
    r[7] = fumu_load8(r[15] + 0x0271675cu);
L_08d70: /* 0x02708d70, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_08d72: /* 0x02708d72, 1a09 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_08d84; }
L_08d74: /* 0x02708d78, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_08d7a: /* 0x02708d7e, 1c9c */
    fumu_push(c, 0x02708d80u);
    if (!fumu_host_game_call(c, 0x027142b6u)) oracle_142b6(c, 0x027142b6u);
L_08d80: /* 0x02708d82, 1efd */
    goto L_08b7c;
L_08d84: /* 0x02708d84, 8028 */
    c->sp += 160;
L_08d86: /* 0x02708d86, 0243 */
    fumu_popn(c, 3);
L_08d88: /* 0x02708d88, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x02708d8au)) oracle_08d8a(c, 0x02708d8au); return;
}
