#include "functions.h"

/* Original 0x02701a02: 战斗技能与道具 / resolve_party_ability */
void oracle_01a02(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02701a02u: goto L_01a02;
    default: fumu_fault(entry); return;
    }
L_01a02: /* 0x02701a02, 0203 */
    fumu_pushn(c, 3);
L_01a04: /* 0x02701a04, 840e */
    c->sp -= 56;
L_01a06: /* 0x02701a06, a566 */
    r[6] = (unsigned char)r[6];
L_01a08: /* 0x02701a08, 5c86 */
    fumu_store32(c->sp + 0x00000020u, r[6]);
L_01a0a: /* 0x02701a0e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_01a10: /* 0x02701a10, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01a12: /* 0x02701a14, 1a61 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_01cd6; }
L_01a16: /* 0x02701a16, 5cb4 */
    fumu_store32(c->sp + 0x0000002cu, r[4]);
L_01a18: /* 0x02701a18, 5c94 */
    fumu_store32(c->sp + 0x00000024u, r[4]);
L_01a1a: /* 0x02701a1a, 5cd4 */
    fumu_store32(c->sp + 0x00000034u, r[4]);
L_01a1c: /* 0x02701a1c, 5cc4 */
    fumu_store32(c->sp + 0x00000030u, r[4]);
L_01a1e: /* 0x02701a1e, 2e64 */
    r[4] = r[6];
L_01a20: /* 0x02701a20, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_01a22: /* 0x02701a22, 2e45 */
    r[5] = r[4];
L_01a24: /* 0x02701a28, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_01a2a: /* 0x02701a2a, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_01a2c: /* 0x02701a2c, 3050 */
    r[0] = fumu_load32(r[5] + 0x00000000u);
L_01a2e: /* 0x02701a30, 2402 */
    r[2] = fumu_load8(r[0] + 0x00000001u);
L_01a32: /* 0x02701a32, 2e01 */
    r[1] = r[0];
L_01a34: /* 0x02701a34, 6041 */
    r[1] = fumu_add(c, r[1], 0x00000004u);
L_01a36: /* 0x02701a36, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_01a38: /* 0x02701a38, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01a3a: /* 0x02701a3a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_01a3c: /* 0x02701a40, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_01a42: /* 0x02701a42, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_01a44: /* 0x02701a44, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_01a46: /* 0x02701a48, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000004u);
L_01a4a: /* 0x02701a4c, 2c64 */
    r[4] = fumu_load16(r[6] + 0x0000000cu);
L_01a4e: /* 0x02701a4e, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_01a50: /* 0x02701a52, 3864 */
    fumu_store16(r[6] + 0x0000000cu, r[4]);
L_01a54: /* 0x02701a54, a416 */
    r[6] = c->sp;
L_01a56: /* 0x02701a56, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000004u);
L_01a58: /* 0x02701a58, 2e07 */
    r[7] = r[0];
L_01a5a: /* 0x02701a5a, 6167 */
    r[7] = fumu_add(c, r[7], 0x00000016u);
L_01a5c: /* 0x02701a60, 1dea */
    fumu_push(c, 0x02701a64u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_01a64;
L_01a62: /* 0x02701a62, 6c88 */
    r[8] = 0x00000008u;
L_01a64: /* 0x02701a66, 2400 */
    r[0] = fumu_load8(r[0] + 0x00000004u);
L_01a68: /* 0x02701a68, 5ca0 */
    fumu_store32(c->sp + 0x00000028u, r[0]);
L_01a6a: /* 0x02701a6a, 6840 */
    fumu_sub(c, r[0], 0x00000004u);
L_01a6c: /* 0x02701a6c, 0908 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[0], 0x00000002u); /* delay slot */
    if (condition) { goto L_01a7c; }
    goto L_01a70;
L_01a6e: /* 0x02701a6e, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_01a70: /* 0x02701a70, 0b0e */
    condition = fumu_condition(c, 5);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_01a8c; }
    goto L_01a74;
L_01a72: /* 0x02701a72, 6c16 */
    r[6] = 0x00000001u;
L_01a74: /* 0x02701a74, 6810 */
    fumu_sub(c, r[0], 0x00000001u);
L_01a76: /* 0x02701a76, 1908 */
    condition = fumu_condition(c, 12);
    r[5] = 0x00000001u; /* delay slot */
    if (condition) { goto L_01a86; }
    goto L_01a7a;
L_01a78: /* 0x02701a78, 6c15 */
    r[5] = 0x00000001u;
L_01a7a: /* 0x02701a7a, 1e0e */
    goto L_01a96;
L_01a7c: /* 0x02701a7c, 50a4 */
    r[4] = fumu_load32(c->sp + 0x00000028u);
L_01a7e: /* 0x02701a7e, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_01a80: /* 0x02701a80, 1909 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_01a92; }
    goto L_01a84;
L_01a82: /* 0x02701a82, 6c14 */
    r[4] = 0x00000001u;
L_01a84: /* 0x02701a84, 1e09 */
    goto L_01a96;
L_01a86: /* 0x02701a86, 5cb5 */
    fumu_store32(c->sp + 0x0000002cu, r[5]);
L_01a88: /* 0x02701a88, 1f07 */
    r[3] = 0x00000002u; /* delay slot */
    goto L_01a96;
L_01a8a: /* 0x02701a8a, 6c23 */
    r[3] = 0x00000002u;
L_01a8c: /* 0x02701a8c, 5cc6 */
    fumu_store32(c->sp + 0x00000030u, r[6]);
L_01a8e: /* 0x02701a8e, 1f04 */
    r[3] = r[6]; /* delay slot */
    goto L_01a96;
L_01a90: /* 0x02701a90, 2e63 */
    r[3] = r[6];
L_01a92: /* 0x02701a92, 6c23 */
    r[3] = 0x00000002u;
L_01a94: /* 0x02701a94, 5c94 */
    fumu_store32(c->sp + 0x00000024u, r[4]);
L_01a96: /* 0x02701a9a, 1c00 */
    fumu_push(c, 0x02701a9cu);
    oracle_0349a(c, 0x0270349au);
L_01a9c: /* 0x02701a9e, 2410 */
    r[0] = fumu_load8(r[1] + 0x00000005u);
L_01aa0: /* 0x02701aa2, 6880 */
    fumu_sub(c, r[0], 0x000000c8u);
L_01aa4: /* 0x02701aa4, 1705 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01aae; }
    goto L_01aa8;
L_01aa6: /* 0x02701aa6, 6c04 */
    r[4] = 0x00000000u;
L_01aa8: /* 0x02701aa8, 55c4 */
    fumu_store8(c->sp + 0x0000001cu, r[4]);
L_01aaa: /* 0x02701aaa, 55d4 */
    fumu_store8(c->sp + 0x0000001du, r[4]);
L_01aac: /* 0x02701aac, 1e0a */
    goto L_01ac0;
L_01aae: /* 0x02701aae, 2e26 */
    r[6] = r[2];
L_01ab0: /* 0x02701ab0, a417 */
    r[7] = c->sp;
L_01ab2: /* 0x02701ab2, 61c7 */
    r[7] = fumu_add(c, r[7], 0x0000001cu);
L_01ab4: /* 0x02701ab4, a418 */
    r[8] = c->sp;
L_01ab6: /* 0x02701ab6, 61d8 */
    r[8] = fumu_add(c, r[8], 0x0000001du);
L_01ab8: /* 0x02701abc, 1d54 */
    fumu_push(c, 0x02701ac0u);
    r[9] = r[3]; /* delay slot */
    oracle_05564(c, 0x02705564u);
    goto L_01ac0;
L_01abe: /* 0x02701abe, 2e39 */
    r[9] = r[3];
L_01ac0: /* 0x02701ac0, 45c9 */
    r[9] = fumu_load8(c->sp + 0x0000001cu);
L_01ac2: /* 0x02701ac2, 6289 */
    r[9] = fumu_add(c, r[9], 0x00000028u);
L_01ac4: /* 0x02701ac4, 45d4 */
    r[4] = fumu_load8(c->sp + 0x0000001du);
L_01ac6: /* 0x02701ac6, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_01ac8: /* 0x02701ac8, a544 */
    r[4] = (unsigned char)r[4];
L_01aca: /* 0x02701aca, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_01acc: /* 0x02701acc, 6c26 */
    r[6] = 0x00000002u;
L_01ace: /* 0x02701ace, 2e07 */
    r[7] = r[0];
L_01ad0: /* 0x02701ad0, 2e68 */
    r[8] = r[6];
L_01ad2: /* 0x02701ad6, 1d07 */
    fumu_push(c, 0x02701adau);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_05ce4(c, 0x02705ce4u);
    goto L_01ada;
L_01ad8: /* 0x02701ad8, a599 */
    r[9] = (unsigned char)r[9];
L_01ada: /* 0x02701ada, 5095 */
    r[5] = fumu_load32(c->sp + 0x00000024u);
L_01adc: /* 0x02701adc, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_01ade: /* 0x02701ade, 1807 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01aec; }
L_01ae0: /* 0x02701ae0, 5086 */
    r[6] = fumu_load32(c->sp + 0x00000020u);
L_01ae2: /* 0x02701ae6, 1c62 */
    fumu_push(c, 0x02701ae8u);
    oracle_0ffaa(c, 0x0270ffaau);
L_01ae8: /* 0x02701aea, 1ef6 */
    goto L_01cd6;
L_01aec: /* 0x02701aec, 50b6 */
    r[6] = fumu_load32(c->sp + 0x0000002cu);
L_01aee: /* 0x02701aee, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_01af0: /* 0x02701af2, 18c6 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01c7e; }
L_01af4: /* 0x02701af4, a410 */
    r[0] = c->sp;
L_01af6: /* 0x02701af6, 60c0 */
    r[0] = fumu_add(c, r[0], 0x0000000cu);
L_01af8: /* 0x02701af8, a411 */
    r[1] = c->sp;
L_01afa: /* 0x02701afa, 6141 */
    r[1] = fumu_add(c, r[1], 0x00000014u);
L_01afc: /* 0x02701afc, 5086 */
    r[6] = fumu_load32(c->sp + 0x00000020u);
L_01afe: /* 0x02701afe, a417 */
    r[7] = c->sp;
L_01b00: /* 0x02701b00, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_01b02: /* 0x02701b02, 2e08 */
    r[8] = r[0];
L_01b04: /* 0x02701b08, 1d5f */
    fumu_push(c, 0x02701b0cu);
    r[9] = r[1]; /* delay slot */
    oracle_031c6(c, 0x027031c6u);
    goto L_01b0c;
L_01b0a: /* 0x02701b0a, 2e19 */
    r[9] = r[1];
L_01b0c: /* 0x02701b0c, a544 */
    r[4] = (unsigned char)r[4];
L_01b0e: /* 0x02701b0e, 5cc4 */
    fumu_store32(c->sp + 0x00000030u, r[4]);
L_01b10: /* 0x02701b12, 6aa2 */
    fumu_sub(c, r[2], 0x000000aau);
L_01b14: /* 0x02701b14, 190b */
    condition = fumu_condition(c, 12);
    r[5] = r[2]; /* delay slot */
    if (condition) { goto L_01b2a; }
    goto L_01b18;
L_01b16: /* 0x02701b16, 2e25 */
    r[5] = r[2];
L_01b18: /* 0x02701b18, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_01b1a: /* 0x02701b1a, 2e04 */
    r[4] = r[0];
L_01b1c: /* 0x02701b1c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01b1e: /* 0x02701b1e, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_01b20: /* 0x02701b20, 5864 */
    fumu_store16(c->sp + 0x0000000cu, r[4]);
L_01b22: /* 0x02701b22, 2e14 */
    r[4] = r[1];
L_01b24: /* 0x02701b24, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01b26: /* 0x02701b26, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_01b28: /* 0x02701b28, 58a4 */
    fumu_store16(c->sp + 0x00000014u, r[4]);
L_01b2a: /* 0x02701b2a, a415 */
    r[5] = c->sp;
L_01b2c: /* 0x02701b2c, 4c64 */
    r[4] = fumu_load16(c->sp + 0x0000000cu);
L_01b2e: /* 0x02701b2e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01b30: /* 0x02701b30, 1b0b */
    condition = fumu_condition(c, 13);
    r[5] = fumu_add(c, r[5], 0x0000000cu); /* delay slot */
    if (condition) { goto L_01b46; }
    goto L_01b34;
L_01b32: /* 0x02701b32, 60c5 */
    r[5] = fumu_add(c, r[5], 0x0000000cu);
L_01b34: /* 0x02701b36, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000002u);
L_01b38: /* 0x02701b38, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01b3a: /* 0x02701b3a, 1b07 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01b48; }
    goto L_01b3e;
L_01b3c: /* 0x02701b3c, 6c04 */
    r[4] = 0x00000000u;
L_01b3e: /* 0x02701b40, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000004u);
L_01b42: /* 0x02701b42, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01b44: /* 0x02701b44, 180c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01b5c; }
L_01b46: /* 0x02701b46, 6c04 */
    r[4] = 0x00000000u;
L_01b48: /* 0x02701b48, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_01b4a: /* 0x02701b4c, 6ed6 */
    r[6] = 0x0000002du;
L_01b4e: /* 0x02701b4e, a417 */
    r[7] = c->sp;
L_01b50: /* 0x02701b50, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_01b52: /* 0x02701b52, 2e28 */
    r[8] = r[2];
L_01b54: /* 0x02701b58, 1d2a */
    fumu_push(c, 0x02701b5cu);
    r[9] = 0x00000002u; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_01b5c;
L_01b5a: /* 0x02701b5a, 6c29 */
    r[9] = 0x00000002u;
L_01b5c: /* 0x02701b5c, a415 */
    r[5] = c->sp;
L_01b5e: /* 0x02701b5e, 4ca4 */
    r[4] = fumu_load16(c->sp + 0x00000014u);
L_01b60: /* 0x02701b60, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01b62: /* 0x02701b62, 1b0b */
    condition = fumu_condition(c, 13);
    r[5] = fumu_add(c, r[5], 0x00000014u); /* delay slot */
    if (condition) { goto L_01b78; }
    goto L_01b66;
L_01b64: /* 0x02701b64, 6145 */
    r[5] = fumu_add(c, r[5], 0x00000014u);
L_01b66: /* 0x02701b68, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000002u);
L_01b6a: /* 0x02701b6a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01b6c: /* 0x02701b6c, 1b07 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01b7a; }
    goto L_01b70;
L_01b6e: /* 0x02701b6e, 6c04 */
    r[4] = 0x00000000u;
L_01b70: /* 0x02701b72, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000004u);
L_01b74: /* 0x02701b74, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01b76: /* 0x02701b76, 180c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01b8e; }
L_01b78: /* 0x02701b78, 6c04 */
    r[4] = 0x00000000u;
L_01b7a: /* 0x02701b7a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_01b7c: /* 0x02701b7e, 6ed6 */
    r[6] = 0x0000002du;
L_01b80: /* 0x02701b80, a417 */
    r[7] = c->sp;
L_01b82: /* 0x02701b82, 6147 */
    r[7] = fumu_add(c, r[7], 0x00000014u);
L_01b84: /* 0x02701b84, 2e28 */
    r[8] = r[2];
L_01b86: /* 0x02701b8a, 1d11 */
    fumu_push(c, 0x02701b8eu);
    r[9] = 0x00000002u; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_01b8e;
L_01b8c: /* 0x02701b8c, 6c29 */
    r[9] = 0x00000002u;
L_01b8e: /* 0x02701b90, 6aa2 */
    fumu_sub(c, r[2], 0x000000aau);
L_01b92: /* 0x02701b92, 1b3d */
    condition = fumu_condition(c, 13);
    r[5] = r[2]; /* delay slot */
    if (condition) { goto L_01c0c; }
    goto L_01b96;
L_01b94: /* 0x02701b94, 2e25 */
    r[5] = r[2];
L_01b96: /* 0x02701b96, 6c00 */
    r[0] = 0x00000000u;
L_01b98: /* 0x02701b98, a413 */
    r[3] = c->sp;
L_01b9a: /* 0x02701b9a, 60c3 */
    r[3] = fumu_add(c, r[3], 0x0000000cu);
L_01b9c: /* 0x02701b9c, a411 */
    r[1] = c->sp;
L_01b9e: /* 0x02701b9e, 6141 */
    r[1] = fumu_add(c, r[1], 0x00000014u);
L_01ba0: /* 0x02701ba0, 2e04 */
    r[4] = r[0];
L_01ba2: /* 0x02701ba2, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_01ba4: /* 0x02701ba4, 2e35 */
    r[5] = r[3];
L_01ba6: /* 0x02701ba6, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_01ba8: /* 0x02701ba8, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000000u);
L_01baa: /* 0x02701bac, 6bf4 */
    fumu_sub(c, r[4], 0x0000ffffu);
L_01bae: /* 0x02701bae, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_01bb8; }
    goto L_01bb2;
L_01bb0: /* 0x02701bb0, 2e04 */
    r[4] = r[0];
L_01bb2: /* 0x02701bb2, 6c04 */
    r[4] = 0x00000000u;
L_01bb4: /* 0x02701bb4, 3854 */
    fumu_store16(r[5] + 0x00000000u, r[4]);
L_01bb6: /* 0x02701bb6, 2e04 */
    r[4] = r[0];
L_01bb8: /* 0x02701bb8, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_01bba: /* 0x02701bba, 2e15 */
    r[5] = r[1];
L_01bbc: /* 0x02701bbc, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_01bbe: /* 0x02701bbe, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000000u);
L_01bc0: /* 0x02701bc2, 6bf4 */
    fumu_sub(c, r[4], 0x0000ffffu);
L_01bc4: /* 0x02701bc4, 1b03 */
    condition = fumu_condition(c, 13);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01bca; }
    goto L_01bc8;
L_01bc6: /* 0x02701bc6, 6c06 */
    r[6] = 0x00000000u;
L_01bc8: /* 0x02701bc8, 3856 */
    fumu_store16(r[5] + 0x00000000u, r[6]);
L_01bca: /* 0x02701bca, 2e05 */
    r[5] = r[0];
L_01bcc: /* 0x02701bcc, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_01bce: /* 0x02701bce, 2e34 */
    r[4] = r[3];
L_01bd0: /* 0x02701bd0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01bd2: /* 0x02701bd2, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_01bd4: /* 0x02701bd4, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_01bd6: /* 0x02701bd6, 2e14 */
    r[4] = r[1];
L_01bd8: /* 0x02701bd8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01bda: /* 0x02701bda, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_01bdc: /* 0x02701bdc, 5834 */
    fumu_store16(c->sp + 0x00000006u, r[4]);
L_01bde: /* 0x02701bde, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_01be0: /* 0x02701be0, a417 */
    r[7] = c->sp;
L_01be2: /* 0x02701be2, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_01be4: /* 0x02701be8, 1d9d */
    fumu_push(c, 0x02701becu);
    r[8] = r[0]; /* delay slot */
    oracle_0b322(c, 0x0270b322u);
    goto L_01bec;
L_01bea: /* 0x02701bea, 2e08 */
    r[8] = r[0];
L_01bec: /* 0x02701bec, a544 */
    r[4] = (unsigned char)r[4];
L_01bee: /* 0x02701bee, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01bf0: /* 0x02701bf0, 1908 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_01c00; }
    goto L_01bf4;
L_01bf2: /* 0x02701bf2, 2e04 */
    r[4] = r[0];
L_01bf4: /* 0x02701bf4, 50d4 */
    r[4] = fumu_load32(c->sp + 0x00000034u);
L_01bf6: /* 0x02701bf6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01bf8: /* 0x02701bf8, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_01c00; }
    goto L_01bfc;
L_01bfa: /* 0x02701bfa, 2e04 */
    r[4] = r[0];
L_01bfc: /* 0x02701bfc, 6c15 */
    r[5] = 0x00000001u;
L_01bfe: /* 0x02701bfe, 5cd5 */
    fumu_store32(c->sp + 0x00000034u, r[5]);
L_01c00: /* 0x02701c00, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_01c02: /* 0x02701c02, a540 */
    r[0] = (unsigned char)r[4];
L_01c04: /* 0x02701c04, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_01c06: /* 0x02701c06, 17ce */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_01ba2; }
    goto L_01c0a;
L_01c08: /* 0x02701c08, 2e04 */
    r[4] = r[0];
L_01c0a: /* 0x02701c0a, 1e2d */
    goto L_01c64;
L_01c0c: /* 0x02701c0c, a414 */
    r[4] = c->sp;
L_01c0e: /* 0x02701c0e, 60c4 */
    r[4] = fumu_add(c, r[4], 0x0000000cu);
L_01c10: /* 0x02701c10, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_01c12: /* 0x02701c12, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01c14: /* 0x02701c14, 2e45 */
    r[5] = r[4];
L_01c16: /* 0x02701c16, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000000u);
L_01c18: /* 0x02701c1a, 6bf4 */
    fumu_sub(c, r[4], 0x0000ffffu);
L_01c1c: /* 0x02701c1c, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01c22; }
    goto L_01c20;
L_01c1e: /* 0x02701c1e, 6c04 */
    r[4] = 0x00000000u;
L_01c20: /* 0x02701c20, 3854 */
    fumu_store16(r[5] + 0x00000000u, r[4]);
L_01c22: /* 0x02701c22, a414 */
    r[4] = c->sp;
L_01c24: /* 0x02701c24, 6144 */
    r[4] = fumu_add(c, r[4], 0x00000014u);
L_01c26: /* 0x02701c26, 2e25 */
    r[5] = r[2];
L_01c28: /* 0x02701c28, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_01c2a: /* 0x02701c2a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01c2c: /* 0x02701c2c, 2e45 */
    r[5] = r[4];
L_01c2e: /* 0x02701c2e, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000000u);
L_01c30: /* 0x02701c32, 6bf4 */
    fumu_sub(c, r[4], 0x0000ffffu);
L_01c34: /* 0x02701c34, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01c3a; }
    goto L_01c38;
L_01c36: /* 0x02701c36, 6c04 */
    r[4] = 0x00000000u;
L_01c38: /* 0x02701c38, 3854 */
    fumu_store16(r[5] + 0x00000000u, r[4]);
L_01c3a: /* 0x02701c3a, 2e25 */
    r[5] = r[2];
L_01c3c: /* 0x02701c3c, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_01c3e: /* 0x02701c3e, a414 */
    r[4] = c->sp;
L_01c40: /* 0x02701c40, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01c42: /* 0x02701c44, 2c44 */
    r[4] = fumu_load16(r[4] + 0x0000000cu);
L_01c46: /* 0x02701c46, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_01c48: /* 0x02701c48, a414 */
    r[4] = c->sp;
L_01c4a: /* 0x02701c4a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01c4c: /* 0x02701c4e, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000014u);
L_01c50: /* 0x02701c50, 5834 */
    fumu_store16(c->sp + 0x00000006u, r[4]);
L_01c52: /* 0x02701c52, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_01c54: /* 0x02701c54, a417 */
    r[7] = c->sp;
L_01c56: /* 0x02701c56, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_01c58: /* 0x02701c5c, 1d49 */
    fumu_push(c, 0x02701c60u);
    r[8] = r[2]; /* delay slot */
    oracle_034ee(c, 0x027034eeu);
    goto L_01c60;
L_01c5e: /* 0x02701c5e, 2e28 */
    r[8] = r[2];
L_01c60: /* 0x02701c60, a544 */
    r[4] = (unsigned char)r[4];
L_01c62: /* 0x02701c62, 5cd4 */
    fumu_store32(c->sp + 0x00000034u, r[4]);
L_01c64: /* 0x02701c64, 50c6 */
    r[6] = fumu_load32(c->sp + 0x00000030u);
L_01c66: /* 0x02701c66, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_01c68: /* 0x02701c68, 1825 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01cb2; }
L_01c6a: /* 0x02701c6a, 5086 */
    r[6] = fumu_load32(c->sp + 0x00000020u);
L_01c6c: /* 0x02701c6c, a417 */
    r[7] = c->sp;
L_01c6e: /* 0x02701c6e, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_01c70: /* 0x02701c70, a418 */
    r[8] = c->sp;
L_01c72: /* 0x02701c76, 1db5 */
    fumu_push(c, 0x02701c7au);
    r[8] = fumu_add(c, r[8], 0x00000014u); /* delay slot */
    oracle_033e0(c, 0x027033e0u);
    goto L_01c7a;
L_01c78: /* 0x02701c78, 6148 */
    r[8] = fumu_add(c, r[8], 0x00000014u);
L_01c7a: /* 0x02701c7a, 6c04 */
    r[4] = 0x00000000u;
L_01c7c: /* 0x02701c7c, 5cc4 */
    fumu_store32(c->sp + 0x00000030u, r[4]);
L_01c7e: /* 0x02701c7e, 50c5 */
    r[5] = fumu_load32(c->sp + 0x00000030u);
L_01c80: /* 0x02701c80, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_01c82: /* 0x02701c82, 1818 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01cb2; }
L_01c84: /* 0x02701c84, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_01c86: /* 0x02701c86, 6846 */
    fumu_sub(c, r[6], 0x00000004u);
L_01c88: /* 0x02701c88, 180f */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01ca6; }
L_01c8a: /* 0x02701c8a, 4c24 */
    r[4] = fumu_load16(c->sp + 0x00000004u);
L_01c8c: /* 0x02701c8c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01c8e: /* 0x02701c8e, 190c */
    condition = fumu_condition(c, 12);
    r[9] = 0x00000001u; /* delay slot */
    if (condition) { goto L_01ca6; }
    goto L_01c92;
L_01c90: /* 0x02701c90, 6c19 */
    r[9] = 0x00000001u;
L_01c92: /* 0x02701c92, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_01c94: /* 0x02701c96, 6eb6 */
    r[6] = 0x0000002bu;
L_01c98: /* 0x02701c98, a417 */
    r[7] = c->sp;
L_01c9a: /* 0x02701c9a, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_01c9c: /* 0x02701ca0, 1d86 */
    fumu_push(c, 0x02701ca4u);
    r[8] = r[2]; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_01ca4;
L_01ca2: /* 0x02701ca2, 2e28 */
    r[8] = r[2];
L_01ca4: /* 0x02701ca4, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_01ca6: /* 0x02701ca6, a417 */
    r[7] = c->sp;
L_01ca8: /* 0x02701ca8, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_01caa: /* 0x02701cae, 1d02 */
    fumu_push(c, 0x02701cb2u);
    r[8] = r[2]; /* delay slot */
    oracle_034b2(c, 0x027034b2u);
    goto L_01cb2;
L_01cb0: /* 0x02701cb0, 2e28 */
    r[8] = r[2];
L_01cb2: /* 0x02701cb4, 6aa2 */
    fumu_sub(c, r[2], 0x000000aau);
L_01cb6: /* 0x02701cb6, 1a05 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_01cc0; }
L_01cb8: /* 0x02701cbc, 1cb5 */
    fumu_push(c, 0x02701cbeu);
    oracle_04226(c, 0x02704226u);
L_01cbe: /* 0x02701cbe, 1e05 */
    goto L_01cc8;
L_01cc0: /* 0x02701cc4, 1dcc */
    fumu_push(c, 0x02701cc8u);
    r[6] = r[2]; /* delay slot */
    oracle_0425c(c, 0x0270425cu);
    goto L_01cc8;
L_01cc6: /* 0x02701cc6, 2e26 */
    r[6] = r[2];
L_01cc8: /* 0x02701cc8, 50d4 */
    r[4] = fumu_load32(c->sp + 0x00000034u);
L_01cca: /* 0x02701cca, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01ccc: /* 0x02701ccc, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01cd6; }
L_01cce: /* 0x02701cd2, 1d20 */
    fumu_push(c, 0x02701cd6u);
    r[6] = r[2]; /* delay slot */
    oracle_04312(c, 0x02704312u);
    goto L_01cd6;
L_01cd4: /* 0x02701cd4, 2e26 */
    r[6] = r[2];
L_01cd6: /* 0x02701cd6, 800e */
    c->sp += 56;
L_01cd8: /* 0x02701cd8, 0243 */
    fumu_popn(c, 3);
L_01cda: /* 0x02701cda, 0640 */
    c->sp += 4;
    return;
    oracle_01cdc(c, 0x02701cdcu); return;
}
