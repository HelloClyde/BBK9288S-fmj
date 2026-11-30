#include "functions.h"

/* Original 0x02704b32: 战斗 / 切换存活队员或统计可选队员 */
void oracle_04b32(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02704b32u: goto L_04b32;
    default: fumu_fault(entry); return;
    }
L_04b32: /* 0x02704b32, 0203 */
    fumu_pushn(c, 3);
L_04b34: /* 0x02704b34, 8401 */
    c->sp -= 4;
L_04b36: /* 0x02704b36, 2e70 */
    r[0] = r[7];
L_04b38: /* 0x02704b3c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_04b3e: /* 0x02704b3e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04b40: /* 0x02704b40, 1906 */
    condition = fumu_condition(c, 12);
    r[3] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_04b4c; }
    goto L_04b44;
L_04b42: /* 0x02704b42, a563 */
    r[3] = (unsigned char)r[6];
L_04b44: /* 0x02704b46, 6ff4 */
    r[4] = 0x000000ffu;
L_04b48: /* 0x02704b4a, 1e7c */
    goto L_04c42;
L_04b4c: /* 0x02704b4c, 6c01 */
    r[1] = 0x00000000u;
L_04b4e: /* 0x02704b4e, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_04b50: /* 0x02704b50, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000000u);
L_04b52: /* 0x02704b52, 2e12 */
    r[2] = r[1];
L_04b54: /* 0x02704b56, 6ad3 */
    fumu_sub(c, r[3], 0x0000002du);
L_04b58: /* 0x02704b58, 1b1c */
    condition = fumu_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_04b90; }
    goto L_04b5c;
L_04b5a: /* 0x02704b5a, 2e54 */
    r[4] = r[5];
L_04b5c: /* 0x02704b5c, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_04b5e: /* 0x02704b5e, a545 */
    r[5] = (unsigned char)r[4];
L_04b60: /* 0x02704b62, 6b05 */
    fumu_sub(c, r[5], 0x000000f0u);
L_04b64: /* 0x02704b64, 1704 */
    condition = fumu_condition(c, 11);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_04b6c; }
    goto L_04b68;
L_04b66: /* 0x02704b66, 2e54 */
    r[4] = r[5];
L_04b68: /* 0x02704b68, 6c25 */
    r[5] = 0x00000002u;
L_04b6a: /* 0x02704b6a, 2e54 */
    r[4] = r[5];
L_04b6c: /* 0x02704b6c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04b6e: /* 0x02704b6e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04b70: /* 0x02704b70, 2e46 */
    r[6] = r[4];
L_04b72: /* 0x02704b72, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_04b74: /* 0x02704b78, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_04b7a: /* 0x02704b7a, 2e64 */
    r[4] = r[6];
L_04b7c: /* 0x02704b7c, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_04b7e: /* 0x02704b80, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_04b82: /* 0x02704b82, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04b84: /* 0x02704b84, 1953 */
    condition = fumu_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_04c2a; }
    goto L_04b88;
L_04b86: /* 0x02704b86, 2e74 */
    r[4] = r[7];
L_04b88: /* 0x02704b88, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_04b8a: /* 0x02704b8c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000018u);
L_04b8e: /* 0x02704b8e, 1e20 */
    goto L_04bce;
L_04b90: /* 0x02704b92, 6ab3 */
    fumu_sub(c, r[3], 0x0000002bu);
L_04b94: /* 0x02704b94, 1b24 */
    condition = fumu_condition(c, 13);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_04bdc; }
    goto L_04b98;
L_04b96: /* 0x02704b96, 2e26 */
    r[6] = r[2];
L_04b98: /* 0x02704b98, 2e54 */
    r[4] = r[5];
L_04b9a: /* 0x02704b9a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04b9c: /* 0x02704b9c, a545 */
    r[5] = (unsigned char)r[4];
L_04b9e: /* 0x02704b9e, 6825 */
    fumu_sub(c, r[5], 0x00000002u);
L_04ba0: /* 0x02704ba0, 1704 */
    condition = fumu_condition(c, 11);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_04ba8; }
    goto L_04ba4;
L_04ba2: /* 0x02704ba2, 2e54 */
    r[4] = r[5];
L_04ba4: /* 0x02704ba4, 6c05 */
    r[5] = 0x00000000u;
L_04ba6: /* 0x02704ba6, 2e54 */
    r[4] = r[5];
L_04ba8: /* 0x02704ba8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04baa: /* 0x02704baa, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04bac: /* 0x02704bac, 2e46 */
    r[6] = r[4];
L_04bae: /* 0x02704bae, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_04bb0: /* 0x02704bb0, 2e64 */
    r[4] = r[6];
L_04bb2: /* 0x02704bb6, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_04bb8: /* 0x02704bb8, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_04bba: /* 0x02704bbc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_04bbe: /* 0x02704bbe, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04bc0: /* 0x02704bc0, 1935 */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_04c2a; }
    goto L_04bc4;
L_04bc2: /* 0x02704bc2, 2e64 */
    r[4] = r[6];
L_04bc4: /* 0x02704bc8, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716904u);
L_04bca: /* 0x02704bca, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_04bcc: /* 0x02704bcc, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_04bce: /* 0x02704bd0, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_04bd2: /* 0x02704bd2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04bd4: /* 0x02704bd4, 192b */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_04c2a; }
    goto L_04bd8;
L_04bd6: /* 0x02704bd6, 6c04 */
    r[4] = 0x00000000u;
L_04bd8: /* 0x02704bd8, 3405 */
    fumu_store8(r[0] + 0x00000000u, r[5]);
L_04bda: /* 0x02704bda, 1e34 */
    goto L_04c42;
L_04bdc: /* 0x02704bdc, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_04bde: /* 0x02704bde, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_04be0: /* 0x02704be0, a566 */
    r[6] = (unsigned char)r[6];
L_04be2: /* 0x02704be6, 1da6 */
    fumu_push(c, 0x02704beau);
    r[7] = 0x00000003u; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_04bea;
L_04be8: /* 0x02704be8, 6c37 */
    r[7] = 0x00000003u;
L_04bea: /* 0x02704bea, a545 */
    r[5] = (unsigned char)r[4];
L_04bec: /* 0x02704bec, 2e54 */
    r[4] = r[5];
L_04bee: /* 0x02704bee, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04bf0: /* 0x02704bf0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04bf2: /* 0x02704bf2, 2e46 */
    r[6] = r[4];
L_04bf4: /* 0x02704bf4, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_04bf6: /* 0x02704bf6, 2e64 */
    r[4] = r[6];
L_04bf8: /* 0x02704bfc, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_04bfe: /* 0x02704bfe, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_04c00: /* 0x02704c02, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_04c04: /* 0x02704c04, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04c06: /* 0x02704c06, 1912 */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_04c2a; }
    goto L_04c0a;
L_04c08: /* 0x02704c08, 2e64 */
    r[4] = r[6];
L_04c0a: /* 0x02704c0e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716904u);
L_04c10: /* 0x02704c10, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_04c12: /* 0x02704c12, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_04c14: /* 0x02704c16, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_04c18: /* 0x02704c18, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04c1a: /* 0x02704c1a, 1908 */
    condition = fumu_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_04c2a; }
    goto L_04c1e;
L_04c1c: /* 0x02704c1c, 2e14 */
    r[4] = r[1];
L_04c1e: /* 0x02704c1e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04c20: /* 0x02704c20, a541 */
    r[1] = (unsigned char)r[4];
L_04c22: /* 0x02704c22, 6811 */
    fumu_sub(c, r[1], 0x00000001u);
L_04c24: /* 0x02704c24, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_04c2c; }
    goto L_04c28;
L_04c26: /* 0x02704c26, 2e24 */
    r[4] = r[2];
L_04c28: /* 0x02704c28, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_04c2a: /* 0x02704c2a, 2e24 */
    r[4] = r[2];
L_04c2c: /* 0x02704c2c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04c2e: /* 0x02704c2e, a542 */
    r[2] = (unsigned char)r[4];
L_04c30: /* 0x02704c30, 6822 */
    fumu_sub(c, r[2], 0x00000002u);
L_04c32: /* 0x02704c32, 1691 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_04b54; }
L_04c34: /* 0x02704c34, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_04c36: /* 0x02704c36, 3404 */
    fumu_store8(r[0] + 0x00000000u, r[4]);
L_04c38: /* 0x02704c3a, 6ea4 */
    r[4] = 0x000000aau;
L_04c3c: /* 0x02704c3c, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_04c3e: /* 0x02704c3e, 1802 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_04c42; }
L_04c40: /* 0x02704c40, 2e14 */
    r[4] = r[1];
L_04c42: /* 0x02704c42, 8001 */
    c->sp += 4;
L_04c44: /* 0x02704c44, 0243 */
    fumu_popn(c, 3);
L_04c46: /* 0x02704c46, 0640 */
    c->sp += 4;
    return;
    oracle_04c48(c, 0x02704c48u); return;
}
