#include "functions.h"

/* Original 0x02701cdc: 战斗技能与道具 / resolve_enemy_ability */
void oracle_01cdc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02701cdcu: goto L_01cdc;
    default: fumu_fault(entry); return;
    }
L_01cdc: /* 0x02701cdc, 0203 */
    fumu_pushn(c, 3);
L_01cde: /* 0x02701cde, 840b */
    c->sp -= 44;
L_01ce0: /* 0x02701ce0, a566 */
    r[6] = (unsigned char)r[6];
L_01ce2: /* 0x02701ce2, 5c86 */
    fumu_store32(c->sp + 0x00000020u, r[6]);
L_01ce4: /* 0x02701ce4, 6c04 */
    r[4] = 0x00000000u;
L_01ce6: /* 0x02701ce6, 5ca4 */
    fumu_store32(c->sp + 0x00000028u, r[4]);
L_01ce8: /* 0x02701ce8, 2e41 */
    r[1] = r[4];
L_01cea: /* 0x02701cee, 30f7 */
    r[7] = fumu_load32(r[15] + 0x027163d4u);
L_01cf0: /* 0x02701cf2, 2473 */
    r[3] = fumu_load8(r[7] + 0x00000001u);
L_01cf4: /* 0x02701cf4, a416 */
    r[6] = c->sp;
L_01cf6: /* 0x02701cf6, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000004u);
L_01cf8: /* 0x02701cf8, 6167 */
    r[7] = fumu_add(c, r[7], 0x00000016u);
L_01cfa: /* 0x02701cfe, 1d9b */
    fumu_push(c, 0x02701d02u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_01d02;
L_01d00: /* 0x02701d00, 6c88 */
    r[8] = 0x00000008u;
L_01d02: /* 0x02701d02, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_01d04: /* 0x02701d04, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_01d06: /* 0x02701d06, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_01d08: /* 0x02701d08, 2645 */
    r[5] = fumu_sub(c, r[5], r[4]);
L_01d0a: /* 0x02701d0a, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_01d0c: /* 0x02701d10, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027163d8u);
L_01d12: /* 0x02701d12, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_01d14: /* 0x02701d18, 30f7 */
    r[7] = fumu_load32(r[15] + 0x027163d4u);
L_01d1a: /* 0x02701d1c, 2476 */
    r[6] = fumu_load8(r[7] + 0x00000008u);
L_01d1e: /* 0x02701d20, 2c54 */
    r[4] = fumu_load16(r[5] + 0x0000001eu);
L_01d22: /* 0x02701d22, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_01d24: /* 0x02701d26, 3854 */
    fumu_store16(r[5] + 0x0000001eu, r[4]);
L_01d28: /* 0x02701d2a, 2477 */
    r[7] = fumu_load8(r[7] + 0x00000004u);
L_01d2c: /* 0x02701d2c, 5c97 */
    fumu_store32(c->sp + 0x00000024u, r[7]);
L_01d2e: /* 0x02701d2e, 6847 */
    fumu_sub(c, r[7], 0x00000004u);
L_01d30: /* 0x02701d30, 090b */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[7], 0x00000002u); /* delay slot */
    if (condition) { goto L_01d46; }
    goto L_01d34;
L_01d32: /* 0x02701d32, 6827 */
    fumu_sub(c, r[7], 0x00000002u);
L_01d34: /* 0x02701d34, 0b07 */
    condition = fumu_condition(c, 5);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_01d42; }
    goto L_01d38;
L_01d36: /* 0x02701d36, 6c14 */
    r[4] = 0x00000001u;
L_01d38: /* 0x02701d38, 6817 */
    fumu_sub(c, r[7], 0x00000001u);
L_01d3a: /* 0x02701d3a, 1a06 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_01d46; }
L_01d3c: /* 0x02701d3c, 2e70 */
    r[0] = r[7];
L_01d3e: /* 0x02701d3e, 1f04 */
    r[1] = r[0]; /* delay slot */
    goto L_01d46;
L_01d40: /* 0x02701d40, 2e01 */
    r[1] = r[0];
L_01d42: /* 0x02701d42, 6c20 */
    r[0] = 0x00000002u;
L_01d44: /* 0x02701d44, 5ca4 */
    fumu_store32(c->sp + 0x00000028u, r[4]);
L_01d46: /* 0x02701d46, 5087 */
    r[7] = fumu_load32(c->sp + 0x00000020u);
L_01d48: /* 0x02701d4c, 1dd3 */
    fumu_push(c, 0x02701d50u);
    r[6] = 0x00000002u; /* delay slot */
    oracle_04cf2(c, 0x02704cf2u);
    goto L_01d50;
L_01d4e: /* 0x02701d4e, 6c26 */
    r[6] = 0x00000002u;
L_01d50: /* 0x02701d54, 1ca3 */
    fumu_push(c, 0x02701d56u);
    oracle_0349a(c, 0x0270349au);
L_01d56: /* 0x02701d56, 2e36 */
    r[6] = r[3];
L_01d58: /* 0x02701d58, a417 */
    r[7] = c->sp;
L_01d5a: /* 0x02701d5a, 61c7 */
    r[7] = fumu_add(c, r[7], 0x0000001cu);
L_01d5c: /* 0x02701d5c, a418 */
    r[8] = c->sp;
L_01d5e: /* 0x02701d5e, 61d8 */
    r[8] = fumu_add(c, r[8], 0x0000001du);
L_01d60: /* 0x02701d64, 1d00 */
    fumu_push(c, 0x02701d68u);
    r[9] = r[0]; /* delay slot */
    oracle_05564(c, 0x02705564u);
    goto L_01d68;
L_01d66: /* 0x02701d66, 2e09 */
    r[9] = r[0];
L_01d68: /* 0x02701d6c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027163d4u);
L_01d6e: /* 0x02701d70, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000009u);
L_01d72: /* 0x02701d72, 45c9 */
    r[9] = fumu_load8(c->sp + 0x0000001cu);
L_01d74: /* 0x02701d74, 6289 */
    r[9] = fumu_add(c, r[9], 0x00000028u);
L_01d76: /* 0x02701d76, 45d4 */
    r[4] = fumu_load8(c->sp + 0x0000001du);
L_01d78: /* 0x02701d78, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_01d7a: /* 0x02701d7a, a544 */
    r[4] = (unsigned char)r[4];
L_01d7c: /* 0x02701d7c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_01d7e: /* 0x02701d7e, 6c26 */
    r[6] = 0x00000002u;
L_01d80: /* 0x02701d80, 2e68 */
    r[8] = r[6];
L_01d82: /* 0x02701d86, 1daf */
    fumu_push(c, 0x02701d8au);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_05ce4(c, 0x02705ce4u);
    goto L_01d8a;
L_01d88: /* 0x02701d88, a599 */
    r[9] = (unsigned char)r[9];
L_01d8a: /* 0x02701d8a, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_01d8c: /* 0x02701d8e, 18c2 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01f12; }
L_01d90: /* 0x02701d90, a410 */
    r[0] = c->sp;
L_01d92: /* 0x02701d92, 60c0 */
    r[0] = fumu_add(c, r[0], 0x0000000cu);
L_01d94: /* 0x02701d94, a411 */
    r[1] = c->sp;
L_01d96: /* 0x02701d96, 6141 */
    r[1] = fumu_add(c, r[1], 0x00000014u);
L_01d98: /* 0x02701d98, 5086 */
    r[6] = fumu_load32(c->sp + 0x00000020u);
L_01d9a: /* 0x02701d9a, a417 */
    r[7] = c->sp;
L_01d9c: /* 0x02701d9c, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_01d9e: /* 0x02701d9e, 2e08 */
    r[8] = r[0];
L_01da0: /* 0x02701da4, 1d7f */
    fumu_push(c, 0x02701da8u);
    r[9] = r[1]; /* delay slot */
    oracle_03ea2(c, 0x02703ea2u);
    goto L_01da8;
L_01da6: /* 0x02701da6, 2e19 */
    r[9] = r[1];
L_01da8: /* 0x02701da8, a544 */
    r[4] = (unsigned char)r[4];
L_01daa: /* 0x02701daa, 5ca4 */
    fumu_store32(c->sp + 0x00000028u, r[4]);
L_01dac: /* 0x02701dae, 6aa3 */
    fumu_sub(c, r[3], 0x000000aau);
L_01db0: /* 0x02701db0, 190b */
    condition = fumu_condition(c, 12);
    r[5] = r[3]; /* delay slot */
    if (condition) { goto L_01dc6; }
    goto L_01db4;
L_01db2: /* 0x02701db2, 2e35 */
    r[5] = r[3];
L_01db4: /* 0x02701db4, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_01db6: /* 0x02701db6, 2e04 */
    r[4] = r[0];
L_01db8: /* 0x02701db8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01dba: /* 0x02701dba, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_01dbc: /* 0x02701dbc, 5864 */
    fumu_store16(c->sp + 0x0000000cu, r[4]);
L_01dbe: /* 0x02701dbe, 2e14 */
    r[4] = r[1];
L_01dc0: /* 0x02701dc0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01dc2: /* 0x02701dc2, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_01dc4: /* 0x02701dc4, 58a4 */
    fumu_store16(c->sp + 0x00000014u, r[4]);
L_01dc6: /* 0x02701dc6, a415 */
    r[5] = c->sp;
L_01dc8: /* 0x02701dc8, 4c64 */
    r[4] = fumu_load16(c->sp + 0x0000000cu);
L_01dca: /* 0x02701dca, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01dcc: /* 0x02701dcc, 1b0b */
    condition = fumu_condition(c, 13);
    r[5] = fumu_add(c, r[5], 0x0000000cu); /* delay slot */
    if (condition) { goto L_01de2; }
    goto L_01dd0;
L_01dce: /* 0x02701dce, 60c5 */
    r[5] = fumu_add(c, r[5], 0x0000000cu);
L_01dd0: /* 0x02701dd2, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000002u);
L_01dd4: /* 0x02701dd4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01dd6: /* 0x02701dd6, 1b07 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01de4; }
    goto L_01dda;
L_01dd8: /* 0x02701dd8, 6c04 */
    r[4] = 0x00000000u;
L_01dda: /* 0x02701ddc, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000004u);
L_01dde: /* 0x02701dde, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01de0: /* 0x02701de0, 180c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01df8; }
L_01de2: /* 0x02701de2, 6c04 */
    r[4] = 0x00000000u;
L_01de4: /* 0x02701de4, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_01de6: /* 0x02701de8, 6ed6 */
    r[6] = 0x0000002du;
L_01dea: /* 0x02701dea, a417 */
    r[7] = c->sp;
L_01dec: /* 0x02701dec, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_01dee: /* 0x02701dee, 2e38 */
    r[8] = r[3];
L_01df0: /* 0x02701df4, 1ddc */
    fumu_push(c, 0x02701df8u);
    r[9] = 0x00000001u; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_01df8;
L_01df6: /* 0x02701df6, 6c19 */
    r[9] = 0x00000001u;
L_01df8: /* 0x02701df8, a415 */
    r[5] = c->sp;
L_01dfa: /* 0x02701dfa, 4ca4 */
    r[4] = fumu_load16(c->sp + 0x00000014u);
L_01dfc: /* 0x02701dfc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01dfe: /* 0x02701dfe, 1b0b */
    condition = fumu_condition(c, 13);
    r[5] = fumu_add(c, r[5], 0x00000014u); /* delay slot */
    if (condition) { goto L_01e14; }
    goto L_01e02;
L_01e00: /* 0x02701e00, 6145 */
    r[5] = fumu_add(c, r[5], 0x00000014u);
L_01e02: /* 0x02701e04, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000002u);
L_01e06: /* 0x02701e06, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01e08: /* 0x02701e08, 1b07 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01e16; }
    goto L_01e0c;
L_01e0a: /* 0x02701e0a, 6c04 */
    r[4] = 0x00000000u;
L_01e0c: /* 0x02701e0e, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000004u);
L_01e10: /* 0x02701e10, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01e12: /* 0x02701e12, 180c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01e2a; }
L_01e14: /* 0x02701e14, 6c04 */
    r[4] = 0x00000000u;
L_01e16: /* 0x02701e16, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_01e18: /* 0x02701e1a, 6ed6 */
    r[6] = 0x0000002du;
L_01e1c: /* 0x02701e1c, a417 */
    r[7] = c->sp;
L_01e1e: /* 0x02701e1e, 6147 */
    r[7] = fumu_add(c, r[7], 0x00000014u);
L_01e20: /* 0x02701e20, 2e38 */
    r[8] = r[3];
L_01e22: /* 0x02701e26, 1dc3 */
    fumu_push(c, 0x02701e2au);
    r[9] = 0x00000001u; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_01e2a;
L_01e28: /* 0x02701e28, 6c19 */
    r[9] = 0x00000001u;
L_01e2a: /* 0x02701e2c, 6aa3 */
    fumu_sub(c, r[3], 0x000000aau);
L_01e2e: /* 0x02701e2e, 1b37 */
    condition = fumu_condition(c, 13);
    r[5] = r[3]; /* delay slot */
    if (condition) { goto L_01e9c; }
    goto L_01e32;
L_01e30: /* 0x02701e30, 2e35 */
    r[5] = r[3];
L_01e32: /* 0x02701e32, 6c00 */
    r[0] = 0x00000000u;
L_01e34: /* 0x02701e34, a412 */
    r[2] = c->sp;
L_01e36: /* 0x02701e36, 60c2 */
    r[2] = fumu_add(c, r[2], 0x0000000cu);
L_01e38: /* 0x02701e38, a411 */
    r[1] = c->sp;
L_01e3a: /* 0x02701e3a, 6141 */
    r[1] = fumu_add(c, r[1], 0x00000014u);
L_01e3c: /* 0x02701e3c, 2e04 */
    r[4] = r[0];
L_01e3e: /* 0x02701e3e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_01e40: /* 0x02701e40, 2e25 */
    r[5] = r[2];
L_01e42: /* 0x02701e42, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_01e44: /* 0x02701e44, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000000u);
L_01e46: /* 0x02701e48, 6bf4 */
    fumu_sub(c, r[4], 0x0000ffffu);
L_01e4a: /* 0x02701e4a, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_01e54; }
    goto L_01e4e;
L_01e4c: /* 0x02701e4c, 2e04 */
    r[4] = r[0];
L_01e4e: /* 0x02701e4e, 6c04 */
    r[4] = 0x00000000u;
L_01e50: /* 0x02701e50, 3854 */
    fumu_store16(r[5] + 0x00000000u, r[4]);
L_01e52: /* 0x02701e52, 2e04 */
    r[4] = r[0];
L_01e54: /* 0x02701e54, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_01e56: /* 0x02701e56, 2e15 */
    r[5] = r[1];
L_01e58: /* 0x02701e58, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_01e5a: /* 0x02701e5a, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000000u);
L_01e5c: /* 0x02701e5e, 6bf4 */
    fumu_sub(c, r[4], 0x0000ffffu);
L_01e60: /* 0x02701e60, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01e66; }
    goto L_01e64;
L_01e62: /* 0x02701e62, 6c04 */
    r[4] = 0x00000000u;
L_01e64: /* 0x02701e64, 3854 */
    fumu_store16(r[5] + 0x00000000u, r[4]);
L_01e66: /* 0x02701e66, 2e05 */
    r[5] = r[0];
L_01e68: /* 0x02701e68, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_01e6a: /* 0x02701e6a, 2e24 */
    r[4] = r[2];
L_01e6c: /* 0x02701e6c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01e6e: /* 0x02701e6e, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_01e70: /* 0x02701e70, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_01e72: /* 0x02701e72, 2e14 */
    r[4] = r[1];
L_01e74: /* 0x02701e74, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01e76: /* 0x02701e76, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_01e78: /* 0x02701e78, 5834 */
    fumu_store16(c->sp + 0x00000006u, r[4]);
L_01e7a: /* 0x02701e7a, 5096 */
    r[6] = fumu_load32(c->sp + 0x00000024u);
L_01e7c: /* 0x02701e7c, a417 */
    r[7] = c->sp;
L_01e7e: /* 0x02701e7e, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_01e80: /* 0x02701e84, 1d70 */
    fumu_push(c, 0x02701e88u);
    r[8] = r[0]; /* delay slot */
    oracle_0b164(c, 0x0270b164u);
    goto L_01e88;
L_01e86: /* 0x02701e86, 2e08 */
    r[8] = r[0];
L_01e88: /* 0x02701e88, 2e04 */
    r[4] = r[0];
L_01e8a: /* 0x02701e8a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_01e8c: /* 0x02701e8c, a540 */
    r[0] = (unsigned char)r[4];
L_01e8e: /* 0x02701e8e, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_01e90: /* 0x02701e90, 17d7 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_01e3e; }
    goto L_01e94;
L_01e92: /* 0x02701e92, 2e04 */
    r[4] = r[0];
L_01e94: /* 0x02701e98, 1cc7 */
    fumu_push(c, 0x02701e9au);
    oracle_04226(c, 0x02704226u);
L_01e9a: /* 0x02701e9a, 1e2f */
    goto L_01ef8;
L_01e9c: /* 0x02701e9c, a414 */
    r[4] = c->sp;
L_01e9e: /* 0x02701e9e, 60c4 */
    r[4] = fumu_add(c, r[4], 0x0000000cu);
L_01ea0: /* 0x02701ea0, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_01ea2: /* 0x02701ea2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01ea4: /* 0x02701ea4, 2e45 */
    r[5] = r[4];
L_01ea6: /* 0x02701ea6, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000000u);
L_01ea8: /* 0x02701eaa, 6bf4 */
    fumu_sub(c, r[4], 0x0000ffffu);
L_01eac: /* 0x02701eac, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01eb2; }
    goto L_01eb0;
L_01eae: /* 0x02701eae, 6c04 */
    r[4] = 0x00000000u;
L_01eb0: /* 0x02701eb0, 3854 */
    fumu_store16(r[5] + 0x00000000u, r[4]);
L_01eb2: /* 0x02701eb2, a414 */
    r[4] = c->sp;
L_01eb4: /* 0x02701eb4, 6144 */
    r[4] = fumu_add(c, r[4], 0x00000014u);
L_01eb6: /* 0x02701eb6, 2e35 */
    r[5] = r[3];
L_01eb8: /* 0x02701eb8, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_01eba: /* 0x02701eba, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01ebc: /* 0x02701ebc, 2e45 */
    r[5] = r[4];
L_01ebe: /* 0x02701ebe, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000000u);
L_01ec0: /* 0x02701ec2, 6bf4 */
    fumu_sub(c, r[4], 0x0000ffffu);
L_01ec4: /* 0x02701ec4, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01eca; }
    goto L_01ec8;
L_01ec6: /* 0x02701ec6, 6c04 */
    r[4] = 0x00000000u;
L_01ec8: /* 0x02701ec8, 3854 */
    fumu_store16(r[5] + 0x00000000u, r[4]);
L_01eca: /* 0x02701eca, 2e35 */
    r[5] = r[3];
L_01ecc: /* 0x02701ecc, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_01ece: /* 0x02701ece, a414 */
    r[4] = c->sp;
L_01ed0: /* 0x02701ed0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01ed2: /* 0x02701ed4, 2c44 */
    r[4] = fumu_load16(r[4] + 0x0000000cu);
L_01ed6: /* 0x02701ed6, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_01ed8: /* 0x02701ed8, a414 */
    r[4] = c->sp;
L_01eda: /* 0x02701eda, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01edc: /* 0x02701ede, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000014u);
L_01ee0: /* 0x02701ee0, 5834 */
    fumu_store16(c->sp + 0x00000006u, r[4]);
L_01ee2: /* 0x02701ee2, 5096 */
    r[6] = fumu_load32(c->sp + 0x00000024u);
L_01ee4: /* 0x02701ee4, a417 */
    r[7] = c->sp;
L_01ee6: /* 0x02701ee6, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_01ee8: /* 0x02701eec, 1de3 */
    fumu_push(c, 0x02701ef0u);
    r[8] = r[3]; /* delay slot */
    oracle_034b2(c, 0x027034b2u);
    goto L_01ef0;
L_01eee: /* 0x02701eee, 2e38 */
    r[8] = r[3];
L_01ef0: /* 0x02701ef4, 1db4 */
    fumu_push(c, 0x02701ef8u);
    r[6] = r[3]; /* delay slot */
    oracle_0425c(c, 0x0270425cu);
    goto L_01ef8;
L_01ef6: /* 0x02701ef6, 2e36 */
    r[6] = r[3];
L_01ef8: /* 0x02701ef8, 50a4 */
    r[4] = fumu_load32(c->sp + 0x00000028u);
L_01efa: /* 0x02701efa, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01efc: /* 0x02701efc, 1826 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01f48; }
L_01efe: /* 0x02701efe, 5086 */
    r[6] = fumu_load32(c->sp + 0x00000020u);
L_01f00: /* 0x02701f00, a417 */
    r[7] = c->sp;
L_01f02: /* 0x02701f02, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_01f04: /* 0x02701f04, a418 */
    r[8] = c->sp;
L_01f06: /* 0x02701f0a, 1dfa */
    fumu_push(c, 0x02701f0eu);
    r[8] = fumu_add(c, r[8], 0x00000014u); /* delay slot */
    oracle_040fe(c, 0x027040feu);
    goto L_01f0e;
L_01f0c: /* 0x02701f0c, 6148 */
    r[8] = fumu_add(c, r[8], 0x00000014u);
L_01f0e: /* 0x02701f0e, 6c04 */
    r[4] = 0x00000000u;
L_01f10: /* 0x02701f10, 5ca4 */
    fumu_store32(c->sp + 0x00000028u, r[4]);
L_01f12: /* 0x02701f12, 50a4 */
    r[4] = fumu_load32(c->sp + 0x00000028u);
L_01f14: /* 0x02701f14, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01f16: /* 0x02701f16, 1819 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01f48; }
L_01f18: /* 0x02701f18, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_01f1a: /* 0x02701f1a, 6844 */
    fumu_sub(c, r[4], 0x00000004u);
L_01f1c: /* 0x02701f1c, 180f */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01f3a; }
L_01f1e: /* 0x02701f1e, 4c24 */
    r[4] = fumu_load16(c->sp + 0x00000004u);
L_01f20: /* 0x02701f20, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01f22: /* 0x02701f22, 190c */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_01f3a; }
    goto L_01f26;
L_01f24: /* 0x02701f24, 6c14 */
    r[4] = 0x00000001u;
L_01f26: /* 0x02701f26, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_01f28: /* 0x02701f2a, 6eb6 */
    r[6] = 0x0000002bu;
L_01f2c: /* 0x02701f2c, a417 */
    r[7] = c->sp;
L_01f2e: /* 0x02701f2e, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_01f30: /* 0x02701f30, 2e38 */
    r[8] = r[3];
L_01f32: /* 0x02701f36, 1d3b */
    fumu_push(c, 0x02701f3au);
    r[9] = 0x00000002u; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_01f3a;
L_01f38: /* 0x02701f38, 6c29 */
    r[9] = 0x00000002u;
L_01f3a: /* 0x02701f3a, 5096 */
    r[6] = fumu_load32(c->sp + 0x00000024u);
L_01f3c: /* 0x02701f3c, a417 */
    r[7] = c->sp;
L_01f3e: /* 0x02701f3e, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_01f40: /* 0x02701f44, 1dd5 */
    fumu_push(c, 0x02701f48u);
    r[8] = r[3]; /* delay slot */
    oracle_034ee(c, 0x027034eeu);
    goto L_01f48;
L_01f46: /* 0x02701f46, 2e38 */
    r[8] = r[3];
L_01f48: /* 0x02701f48, 800b */
    c->sp += 44;
L_01f4a: /* 0x02701f4a, 0243 */
    fumu_popn(c, 3);
L_01f4c: /* 0x02701f4c, 0640 */
    c->sp += 4;
    return;
    oracle_01f4e(c, 0x02701f4eu); return;
}
