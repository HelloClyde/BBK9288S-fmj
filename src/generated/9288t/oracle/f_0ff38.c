#include "functions.h"

/* Original 0x0270ff38: 战斗 / release_present_encounter_enemies */
void oracle_0ff38(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ff38u: goto L_0ff38;
    default: fumu_fault(entry); return;
    }
L_0ff38: /* 0x0270ff38, 0202 */
    fumu_pushn(c, 2);
L_0ff3a: /* 0x0270ff3a, 6c00 */
    r[0] = 0x00000000u;
L_0ff3c: /* 0x0270ff40, 22f2 */
    r[2] = fumu_add(c, r[15], 0x027163d8u);
L_0ff42: /* 0x0270ff46, 22f1 */
    r[1] = fumu_add(c, r[15], 0x0271640cu);
L_0ff48: /* 0x0270ff48, 2e04 */
    r[4] = r[0];
L_0ff4a: /* 0x0270ff4a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0ff4c: /* 0x0270ff4c, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_0ff4e: /* 0x0270ff4e, 2e45 */
    r[5] = r[4];
L_0ff50: /* 0x0270ff50, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_0ff52: /* 0x0270ff52, 2e54 */
    r[4] = r[5];
L_0ff54: /* 0x0270ff54, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0ff56: /* 0x0270ff58, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0ff5a: /* 0x0270ff5a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ff5c: /* 0x0270ff5c, 191f */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0ff9a; }
    goto L_0ff60;
L_0ff5e: /* 0x0270ff5e, 2e54 */
    r[4] = r[5];
L_0ff60: /* 0x0270ff60, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0ff62: /* 0x0270ff62, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_0ff64: /* 0x0270ff64, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0ff66: /* 0x0270ff66, 180c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0ff7e; }
L_0ff68: /* 0x0270ff6c, 1c75 */
    fumu_push(c, 0x0270ff6eu);
    oracle_13656(c, 0x02713656u);
L_0ff6e: /* 0x0270ff6e, a544 */
    r[4] = (unsigned char)r[4];
L_0ff70: /* 0x0270ff70, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ff72: /* 0x0270ff72, 1b07 */
    condition = fumu_condition(c, 13);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0ff80; }
    goto L_0ff76;
L_0ff74: /* 0x0270ff74, 2e06 */
    r[6] = r[0];
L_0ff76: /* 0x0270ff76, 6c14 */
    r[4] = 0x00000001u;
L_0ff78: /* 0x0270ff7c, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0ff7e: /* 0x0270ff7e, 2e06 */
    r[6] = r[0];
L_0ff80: /* 0x0270ff80, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_0ff82: /* 0x0270ff82, 2606 */
    r[6] = fumu_sub(c, r[6], r[0]);
L_0ff84: /* 0x0270ff84, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_0ff86: /* 0x0270ff8a, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027163d8u);
L_0ff8c: /* 0x0270ff8c, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0ff8e: /* 0x0270ff90, 6f88 */
    r[8] = 0x00000038u;
L_0ff92: /* 0x0270ff96, 1d57 */
    fumu_push(c, 0x0270ff9au);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0ff9a;
L_0ff98: /* 0x0270ff98, 6c07 */
    r[7] = 0x00000000u;
L_0ff9a: /* 0x0270ff9a, 2e04 */
    r[4] = r[0];
L_0ff9c: /* 0x0270ff9c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ff9e: /* 0x0270ff9e, a540 */
    r[0] = (unsigned char)r[4];
L_0ffa0: /* 0x0270ffa0, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0ffa2: /* 0x0270ffa2, 17d4 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0ff4a; }
    goto L_0ffa6;
L_0ffa4: /* 0x0270ffa4, 2e04 */
    r[4] = r[0];
L_0ffa6: /* 0x0270ffa6, 0242 */
    fumu_popn(c, 2);
L_0ffa8: /* 0x0270ffa8, 0640 */
    c->sp += 4;
    return;
    oracle_0ffaa(c, 0x0270ffaau); return;
}
