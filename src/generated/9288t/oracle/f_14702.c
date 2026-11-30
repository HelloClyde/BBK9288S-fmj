#include "functions.h"

/* Original 0x02714702: format_string */
void oracle_14702(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02714702u: goto L_14702;
    default: fumu_fault(entry); return;
    }
L_14702: /* 0x02714702, 0200 */
    fumu_pushn(c, 0);
L_14704: /* 0x02714704, 2e60 */
    r[0] = r[6];
L_14706: /* 0x02714708, 6cd6 */
    r[6] = 0x0000004du;
L_1470a: /* 0x0271470a, 2e07 */
    r[7] = r[0];
L_1470c: /* 0x0271470c, 5028 */
    r[8] = fumu_load32(c->sp + 0x00000008u);
L_1470e: /* 0x0271470e, a419 */
    r[9] = c->sp;
L_14710: /* 0x02714714, 1d10 */
    fumu_push(c, 0x02714718u);
    r[9] = fumu_add(c, r[9], 0x0000000cu); /* delay slot */
    oracle_14734(c, 0x02714734u);
    goto L_14718;
L_14716: /* 0x02714716, 60c9 */
    r[9] = fumu_add(c, r[9], 0x0000000cu);
L_14718: /* 0x02714718, 2e48 */
    r[8] = r[4];
L_1471a: /* 0x0271471a, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_1471c: /* 0x0271471c, 0d07 */
    condition = fumu_condition(c, 6);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_1472a; }
    goto L_14720;
L_1471e: /* 0x0271471e, 2e05 */
    r[5] = r[0];
L_14720: /* 0x02714720, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_14722: /* 0x02714722, 6c04 */
    r[4] = 0x00000000u;
L_14724: /* 0x02714724, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_14726: /* 0x02714726, 1f05 */
    r[4] = r[8]; /* delay slot */
    goto L_14730;
L_14728: /* 0x02714728, 2e84 */
    r[4] = r[8];
L_1472a: /* 0x0271472a, 6c04 */
    r[4] = 0x00000000u;
L_1472c: /* 0x0271472c, 3404 */
    fumu_store8(r[0] + 0x00000000u, r[4]);
L_1472e: /* 0x0271472e, 2e84 */
    r[4] = r[8];
L_14730: /* 0x02714730, 0240 */
    fumu_popn(c, 0);
L_14732: /* 0x02714732, 0640 */
    c->sp += 4;
    return;
    oracle_14734(c, 0x02714734u); return;
}
