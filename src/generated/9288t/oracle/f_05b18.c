#include "functions.h"

/* Original 0x02705b18: move_npc_to_script_coordinates */
void oracle_05b18(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02705b18u: goto L_05b18;
    default: fumu_fault(entry); return;
    }
L_05b18: /* 0x02705b18, 0203 */
    fumu_pushn(c, 3);
L_05b1a: /* 0x02705b1a, a560 */
    r[0] = (unsigned char)r[6];
L_05b1c: /* 0x02705b1c, a571 */
    r[1] = (unsigned char)r[7];
L_05b1e: /* 0x02705b22, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_05b24: /* 0x02705b24, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05b26: /* 0x02705b28, 1bb7 */
    condition = fumu_condition(c, 13);
    r[2] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_05c96; }
    goto L_05b2c;
L_05b2a: /* 0x02705b2a, a582 */
    r[2] = (unsigned char)r[8];
L_05b2c: /* 0x02705b2e, 6a70 */
    fumu_sub(c, r[0], 0x00000027u);
L_05b30: /* 0x02705b32, 11ae */
    condition = fumu_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05c8e; }
    goto L_05b36;
L_05b34: /* 0x02705b34, 2e04 */
    r[4] = r[0];
L_05b36: /* 0x02705b36, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05b38: /* 0x02705b3c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_05b3e: /* 0x02705b3e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05b40: /* 0x02705b40, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_05b42: /* 0x02705b42, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_05b44: /* 0x02705b46, 19a5 */
    condition = fumu_condition(c, 12);
    r[4] = 0x0000000bu; /* delay slot */
    if (condition) { goto L_05c90; }
    goto L_05b4a;
L_05b48: /* 0x02705b48, 6cb4 */
    r[4] = 0x0000000bu;
L_05b4a: /* 0x02705b4c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000005u);
L_05b4e: /* 0x02705b4e, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_05b50: /* 0x02705b50, 110e */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000004u; /* delay slot */
    if (condition) { goto L_05b6c; }
    goto L_05b54;
L_05b52: /* 0x02705b52, 6c44 */
    r[4] = 0x00000004u;
L_05b54: /* 0x02705b54, 2e04 */
    r[4] = r[0];
L_05b56: /* 0x02705b56, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05b58: /* 0x02705b5c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_05b5e: /* 0x02705b5e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05b60: /* 0x02705b60, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_05b62: /* 0x02705b64, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000005u);
L_05b66: /* 0x02705b66, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_05b68: /* 0x02705b68, 1304 */
    condition = fumu_condition(c, 9);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_05b70; }
    goto L_05b6c;
L_05b6a: /* 0x02705b6a, 6c24 */
    r[4] = 0x00000002u;
L_05b6c: /* 0x02705b6e, 3454 */
    fumu_store8(r[5] + 0x00000002u, r[4]);
L_05b70: /* 0x02705b70, 2e04 */
    r[4] = r[0];
L_05b72: /* 0x02705b72, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05b74: /* 0x02705b74, 2e47 */
    r[7] = r[4];
L_05b76: /* 0x02705b7a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_05b7c: /* 0x02705b7c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05b7e: /* 0x02705b7e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_05b80: /* 0x02705b82, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000005u);
L_05b84: /* 0x02705b84, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_05b86: /* 0x02705b86, 192f */
    condition = fumu_condition(c, 12);
    r[6] = r[5]; /* delay slot */
    if (condition) { goto L_05be4; }
    goto L_05b8a;
L_05b88: /* 0x02705b88, 2e56 */
    r[6] = r[5];
L_05b8a: /* 0x02705b8a, 2e03 */
    r[3] = r[0];
L_05b8c: /* 0x02705b8c, 8c23 */
    r[3] = r[3] << 2; fumu_nz(c, r[3]);
L_05b8e: /* 0x02705b8e, 2e74 */
    r[4] = r[7];
L_05b90: /* 0x02705b90, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_05b92: /* 0x02705b92, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_05b94: /* 0x02705b96, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000005u);
L_05b98: /* 0x02705b98, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_05b9a: /* 0x02705b9a, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_05ba4; }
L_05b9c: /* 0x02705b9e, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000005u);
L_05ba0: /* 0x02705ba0, 1f0f */
    r[4] = fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    goto L_05bbe;
L_05ba2: /* 0x02705ba2, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_05ba4: /* 0x02705ba4, 2e34 */
    r[4] = r[3];
L_05ba6: /* 0x02705baa, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_05bac: /* 0x02705bac, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05bae: /* 0x02705bae, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_05bb0: /* 0x02705bb2, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000005u);
L_05bb4: /* 0x02705bb4, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_05bb6: /* 0x02705bb6, 1206 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_05bc2; }
L_05bb8: /* 0x02705bba, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000005u);
L_05bbc: /* 0x02705bbc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_05bbe: /* 0x02705bc0, 3454 */
    fumu_store8(r[5] + 0x00000005u, r[4]);
L_05bc2: /* 0x02705bc6, 1d6a */
    fumu_push(c, 0x02705bcau);
    r[6] = r[0]; /* delay slot */
    oracle_05c9a(c, 0x02705c9au);
    goto L_05bca;
L_05bc8: /* 0x02705bc8, 2e06 */
    r[6] = r[0];
L_05bca: /* 0x02705bca, 2e07 */
    r[7] = r[0];
L_05bcc: /* 0x02705bcc, 8c27 */
    r[7] = r[7] << 2; fumu_nz(c, r[7]);
L_05bce: /* 0x02705bd2, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716964u);
L_05bd4: /* 0x02705bd4, 2e74 */
    r[4] = r[7];
L_05bd6: /* 0x02705bd6, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_05bd8: /* 0x02705bd8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_05bda: /* 0x02705bdc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000005u);
L_05bde: /* 0x02705bde, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_05be0: /* 0x02705be0, 1bd8 */
    condition = fumu_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_05b90; }
    goto L_05be4;
L_05be2: /* 0x02705be2, 2e74 */
    r[4] = r[7];
L_05be4: /* 0x02705be4, 2e04 */
    r[4] = r[0];
L_05be6: /* 0x02705be6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05be8: /* 0x02705bec, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_05bee: /* 0x02705bee, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05bf0: /* 0x02705bf0, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_05bf2: /* 0x02705bf4, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_05bf6: /* 0x02705bf6, 2a24 */
    fumu_sub(c, r[4], r[2]);
L_05bf8: /* 0x02705bf8, 110e */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_05c14; }
    goto L_05bfc;
L_05bfa: /* 0x02705bfa, 6c14 */
    r[4] = 0x00000001u;
L_05bfc: /* 0x02705bfc, 2e04 */
    r[4] = r[0];
L_05bfe: /* 0x02705bfe, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05c00: /* 0x02705c04, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_05c06: /* 0x02705c06, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05c08: /* 0x02705c08, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_05c0a: /* 0x02705c0c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_05c0e: /* 0x02705c0e, 2a24 */
    fumu_sub(c, r[4], r[2]);
L_05c10: /* 0x02705c10, 1304 */
    condition = fumu_condition(c, 9);
    r[4] = 0x00000003u; /* delay slot */
    if (condition) { goto L_05c18; }
    goto L_05c14;
L_05c12: /* 0x02705c12, 6c34 */
    r[4] = 0x00000003u;
L_05c14: /* 0x02705c16, 3454 */
    fumu_store8(r[5] + 0x00000002u, r[4]);
L_05c18: /* 0x02705c18, 2e04 */
    r[4] = r[0];
L_05c1a: /* 0x02705c1a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05c1c: /* 0x02705c1c, 2e47 */
    r[7] = r[4];
L_05c1e: /* 0x02705c22, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_05c24: /* 0x02705c24, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05c26: /* 0x02705c26, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_05c28: /* 0x02705c2a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000006u);
L_05c2c: /* 0x02705c2c, 2a24 */
    fumu_sub(c, r[4], r[2]);
L_05c2e: /* 0x02705c2e, 1934 */
    condition = fumu_condition(c, 12);
    r[6] = r[5]; /* delay slot */
    if (condition) { goto L_05c96; }
    goto L_05c32;
L_05c30: /* 0x02705c30, 2e56 */
    r[6] = r[5];
L_05c32: /* 0x02705c32, 2e01 */
    r[1] = r[0];
L_05c34: /* 0x02705c34, 8c21 */
    r[1] = r[1] << 2; fumu_nz(c, r[1]);
L_05c36: /* 0x02705c36, 2e74 */
    r[4] = r[7];
L_05c38: /* 0x02705c38, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_05c3a: /* 0x02705c3a, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_05c3c: /* 0x02705c3e, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_05c40: /* 0x02705c40, 2a24 */
    fumu_sub(c, r[4], r[2]);
L_05c42: /* 0x02705c42, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_05c4c; }
L_05c44: /* 0x02705c46, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_05c48: /* 0x02705c48, 1f0f */
    r[4] = fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    goto L_05c66;
L_05c4a: /* 0x02705c4a, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_05c4c: /* 0x02705c4c, 2e14 */
    r[4] = r[1];
L_05c4e: /* 0x02705c52, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_05c54: /* 0x02705c54, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05c56: /* 0x02705c56, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_05c58: /* 0x02705c5a, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_05c5c: /* 0x02705c5c, 2a24 */
    fumu_sub(c, r[4], r[2]);
L_05c5e: /* 0x02705c5e, 1206 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_05c6a; }
L_05c60: /* 0x02705c62, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_05c64: /* 0x02705c64, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_05c66: /* 0x02705c68, 3454 */
    fumu_store8(r[5] + 0x00000006u, r[4]);
L_05c6a: /* 0x02705c6e, 1d16 */
    fumu_push(c, 0x02705c72u);
    r[6] = r[0]; /* delay slot */
    oracle_05c9a(c, 0x02705c9au);
    goto L_05c72;
L_05c70: /* 0x02705c70, 2e06 */
    r[6] = r[0];
L_05c72: /* 0x02705c72, 2e07 */
    r[7] = r[0];
L_05c74: /* 0x02705c74, 8c27 */
    r[7] = r[7] << 2; fumu_nz(c, r[7]);
L_05c76: /* 0x02705c7a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716964u);
L_05c7c: /* 0x02705c7c, 2e74 */
    r[4] = r[7];
L_05c7e: /* 0x02705c7e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_05c80: /* 0x02705c80, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_05c82: /* 0x02705c84, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000006u);
L_05c86: /* 0x02705c86, 2a24 */
    fumu_sub(c, r[4], r[2]);
L_05c88: /* 0x02705c88, 1bd8 */
    condition = fumu_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_05c38; }
    goto L_05c8c;
L_05c8a: /* 0x02705c8a, 2e74 */
    r[4] = r[7];
L_05c8c: /* 0x02705c8c, 1e05 */
    goto L_05c96;
L_05c8e: /* 0x02705c8e, 6c74 */
    r[4] = 0x00000007u;
L_05c90: /* 0x02705c94, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_05c96: /* 0x02705c96, 0243 */
    fumu_popn(c, 3);
L_05c98: /* 0x02705c98, 0640 */
    c->sp += 4;
    return;
    oracle_05c9a(c, 0x02705c9au); return;
}
