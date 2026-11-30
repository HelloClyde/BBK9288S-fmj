#include "functions.h"

/* Original 0x02700cb8:  */
void oracle_00cb8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02700cb8u: goto L_00cb8;
    default: fumu_fault(entry); return;
    }
L_00cb8: /* 0x02700cb8, 0203 */
    fumu_pushn(c, 3);
L_00cba: /* 0x02700cbe, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_00cc0: /* 0x02700cc0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00cc2: /* 0x02700cc2, 1b1c */
    condition = fumu_condition(c, 13);
    r[3] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_00cfa; }
    goto L_00cc6;
L_00cc4: /* 0x02700cc4, a563 */
    r[3] = (unsigned char)r[6];
L_00cc6: /* 0x02700cc6, 2e34 */
    r[4] = r[3];
L_00cc8: /* 0x02700cc8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00cca: /* 0x02700cca, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_00ccc: /* 0x02700ccc, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_00cce: /* 0x02700cd2, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_00cd4: /* 0x02700cd4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00cd6: /* 0x02700cd6, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_00cd8: /* 0x02700cda, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000003u);
L_00cdc: /* 0x02700cdc, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_00cde: /* 0x02700ce0, 1981 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000004u; /* delay slot */
    if (condition) { goto L_00de2; }
    goto L_00ce4;
L_00ce2: /* 0x02700ce2, 6c46 */
    r[6] = 0x00000004u;
L_00ce4: /* 0x02700ce4, 6c17 */
    r[7] = 0x00000001u;
L_00ce6: /* 0x02700cea, 1d80 */
    fumu_push(c, 0x02700ceeu);
    r[8] = r[1]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_00cee;
L_00cec: /* 0x02700cec, 2e18 */
    r[8] = r[1];
L_00cee: /* 0x02700cee, 2e42 */
    r[2] = r[4];
L_00cf0: /* 0x02700cf4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_00cf6: /* 0x02700cf6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00cf8: /* 0x02700cf8, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_00d02; }
L_00cfa: /* 0x02700cfc, 6ff4 */
    r[4] = 0x000000ffu;
L_00cfe: /* 0x02700d00, 1eb4 */
    goto L_00e68;
L_00d02: /* 0x02700d06, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_00d08: /* 0x02700d0a, 6c08 */
    r[8] = 0x00000080u;
L_00d0c: /* 0x02700d10, 1d92 */
    fumu_push(c, 0x02700d14u);
    r[7] = r[2]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_00d14;
L_00d12: /* 0x02700d12, 2e27 */
    r[7] = r[2];
L_00d14: /* 0x02700d14, 2e30 */
    r[0] = r[3];
L_00d16: /* 0x02700d16, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_00d18: /* 0x02700d1c, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_00d1e: /* 0x02700d1e, 2260 */
    r[0] = fumu_add(c, r[0], r[6]);
L_00d20: /* 0x02700d20, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_00d22: /* 0x02700d22, 6c44 */
    r[4] = 0x00000004u;
L_00d24: /* 0x02700d24, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_00d26: /* 0x02700d26, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_00d28: /* 0x02700d28, 6c14 */
    r[4] = 0x00000001u;
L_00d2a: /* 0x02700d2c, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_00d2e: /* 0x02700d2e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_00d30: /* 0x02700d32, 3441 */
    fumu_store8(r[4] + 0x00000005u, r[1]);
L_00d34: /* 0x02700d34, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_00d36: /* 0x02700d36, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000000u);
L_00d38: /* 0x02700d3a, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_00d3c: /* 0x02700d3c, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_00d3e: /* 0x02700d40, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000001u);
L_00d42: /* 0x02700d44, 3454 */
    fumu_store8(r[5] + 0x00000005u, r[4]);
L_00d46: /* 0x02700d46, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_00d48: /* 0x02700d4a, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000002u);
L_00d4c: /* 0x02700d4e, 3454 */
    fumu_store8(r[5] + 0x00000006u, r[4]);
L_00d50: /* 0x02700d50, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_00d52: /* 0x02700d54, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000003u);
L_00d56: /* 0x02700d58, 3454 */
    fumu_store8(r[5] + 0x00000007u, r[4]);
L_00d5a: /* 0x02700d5a, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_00d5c: /* 0x02700d5e, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000004u);
L_00d60: /* 0x02700d62, 3454 */
    fumu_store8(r[5] + 0x00000008u, r[4]);
L_00d64: /* 0x02700d64, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_00d66: /* 0x02700d68, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000005u);
L_00d6a: /* 0x02700d6c, 3454 */
    fumu_store8(r[5] + 0x00000009u, r[4]);
L_00d6e: /* 0x02700d6e, 3006 */
    r[6] = fumu_load32(r[0] + 0x00000000u);
L_00d70: /* 0x02700d70, 60a6 */
    r[6] = fumu_add(c, r[6], 0x0000000au);
L_00d72: /* 0x02700d74, 2427 */
    r[7] = fumu_load8(r[2] + 0x00000006u);
L_00d76: /* 0x02700d7a, 1d5d */
    fumu_push(c, 0x02700d7eu);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_00d7e;
L_00d7c: /* 0x02700d7c, 6cc8 */
    r[8] = 0x0000000cu;
L_00d7e: /* 0x02700d7e, 3006 */
    r[6] = fumu_load32(r[0] + 0x00000000u);
L_00d80: /* 0x02700d80, 6166 */
    r[6] = fumu_add(c, r[6], 0x00000016u);
L_00d82: /* 0x02700d84, 2427 */
    r[7] = fumu_load8(r[2] + 0x00000012u);
L_00d86: /* 0x02700d8a, 1d55 */
    fumu_push(c, 0x02700d8eu);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_00d8e;
L_00d8c: /* 0x02700d8c, 6c88 */
    r[8] = 0x00000008u;
L_00d8e: /* 0x02700d8e, 3000 */
    r[0] = fumu_load32(r[0] + 0x00000000u);
L_00d90: /* 0x02700d92, 2004 */
    r[4] = (int)(signed char)fumu_load8(r[0] + 0x00000007u);
L_00d94: /* 0x02700d94, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00d96: /* 0x02700d96, 0b08 */
    condition = fumu_condition(c, 5);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_00da6; }
    goto L_00d9a;
L_00d98: /* 0x02700d98, 2e34 */
    r[4] = r[3];
L_00d9a: /* 0x02700d9c, 6ea4 */
    r[4] = 0x000000aau;
L_00d9e: /* 0x02700da0, 3404 */
    fumu_store8(r[0] + 0x00000001u, r[4]);
L_00da2: /* 0x02700da2, 1f51 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_00e44;
L_00da4: /* 0x02700da4, 6c01 */
    r[1] = 0x00000000u;
L_00da6: /* 0x02700da6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00da8: /* 0x02700dac, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_00dae: /* 0x02700dae, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00db0: /* 0x02700db0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_00db2: /* 0x02700db4, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_00db6: /* 0x02700db6, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_00db8: /* 0x02700db8, 1904 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000005u); /* delay slot */
    if (condition) { goto L_00dc0; }
    goto L_00dbc;
L_00dba: /* 0x02700dba, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_00dbc: /* 0x02700dbc, 1b03 */
    condition = fumu_condition(c, 13);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_00dc2; }
    goto L_00dc0;
L_00dbe: /* 0x02700dbe, 6c16 */
    r[6] = 0x00000001u;
L_00dc0: /* 0x02700dc0, 6c26 */
    r[6] = 0x00000002u;
L_00dc2: /* 0x02700dc2, 2e37 */
    r[7] = r[3];
L_00dc4: /* 0x02700dc8, 1d52 */
    fumu_push(c, 0x02700dccu);
    r[8] = 0x00000001u; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_battle_target);
    goto L_00dcc;
L_00dca: /* 0x02700dca, 6c18 */
    r[8] = 0x00000001u;
L_00dcc: /* 0x02700dcc, 2e35 */
    r[5] = r[3];
L_00dce: /* 0x02700dce, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_00dd0: /* 0x02700dd4, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_00dd6: /* 0x02700dd6, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_00dd8: /* 0x02700dd8, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_00dda: /* 0x02700ddc, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_00dde: /* 0x02700dde, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_00de0: /* 0x02700de0, 1e20 */
    goto L_00e20;
L_00de2: /* 0x02700de2, 2e34 */
    r[4] = r[3];
L_00de4: /* 0x02700de4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00de6: /* 0x02700de6, 2e40 */
    r[0] = r[4];
L_00de8: /* 0x02700dec, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_00dee: /* 0x02700dee, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_00df0: /* 0x02700df0, 3006 */
    r[6] = fumu_load32(r[0] + 0x00000000u);
L_00df2: /* 0x02700df2, 6c35 */
    r[5] = 0x00000003u;
L_00df4: /* 0x02700df4, 3465 */
    fumu_store8(r[6] + 0x00000000u, r[5]);
L_00df6: /* 0x02700df6, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_00df8: /* 0x02700df8, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_00dfa: /* 0x02700dfe, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_00e00: /* 0x02700e00, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_00e02: /* 0x02700e02, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_00e04: /* 0x02700e06, a844 */
    c->psr = (c->psr & ~2u) | ((fumu_load8(r[4] + 0x00000002u) & 16) ? 0 : 2);
L_00e08: /* 0x02700e08, 1b13 */
    condition = fumu_condition(c, 13);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_00e2e; }
    goto L_00e0c;
L_00e0a: /* 0x02700e0a, 2e34 */
    r[4] = r[3];
L_00e0c: /* 0x02700e0c, 6c26 */
    r[6] = 0x00000002u;
L_00e0e: /* 0x02700e0e, 2e37 */
    r[7] = r[3];
L_00e10: /* 0x02700e14, 1d2c */
    fumu_push(c, 0x02700e18u);
    r[8] = 0x00000003u; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_battle_target);
    goto L_00e18;
L_00e16: /* 0x02700e16, 6c38 */
    r[8] = 0x00000003u;
L_00e18: /* 0x02700e18, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_00e1a: /* 0x02700e1c, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_00e1e: /* 0x02700e1e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_00e20: /* 0x02700e22, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_00e24: /* 0x02700e26, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_00e28: /* 0x02700e28, 1b0e */
    condition = fumu_condition(c, 13);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00e44; }
    goto L_00e2c;
L_00e2a: /* 0x02700e2a, 6c01 */
    r[1] = 0x00000000u;
L_00e2c: /* 0x02700e2c, 1e1e */
    goto L_00e68;
L_00e2e: /* 0x02700e2e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00e30: /* 0x02700e34, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_00e36: /* 0x02700e36, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00e38: /* 0x02700e38, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_00e3a: /* 0x02700e3c, 6ea4 */
    r[4] = 0x000000aau;
L_00e3e: /* 0x02700e40, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_00e42: /* 0x02700e42, 6c01 */
    r[1] = 0x00000000u;
L_00e44: /* 0x02700e48, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_00e4a: /* 0x02700e4c, 6ea5 */
    r[5] = 0x000000aau;
L_00e4e: /* 0x02700e4e, 2a31 */
    fumu_sub(c, r[1], r[3]);
L_00e50: /* 0x02700e50, 1906 */
    condition = fumu_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_00e5c; }
    goto L_00e54;
L_00e52: /* 0x02700e52, 2e14 */
    r[4] = r[1];
L_00e54: /* 0x02700e54, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00e56: /* 0x02700e56, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_00e58: /* 0x02700e58, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_00e5a: /* 0x02700e5a, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_00e5c: /* 0x02700e5c, 2e14 */
    r[4] = r[1];
L_00e5e: /* 0x02700e5e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_00e60: /* 0x02700e60, a541 */
    r[1] = (unsigned char)r[4];
L_00e62: /* 0x02700e62, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_00e64: /* 0x02700e64, 17f5 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00e4e; }
    goto L_00e68;
L_00e66: /* 0x02700e66, 6c04 */
    r[4] = 0x00000000u;
L_00e68: /* 0x02700e68, 0243 */
    fumu_popn(c, 3);
L_00e6a: /* 0x02700e6a, 0640 */
    c->sp += 4;
    return;
    oracle_00e6c(c, 0x02700e6cu); return;
}
