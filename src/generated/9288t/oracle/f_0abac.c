#include "functions.h"

/* Original 0x0270abac: 人物 / find_active_inventory_item */
void oracle_0abac(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270abacu: goto L_0abac;
    default: fumu_fault(entry); return;
    }
L_0abac: /* 0x0270abac, a566 */
    r[6] = (unsigned char)r[6];
L_0abae: /* 0x0270abb2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b36u);
L_0abb4: /* 0x0270abb4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0abb6: /* 0x0270abb6, 1b03 */
    condition = fumu_condition(c, 13);
    r[7] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_0abbc; }
    goto L_0abba;
L_0abb8: /* 0x0270abb8, a577 */
    r[7] = (unsigned char)r[7];
L_0abba: /* 0x0270abba, 1e27 */
    goto L_0ac08;
L_0abbc: /* 0x0270abc0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b35u);
L_0abc2: /* 0x0270abc2, 2e45 */
    r[5] = r[4];
L_0abc4: /* 0x0270abc4, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_0abc6: /* 0x0270abc6, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0abc8: /* 0x0270abc8, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_0abca: /* 0x0270abce, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716910u);
L_0abd0: /* 0x0270abd0, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0abd2: /* 0x0270abd2, 3055 */
    r[5] = fumu_load32(r[5] + 0x00000000u);
L_0abd4: /* 0x0270abd4, 6c09 */
    r[9] = 0x00000000u;
L_0abd6: /* 0x0270abda, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b36u);
L_0abdc: /* 0x0270abdc, 2a49 */
    fumu_sub(c, r[9], r[4]);
L_0abde: /* 0x0270abde, 1215 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_0ac08; }
L_0abe0: /* 0x0270abe0, 2e4a */
    r[10] = r[4];
L_0abe2: /* 0x0270abe2, 2e94 */
    r[4] = r[9];
L_0abe4: /* 0x0270abe4, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0abe6: /* 0x0270abe6, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_0abe8: /* 0x0270abe8, 2e48 */
    r[8] = r[4];
L_0abea: /* 0x0270abea, 2258 */
    r[8] = fumu_add(c, r[8], r[5]);
L_0abec: /* 0x0270abec, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000000u);
L_0abee: /* 0x0270abee, 2a46 */
    fumu_sub(c, r[6], r[4]);
L_0abf0: /* 0x0270abf0, 1b07 */
    condition = fumu_condition(c, 13);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0abfe; }
    goto L_0abf4;
L_0abf2: /* 0x0270abf2, 2e94 */
    r[4] = r[9];
L_0abf4: /* 0x0270abf6, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000001u);
L_0abf8: /* 0x0270abf8, 2a47 */
    fumu_sub(c, r[7], r[4]);
L_0abfa: /* 0x0270abfa, 1909 */
    condition = fumu_condition(c, 12);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0ac0c; }
    goto L_0abfe;
L_0abfc: /* 0x0270abfc, 2e94 */
    r[4] = r[9];
L_0abfe: /* 0x0270abfe, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ac00: /* 0x0270ac00, a549 */
    r[9] = (unsigned char)r[4];
L_0ac02: /* 0x0270ac02, 2aa9 */
    fumu_sub(c, r[9], r[10]);
L_0ac04: /* 0x0270ac04, 15f0 */
    condition = fumu_condition(c, 10);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0abe4; }
    goto L_0ac08;
L_0ac06: /* 0x0270ac06, 2e94 */
    r[4] = r[9];
L_0ac08: /* 0x0270ac0a, 6ff4 */
    r[4] = 0x000000ffu;
L_0ac0c: /* 0x0270ac0c, 0640 */
    c->sp += 4;
    return;
    oracle_0ac0e(c, 0x0270ac0eu); return;
}
