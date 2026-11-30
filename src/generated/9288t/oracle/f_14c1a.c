#include "functions.h"

/* Original 0x02714c1a: 格式化 / format_conversion */
void oracle_14c1a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02714c1au: goto L_14c1a;
    case 0x02714c5eu: goto L_14c5e;
    case 0x02714c6cu: goto L_14c6c;
    case 0x02714c9cu: goto L_14c9c;
    case 0x02714d02u: goto L_14d02;
    case 0x02714d96u: goto L_14d96;
    case 0x02714e1eu: goto L_14e1e;
    case 0x02714e30u: goto L_14e30;
    default: fumu_fault(entry); return;
    }
L_14c1a: /* 0x02714c1a, 0201 */
    fumu_pushn(c, 1);
L_14c1c: /* 0x02714c1c, 2e60 */
    r[0] = r[6];
L_14c1e: /* 0x02714c1e, 2e71 */
    r[1] = r[7];
L_14c20: /* 0x02714c20, 6c04 */
    r[4] = 0x00000000u;
L_14c22: /* 0x02714c24, 3c04 */
    fumu_store32(r[0] + 0x00000024u, r[4]);
L_14c26: /* 0x02714c28, 3c04 */
    fumu_store32(r[0] + 0x00000038u, r[4]);
L_14c2a: /* 0x02714c2c, 3c04 */
    fumu_store32(r[0] + 0x00000028u, r[4]);
L_14c2e: /* 0x02714c30, 3c04 */
    fumu_store32(r[0] + 0x0000003cu, r[4]);
L_14c32: /* 0x02714c34, 3c04 */
    fumu_store32(r[0] + 0x0000002cu, r[4]);
L_14c36: /* 0x02714c38, 3c04 */
    fumu_store32(r[0] + 0x00000040u, r[4]);
L_14c3a: /* 0x02714c3c, 3c04 */
    fumu_store32(r[0] + 0x00000030u, r[4]);
L_14c3e: /* 0x02714c40, 3c04 */
    fumu_store32(r[0] + 0x00000034u, r[4]);
L_14c42: /* 0x02714c42, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_14c44: /* 0x02714c44, 6654 */
    r[4] = fumu_sub(c, r[4], 0x00000025u);
L_14c46: /* 0x02714c48, 6934 */
    fumu_sub(c, r[4], 0x00000053u);
L_14c4a: /* 0x02714c4c, 11f2 */
    condition = fumu_condition(c, 8);
    r[6] = r[8]; /* delay slot */
    if (condition) { goto L_14e30; }
    goto L_14c50;
L_14c4e: /* 0x02714c4e, 2e86 */
    r[6] = r[8];
L_14c50: /* 0x02714c50, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_14c52: /* 0x02714c56, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027180d4u);
L_14c58: /* 0x02714c58, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_14c5a: /* 0x02714c5a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_14c5c: /* 0x02714c5c, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02714c1au: goto L_14c1a;
    case 0x02714c5eu: goto L_14c5e;
    case 0x02714c6cu: goto L_14c6c;
    case 0x02714c9cu: goto L_14c9c;
    case 0x02714d02u: goto L_14d02;
    case 0x02714d96u: goto L_14d96;
    case 0x02714e1eu: goto L_14e1e;
    case 0x02714e30u: goto L_14e30;
    default: fumu_dispatch(c, target); return;
    }
L_14c5e: /* 0x02714c5e, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_14c60: /* 0x02714c60, 2e54 */
    r[4] = r[5];
L_14c62: /* 0x02714c62, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_14c64: /* 0x02714c64, 3c04 */
    fumu_store32(r[0] + 0x00000000u, r[4]);
L_14c66: /* 0x02714c66, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_14c68: /* 0x02714c6a, 1edc */
    goto L_14e22;
L_14c6c: /* 0x02714c6c, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_14c6e: /* 0x02714c6e, 2e45 */
    r[5] = r[4];
L_14c70: /* 0x02714c70, 6045 */
    r[5] = fumu_add(c, r[5], 0x00000004u);
L_14c72: /* 0x02714c72, 3c05 */
    fumu_store32(r[0] + 0x00000000u, r[5]);
L_14c74: /* 0x02714c74, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_14c76: /* 0x02714c78, 3c06 */
    fumu_store32(r[0] + 0x00000020u, r[6]);
L_14c7a: /* 0x02714c7e, 1cc2 */
    fumu_push(c, 0x02714c80u);
    oracle_15602(c, 0x02715602u);
L_14c80: /* 0x02714c82, 3c04 */
    fumu_store32(r[0] + 0x0000003cu, r[4]);
L_14c84: /* 0x02714c86, 3005 */
    r[5] = fumu_load32(r[0] + 0x0000001cu);
L_14c88: /* 0x02714c88, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_14c8a: /* 0x02714c8c, 0dda */
    condition = fumu_condition(c, 6);
    fumu_sub(c, r[5], r[4]); /* delay slot */
    if (condition) { goto L_14e40; }
    goto L_14c90;
L_14c8e: /* 0x02714c8e, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_14c90: /* 0x02714c92, 0ad7 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_14e40; }
L_14c94: /* 0x02714c96, 3c05 */
    fumu_store32(r[0] + 0x0000003cu, r[5]);
L_14c98: /* 0x02714c9a, 1ed3 */
    goto L_14e40;
L_14c9c: /* 0x02714c9e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000014u);
L_14ca0: /* 0x02714ca2, 6a84 */
    fumu_sub(c, r[4], 0x00000068u);
L_14ca4: /* 0x02714ca4, 1a07 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14cb2; }
L_14ca6: /* 0x02714ca6, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_14ca8: /* 0x02714ca8, 2e54 */
    r[4] = r[5];
L_14caa: /* 0x02714caa, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_14cac: /* 0x02714cac, 3c04 */
    fumu_store32(r[0] + 0x00000000u, r[4]);
L_14cae: /* 0x02714cae, 2857 */
    r[7] = (int)(short)fumu_load16(r[5] + 0x00000000u);
L_14cb0: /* 0x02714cb0, 1e06 */
    goto L_14cbc;
L_14cb2: /* 0x02714cb2, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_14cb4: /* 0x02714cb4, 2e54 */
    r[4] = r[5];
L_14cb6: /* 0x02714cb6, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_14cb8: /* 0x02714cb8, 3c04 */
    fumu_store32(r[0] + 0x00000000u, r[4]);
L_14cba: /* 0x02714cba, 3057 */
    r[7] = fumu_load32(r[5] + 0x00000000u);
L_14cbc: /* 0x02714cbc, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_14cbe: /* 0x02714cbe, 0c11 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_14ce0; }
L_14cc0: /* 0x02714cc2, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000008u);
L_14cc4: /* 0x02714cc6, 6a04 */
    fumu_sub(c, r[4], 0x00000020u);
L_14cc8: /* 0x02714cc8, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_14cd2; }
L_14cca: /* 0x02714ccc, 6ab4 */
    fumu_sub(c, r[4], 0x0000002bu);
L_14cce: /* 0x02714cce, 1a11 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14cf0; }
L_14cd0: /* 0x02714cd0, 1e03 */
    goto L_14cd6;
L_14cd2: /* 0x02714cd4, 6e04 */
    r[4] = 0x00000020u;
L_14cd6: /* 0x02714cd6, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_14cd8: /* 0x02714cd8, 6c14 */
    r[4] = 0x00000001u;
L_14cda: /* 0x02714cdc, 3c04 */
    fumu_store32(r[0] + 0x00000038u, r[4]);
L_14cde: /* 0x02714cde, 1e09 */
    goto L_14cf0;
L_14ce0: /* 0x02714ce2, 6ed4 */
    r[4] = 0x0000002du;
L_14ce4: /* 0x02714ce4, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_14ce6: /* 0x02714ce6, 6c14 */
    r[4] = 0x00000001u;
L_14ce8: /* 0x02714cea, 3c04 */
    fumu_store32(r[0] + 0x00000038u, r[4]);
L_14cec: /* 0x02714cec, 3e77 */
    r[7] = ~r[7]; fumu_nz(c, r[7]);
L_14cee: /* 0x02714cee, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_14cf0: /* 0x02714cf2, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000038u);
L_14cf4: /* 0x02714cf4, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_14cf6: /* 0x02714cf6, 2e64 */
    r[4] = r[6];
L_14cf8: /* 0x02714cfa, 3c04 */
    fumu_store32(r[0] + 0x00000020u, r[4]);
L_14cfc: /* 0x02714cfc, 2e06 */
    r[6] = r[0];
L_14cfe: /* 0x02714cfe, 1f47 */
    r[8] = 0x0000000au; /* delay slot */
    goto L_14d8c;
L_14d00: /* 0x02714d00, 6ca8 */
    r[8] = 0x0000000au;
L_14d02: /* 0x02714d04, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000014u);
L_14d06: /* 0x02714d08, 6a84 */
    fumu_sub(c, r[4], 0x00000068u);
L_14d0a: /* 0x02714d0a, 1a07 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14d18; }
L_14d0c: /* 0x02714d0c, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_14d0e: /* 0x02714d0e, 2e54 */
    r[4] = r[5];
L_14d10: /* 0x02714d10, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_14d12: /* 0x02714d12, 3c04 */
    fumu_store32(r[0] + 0x00000000u, r[4]);
L_14d14: /* 0x02714d14, 2857 */
    r[7] = (int)(short)fumu_load16(r[5] + 0x00000000u);
L_14d16: /* 0x02714d16, 1e06 */
    goto L_14d22;
L_14d18: /* 0x02714d18, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_14d1a: /* 0x02714d1a, 2e54 */
    r[4] = r[5];
L_14d1c: /* 0x02714d1c, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_14d1e: /* 0x02714d1e, 3c04 */
    fumu_store32(r[0] + 0x00000000u, r[4]);
L_14d20: /* 0x02714d20, 3057 */
    r[7] = fumu_load32(r[5] + 0x00000000u);
L_14d22: /* 0x02714d24, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000010u);
L_14d26: /* 0x02714d28, 6884 */
    fumu_sub(c, r[4], 0x00000048u);
L_14d2a: /* 0x02714d2a, 1a20 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14d6a; }
L_14d2c: /* 0x02714d2c, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_14d2e: /* 0x02714d30, 6b54 */
    fumu_sub(c, r[4], 0x00000075u);
L_14d32: /* 0x02714d32, 191c */
    condition = fumu_condition(c, 12);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_14d6a; }
    goto L_14d36;
L_14d34: /* 0x02714d34, 2e65 */
    r[5] = r[6];
L_14d36: /* 0x02714d38, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000038u);
L_14d3a: /* 0x02714d3a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_14d3c: /* 0x02714d3e, 6f04 */
    r[4] = 0x00000030u;
L_14d40: /* 0x02714d40, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_14d42: /* 0x02714d44, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000038u);
L_14d46: /* 0x02714d46, 2e45 */
    r[5] = r[4];
L_14d48: /* 0x02714d48, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_14d4a: /* 0x02714d4c, 3c05 */
    fumu_store32(r[0] + 0x00000038u, r[5]);
L_14d4e: /* 0x02714d4e, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_14d50: /* 0x02714d52, 6af4 */
    fumu_sub(c, r[4], 0x0000006fu);
L_14d54: /* 0x02714d54, 190b */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_14d6a; }
    goto L_14d58;
L_14d56: /* 0x02714d56, 2e64 */
    r[4] = r[6];
L_14d58: /* 0x02714d58, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_14d5a: /* 0x02714d5a, 2e45 */
    r[5] = r[4];
L_14d5c: /* 0x02714d5c, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_14d5e: /* 0x02714d5e, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_14d60: /* 0x02714d62, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000038u);
L_14d64: /* 0x02714d64, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_14d66: /* 0x02714d68, 3c04 */
    fumu_store32(r[0] + 0x00000038u, r[4]);
L_14d6a: /* 0x02714d6c, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000038u);
L_14d6e: /* 0x02714d6e, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_14d70: /* 0x02714d70, 2e64 */
    r[4] = r[6];
L_14d72: /* 0x02714d74, 3c04 */
    fumu_store32(r[0] + 0x00000020u, r[4]);
L_14d76: /* 0x02714d76, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_14d78: /* 0x02714d7a, 6af4 */
    fumu_sub(c, r[4], 0x0000006fu);
L_14d7c: /* 0x02714d7c, 1907 */
    condition = fumu_condition(c, 12);
    r[8] = 0x00000008u; /* delay slot */
    if (condition) { goto L_14d8a; }
    goto L_14d80;
L_14d7e: /* 0x02714d7e, 6c88 */
    r[8] = 0x00000008u;
L_14d80: /* 0x02714d82, 6b54 */
    fumu_sub(c, r[4], 0x00000075u);
L_14d84: /* 0x02714d84, 1b03 */
    condition = fumu_condition(c, 13);
    r[8] = 0x00000010u; /* delay slot */
    if (condition) { goto L_14d8a; }
    goto L_14d88;
L_14d86: /* 0x02714d86, 6d08 */
    r[8] = 0x00000010u;
L_14d88: /* 0x02714d88, 6ca8 */
    r[8] = 0x0000000au;
L_14d8a: /* 0x02714d8a, 2e06 */
    r[6] = r[0];
L_14d8c: /* 0x02714d90, 1d84 */
    fumu_push(c, 0x02714d94u);
    r[9] = r[1]; /* delay slot */
    oracle_14e98(c, 0x02714e98u);
    goto L_14d94;
L_14d92: /* 0x02714d92, 2e19 */
    r[9] = r[1];
L_14d94: /* 0x02714d94, 1e56 */
    goto L_14e40;
L_14d96: /* 0x02714d96, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_14d98: /* 0x02714d98, 2e54 */
    r[4] = r[5];
L_14d9a: /* 0x02714d9a, 6084 */
    r[4] = fumu_add(c, r[4], 0x00000008u);
L_14d9c: /* 0x02714d9c, 3c04 */
    fumu_store32(r[0] + 0x00000000u, r[4]);
L_14d9e: /* 0x02714d9e, 3058 */
    r[8] = fumu_load32(r[5] + 0x00000000u);
L_14da0: /* 0x02714da2, 3059 */
    r[9] = fumu_load32(r[5] + 0x00000004u);
L_14da4: /* 0x02714da4, 6809 */
    fumu_sub(c, r[9], 0x00000000u);
L_14da6: /* 0x02714da6, 0c11 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_14dc8; }
L_14da8: /* 0x02714daa, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000008u);
L_14dac: /* 0x02714dae, 6a04 */
    fumu_sub(c, r[4], 0x00000020u);
L_14db0: /* 0x02714db0, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_14dba; }
L_14db2: /* 0x02714db4, 6ab4 */
    fumu_sub(c, r[4], 0x0000002bu);
L_14db6: /* 0x02714db6, 1a12 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14dda; }
L_14db8: /* 0x02714db8, 1e03 */
    goto L_14dbe;
L_14dba: /* 0x02714dbc, 6e04 */
    r[4] = 0x00000020u;
L_14dbe: /* 0x02714dbe, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_14dc0: /* 0x02714dc0, 6c14 */
    r[4] = 0x00000001u;
L_14dc2: /* 0x02714dc4, 3c04 */
    fumu_store32(r[0] + 0x00000038u, r[4]);
L_14dc6: /* 0x02714dc6, 1e0a */
    goto L_14dda;
L_14dc8: /* 0x02714dca, 6ed4 */
    r[4] = 0x0000002du;
L_14dcc: /* 0x02714dcc, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_14dce: /* 0x02714dce, 6c14 */
    r[4] = 0x00000001u;
L_14dd0: /* 0x02714dd2, 3c04 */
    fumu_store32(r[0] + 0x00000038u, r[4]);
L_14dd4: /* 0x02714dd8, 73f9 */
    r[9] = r[9] & 0x7fffffffu; fumu_nz(c, r[9]);
L_14dda: /* 0x02714ddc, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000038u);
L_14dde: /* 0x02714dde, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_14de0: /* 0x02714de0, 2e64 */
    r[4] = r[6];
L_14de2: /* 0x02714de4, 3c04 */
    fumu_store32(r[0] + 0x00000020u, r[4]);
L_14de6: /* 0x02714de6, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_14de8: /* 0x02714dea, 6874 */
    fumu_sub(c, r[4], 0x00000047u);
L_14dec: /* 0x02714dec, 1807 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_14dfa; }
L_14dee: /* 0x02714df0, 6a74 */
    fumu_sub(c, r[4], 0x00000067u);
L_14df2: /* 0x02714df2, 1a07 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14e00; }
L_14df4: /* 0x02714df6, 6e54 */
    r[4] = 0x00000065u;
L_14df8: /* 0x02714df8, 1e03 */
    goto L_14dfe;
L_14dfa: /* 0x02714dfc, 6c54 */
    r[4] = 0x00000045u;
L_14dfe: /* 0x02714dfe, 3414 */
    fumu_store8(r[1] + 0x00000000u, r[4]);
L_14e00: /* 0x02714e02, 3004 */
    r[4] = fumu_load32(r[0] + 0x0000001cu);
L_14e04: /* 0x02714e04, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_14e06: /* 0x02714e06, 0b05 */
    condition = fumu_condition(c, 5);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_14e10; }
    goto L_14e0a;
L_14e08: /* 0x02714e08, 2e06 */
    r[6] = r[0];
L_14e0a: /* 0x02714e0a, 6c64 */
    r[4] = 0x00000006u;
L_14e0c: /* 0x02714e0e, 3c04 */
    fumu_store32(r[0] + 0x0000001cu, r[4]);
L_14e10: /* 0x02714e10, 2e87 */
    r[7] = r[8];
L_14e12: /* 0x02714e12, 2e98 */
    r[8] = r[9];
L_14e14: /* 0x02714e18, 1da9 */
    fumu_push(c, 0x02714e1cu);
    r[9] = r[1]; /* delay slot */
    oracle_14f6a(c, 0x02714f6au);
    goto L_14e1c;
L_14e1a: /* 0x02714e1a, 2e19 */
    r[9] = r[1];
L_14e1c: /* 0x02714e1c, 1e12 */
    goto L_14e40;
L_14e1e: /* 0x02714e20, 6e54 */
    r[4] = 0x00000025u;
L_14e22: /* 0x02714e22, 3564 */
    fumu_store8(r[6], r[4]); r[6] += 1;
L_14e24: /* 0x02714e26, 3c06 */
    fumu_store32(r[0] + 0x00000020u, r[6]);
L_14e28: /* 0x02714e28, 6c14 */
    r[4] = 0x00000001u;
L_14e2a: /* 0x02714e2c, 3c04 */
    fumu_store32(r[0] + 0x00000038u, r[4]);
L_14e2e: /* 0x02714e2e, 1e09 */
    goto L_14e40;
L_14e30: /* 0x02714e30, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_14e32: /* 0x02714e32, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_14e34: /* 0x02714e34, 6c14 */
    r[4] = 0x00000001u;
L_14e36: /* 0x02714e38, 3c04 */
    fumu_store32(r[0] + 0x00000038u, r[4]);
L_14e3a: /* 0x02714e3a, 6c04 */
    r[4] = 0x00000000u;
L_14e3c: /* 0x02714e3e, 3c04 */
    fumu_store32(r[0] + 0x00000018u, r[4]);
L_14e40: /* 0x02714e42, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000018u);
L_14e44: /* 0x02714e46, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000038u);
L_14e48: /* 0x02714e48, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_14e4a: /* 0x02714e4c, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000028u);
L_14e4e: /* 0x02714e4e, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_14e50: /* 0x02714e52, 3005 */
    r[5] = fumu_load32(r[0] + 0x0000003cu);
L_14e54: /* 0x02714e54, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_14e56: /* 0x02714e58, 3005 */
    r[5] = fumu_load32(r[0] + 0x0000002cu);
L_14e5a: /* 0x02714e5a, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_14e5c: /* 0x02714e5e, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000040u);
L_14e60: /* 0x02714e60, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_14e62: /* 0x02714e64, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000030u);
L_14e66: /* 0x02714e66, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_14e68: /* 0x02714e68, 2e45 */
    r[5] = r[4];
L_14e6a: /* 0x02714e6c, 3c05 */
    fumu_store32(r[0] + 0x00000018u, r[5]);
L_14e6e: /* 0x02714e6e, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_14e70: /* 0x02714e70, 0f11 */
    condition = fumu_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_14e92; }
    goto L_14e74;
L_14e72: /* 0x02714e72, 2e14 */
    r[4] = r[1];
L_14e74: /* 0x02714e76, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000004u);
L_14e78: /* 0x02714e7a, 68c4 */
    fumu_sub(c, r[4], 0x0000004cu);
L_14e7c: /* 0x02714e7c, 1b06 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_14e88; }
    goto L_14e80;
L_14e7e: /* 0x02714e7e, 2e14 */
    r[4] = r[1];
L_14e80: /* 0x02714e82, 3c05 */
    fumu_store32(r[0] + 0x00000024u, r[5]);
L_14e84: /* 0x02714e84, 1f08 */
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_14e94;
L_14e86: /* 0x02714e86, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_14e88: /* 0x02714e8a, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000018u);
L_14e8c: /* 0x02714e8e, 3c04 */
    fumu_store32(r[0] + 0x00000034u, r[4]);
L_14e90: /* 0x02714e90, 2e14 */
    r[4] = r[1];
L_14e92: /* 0x02714e92, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_14e94: /* 0x02714e94, 0241 */
    fumu_popn(c, 1);
L_14e96: /* 0x02714e96, 0640 */
    c->sp += 4;
    return;
    oracle_14e98(c, 0x02714e98u); return;
}
