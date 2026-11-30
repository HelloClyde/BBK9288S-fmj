#include "functions.h"

/* Original 0x027010dc: 战斗 / select_random_enemy_identities */
void oracle_010dc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027010dcu: goto L_010dc;
    default: fumu_fault(entry); return;
    }
L_010dc: /* 0x027010dc, 0202 */
    fumu_pushn(c, 2);
L_010de: /* 0x027010e2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_010e4: /* 0x027010e4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_010e6: /* 0x027010e6, 1a47 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_01174; }
L_010e8: /* 0x027010ec, 1cca */
    fumu_push(c, 0x027010eeu);
    oracle_05080(c, 0x02705080u);
L_010ee: /* 0x027010ee, a541 */
    r[1] = (unsigned char)r[4];
L_010f0: /* 0x027010f0, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_010f2: /* 0x027010f2, 1b06 */
    condition = fumu_condition(c, 13);
    r[4] = 0x0000000du; /* delay slot */
    if (condition) { goto L_010fe; }
    goto L_010f6;
L_010f4: /* 0x027010f4, 6cd4 */
    r[4] = 0x0000000du;
L_010f6: /* 0x027010fa, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_010fc: /* 0x027010fc, 1e3c */
    goto L_01174;
L_010fe: /* 0x02701102, 1d5d */
    fumu_push(c, 0x02701106u);
    r[0] = 0x00000000u; /* delay slot */
    oracle_155bc(c, 0x027155bcu);
    goto L_01106;
L_01104: /* 0x02701104, 6c00 */
    r[0] = 0x00000000u;
L_01106: /* 0x02701106, 2e46 */
    r[6] = r[4];
L_01108: /* 0x0270110c, 1d00 */
    fumu_push(c, 0x02701110u);
    r[7] = 0x00000003u; /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_01110;
L_0110e: /* 0x0270110e, 6c37 */
    r[7] = 0x00000003u;
L_01110: /* 0x02701110, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_01112: /* 0x02701112, a542 */
    r[2] = (unsigned char)r[4];
L_01114: /* 0x02701114, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_01116: /* 0x02701116, 131c */
    condition = fumu_condition(c, 9);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0114e; }
    goto L_0111a;
L_01118: /* 0x02701118, 2e04 */
    r[4] = r[0];
L_0111a: /* 0x0270111e, 1c4f */
    fumu_push(c, 0x02701120u);
    oracle_155bc(c, 0x027155bcu);
L_01120: /* 0x02701120, 2e46 */
    r[6] = r[4];
L_01122: /* 0x02701126, 1df3 */
    fumu_push(c, 0x0270112au);
    r[7] = r[1]; /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_0112a;
L_01128: /* 0x02701128, 2e17 */
    r[7] = r[1];
L_0112a: /* 0x0270112a, a544 */
    r[4] = (unsigned char)r[4];
L_0112c: /* 0x0270112c, 2e05 */
    r[5] = r[0];
L_0112e: /* 0x0270112e, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_01130: /* 0x02701130, 2605 */
    r[5] = fumu_sub(c, r[5], r[0]);
L_01132: /* 0x02701132, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_01134: /* 0x02701138, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163d8u);
L_0113a: /* 0x0270113a, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_0113c: /* 0x02701140, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027164a8u);
L_01142: /* 0x02701142, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_01144: /* 0x02701144, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_01146: /* 0x02701148, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_0114a: /* 0x0270114a, 1f0d */
    r[4] = r[0]; /* delay slot */
    goto L_01164;
L_0114c: /* 0x0270114c, 2e04 */
    r[4] = r[0];
L_0114e: /* 0x0270114e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_01150: /* 0x02701150, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_01152: /* 0x02701152, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_01154: /* 0x02701158, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_0115a: /* 0x0270115a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0115c: /* 0x0270115c, 6c05 */
    r[5] = 0x00000000u;
L_0115e: /* 0x02701160, 3445 */
    fumu_store8(r[4] + 0x00000001u, r[5]);
L_01162: /* 0x02701162, 2e04 */
    r[4] = r[0];
L_01164: /* 0x02701164, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_01166: /* 0x02701166, a540 */
    r[0] = (unsigned char)r[4];
L_01168: /* 0x02701168, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0116a: /* 0x0270116a, 17d5 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01114; }
    goto L_0116e;
L_0116c: /* 0x0270116c, 6c04 */
    r[4] = 0x00000000u;
L_0116e: /* 0x02701172, 34f4 */
    fumu_store8(r[15] + 0x027164e8u, r[4]);
L_01174: /* 0x02701174, 0242 */
    fumu_popn(c, 2);
L_01176: /* 0x02701176, 0640 */
    c->sp += 4;
    return;
    oracle_01178(c, 0x02701178u); return;
}
