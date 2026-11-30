#include "functions.h"

/* Original 0x0270ba1a: 消息与交互 / apply_party_combat_modifiers */
void oracle_0ba1a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ba1au: goto L_0ba1a;
    default: fumu_fault(entry); return;
    }
L_0ba1a: /* 0x0270ba1a, 0203 */
    fumu_pushn(c, 3);
L_0ba1c: /* 0x0270ba1c, 8403 */
    c->sp -= 12;
L_0ba1e: /* 0x0270ba1e, 2e71 */
    r[1] = r[7];
L_0ba20: /* 0x0270ba20, a560 */
    r[0] = (unsigned char)r[6];
L_0ba22: /* 0x0270ba22, a582 */
    r[2] = (unsigned char)r[8];
L_0ba24: /* 0x0270ba24, a599 */
    r[9] = (unsigned char)r[9];
L_0ba26: /* 0x0270ba26, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_0ba28: /* 0x0270ba28, 2e04 */
    r[4] = r[0];
L_0ba2a: /* 0x0270ba2a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ba2c: /* 0x0270ba2c, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0ba2e: /* 0x0270ba2e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0ba30: /* 0x0270ba34, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0ba36: /* 0x0270ba36, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ba38: /* 0x0270ba38, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0ba3a: /* 0x0270ba3c, 2c46 */
    r[6] = fumu_load16(r[4] + 0x0000000eu);
L_0ba3e: /* 0x0270ba40, 2c45 */
    r[5] = fumu_load16(r[4] + 0x00000010u);
L_0ba42: /* 0x0270ba42, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_0ba44: /* 0x0270ba46, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000016u);
L_0ba48: /* 0x0270ba48, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0ba4a: /* 0x0270ba4a, 2417 */
    r[7] = fumu_load8(r[1] + 0x00000000u);
L_0ba4c: /* 0x0270ba4c, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0ba4e: /* 0x0270ba4e, 1911 */
    condition = fumu_condition(c, 12);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0ba70; }
    goto L_0ba52;
L_0ba50: /* 0x0270ba50, 6c03 */
    r[3] = 0x00000000u;
L_0ba52: /* 0x0270ba56, 1db2 */
    fumu_push(c, 0x0270ba5au);
    r[8] = r[2]; /* delay slot */
    oracle_0bbba(c, 0x0270bbbau);
    goto L_0ba5a;
L_0ba58: /* 0x0270ba58, 2e28 */
    r[8] = r[2];
L_0ba5a: /* 0x0270ba5a, 2e05 */
    r[5] = r[0];
L_0ba5c: /* 0x0270ba5c, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0ba5e: /* 0x0270ba5e, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_0ba60: /* 0x0270ba60, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0ba62: /* 0x0270ba66, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163a0u);
L_0ba68: /* 0x0270ba68, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_0ba6a: /* 0x0270ba6a, 3854 */
    fumu_store16(r[5] + 0x00000000u, r[4]);
L_0ba6c: /* 0x0270ba6e, 6c03 */
    r[3] = 0x00000040u;
L_0ba70: /* 0x0270ba72, 2417 */
    r[7] = fumu_load8(r[1] + 0x00000001u);
L_0ba74: /* 0x0270ba74, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0ba76: /* 0x0270ba76, 1812 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0ba9a; }
L_0ba78: /* 0x0270ba78, 5016 */
    r[6] = fumu_load32(c->sp + 0x00000004u);
L_0ba7a: /* 0x0270ba7e, 1d9e */
    fumu_push(c, 0x0270ba82u);
    r[8] = r[2]; /* delay slot */
    oracle_0bbba(c, 0x0270bbbau);
    goto L_0ba82;
L_0ba80: /* 0x0270ba80, 2e28 */
    r[8] = r[2];
L_0ba82: /* 0x0270ba82, 2e05 */
    r[5] = r[0];
L_0ba84: /* 0x0270ba84, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0ba86: /* 0x0270ba86, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_0ba88: /* 0x0270ba88, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0ba8a: /* 0x0270ba8e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163a2u);
L_0ba90: /* 0x0270ba90, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_0ba92: /* 0x0270ba92, 3854 */
    fumu_store16(r[5] + 0x00000000u, r[4]);
L_0ba94: /* 0x0270ba94, 2e34 */
    r[4] = r[3];
L_0ba96: /* 0x0270ba96, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_0ba98: /* 0x0270ba98, a543 */
    r[3] = (unsigned char)r[4];
L_0ba9a: /* 0x0270ba9c, 2417 */
    r[7] = fumu_load8(r[1] + 0x00000002u);
L_0ba9e: /* 0x0270ba9e, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0baa0: /* 0x0270baa0, 1915 */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0baca; }
    goto L_0baa4;
L_0baa2: /* 0x0270baa2, 2e06 */
    r[6] = r[0];
L_0baa4: /* 0x0270baa4, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_0baa6: /* 0x0270baaa, 1d88 */
    fumu_push(c, 0x0270baaeu);
    r[8] = r[2]; /* delay slot */
    oracle_0bbba(c, 0x0270bbbau);
    goto L_0baae;
L_0baac: /* 0x0270baac, 2e28 */
    r[8] = r[2];
L_0baae: /* 0x0270baae, 2e05 */
    r[5] = r[0];
L_0bab0: /* 0x0270bab0, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0bab2: /* 0x0270bab2, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_0bab4: /* 0x0270bab4, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0bab6: /* 0x0270baba, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163a0u);
L_0babc: /* 0x0270babc, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_0babe: /* 0x0270bac0, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_0bac2: /* 0x0270bac2, 2e34 */
    r[4] = r[3];
L_0bac4: /* 0x0270bac4, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_0bac6: /* 0x0270bac6, a543 */
    r[3] = (unsigned char)r[4];
L_0bac8: /* 0x0270bac8, 2e06 */
    r[6] = r[0];
L_0baca: /* 0x0270baca, 2e37 */
    r[7] = r[3];
L_0bacc: /* 0x0270bacc, 5009 */
    r[9] = fumu_load32(c->sp + 0x00000000u);
L_0bace: /* 0x0270bad2, 1da8 */
    fumu_push(c, 0x0270bad6u);
    r[8] = 0x00000001u; /* delay slot */
    oracle_03022(c, 0x02703022u);
    goto L_0bad6;
L_0bad4: /* 0x0270bad4, 6c18 */
    r[8] = 0x00000001u;
L_0bad6: /* 0x0270bad6, 8003 */
    c->sp += 12;
L_0bad8: /* 0x0270bad8, 0243 */
    fumu_popn(c, 3);
L_0bada: /* 0x0270bada, 0640 */
    c->sp += 4;
    return;
    oracle_0badc(c, 0x0270badcu); return;
}
