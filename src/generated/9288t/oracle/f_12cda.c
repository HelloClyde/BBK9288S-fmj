#include "functions.h"

/* Original 0x02712cda: 剧情 / script_add_actor_attribute */
void oracle_12cda(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712cdau: goto L_12cda;
    case 0x02712d92u: goto L_12d92;
    case 0x02712d9cu: goto L_12d9c;
    case 0x02712dacu: goto L_12dac;
    case 0x02712dbcu: goto L_12dbc;
    case 0x02712dcau: goto L_12dca;
    case 0x02712ddau: goto L_12dda;
    case 0x02712deau: goto L_12dea;
    case 0x02712dfau: goto L_12dfa;
    case 0x02712e08u: goto L_12e08;
    case 0x02712e16u: goto L_12e16;
    case 0x02712e24u: goto L_12e24;
    case 0x02712e34u: goto L_12e34;
    default: fumu_fault(entry); return;
    }
L_12cda: /* 0x02712cda, 0202 */
    fumu_pushn(c, 2);
L_12cdc: /* 0x02712ce0, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12ce2: /* 0x02712ce2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12ce4: /* 0x02712ce8, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12cea: /* 0x02712cea, ad45 */
    r[5] = (unsigned short)r[4];
L_12cec: /* 0x02712cf0, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_12cf2: /* 0x02712cf2, 2e76 */
    r[6] = r[7];
L_12cf4: /* 0x02712cf4, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_12cf6: /* 0x02712cf6, 2e65 */
    r[5] = r[6];
L_12cf8: /* 0x02712cf8, 2451 */
    r[1] = fumu_load8(r[5] + 0x00000000u);
L_12cfa: /* 0x02712cfa, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12cfc: /* 0x02712d00, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12d02: /* 0x02712d02, ad45 */
    r[5] = (unsigned short)r[4];
L_12d04: /* 0x02712d04, 2e76 */
    r[6] = r[7];
L_12d06: /* 0x02712d06, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_12d08: /* 0x02712d08, 2e65 */
    r[5] = r[6];
L_12d0a: /* 0x02712d0a, 2452 */
    r[2] = fumu_load8(r[5] + 0x00000000u);
L_12d0c: /* 0x02712d0c, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12d0e: /* 0x02712d12, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12d14: /* 0x02712d14, ad46 */
    r[6] = (unsigned short)r[4];
L_12d16: /* 0x02712d1a, 1de7 */
    fumu_push(c, 0x02712d1eu);
    r[6] = fumu_add(c, r[6], r[7]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_12d1e;
L_12d1c: /* 0x02712d1c, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_12d1e: /* 0x02712d1e, ad46 */
    r[6] = (unsigned short)r[4];
L_12d20: /* 0x02712d24, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12d26: /* 0x02712d26, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12d28: /* 0x02712d2c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12d2e: /* 0x02712d32, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168edu);
L_12d34: /* 0x02712d34, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_12d36: /* 0x02712d36, 1914 */
    condition = fumu_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_12d5e; }
    goto L_12d3a;
L_12d38: /* 0x02712d38, 6c05 */
    r[5] = 0x00000000u;
L_12d3a: /* 0x02712d3e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_12d40: /* 0x02712d40, 2e54 */
    r[4] = r[5];
L_12d42: /* 0x02712d42, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12d44: /* 0x02712d44, a545 */
    r[5] = (unsigned char)r[4];
L_12d46: /* 0x02712d46, 6825 */
    fumu_sub(c, r[5], 0x00000002u);
L_12d48: /* 0x02712d48, 1117 */
    condition = fumu_condition(c, 8);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_12d76; }
    goto L_12d4c;
L_12d4a: /* 0x02712d4a, 2e54 */
    r[4] = r[5];
L_12d4c: /* 0x02712d4c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_12d4e: /* 0x02712d4e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12d50: /* 0x02712d50, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_12d52: /* 0x02712d52, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_12d54: /* 0x02712d56, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_12d58: /* 0x02712d58, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_12d5a: /* 0x02712d5a, 1bf4 */
    condition = fumu_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_12d42; }
    goto L_12d5e;
L_12d5c: /* 0x02712d5c, 2e54 */
    r[4] = r[5];
L_12d5e: /* 0x02712d5e, 6825 */
    fumu_sub(c, r[5], 0x00000002u);
L_12d60: /* 0x02712d60, 110b */
    condition = fumu_condition(c, 8);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_12d76; }
    goto L_12d64;
L_12d62: /* 0x02712d62, 2e54 */
    r[4] = r[5];
L_12d64: /* 0x02712d64, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_12d66: /* 0x02712d66, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12d68: /* 0x02712d68, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_12d6a: /* 0x02712d6e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_12d70: /* 0x02712d70, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12d72: /* 0x02712d72, 3040 */
    r[0] = fumu_load32(r[4] + 0x00000000u);
L_12d74: /* 0x02712d74, 1e05 */
    goto L_12d7e;
L_12d76: /* 0x02712d76, 6c74 */
    r[4] = 0x00000007u;
L_12d78: /* 0x02712d7c, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_12d7e: /* 0x02712d7e, 68b2 */
    fumu_sub(c, r[2], 0x0000000bu);
L_12d80: /* 0x02712d80, 1162 */
    condition = fumu_condition(c, 8);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_12e44; }
    goto L_12d84;
L_12d82: /* 0x02712d82, 2e24 */
    r[4] = r[2];
L_12d84: /* 0x02712d84, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_12d86: /* 0x02712d8a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717f94u);
L_12d8c: /* 0x02712d8c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12d8e: /* 0x02712d8e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_12d90: /* 0x02712d90, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02712cdau: goto L_12cda;
    case 0x02712d92u: goto L_12d92;
    case 0x02712d9cu: goto L_12d9c;
    case 0x02712dacu: goto L_12dac;
    case 0x02712dbcu: goto L_12dbc;
    case 0x02712dcau: goto L_12dca;
    case 0x02712ddau: goto L_12dda;
    case 0x02712deau: goto L_12dea;
    case 0x02712dfau: goto L_12dfa;
    case 0x02712e08u: goto L_12e08;
    case 0x02712e16u: goto L_12e16;
    case 0x02712e24u: goto L_12e24;
    case 0x02712e34u: goto L_12e34;
    default: fumu_dispatch(c, target); return;
    }
L_12d92: /* 0x02712d92, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_12d94: /* 0x02712d94, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_12d96: /* 0x02712d96, 3404 */
    fumu_store8(r[0] + 0x00000000u, r[4]);
L_12d98: /* 0x02712d98, 1f5b */
    r[6] = r[0]; /* delay slot */
    goto L_12e4e;
L_12d9a: /* 0x02712d9a, 2e06 */
    r[6] = r[0];
L_12d9c: /* 0x02712d9e, 2c04 */
    r[4] = fumu_load16(r[0] + 0x0000000eu);
L_12da0: /* 0x02712da0, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_12da2: /* 0x02712da2, 2e64 */
    r[4] = r[6];
L_12da4: /* 0x02712da6, 3804 */
    fumu_store16(r[0] + 0x0000000eu, r[4]);
L_12da8: /* 0x02712da8, 1f53 */
    r[6] = r[0]; /* delay slot */
    goto L_12e4e;
L_12daa: /* 0x02712daa, 2e06 */
    r[6] = r[0];
L_12dac: /* 0x02712dae, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000010u);
L_12db0: /* 0x02712db0, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_12db2: /* 0x02712db2, 2e64 */
    r[4] = r[6];
L_12db4: /* 0x02712db6, 3804 */
    fumu_store16(r[0] + 0x00000010u, r[4]);
L_12db8: /* 0x02712db8, 1f4b */
    r[6] = r[0]; /* delay slot */
    goto L_12e4e;
L_12dba: /* 0x02712dba, 2e06 */
    r[6] = r[0];
L_12dbc: /* 0x02712dbe, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000016u);
L_12dc0: /* 0x02712dc0, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_12dc2: /* 0x02712dc4, 3404 */
    fumu_store8(r[0] + 0x00000016u, r[4]);
L_12dc6: /* 0x02712dc6, 1f44 */
    r[6] = r[0]; /* delay slot */
    goto L_12e4e;
L_12dc8: /* 0x02712dc8, 2e06 */
    r[6] = r[0];
L_12dca: /* 0x02712dcc, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_12dce: /* 0x02712dce, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_12dd0: /* 0x02712dd0, 2e64 */
    r[4] = r[6];
L_12dd2: /* 0x02712dd4, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_12dd6: /* 0x02712dd6, 1f3c */
    r[6] = r[0]; /* delay slot */
    goto L_12e4e;
L_12dd8: /* 0x02712dd8, 2e06 */
    r[6] = r[0];
L_12dda: /* 0x02712ddc, 2c04 */
    r[4] = fumu_load16(r[0] + 0x0000000cu);
L_12dde: /* 0x02712dde, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_12de0: /* 0x02712de0, 2e64 */
    r[4] = r[6];
L_12de2: /* 0x02712de4, 3804 */
    fumu_store16(r[0] + 0x0000000cu, r[4]);
L_12de6: /* 0x02712de6, 1f34 */
    r[6] = r[0]; /* delay slot */
    goto L_12e4e;
L_12de8: /* 0x02712de8, 2e06 */
    r[6] = r[0];
L_12dea: /* 0x02712dec, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000012u);
L_12dee: /* 0x02712dee, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_12df0: /* 0x02712df0, 2e64 */
    r[4] = r[6];
L_12df2: /* 0x02712df4, 3804 */
    fumu_store16(r[0] + 0x00000012u, r[4]);
L_12df6: /* 0x02712df6, 1f2c */
    r[6] = r[0]; /* delay slot */
    goto L_12e4e;
L_12df8: /* 0x02712df8, 2e06 */
    r[6] = r[0];
L_12dfa: /* 0x02712dfc, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000017u);
L_12dfe: /* 0x02712dfe, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_12e00: /* 0x02712e02, 3404 */
    fumu_store8(r[0] + 0x00000017u, r[4]);
L_12e04: /* 0x02712e04, 1f25 */
    r[6] = r[0]; /* delay slot */
    goto L_12e4e;
L_12e06: /* 0x02712e06, 2e06 */
    r[6] = r[0];
L_12e08: /* 0x02712e0a, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000018u);
L_12e0c: /* 0x02712e0c, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_12e0e: /* 0x02712e10, 3404 */
    fumu_store8(r[0] + 0x00000018u, r[4]);
L_12e12: /* 0x02712e12, 1f1e */
    r[6] = r[0]; /* delay slot */
    goto L_12e4e;
L_12e14: /* 0x02712e14, 2e06 */
    r[6] = r[0];
L_12e16: /* 0x02712e18, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000019u);
L_12e1a: /* 0x02712e1a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_12e1c: /* 0x02712e1e, 3404 */
    fumu_store8(r[0] + 0x00000019u, r[4]);
L_12e20: /* 0x02712e20, 1f17 */
    r[6] = r[0]; /* delay slot */
    goto L_12e4e;
L_12e22: /* 0x02712e22, 2e06 */
    r[6] = r[0];
L_12e24: /* 0x02712e26, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000006u);
L_12e28: /* 0x02712e28, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_12e2a: /* 0x02712e2a, 2e64 */
    r[4] = r[6];
L_12e2c: /* 0x02712e2e, 3804 */
    fumu_store16(r[0] + 0x00000006u, r[4]);
L_12e30: /* 0x02712e30, 1f0f */
    r[6] = r[0]; /* delay slot */
    goto L_12e4e;
L_12e32: /* 0x02712e32, 2e06 */
    r[6] = r[0];
L_12e34: /* 0x02712e36, 2c04 */
    r[4] = fumu_load16(r[0] + 0x0000000au);
L_12e38: /* 0x02712e38, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_12e3a: /* 0x02712e3a, 2e64 */
    r[4] = r[6];
L_12e3c: /* 0x02712e3e, 3804 */
    fumu_store16(r[0] + 0x0000000au, r[4]);
L_12e40: /* 0x02712e40, 1f07 */
    r[6] = r[0]; /* delay slot */
    goto L_12e4e;
L_12e42: /* 0x02712e42, 2e06 */
    r[6] = r[0];
L_12e44: /* 0x02712e44, 6c44 */
    r[4] = 0x00000004u;
L_12e46: /* 0x02712e4a, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_12e4c: /* 0x02712e4c, 2e06 */
    r[6] = r[0];
L_12e4e: /* 0x02712e52, 1daa */
    fumu_push(c, 0x02712e56u);
    r[7] = 0x00000001u; /* delay slot */
    oracle_0b7a6(c, 0x0270b7a6u);
    goto L_12e56;
L_12e54: /* 0x02712e54, 6c17 */
    r[7] = 0x00000001u;
L_12e56: /* 0x02712e56, 0242 */
    fumu_popn(c, 2);
L_12e58: /* 0x02712e58, 0640 */
    c->sp += 4;
    return;
    oracle_12e5a(c, 0x02712e5au); return;
}
