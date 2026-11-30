#include "functions.h"

/* Original 0x02704c48: 战斗 / 切换或统计有身份的敌人 */
void oracle_04c48(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02704c48u: goto L_04c48;
    default: fumu_fault(entry); return;
    }
L_04c48: /* 0x02704c48, 0200 */
    fumu_pushn(c, 0);
L_04c4a: /* 0x02704c4e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_04c50: /* 0x02704c50, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04c52: /* 0x02704c52, 1905 */
    condition = fumu_condition(c, 12);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_04c5c; }
    goto L_04c56;
L_04c54: /* 0x02704c54, a566 */
    r[6] = (unsigned char)r[6];
L_04c56: /* 0x02704c58, 6ff4 */
    r[4] = 0x000000ffu;
L_04c5a: /* 0x02704c5a, 1e4a */
    goto L_04cee;
L_04c5c: /* 0x02704c5c, 2475 */
    r[5] = fumu_load8(r[7] + 0x00000000u);
L_04c5e: /* 0x02704c5e, 6c09 */
    r[9] = 0x00000000u;
L_04c60: /* 0x02704c60, 2e9a */
    r[10] = r[9];
L_04c62: /* 0x02704c62, 2e98 */
    r[8] = r[9];
L_04c64: /* 0x02704c66, 6edc */
    r[12] = 0x0000002du;
L_04c68: /* 0x02704c6a, 6f0b */
    r[11] = 0x000000f0u;
L_04c6c: /* 0x02704c6c, 2ac6 */
    fumu_sub(c, r[6], r[12]);
L_04c6e: /* 0x02704c6e, 1b09 */
    condition = fumu_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_04c80; }
    goto L_04c72;
L_04c70: /* 0x02704c70, 2e54 */
    r[4] = r[5];
L_04c72: /* 0x02704c72, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_04c74: /* 0x02704c74, a545 */
    r[5] = (unsigned char)r[4];
L_04c76: /* 0x02704c76, 2ab5 */
    fumu_sub(c, r[5], r[11]);
L_04c78: /* 0x02704c78, 1710 */
    condition = fumu_condition(c, 11);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_04c98; }
    goto L_04c7c;
L_04c7a: /* 0x02704c7a, 2e54 */
    r[4] = r[5];
L_04c7c: /* 0x02704c7c, 1f0d */
    r[5] = 0x00000002u; /* delay slot */
    goto L_04c96;
L_04c7e: /* 0x02704c7e, 6c25 */
    r[5] = 0x00000002u;
L_04c80: /* 0x02704c82, 6ab6 */
    fumu_sub(c, r[6], 0x0000002bu);
L_04c84: /* 0x02704c84, 1b18 */
    condition = fumu_condition(c, 13);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_04cb4; }
    goto L_04c88;
L_04c86: /* 0x02704c86, 2e84 */
    r[4] = r[8];
L_04c88: /* 0x02704c88, 2e54 */
    r[4] = r[5];
L_04c8a: /* 0x02704c8a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04c8c: /* 0x02704c8c, a545 */
    r[5] = (unsigned char)r[4];
L_04c8e: /* 0x02704c8e, 6825 */
    fumu_sub(c, r[5], 0x00000002u);
L_04c90: /* 0x02704c90, 1704 */
    condition = fumu_condition(c, 11);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_04c98; }
    goto L_04c94;
L_04c92: /* 0x02704c92, 2e54 */
    r[4] = r[5];
L_04c94: /* 0x02704c94, 6c05 */
    r[5] = 0x00000000u;
L_04c96: /* 0x02704c96, 2e54 */
    r[4] = r[5];
L_04c98: /* 0x02704c98, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04c9a: /* 0x02704c9a, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_04c9c: /* 0x02704c9c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04c9e: /* 0x02704ca2, 22f0 */
    r[0] = fumu_add(c, r[15], 0x027163d8u);
L_04ca4: /* 0x02704ca4, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_04ca6: /* 0x02704ca8, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_04caa: /* 0x02704caa, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04cac: /* 0x02704cac, 1916 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_04cd8; }
    goto L_04cb0;
L_04cae: /* 0x02704cae, 6c04 */
    r[4] = 0x00000000u;
L_04cb0: /* 0x02704cb0, 3475 */
    fumu_store8(r[7] + 0x00000000u, r[5]);
L_04cb2: /* 0x02704cb2, 1e1e */
    goto L_04cee;
L_04cb4: /* 0x02704cb4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04cb6: /* 0x02704cb6, 2684 */
    r[4] = fumu_sub(c, r[4], r[8]);
L_04cb8: /* 0x02704cb8, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04cba: /* 0x02704cbe, 22f0 */
    r[0] = fumu_add(c, r[15], 0x027163d8u);
L_04cc0: /* 0x02704cc0, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_04cc2: /* 0x02704cc4, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_04cc6: /* 0x02704cc6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04cc8: /* 0x02704cc8, 1908 */
    condition = fumu_condition(c, 12);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_04cd8; }
    goto L_04ccc;
L_04cca: /* 0x02704cca, 2e94 */
    r[4] = r[9];
L_04ccc: /* 0x02704ccc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04cce: /* 0x02704cce, a549 */
    r[9] = (unsigned char)r[4];
L_04cd0: /* 0x02704cd0, 6819 */
    fumu_sub(c, r[9], 0x00000001u);
L_04cd2: /* 0x02704cd2, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_04cda; }
    goto L_04cd6;
L_04cd4: /* 0x02704cd4, 2e84 */
    r[4] = r[8];
L_04cd6: /* 0x02704cd6, 2e8a */
    r[10] = r[8];
L_04cd8: /* 0x02704cd8, 2e84 */
    r[4] = r[8];
L_04cda: /* 0x02704cda, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04cdc: /* 0x02704cdc, a548 */
    r[8] = (unsigned char)r[4];
L_04cde: /* 0x02704cde, 6828 */
    fumu_sub(c, r[8], 0x00000002u);
L_04ce0: /* 0x02704ce0, 16c6 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_04c6c; }
L_04ce2: /* 0x02704ce2, 347a */
    fumu_store8(r[7] + 0x00000000u, r[10]);
L_04ce4: /* 0x02704ce6, 6ea4 */
    r[4] = 0x000000aau;
L_04ce8: /* 0x02704ce8, 6809 */
    fumu_sub(c, r[9], 0x00000000u);
L_04cea: /* 0x02704cea, 1802 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_04cee; }
L_04cec: /* 0x02704cec, 2e94 */
    r[4] = r[9];
L_04cee: /* 0x02704cee, 0240 */
    fumu_popn(c, 0);
L_04cf0: /* 0x02704cf0, 0640 */
    c->sp += 4;
    return;
    oracle_04cf2(c, 0x02704cf2u); return;
}
