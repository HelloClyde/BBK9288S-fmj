#include "functions.h"

/* Original 0x027034b2: 战斗效果 / apply_party_effect_targets */
void oracle_034b2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027034b2u: goto L_034b2;
    default: fumu_fault(entry); return;
    }
L_034b2: /* 0x027034b2, 0202 */
    fumu_pushn(c, 2);
L_034b4: /* 0x027034b4, 2e72 */
    r[2] = r[7];
L_034b6: /* 0x027034b6, a588 */
    r[8] = (unsigned char)r[8];
L_034b8: /* 0x027034ba, 6aa8 */
    fumu_sub(c, r[8], 0x000000aau);
L_034bc: /* 0x027034bc, 1b11 */
    condition = fumu_condition(c, 13);
    r[1] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_034de; }
    goto L_034c0;
L_034be: /* 0x027034be, a561 */
    r[1] = (unsigned char)r[6];
L_034c0: /* 0x027034c0, 6c00 */
    r[0] = 0x00000000u;
L_034c2: /* 0x027034c2, 2e16 */
    r[6] = r[1];
L_034c4: /* 0x027034c4, 2e27 */
    r[7] = r[2];
L_034c6: /* 0x027034ca, 1d4d */
    fumu_push(c, 0x027034ceu);
    r[8] = r[0]; /* delay slot */
    oracle_0b164(c, 0x0270b164u);
    goto L_034ce;
L_034cc: /* 0x027034cc, 2e08 */
    r[8] = r[0];
L_034ce: /* 0x027034ce, 2e04 */
    r[4] = r[0];
L_034d0: /* 0x027034d0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_034d2: /* 0x027034d2, a540 */
    r[0] = (unsigned char)r[4];
L_034d4: /* 0x027034d4, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_034d6: /* 0x027034d6, 17f7 */
    condition = fumu_condition(c, 11);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_034c4; }
    goto L_034da;
L_034d8: /* 0x027034d8, 2e16 */
    r[6] = r[1];
L_034da: /* 0x027034da, 1f08 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_034ea;
L_034dc: /* 0x027034dc, 6c14 */
    r[4] = 0x00000001u;
L_034de: /* 0x027034de, 2e16 */
    r[6] = r[1];
L_034e0: /* 0x027034e4, 1d40 */
    fumu_push(c, 0x027034e8u);
    r[7] = r[2]; /* delay slot */
    oracle_0b164(c, 0x0270b164u);
    goto L_034e8;
L_034e6: /* 0x027034e6, 2e27 */
    r[7] = r[2];
L_034e8: /* 0x027034e8, 6c14 */
    r[4] = 0x00000001u;
L_034ea: /* 0x027034ea, 0242 */
    fumu_popn(c, 2);
L_034ec: /* 0x027034ec, 0640 */
    c->sp += 4;
    return;
    oracle_034ee(c, 0x027034eeu); return;
}
