#include "functions.h"

/* Original 0x0270badc: 消息与交互 / apply_enemy_combat_modifiers */
void oracle_0badc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270badcu: goto L_0badc;
    default: fumu_fault(entry); return;
    }
L_0badc: /* 0x0270badc, 0203 */
    fumu_pushn(c, 3);
L_0bade: /* 0x0270bade, 8404 */
    c->sp -= 16;
L_0bae0: /* 0x0270bae0, 2e71 */
    r[1] = r[7];
L_0bae2: /* 0x0270bae2, a560 */
    r[0] = (unsigned char)r[6];
L_0bae4: /* 0x0270bae4, a583 */
    r[3] = (unsigned char)r[8];
L_0bae6: /* 0x0270bae6, a599 */
    r[9] = (unsigned char)r[9];
L_0bae8: /* 0x0270bae8, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_0baea: /* 0x0270baea, 6c04 */
    r[4] = 0x00000000u;
L_0baec: /* 0x0270baec, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0baee: /* 0x0270baee, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_0baf0: /* 0x0270baf0, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0baf2: /* 0x0270baf2, 2417 */
    r[7] = fumu_load8(r[1] + 0x00000000u);
L_0baf4: /* 0x0270baf4, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0baf6: /* 0x0270baf6, 1914 */
    condition = fumu_condition(c, 12);
    r[2] = r[4]; /* delay slot */
    if (condition) { goto L_0bb1e; }
    goto L_0bafa;
L_0baf8: /* 0x0270baf8, 2e42 */
    r[2] = r[4];
L_0bafa: /* 0x0270bafa, 2e04 */
    r[4] = r[0];
L_0bafc: /* 0x0270bafc, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0bafe: /* 0x0270bafe, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_0bb00: /* 0x0270bb00, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0bb02: /* 0x0270bb06, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_0bb08: /* 0x0270bb08, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0bb0a: /* 0x0270bb0c, 2c46 */
    r[6] = fumu_load16(r[4] + 0x00000020u);
L_0bb0e: /* 0x0270bb12, 1d54 */
    fumu_push(c, 0x0270bb16u);
    r[8] = r[3]; /* delay slot */
    oracle_0bbba(c, 0x0270bbbau);
    goto L_0bb16;
L_0bb14: /* 0x0270bb14, 2e38 */
    r[8] = r[3];
L_0bb16: /* 0x0270bb16, ad44 */
    r[4] = (unsigned short)r[4];
L_0bb18: /* 0x0270bb18, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0bb1a: /* 0x0270bb1c, 6c02 */
    r[2] = 0x00000040u;
L_0bb1e: /* 0x0270bb20, 2417 */
    r[7] = fumu_load8(r[1] + 0x00000001u);
L_0bb22: /* 0x0270bb22, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0bb24: /* 0x0270bb24, 1914 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0bb4c; }
    goto L_0bb28;
L_0bb26: /* 0x0270bb26, 2e04 */
    r[4] = r[0];
L_0bb28: /* 0x0270bb28, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0bb2a: /* 0x0270bb2a, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_0bb2c: /* 0x0270bb2c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0bb2e: /* 0x0270bb32, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163d8u);
L_0bb34: /* 0x0270bb34, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0bb36: /* 0x0270bb38, 2c46 */
    r[6] = fumu_load16(r[4] + 0x00000022u);
L_0bb3a: /* 0x0270bb3e, 1d3e */
    fumu_push(c, 0x0270bb42u);
    r[8] = r[3]; /* delay slot */
    oracle_0bbba(c, 0x0270bbbau);
    goto L_0bb42;
L_0bb40: /* 0x0270bb40, 2e38 */
    r[8] = r[3];
L_0bb42: /* 0x0270bb42, ad44 */
    r[4] = (unsigned short)r[4];
L_0bb44: /* 0x0270bb44, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0bb46: /* 0x0270bb46, 2e24 */
    r[4] = r[2];
L_0bb48: /* 0x0270bb48, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_0bb4a: /* 0x0270bb4a, a542 */
    r[2] = (unsigned char)r[4];
L_0bb4c: /* 0x0270bb4e, 2417 */
    r[7] = fumu_load8(r[1] + 0x00000002u);
L_0bb50: /* 0x0270bb50, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0bb52: /* 0x0270bb52, 1914 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0bb7a; }
    goto L_0bb56;
L_0bb54: /* 0x0270bb54, 2e04 */
    r[4] = r[0];
L_0bb56: /* 0x0270bb56, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0bb58: /* 0x0270bb58, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_0bb5a: /* 0x0270bb5a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0bb5c: /* 0x0270bb60, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_0bb62: /* 0x0270bb62, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0bb64: /* 0x0270bb66, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000013u);
L_0bb68: /* 0x0270bb6c, 1d27 */
    fumu_push(c, 0x0270bb70u);
    r[8] = r[3]; /* delay slot */
    oracle_0bbba(c, 0x0270bbbau);
    goto L_0bb70;
L_0bb6e: /* 0x0270bb6e, 2e38 */
    r[8] = r[3];
L_0bb70: /* 0x0270bb70, ad44 */
    r[4] = (unsigned short)r[4];
L_0bb72: /* 0x0270bb72, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_0bb74: /* 0x0270bb74, 2e24 */
    r[4] = r[2];
L_0bb76: /* 0x0270bb76, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_0bb78: /* 0x0270bb78, a542 */
    r[2] = (unsigned char)r[4];
L_0bb7a: /* 0x0270bb7a, 2e06 */
    r[6] = r[0];
L_0bb7c: /* 0x0270bb7c, 2e27 */
    r[7] = r[2];
L_0bb7e: /* 0x0270bb7e, 5009 */
    r[9] = fumu_load32(c->sp + 0x00000000u);
L_0bb80: /* 0x0270bb84, 1d4f */
    fumu_push(c, 0x0270bb88u);
    r[8] = 0x00000002u; /* delay slot */
    oracle_03022(c, 0x02703022u);
    goto L_0bb88;
L_0bb86: /* 0x0270bb86, 6c28 */
    r[8] = 0x00000002u;
L_0bb88: /* 0x0270bb88, 2e04 */
    r[4] = r[0];
L_0bb8a: /* 0x0270bb8a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0bb8c: /* 0x0270bb8c, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0bb8e: /* 0x0270bb8e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0bb90: /* 0x0270bb94, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163b4u);
L_0bb96: /* 0x0270bb96, 2e46 */
    r[6] = r[4];
L_0bb98: /* 0x0270bb98, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_0bb9a: /* 0x0270bb9a, 5017 */
    r[7] = fumu_load32(c->sp + 0x00000004u);
L_0bb9c: /* 0x0270bb9c, 3867 */
    fumu_store16(r[6] + 0x00000000u, r[7]);
L_0bb9e: /* 0x0270bb9e, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0bba0: /* 0x0270bba0, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_0bba2: /* 0x0270bba4, 3856 */
    fumu_store16(r[5] + 0x00000002u, r[6]);
L_0bba6: /* 0x0270bbaa, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027163b4u);
L_0bbac: /* 0x0270bbac, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0bbae: /* 0x0270bbae, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_0bbb0: /* 0x0270bbb2, 3445 */
    fumu_store8(r[4] + 0x00000004u, r[5]);
L_0bbb4: /* 0x0270bbb4, 8004 */
    c->sp += 16;
L_0bbb6: /* 0x0270bbb6, 0243 */
    fumu_popn(c, 3);
L_0bbb8: /* 0x0270bbb8, 0640 */
    c->sp += 4;
    return;
    oracle_0bbba(c, 0x0270bbbau); return;
}
