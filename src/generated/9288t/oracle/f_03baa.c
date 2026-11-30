#include "functions.h"

/* Original 0x02703baa: 场景绘制 / draw_battle_actor_status_panel */
void oracle_03baa(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02703baau: goto L_03baa;
    default: fumu_fault(entry); return;
    }
L_03baa: /* 0x02703baa, 0203 */
    fumu_pushn(c, 3);
L_03bac: /* 0x02703bac, 8407 */
    c->sp -= 28;
L_03bae: /* 0x02703bb2, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_03bb4: /* 0x02703bb4, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_03bb6: /* 0x02703bb8, 1b20 */
    condition = fumu_condition(c, 13);
    r[2] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_03df8; }
    goto L_03bbc;
L_03bba: /* 0x02703bba, a562 */
    r[2] = (unsigned char)r[6];
L_03bbc: /* 0x02703bbc, 2e24 */
    r[4] = r[2];
L_03bbe: /* 0x02703bbe, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_03bc0: /* 0x02703bc0, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_03bc2: /* 0x02703bc2, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03bc4: /* 0x02703bc4, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_03bc6: /* 0x02703bca, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_03bcc: /* 0x02703bcc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03bce: /* 0x02703bd0, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000001u);
L_03bd2: /* 0x02703bd2, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_03bd4: /* 0x02703bd6, 1911 */
    condition = fumu_condition(c, 12);
    r[6] = 0x0000000bu; /* delay slot */
    if (condition) { goto L_03df8; }
    goto L_03bda;
L_03bd8: /* 0x02703bd8, 6cb6 */
    r[6] = 0x0000000bu;
L_03bda: /* 0x02703bda, 6c27 */
    r[7] = 0x00000002u;
L_03bdc: /* 0x02703be0, 1d05 */
    fumu_push(c, 0x02703be4u);
    r[8] = r[6]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_03be4;
L_03be2: /* 0x02703be2, 2e68 */
    r[8] = r[6];
L_03be4: /* 0x02703be6, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000002u);
L_03be8: /* 0x02703bea, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000003u);
L_03bec: /* 0x02703bee, 6f04 */
    r[4] = 0x000000f0u;
L_03bf0: /* 0x02703bf0, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_03bf2: /* 0x02703bf2, 2e45 */
    r[5] = r[4];
L_03bf4: /* 0x02703bf4, 9c15 */
    r[5] = fumu_rotate(r[5], 1, 1); fumu_nz(c, r[5]);
L_03bf6: /* 0x02703bf6, 7015 */
    r[5] = r[5] & 0x00000001u; fumu_nz(c, r[5]);
L_03bf8: /* 0x02703bf8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03bfa: /* 0x02703bfa, 9014 */
    r[4] = (int)r[4] >> 1; fumu_nz(c, r[4]);
L_03bfc: /* 0x02703bfc, a544 */
    r[4] = (unsigned char)r[4];
L_03bfe: /* 0x02703bfe, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_03c00: /* 0x02703c02, 6e04 */
    r[4] = 0x000000a0u;
L_03c04: /* 0x02703c04, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_03c06: /* 0x02703c06, 2e45 */
    r[5] = r[4];
L_03c08: /* 0x02703c08, 9c15 */
    r[5] = fumu_rotate(r[5], 1, 1); fumu_nz(c, r[5]);
L_03c0a: /* 0x02703c0a, 7015 */
    r[5] = r[5] & 0x00000001u; fumu_nz(c, r[5]);
L_03c0c: /* 0x02703c0c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03c0e: /* 0x02703c0e, 9014 */
    r[4] = (int)r[4] >> 1; fumu_nz(c, r[4]);
L_03c10: /* 0x02703c10, a543 */
    r[3] = (unsigned char)r[4];
L_03c12: /* 0x02703c12, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_03c14: /* 0x02703c14, 5c06 */
    fumu_store32(c->sp + 0x00000000u, r[6]);
L_03c16: /* 0x02703c16, 5c13 */
    fumu_store32(c->sp + 0x00000004u, r[3]);
L_03c18: /* 0x02703c18, 6cb6 */
    r[6] = 0x0000000bu;
L_03c1a: /* 0x02703c1a, 6c27 */
    r[7] = 0x00000002u;
L_03c1c: /* 0x02703c1c, 2e68 */
    r[8] = r[6];
L_03c1e: /* 0x02703c22, 1d86 */
    fumu_push(c, 0x02703c26u);
    r[9] = r[0]; /* delay slot */
    oracle_1092e(c, 0x0271092eu);
    goto L_03c26;
L_03c24: /* 0x02703c24, 2e09 */
    r[9] = r[0];
L_03c26: /* 0x02703c2a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02717018u);
L_03c2c: /* 0x02703c2c, 5025 */
    r[5] = fumu_load32(c->sp + 0x00000008u);
L_03c2e: /* 0x02703c2e, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_03c30: /* 0x02703c30, 2e54 */
    r[4] = r[5];
L_03c32: /* 0x02703c32, a544 */
    r[4] = (unsigned char)r[4];
L_03c34: /* 0x02703c34, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_03c36: /* 0x02703c3a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271702cu);
L_03c3c: /* 0x02703c3c, 2e36 */
    r[6] = r[3];
L_03c3e: /* 0x02703c3e, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_03c40: /* 0x02703c40, 2e64 */
    r[4] = r[6];
L_03c42: /* 0x02703c42, a544 */
    r[4] = (unsigned char)r[4];
L_03c44: /* 0x02703c44, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_03c46: /* 0x02703c46, 6cb6 */
    r[6] = 0x0000000bu;
L_03c48: /* 0x02703c48, 6c17 */
    r[7] = 0x00000001u;
L_03c4a: /* 0x02703c4a, 2e18 */
    r[8] = r[1];
L_03c4c: /* 0x02703c50, 1d6f */
    fumu_push(c, 0x02703c54u);
    r[9] = r[0]; /* delay slot */
    oracle_1092e(c, 0x0271092eu);
    goto L_03c54;
L_03c52: /* 0x02703c52, 2e09 */
    r[9] = r[0];
L_03c54: /* 0x02703c54, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_03c56: /* 0x02703c5a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_03c5c: /* 0x02703c5c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03c5e: /* 0x02703c5e, 3040 */
    r[0] = fumu_load32(r[4] + 0x00000000u);
L_03c60: /* 0x02703c60, 6c11 */
    r[1] = 0x00000001u;
L_03c62: /* 0x02703c62, 6811 */
    fumu_sub(c, r[1], 0x00000001u);
L_03c64: /* 0x02703c64, 1b06 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[1], 0x00000002u); /* delay slot */
    if (condition) { goto L_03c70; }
    goto L_03c68;
L_03c66: /* 0x02703c66, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_03c68: /* 0x02703c6a, 2c08 */
    r[8] = fumu_load16(r[0] + 0x00000008u);
L_03c6c: /* 0x02703c6c, 1f0f */
    r[4] = r[1]; /* delay slot */
    goto L_03c8a;
L_03c6e: /* 0x02703c6e, 2e14 */
    r[4] = r[1];
L_03c70: /* 0x02703c70, 1b06 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[1], 0x00000003u); /* delay slot */
    if (condition) { goto L_03c7c; }
    goto L_03c74;
L_03c72: /* 0x02703c72, 6831 */
    fumu_sub(c, r[1], 0x00000003u);
L_03c74: /* 0x02703c76, 2408 */
    r[8] = fumu_load8(r[0] + 0x00000018u);
L_03c78: /* 0x02703c78, 1f09 */
    r[4] = r[1]; /* delay slot */
    goto L_03c8a;
L_03c7a: /* 0x02703c7a, 2e14 */
    r[4] = r[1];
L_03c7c: /* 0x02703c7c, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_03c86; }
    goto L_03c80;
L_03c7e: /* 0x02703c7e, 2e14 */
    r[4] = r[1];
L_03c80: /* 0x02703c82, 2c08 */
    r[8] = fumu_load16(r[0] + 0x0000000eu);
L_03c84: /* 0x02703c84, 1e03 */
    goto L_03c8a;
L_03c86: /* 0x02703c88, 2408 */
    r[8] = fumu_load8(r[0] + 0x00000016u);
L_03c8a: /* 0x02703c8e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717018u);
L_03c90: /* 0x02703c90, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03c92: /* 0x02703c92, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_03c94: /* 0x02703c94, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_03c96: /* 0x02703c96, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_03c98: /* 0x02703c98, 2e14 */
    r[4] = r[1];
L_03c9a: /* 0x02703c9e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271702cu);
L_03ca0: /* 0x02703ca0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03ca2: /* 0x02703ca2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_03ca4: /* 0x02703ca4, 2e37 */
    r[7] = r[3];
L_03ca6: /* 0x02703ca6, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_03ca8: /* 0x02703ca8, a566 */
    r[6] = (unsigned char)r[6];
L_03caa: /* 0x02703caa, a577 */
    r[7] = (unsigned char)r[7];
L_03cac: /* 0x02703cb0, 1d8b */
    fumu_push(c, 0x02703cb4u);
    r[9] = 0x00000001u; /* delay slot */
    oracle_107c6(c, 0x027107c6u);
    goto L_03cb4;
L_03cb2: /* 0x02703cb2, 6c19 */
    r[9] = 0x00000001u;
L_03cb4: /* 0x02703cb4, 2e14 */
    r[4] = r[1];
L_03cb6: /* 0x02703cb6, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_03cb8: /* 0x02703cb8, a541 */
    r[1] = (unsigned char)r[4];
L_03cba: /* 0x02703cba, 6841 */
    fumu_sub(c, r[1], 0x00000004u);
L_03cbc: /* 0x02703cbc, 17d3 */
    condition = fumu_condition(c, 11);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_03c62; }
    goto L_03cc0;
L_03cbe: /* 0x02703cbe, 2e26 */
    r[6] = r[2];
L_03cc0: /* 0x02703cc2, 2400 */
    r[0] = fumu_load8(r[0] + 0x00000001u);
L_03cc4: /* 0x02703cc4, 5c30 */
    fumu_store32(c->sp + 0x0000000cu, r[0]);
L_03cc6: /* 0x02703cc6, 6c01 */
    r[1] = 0x00000000u;
L_03cc8: /* 0x02703cc8, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_03cca: /* 0x02703cca, 5c56 */
    fumu_store32(c->sp + 0x00000014u, r[6]);
L_03ccc: /* 0x02703ccc, 2e24 */
    r[4] = r[2];
L_03cce: /* 0x02703cce, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_03cd0: /* 0x02703cd0, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_03cd2: /* 0x02703cd2, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_03cd4: /* 0x02703cd4, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_03cd6: /* 0x02703cd6, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_03cd8: /* 0x02703cd8, 1b14 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[1], 0x00000001u); /* delay slot */
    if (condition) { goto L_03d00; }
    goto L_03cdc;
L_03cda: /* 0x02703cda, 6811 */
    fumu_sub(c, r[1], 0x00000001u);
L_03cdc: /* 0x02703cdc, 5054 */
    r[4] = fumu_load32(c->sp + 0x00000014u);
L_03cde: /* 0x02703cde, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_03ce0: /* 0x02703ce0, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_03ce2: /* 0x02703ce6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163a0u);
L_03ce8: /* 0x02703ce8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03cea: /* 0x02703cec, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000004u);
L_03cee: /* 0x02703cee, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_03cf0: /* 0x02703cf0, 1922 */
    condition = fumu_condition(c, 12);
    r[9] = 0x00000004u; /* delay slot */
    if (condition) { goto L_03d34; }
    goto L_03cf4;
L_03cf2: /* 0x02703cf2, 6c49 */
    r[9] = 0x00000004u;
L_03cf4: /* 0x02703cf6, 6808 */
    fumu_sub(c, r[8], 0x00000080u);
L_03cf8: /* 0x02703cf8, 171e */
    condition = fumu_condition(c, 11);
    r[9] = 0x00000000u; /* delay slot */
    if (condition) { goto L_03d34; }
    goto L_03cfc;
L_03cfa: /* 0x02703cfa, 6c09 */
    r[9] = 0x00000000u;
L_03cfc: /* 0x02703cfc, 1f1c */
    r[9] = 0x00000001u; /* delay slot */
    goto L_03d34;
L_03cfe: /* 0x02703cfe, 6c19 */
    r[9] = 0x00000001u;
L_03d00: /* 0x02703d00, 111c */
    condition = fumu_condition(c, 8);
    fumu_sub(c, r[1], 0x00000000u); /* delay slot */
    if (condition) { goto L_03d38; }
    goto L_03d04;
L_03d02: /* 0x02703d02, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_03d04: /* 0x02703d04, 1a07 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_03d12; }
L_03d06: /* 0x02703d06, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_03d08: /* 0x02703d0c, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163a0u);
L_03d0e: /* 0x02703d0e, 1f0a */
    r[4] = fumu_add(c, r[4], r[6]); /* delay slot */
    goto L_03d22;
L_03d10: /* 0x02703d10, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03d12: /* 0x02703d12, 2e24 */
    r[4] = r[2];
L_03d14: /* 0x02703d14, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_03d16: /* 0x02703d16, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_03d18: /* 0x02703d18, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_03d1a: /* 0x02703d1e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163a2u);
L_03d20: /* 0x02703d20, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03d22: /* 0x02703d22, 2c48 */
    r[8] = fumu_load16(r[4] + 0x00000000u);
L_03d24: /* 0x02703d24, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_03d26: /* 0x02703d26, 1907 */
    condition = fumu_condition(c, 12);
    r[9] = 0x00000004u; /* delay slot */
    if (condition) { goto L_03d34; }
    goto L_03d2a;
L_03d28: /* 0x02703d28, 6c49 */
    r[9] = 0x00000004u;
L_03d2a: /* 0x02703d2c, 6808 */
    fumu_sub(c, r[8], 0x00008000u);
L_03d2e: /* 0x02703d2e, 1703 */
    condition = fumu_condition(c, 11);
    r[9] = 0x00000000u; /* delay slot */
    if (condition) { goto L_03d34; }
    goto L_03d32;
L_03d30: /* 0x02703d30, 6c09 */
    r[9] = 0x00000000u;
L_03d32: /* 0x02703d32, 6c19 */
    r[9] = 0x00000001u;
L_03d34: /* 0x02703d34, 1f0f */
    r[0] = 0x00000000u; /* delay slot */
    goto L_03d52;
L_03d36: /* 0x02703d36, 6c00 */
    r[0] = 0x00000000u;
L_03d38: /* 0x02703d38, 2e14 */
    r[4] = r[1];
L_03d3a: /* 0x02703d3a, 6434 */
    r[4] = fumu_sub(c, r[4], 0x00000003u);
L_03d3c: /* 0x02703d40, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717040u);
L_03d42: /* 0x02703d42, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03d44: /* 0x02703d44, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_03d46: /* 0x02703d46, 2e40 */
    r[0] = r[4];
L_03d48: /* 0x02703d48, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_03d4a: /* 0x02703d4a, 3250 */
    r[0] = r[0] & r[5]; fumu_nz(c, r[0]);
L_03d4c: /* 0x02703d4c, 1903 */
    condition = fumu_condition(c, 12);
    r[9] = 0x00000002u; /* delay slot */
    if (condition) { goto L_03d52; }
    goto L_03d50;
L_03d4e: /* 0x02703d4e, 6c29 */
    r[9] = 0x00000002u;
L_03d50: /* 0x02703d50, 6c39 */
    r[9] = 0x00000003u;
L_03d52: /* 0x02703d52, 2e15 */
    r[5] = r[1];
L_03d54: /* 0x02703d54, 6055 */
    r[5] = fumu_add(c, r[5], 0x00000005u);
L_03d56: /* 0x02703d56, 2e54 */
    r[4] = r[5];
L_03d58: /* 0x02703d5c, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717018u);
L_03d5e: /* 0x02703d5e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03d60: /* 0x02703d60, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_03d62: /* 0x02703d62, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_03d64: /* 0x02703d64, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_03d66: /* 0x02703d66, 2e64 */
    r[4] = r[6];
L_03d68: /* 0x02703d68, a544 */
    r[4] = (unsigned char)r[4];
L_03d6a: /* 0x02703d6a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_03d6c: /* 0x02703d70, 22f4 */
    r[4] = fumu_add(c, r[15], 0x0271702cu);
L_03d72: /* 0x02703d72, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_03d74: /* 0x02703d74, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_03d76: /* 0x02703d76, 2e35 */
    r[5] = r[3];
L_03d78: /* 0x02703d78, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_03d7a: /* 0x02703d7a, 2e54 */
    r[4] = r[5];
L_03d7c: /* 0x02703d7c, a544 */
    r[4] = (unsigned char)r[4];
L_03d7e: /* 0x02703d7e, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_03d80: /* 0x02703d80, 6cb6 */
    r[6] = 0x0000000bu;
L_03d82: /* 0x02703d82, 6c27 */
    r[7] = 0x00000002u;
L_03d84: /* 0x02703d88, 1dd3 */
    fumu_push(c, 0x02703d8cu);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_1092e(c, 0x0271092eu);
    goto L_03d8c;
L_03d8a: /* 0x02703d8a, 6cc8 */
    r[8] = 0x0000000cu;
L_03d8c: /* 0x02703d8c, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_03d8e: /* 0x02703d8e, 1b29 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_03de0; }
    goto L_03d92;
L_03d90: /* 0x02703d90, 2e14 */
    r[4] = r[1];
L_03d92: /* 0x02703d92, 2e24 */
    r[4] = r[2];
L_03d94: /* 0x02703d94, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03d96: /* 0x02703d96, 2624 */
    r[4] = fumu_sub(c, r[4], r[2]);
L_03d98: /* 0x02703d98, 2e16 */
    r[6] = r[1];
L_03d9a: /* 0x02703d9a, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_03d9c: /* 0x02703d9c, 2e64 */
    r[4] = r[6];
L_03d9e: /* 0x02703da2, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164b0u);
L_03da4: /* 0x02703da4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03da6: /* 0x02703da6, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000000u);
L_03da8: /* 0x02703daa, 6bf8 */
    fumu_sub(c, r[8], 0x000000ffu);
L_03dac: /* 0x02703dac, 1b03 */
    condition = fumu_condition(c, 13);
    r[5] = 0x0000000cu; /* delay slot */
    if (condition) { goto L_03db2; }
    goto L_03db0;
L_03dae: /* 0x02703dae, 6cc5 */
    r[5] = 0x0000000cu;
L_03db0: /* 0x02703db0, 2e08 */
    r[8] = r[0];
L_03db2: /* 0x02703db2, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_03db4: /* 0x02703db4, 2e54 */
    r[4] = r[5];
L_03db6: /* 0x02703dba, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717018u);
L_03dbc: /* 0x02703dbc, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03dbe: /* 0x02703dbe, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_03dc0: /* 0x02703dc0, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_03dc2: /* 0x02703dc2, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_03dc4: /* 0x02703dc8, 22f4 */
    r[4] = fumu_add(c, r[15], 0x0271702cu);
L_03dca: /* 0x02703dca, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_03dcc: /* 0x02703dcc, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_03dce: /* 0x02703dce, 2e37 */
    r[7] = r[3];
L_03dd0: /* 0x02703dd0, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_03dd2: /* 0x02703dd2, a566 */
    r[6] = (unsigned char)r[6];
L_03dd4: /* 0x02703dd4, a577 */
    r[7] = (unsigned char)r[7];
L_03dd6: /* 0x02703dda, 1df6 */
    fumu_push(c, 0x02703ddeu);
    r[9] = 0x00000001u; /* delay slot */
    oracle_107c6(c, 0x027107c6u);
    goto L_03dde;
L_03ddc: /* 0x02703ddc, 6c19 */
    r[9] = 0x00000001u;
L_03dde: /* 0x02703dde, 2e14 */
    r[4] = r[1];
L_03de0: /* 0x02703de0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_03de2: /* 0x02703de2, a541 */
    r[1] = (unsigned char)r[4];
L_03de4: /* 0x02703de4, 6861 */
    fumu_sub(c, r[1], 0x00000006u);
L_03de6: /* 0x02703de8, 1677 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_03cd6; }
L_03dea: /* 0x02703dee, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_03df0: /* 0x02703df4, 1d61 */
    fumu_push(c, 0x02703df8u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_03df8;
L_03df6: /* 0x02703df6, 6c07 */
    r[7] = 0x00000000u;
L_03df8: /* 0x02703df8, 8007 */
    c->sp += 28;
L_03dfa: /* 0x02703dfa, 0243 */
    fumu_popn(c, 3);
L_03dfc: /* 0x02703dfc, 0640 */
    c->sp += 4;
    return;
    oracle_03dfe(c, 0x02703dfeu); return;
}
