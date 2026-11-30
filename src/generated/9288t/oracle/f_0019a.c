#include "functions.h"

/* Original 0x0270019a:  */
void oracle_0019a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270019au: goto L_0019a;
    default: fumu_fault(entry); return;
    }
L_0019a: /* 0x0270019a, 0201 */
    fumu_pushn(c, 1);
L_0019c: /* 0x0270019c, 8401 */
    c->sp -= 4;
L_0019e: /* 0x0270019e, 2e61 */
    r[1] = r[6];
L_001a0: /* 0x027001a0, 6c00 */
    r[0] = 0x00000000u;
L_001a2: /* 0x027001a2, 2e06 */
    r[6] = r[0];
L_001a4: /* 0x027001a4, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_001a6: /* 0x027001a8, 6e08 */
    r[8] = 0x00000020u;
L_001aa: /* 0x027001ae, 1d5c */
    fumu_push(c, 0x027001b2u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_13666(c, 0x02713666u);
    goto L_001b2;
L_001b0: /* 0x027001b0, 6c07 */
    r[7] = 0x00000000u;
L_001b2: /* 0x027001b2, 2e04 */
    r[4] = r[0];
L_001b4: /* 0x027001b4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_001b6: /* 0x027001b6, a540 */
    r[0] = (unsigned char)r[4];
L_001b8: /* 0x027001b8, 6870 */
    fumu_sub(c, r[0], 0x00000007u);
L_001ba: /* 0x027001ba, 17f5 */
    condition = fumu_condition(c, 11);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_001a4; }
    goto L_001be;
L_001bc: /* 0x027001bc, 2e06 */
    r[6] = r[0];
L_001be: /* 0x027001be, 6c07 */
    r[7] = 0x00000000u;
L_001c0: /* 0x027001c0, 5c07 */
    fumu_store32(c->sp + 0x00000000u, r[7]);
L_001c2: /* 0x027001c2, 2e76 */
    r[6] = r[7];
L_001c4: /* 0x027001c4, 2e18 */
    r[8] = r[1];
L_001c6: /* 0x027001ca, 1d84 */
    fumu_push(c, 0x027001ceu);
    r[9] = 0x00000010u; /* delay slot */
    oracle_000d2(c, 0x027000d2u);
    goto L_001ce;
L_001cc: /* 0x027001cc, 6d09 */
    r[9] = 0x00000010u;
L_001ce: /* 0x027001ce, 8001 */
    c->sp += 4;
L_001d0: /* 0x027001d0, 0241 */
    fumu_popn(c, 1);
L_001d2: /* 0x027001d2, 0640 */
    c->sp += 4;
    return;
    oracle_001d4(c, 0x027001d4u); return;
}
