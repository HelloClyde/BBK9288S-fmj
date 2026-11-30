#include "functions.h"

/* Original 0x02710c10: 场景绘制 / draw_large_map_npc */
void oracle_10c10(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02710c10u: goto L_10c10;
    default: fumu_fault(entry); return;
    }
L_10c10: /* 0x02710c10, 0203 */
    fumu_pushn(c, 3);
L_10c12: /* 0x02710c12, 8405 */
    c->sp -= 20;
L_10c14: /* 0x02710c14, a560 */
    r[0] = (unsigned char)r[6];
L_10c16: /* 0x02710c16, a414 */
    r[4] = c->sp;
L_10c18: /* 0x02710c18, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_10c1a: /* 0x02710c1a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_10c1c: /* 0x02710c1c, 2e06 */
    r[6] = r[0];
L_10c1e: /* 0x02710c1e, a417 */
    r[7] = c->sp;
L_10c20: /* 0x02710c20, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_10c22: /* 0x02710c22, a418 */
    r[8] = c->sp;
L_10c24: /* 0x02710c24, 60d8 */
    r[8] = fumu_add(c, r[8], 0x0000000du);
L_10c26: /* 0x02710c26, a419 */
    r[9] = c->sp;
L_10c28: /* 0x02710c2c, 1df6 */
    fumu_push(c, 0x02710c30u);
    r[9] = fumu_add(c, r[9], 0x0000000eu); /* delay slot */
    oracle_10e18(c, 0x02710e18u);
    goto L_10c30;
L_10c2e: /* 0x02710c2e, 60e9 */
    r[9] = fumu_add(c, r[9], 0x0000000eu);
L_10c30: /* 0x02710c30, 2e46 */
    r[6] = r[4];
L_10c32: /* 0x02710c36, a8f7 */
    c->psr = (c->psr & ~2u) | ((fumu_load8(r[15] + 0x027168d8u) & 128) ? 0 : 2);
L_10c38: /* 0x02710c38, 1807 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_10c46; }
L_10c3a: /* 0x02710c3e, 24f3 */
    r[3] = fumu_load8(r[15] + 0x027168d8u);
L_10c40: /* 0x02710c42, 6403 */
    r[3] = fumu_sub(c, r[3], 0x00000100u);
L_10c44: /* 0x02710c44, 1e04 */
    goto L_10c4c;
L_10c46: /* 0x02710c4a, 24f3 */
    r[3] = fumu_load8(r[15] + 0x027168d8u);
L_10c4c: /* 0x02710c50, a8f7 */
    c->psr = (c->psr & ~2u) | ((fumu_load8(r[15] + 0x027168d9u) & 128) ? 0 : 2);
L_10c52: /* 0x02710c52, 1909 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_10c64; }
    goto L_10c56;
L_10c54: /* 0x02710c54, 2e04 */
    r[4] = r[0];
L_10c56: /* 0x02710c5a, 24f1 */
    r[1] = fumu_load8(r[15] + 0x027168d9u);
L_10c5c: /* 0x02710c5e, 6401 */
    r[1] = fumu_sub(c, r[1], 0x00000100u);
L_10c60: /* 0x02710c60, 1f06 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    goto L_10c6c;
L_10c62: /* 0x02710c62, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_10c64: /* 0x02710c68, 24f1 */
    r[1] = fumu_load8(r[15] + 0x027168d9u);
L_10c6a: /* 0x02710c6a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_10c6c: /* 0x02710c70, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_10c72: /* 0x02710c72, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_10c74: /* 0x02710c74, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_10c76: /* 0x02710c78, 2442 */
    r[2] = fumu_load8(r[4] + 0x00000005u);
L_10c7a: /* 0x02710c7c, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000006u);
L_10c7e: /* 0x02710c7e, 2632 */
    r[2] = fumu_sub(c, r[2], r[3]);
L_10c80: /* 0x02710c80, 2610 */
    r[0] = fumu_sub(c, r[0], r[1]);
L_10c82: /* 0x02710c82, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_10c84: /* 0x02710c84, 8c42 */
    r[2] = r[2] << 4; fumu_nz(c, r[2]);
L_10c86: /* 0x02710c86, 8c40 */
    r[0] = r[0] << 4; fumu_nz(c, r[0]);
L_10c88: /* 0x02710c88, 44d5 */
    r[5] = fumu_load8(c->sp + 0x0000000du);
L_10c8a: /* 0x02710c8a, 2650 */
    r[0] = fumu_sub(c, r[0], r[5]);
L_10c8c: /* 0x02710c8c, 44c9 */
    r[9] = fumu_load8(c->sp + 0x0000000cu);
L_10c8e: /* 0x02710c8e, 2e23 */
    r[3] = r[2];
L_10c90: /* 0x02710c90, 2293 */
    r[3] = fumu_add(c, r[3], r[9]);
L_10c92: /* 0x02710c92, 6413 */
    r[3] = fumu_sub(c, r[3], 0x00000001u);
L_10c94: /* 0x02710c94, 2e01 */
    r[1] = r[0];
L_10c96: /* 0x02710c96, 2251 */
    r[1] = fumu_add(c, r[1], r[5]);
L_10c98: /* 0x02710c98, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_10c9a: /* 0x02710c9a, 0d38 */
    condition = fumu_condition(c, 6);
    r[1] = fumu_sub(c, r[1], 0x00000001u); /* delay slot */
    if (condition) { goto L_10d0a; }
    goto L_10c9e;
L_10c9c: /* 0x02710c9c, 6411 */
    r[1] = fumu_sub(c, r[1], 0x00000001u);
L_10c9e: /* 0x02710c9e, 0c36 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_10d0a; }
L_10ca0: /* 0x02710ca2, 6b02 */
    fumu_sub(c, r[2], 0x000000f0u);
L_10ca4: /* 0x02710ca4, 0833 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_10d0a; }
L_10ca6: /* 0x02710ca8, 6a00 */
    fumu_sub(c, r[0], 0x000000a0u);
L_10caa: /* 0x02710caa, 0830 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_10d0a; }
L_10cac: /* 0x02710cac, 4504 */
    r[4] = fumu_load8(c->sp + 0x00000010u);
L_10cae: /* 0x02710cae, 6844 */
    fumu_sub(c, r[4], 0x00000004u);
L_10cb0: /* 0x02710cb0, 1b0f */
    condition = fumu_condition(c, 13);
    r[7] = (unsigned short)r[0]; /* delay slot */
    if (condition) { goto L_10cce; }
    goto L_10cb4;
L_10cb2: /* 0x02710cb2, ad07 */
    r[7] = (unsigned short)r[0];
L_10cb4: /* 0x02710cb4, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_10cb6: /* 0x02710cb6, 5c16 */
    fumu_store32(c->sp + 0x00000004u, r[6]);
L_10cb8: /* 0x02710cbc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_10cbe: /* 0x02710cbe, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_10cc0: /* 0x02710cc0, 6c06 */
    r[6] = 0x00000000u;
L_10cc2: /* 0x02710cc2, 2e27 */
    r[7] = r[2];
L_10cc4: /* 0x02710cc8, 1dbc */
    fumu_push(c, 0x02710cccu);
    r[8] = r[0]; /* delay slot */
    oracle_13c40(c, 0x02713c40u);
    goto L_10ccc;
L_10cca: /* 0x02710cca, 2e08 */
    r[8] = r[0];
L_10ccc: /* 0x02710ccc, 1e0e */
    goto L_10ce8;
L_10cce: /* 0x02710cce, 5c06 */
    fumu_store32(c->sp + 0x00000000u, r[6]);
L_10cd0: /* 0x02710cd4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_10cd6: /* 0x02710cd6, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_10cd8: /* 0x02710cd8, 6c04 */
    r[4] = 0x00000000u;
L_10cda: /* 0x02710cda, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_10cdc: /* 0x02710cdc, ad26 */
    r[6] = (unsigned short)r[2];
L_10cde: /* 0x02710cde, ad38 */
    r[8] = (unsigned short)r[3];
L_10ce0: /* 0x02710ce4, 1d74 */
    fumu_push(c, 0x02710ce8u);
    r[9] = (unsigned short)r[1]; /* delay slot */
    oracle_13bcc(c, 0x02713bccu);
    goto L_10ce8;
L_10ce6: /* 0x02710ce6, ad19 */
    r[9] = (unsigned short)r[1];
L_10ce8: /* 0x02710cea, 6b02 */
    fumu_sub(c, r[2], 0x00000070u);
L_10cec: /* 0x02710cec, 090f */
    condition = fumu_condition(c, 4);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_10d0a; }
    goto L_10cf0;
L_10cee: /* 0x02710cee, 2e34 */
    r[4] = r[3];
L_10cf0: /* 0x02710cf0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_10cf2: /* 0x02710cf4, 6bf4 */
    fumu_sub(c, r[4], 0x0000007fu);
L_10cf6: /* 0x02710cf6, 0e0a */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_10d0a; }
L_10cf8: /* 0x02710cfa, 6801 */
    fumu_sub(c, r[1], 0x00000040u);
L_10cfc: /* 0x02710cfc, 0e07 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_10d0a; }
L_10cfe: /* 0x02710d00, 69f0 */
    fumu_sub(c, r[0], 0x0000005fu);
L_10d02: /* 0x02710d02, 0804 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_10d0a; }
L_10d04: /* 0x02710d08, 1c16 */
    fumu_push(c, 0x02710d0au);
    oracle_0e934(c, 0x0270e934u);
L_10d0a: /* 0x02710d0a, 8005 */
    c->sp += 20;
L_10d0c: /* 0x02710d0c, 0243 */
    fumu_popn(c, 3);
L_10d0e: /* 0x02710d0e, 0640 */
    c->sp += 4;
    return;
    oracle_10d10(c, 0x02710d10u); return;
}
