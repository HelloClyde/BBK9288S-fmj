#include "functions.h"

/* Original 0x0270eaec: 地图 / 查询主角朝向前方的地图事件或人物 */
void oracle_0eaec(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270eaecu: goto L_0eaec;
    default: fumu_fault(entry); return;
    }
L_0eaec: /* 0x0270eaec, 0201 */
    fumu_pushn(c, 1);
L_0eaee: /* 0x0270eaf2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d8u);
L_0eaf4: /* 0x0270eaf4, 6074 */
    r[4] = fumu_add(c, r[4], 0x00000007u);
L_0eaf6: /* 0x0270eaf6, a541 */
    r[1] = (unsigned char)r[4];
L_0eaf8: /* 0x0270eafc, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d9u);
L_0eafe: /* 0x0270eafe, 6054 */
    r[4] = fumu_add(c, r[4], 0x00000005u);
L_0eb00: /* 0x0270eb00, a540 */
    r[0] = (unsigned char)r[4];
L_0eb02: /* 0x0270eb06, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0eb08: /* 0x0270eb08, 2e54 */
    r[4] = r[5];
L_0eb0a: /* 0x0270eb0a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0eb0c: /* 0x0270eb0c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0eb0e: /* 0x0270eb0e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0eb10: /* 0x0270eb14, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0eb16: /* 0x0270eb16, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0eb18: /* 0x0270eb1a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_0eb1c: /* 0x0270eb1c, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_0eb1e: /* 0x0270eb1e, 1912 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_0eb42; }
    goto L_0eb22;
L_0eb20: /* 0x0270eb20, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_0eb22: /* 0x0270eb22, 0906 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_0eb2e; }
    goto L_0eb26;
L_0eb24: /* 0x0270eb24, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_0eb26: /* 0x0270eb26, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0eb28: /* 0x0270eb28, 1917 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0eb56; }
    goto L_0eb2c;
L_0eb2a: /* 0x0270eb2a, 2e16 */
    r[6] = r[1];
L_0eb2c: /* 0x0270eb2c, 1e27 */
    goto L_0eb7a;
L_0eb2e: /* 0x0270eb2e, 1919 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000004u); /* delay slot */
    if (condition) { goto L_0eb60; }
    goto L_0eb32;
L_0eb30: /* 0x0270eb30, 6844 */
    fumu_sub(c, r[4], 0x00000004u);
L_0eb32: /* 0x0270eb32, 1b24 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0eb7a; }
    goto L_0eb36;
L_0eb34: /* 0x0270eb34, 2e16 */
    r[6] = r[1];
L_0eb36: /* 0x0270eb36, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_0eb38: /* 0x0270eb38, 191c */
    condition = fumu_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0eb70; }
    goto L_0eb3c;
L_0eb3a: /* 0x0270eb3a, 2e14 */
    r[4] = r[1];
L_0eb3c: /* 0x0270eb3c, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0eb3e: /* 0x0270eb3e, 1f1d */
    r[1] = (unsigned char)r[4]; /* delay slot */
    goto L_0eb78;
L_0eb40: /* 0x0270eb40, a541 */
    r[1] = (unsigned char)r[4];
L_0eb42: /* 0x0270eb42, 2e16 */
    r[6] = r[1];
L_0eb44: /* 0x0270eb44, 6016 */
    r[6] = fumu_add(c, r[6], 0x00000001u);
L_0eb46: /* 0x0270eb4a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168e4u);
L_0eb4c: /* 0x0270eb4c, 2a46 */
    fumu_sub(c, r[6], r[4]);
L_0eb4e: /* 0x0270eb4e, 1911 */
    condition = fumu_condition(c, 12);
    r[1] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0eb70; }
    goto L_0eb52;
L_0eb50: /* 0x0270eb50, a561 */
    r[1] = (unsigned char)r[6];
L_0eb52: /* 0x0270eb52, 1f14 */
    r[6] = r[1]; /* delay slot */
    goto L_0eb7a;
L_0eb54: /* 0x0270eb54, 2e16 */
    r[6] = r[1];
L_0eb56: /* 0x0270eb56, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0eb58: /* 0x0270eb58, 190c */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0eb70; }
    goto L_0eb5c;
L_0eb5a: /* 0x0270eb5a, 2e04 */
    r[4] = r[0];
L_0eb5c: /* 0x0270eb5c, 1f0d */
    r[4] = fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    goto L_0eb76;
L_0eb5e: /* 0x0270eb5e, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0eb60: /* 0x0270eb60, 2e05 */
    r[5] = r[0];
L_0eb62: /* 0x0270eb62, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_0eb64: /* 0x0270eb68, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168e5u);
L_0eb6a: /* 0x0270eb6a, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0eb6c: /* 0x0270eb6c, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0eb74; }
    goto L_0eb70;
L_0eb6e: /* 0x0270eb6e, 2e04 */
    r[4] = r[0];
L_0eb70: /* 0x0270eb70, 1f16 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0eb9c;
L_0eb72: /* 0x0270eb72, 6c04 */
    r[4] = 0x00000000u;
L_0eb74: /* 0x0270eb74, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0eb76: /* 0x0270eb76, a540 */
    r[0] = (unsigned char)r[4];
L_0eb78: /* 0x0270eb78, 2e16 */
    r[6] = r[1];
L_0eb7a: /* 0x0270eb7e, 1d34 */
    fumu_push(c, 0x0270eb82u);
    r[7] = r[0]; /* delay slot */
    oracle_0ebe6(c, 0x0270ebe6u);
    goto L_0eb82;
L_0eb80: /* 0x0270eb80, 2e07 */
    r[7] = r[0];
L_0eb82: /* 0x0270eb82, a545 */
    r[5] = (unsigned char)r[4];
L_0eb84: /* 0x0270eb84, 2e54 */
    r[4] = r[5];
L_0eb86: /* 0x0270eb86, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0eb88: /* 0x0270eb8a, 68f4 */
    fumu_sub(c, r[4], 0x0000004fu);
L_0eb8c: /* 0x0270eb8c, 1707 */
    condition = fumu_condition(c, 11);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0eb9a; }
    goto L_0eb90;
L_0eb8e: /* 0x0270eb8e, 2e16 */
    r[6] = r[1];
L_0eb90: /* 0x0270eb94, 1d06 */
    fumu_push(c, 0x0270eb98u);
    r[7] = r[0]; /* delay slot */
    oracle_0eba0(c, 0x0270eba0u);
    goto L_0eb98;
L_0eb96: /* 0x0270eb96, 2e07 */
    r[7] = r[0];
L_0eb98: /* 0x0270eb98, a545 */
    r[5] = (unsigned char)r[4];
L_0eb9a: /* 0x0270eb9a, 2e54 */
    r[4] = r[5];
L_0eb9c: /* 0x0270eb9c, 0241 */
    fumu_popn(c, 1);
L_0eb9e: /* 0x0270eb9e, 0640 */
    c->sp += 4;
    return;
    oracle_0eba0(c, 0x0270eba0u); return;
}
