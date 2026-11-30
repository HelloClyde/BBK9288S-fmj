#include "functions.h"

/* Original 0x02700774:  */
void oracle_00774(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02700774u: goto L_00774;
    default: fumu_fault(entry); return;
    }
L_00774: /* 0x02700774, 0201 */
    fumu_pushn(c, 1);
L_00776: /* 0x02700776, 8401 */
    c->sp -= 4;
L_00778: /* 0x0270077c, 24f6 */
    r[6] = fumu_load8(r[15] + 0x0271675cu);
L_0077e: /* 0x0270077e, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_00780: /* 0x02700780, 1b21 */
    condition = fumu_condition(c, 13);
    r[0] = r[6]; /* delay slot */
    if (condition) { goto L_007c2; }
    goto L_00784;
L_00782: /* 0x02700782, 2e60 */
    r[0] = r[6];
L_00784: /* 0x02700784, 6c01 */
    r[1] = 0x00000000u;
L_00786: /* 0x02700786, 2e04 */
    r[4] = r[0];
L_00788: /* 0x02700788, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0078a: /* 0x0270078a, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_0078c: /* 0x0270078c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0078e: /* 0x02700792, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_00794: /* 0x02700794, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00796: /* 0x02700798, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_0079a: /* 0x0270079a, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_0079c: /* 0x0270079c, 190d */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_007b6; }
    goto L_007a0;
L_0079e: /* 0x0270079e, 2e06 */
    r[6] = r[0];
L_007a0: /* 0x027007a0, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_007a2: /* 0x027007a2, 6c37 */
    r[7] = 0x00000003u;
L_007a4: /* 0x027007a8, 1d69 */
    fumu_push(c, 0x027007acu);
    r[9] = r[1]; /* delay slot */
    oracle_0587a(c, 0x0270587au);
    goto L_007ac;
L_007aa: /* 0x027007aa, 2e19 */
    r[9] = r[1];
L_007ac: /* 0x027007b0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_007b2: /* 0x027007b2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_007b4: /* 0x027007b4, 1a07 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_007c2; }
L_007b6: /* 0x027007b6, 2e04 */
    r[4] = r[0];
L_007b8: /* 0x027007b8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_007ba: /* 0x027007ba, a540 */
    r[0] = (unsigned char)r[4];
L_007bc: /* 0x027007bc, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_007be: /* 0x027007be, 17e5 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_00788; }
    goto L_007c2;
L_007c0: /* 0x027007c0, 2e04 */
    r[4] = r[0];
L_007c2: /* 0x027007c2, 8001 */
    c->sp += 4;
L_007c4: /* 0x027007c4, 0241 */
    fumu_popn(c, 1);
L_007c6: /* 0x027007c6, 0640 */
    c->sp += 4;
    return;
    oracle_007c8(c, 0x027007c8u); return;
}
