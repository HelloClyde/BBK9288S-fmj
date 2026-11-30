#include "functions.h"

/* Original 0x02710d10: 场景绘制 / draw_grid_map_npc */
void oracle_10d10(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02710d10u: goto L_10d10;
    default: fumu_fault(entry); return;
    }
L_10d10: /* 0x02710d10, 0202 */
    fumu_pushn(c, 2);
L_10d12: /* 0x02710d12, 8405 */
    c->sp -= 20;
L_10d14: /* 0x02710d14, a566 */
    r[6] = (unsigned char)r[6];
L_10d16: /* 0x02710d16, 2e64 */
    r[4] = r[6];
L_10d18: /* 0x02710d18, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_10d1a: /* 0x02710d1e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_10d20: /* 0x02710d20, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_10d22: /* 0x02710d22, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_10d24: /* 0x02710d26, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000005u);
L_10d28: /* 0x02710d2a, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000006u);
L_10d2c: /* 0x02710d30, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d8u);
L_10d32: /* 0x02710d32, 2647 */
    r[7] = fumu_sub(c, r[7], r[4]);
L_10d34: /* 0x02710d34, 2e74 */
    r[4] = r[7];
L_10d36: /* 0x02710d36, a547 */
    r[7] = (unsigned char)r[4];
L_10d38: /* 0x02710d3c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d9u);
L_10d3e: /* 0x02710d3e, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_10d40: /* 0x02710d40, 2e04 */
    r[4] = r[0];
L_10d42: /* 0x02710d42, a540 */
    r[0] = (unsigned char)r[4];
L_10d44: /* 0x02710d44, 2e04 */
    r[4] = r[0];
L_10d46: /* 0x02710d48, 7004 */
    r[4] = r[4] & 0x00000080u; fumu_nz(c, r[4]);
L_10d4a: /* 0x02710d4a, 1b64 */
    condition = fumu_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_10e12; }
    goto L_10d4e;
L_10d4c: /* 0x02710d4c, 2e74 */
    r[4] = r[7];
L_10d4e: /* 0x02710d50, 7004 */
    r[4] = r[4] & 0x00000080u; fumu_nz(c, r[4]);
L_10d52: /* 0x02710d52, 1b60 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[7], 0x0000000eu); /* delay slot */
    if (condition) { goto L_10e12; }
    goto L_10d56;
L_10d54: /* 0x02710d54, 68e7 */
    fumu_sub(c, r[7], 0x0000000eu);
L_10d56: /* 0x02710d56, 115e */
    condition = fumu_condition(c, 8);
    fumu_sub(c, r[0], 0x0000000au); /* delay slot */
    if (condition) { goto L_10e12; }
    goto L_10d5a;
L_10d58: /* 0x02710d58, 68a0 */
    fumu_sub(c, r[0], 0x0000000au);
L_10d5a: /* 0x02710d5a, 115c */
    condition = fumu_condition(c, 8);
    r[1] = r[7]; /* delay slot */
    if (condition) { goto L_10e12; }
    goto L_10d5e;
L_10d5c: /* 0x02710d5c, 2e71 */
    r[1] = r[7];
L_10d5e: /* 0x02710d5e, 2e02 */
    r[2] = r[0];
L_10d60: /* 0x02710d60, a414 */
    r[4] = c->sp;
L_10d62: /* 0x02710d62, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_10d64: /* 0x02710d64, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_10d66: /* 0x02710d66, a417 */
    r[7] = c->sp;
L_10d68: /* 0x02710d68, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_10d6a: /* 0x02710d6a, a418 */
    r[8] = c->sp;
L_10d6c: /* 0x02710d6c, 60d8 */
    r[8] = fumu_add(c, r[8], 0x0000000du);
L_10d6e: /* 0x02710d6e, a419 */
    r[9] = c->sp;
L_10d70: /* 0x02710d74, 1d52 */
    fumu_push(c, 0x02710d78u);
    r[9] = fumu_add(c, r[9], 0x0000000eu); /* delay slot */
    oracle_10e18(c, 0x02710e18u);
    goto L_10d78;
L_10d76: /* 0x02710d76, 60e9 */
    r[9] = fumu_add(c, r[9], 0x0000000eu);
L_10d78: /* 0x02710d78, 2e46 */
    r[6] = r[4];
L_10d7a: /* 0x02710d7e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168e4u);
L_10d80: /* 0x02710d80, a641 */
    fumu_multiply(c, r[1], r[4], 1);
L_10d82: /* 0x02710d82, a424 */
    r[4] = c->alr;
L_10d84: /* 0x02710d84, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_10d86: /* 0x02710d86, 1b08 */
    condition = fumu_condition(c, 13);
    r[7] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_10d96; }
    goto L_10d8a;
L_10d88: /* 0x02710d88, a547 */
    r[7] = (unsigned char)r[4];
L_10d8a: /* 0x02710d8a, 4c74 */
    r[4] = fumu_load16(c->sp + 0x0000000eu);
L_10d8c: /* 0x02710d8c, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_10d8e: /* 0x02710d8e, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_10d90: /* 0x02710d90, 44d4 */
    r[4] = fumu_load8(c->sp + 0x0000000du);
L_10d92: /* 0x02710d92, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_10d94: /* 0x02710d94, 54d4 */
    fumu_store8(c->sp + 0x0000000du, r[4]);
L_10d96: /* 0x02710d96, 44d4 */
    r[4] = fumu_load8(c->sp + 0x0000000du);
L_10d98: /* 0x02710d9c, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027168e5u);
L_10d9e: /* 0x02710d9e, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_10da0: /* 0x02710da0, 68a0 */
    fumu_sub(c, r[0], 0x0000000au);
L_10da2: /* 0x02710da2, 1b05 */
    condition = fumu_condition(c, 13);
    r[8] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_10dac; }
    goto L_10da6;
L_10da4: /* 0x02710da4, a548 */
    r[8] = (unsigned char)r[4];
L_10da6: /* 0x02710da6, 44d4 */
    r[4] = fumu_load8(c->sp + 0x0000000du);
L_10da8: /* 0x02710da8, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_10daa: /* 0x02710daa, 54d4 */
    fumu_store8(c->sp + 0x0000000du, r[4]);
L_10dac: /* 0x02710db0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168e5u);
L_10db2: /* 0x02710db2, a640 */
    fumu_multiply(c, r[0], r[4], 1);
L_10db4: /* 0x02710db4, a424 */
    r[4] = c->alr;
L_10db6: /* 0x02710db6, 2684 */
    r[4] = fumu_sub(c, r[4], r[8]);
L_10db8: /* 0x02710db8, a540 */
    r[0] = (unsigned char)r[4];
L_10dba: /* 0x02710dba, 4504 */
    r[4] = fumu_load8(c->sp + 0x00000010u);
L_10dbc: /* 0x02710dbc, 6844 */
    fumu_sub(c, r[4], 0x00000004u);
L_10dbe: /* 0x02710dbe, 1a0f */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_10ddc; }
L_10dc0: /* 0x02710dc0, 44c9 */
    r[9] = fumu_load8(c->sp + 0x0000000cu);
L_10dc2: /* 0x02710dc2, 44d4 */
    r[4] = fumu_load8(c->sp + 0x0000000du);
L_10dc4: /* 0x02710dc4, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_10dc6: /* 0x02710dc6, 5c16 */
    fumu_store32(c->sp + 0x00000004u, r[6]);
L_10dc8: /* 0x02710dcc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_10dce: /* 0x02710dce, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_10dd0: /* 0x02710dd0, 6c06 */
    r[6] = 0x00000000u;
L_10dd2: /* 0x02710dd6, 1d35 */
    fumu_push(c, 0x02710ddau);
    r[8] = r[0]; /* delay slot */
    oracle_13c40(c, 0x02713c40u);
    goto L_10dda;
L_10dd8: /* 0x02710dd8, 2e08 */
    r[8] = r[0];
L_10dda: /* 0x02710dda, 1e15 */
    goto L_10e04;
L_10ddc: /* 0x02710ddc, 44c8 */
    r[8] = fumu_load8(c->sp + 0x0000000cu);
L_10dde: /* 0x02710dde, 2278 */
    r[8] = fumu_add(c, r[8], r[7]);
L_10de0: /* 0x02710de0, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_10de2: /* 0x02710de2, 44d9 */
    r[9] = fumu_load8(c->sp + 0x0000000du);
L_10de4: /* 0x02710de4, 2209 */
    r[9] = fumu_add(c, r[9], r[0]);
L_10de6: /* 0x02710de6, 6419 */
    r[9] = fumu_sub(c, r[9], 0x00000001u);
L_10de8: /* 0x02710de8, 5c06 */
    fumu_store32(c->sp + 0x00000000u, r[6]);
L_10dea: /* 0x02710dee, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_10df0: /* 0x02710df0, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_10df2: /* 0x02710df2, 6c04 */
    r[4] = 0x00000000u;
L_10df4: /* 0x02710df4, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_10df6: /* 0x02710df6, 2e76 */
    r[6] = r[7];
L_10df8: /* 0x02710df8, 2e07 */
    r[7] = r[0];
L_10dfa: /* 0x02710dfa, ad88 */
    r[8] = (unsigned short)r[8];
L_10dfc: /* 0x02710e00, 1de6 */
    fumu_push(c, 0x02710e04u);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13bcc(c, 0x02713bccu);
    goto L_10e04;
L_10e02: /* 0x02710e02, ad99 */
    r[9] = (unsigned short)r[9];
L_10e04: /* 0x02710e04, 6871 */
    fumu_sub(c, r[1], 0x00000007u);
L_10e06: /* 0x02710e06, 1b06 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[2], 0x00000004u); /* delay slot */
    if (condition) { goto L_10e12; }
    goto L_10e0a;
L_10e08: /* 0x02710e08, 6842 */
    fumu_sub(c, r[2], 0x00000004u);
L_10e0a: /* 0x02710e0a, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_10e12; }
L_10e0c: /* 0x02710e10, 1c92 */
    fumu_push(c, 0x02710e12u);
    oracle_0e934(c, 0x0270e934u);
L_10e12: /* 0x02710e12, 8005 */
    c->sp += 20;
L_10e14: /* 0x02710e14, 0242 */
    fumu_popn(c, 2);
L_10e16: /* 0x02710e16, 0640 */
    c->sp += 4;
    return;
    oracle_10e18(c, 0x02710e18u); return;
}
