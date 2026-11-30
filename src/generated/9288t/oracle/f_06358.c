#include "functions.h"

/* Original 0x02706358:  */
void oracle_06358(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02706358u: goto L_06358;
    default: fumu_fault(entry); return;
    }
L_06358: /* 0x0270635c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0635e: /* 0x0270635e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06360: /* 0x02706360, 1a2c */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_063b8; }
L_06362: /* 0x02706366, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b61u);
L_06368: /* 0x02706368, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0636a: /* 0x0270636a, 1827 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_063b8; }
L_0636c: /* 0x02706370, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b39u);
L_06372: /* 0x02706372, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06374: /* 0x02706374, 1822 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_063b8; }
L_06376: /* 0x0270637a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b38u);
L_0637c: /* 0x0270637c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0637e: /* 0x0270637e, 181d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_063b8; }
L_06380: /* 0x02706384, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b60u);
L_06386: /* 0x02706386, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06388: /* 0x02706388, 1b18 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_063b8; }
    goto L_0638c;
L_0638a: /* 0x0270638a, 6c14 */
    r[4] = 0x00000001u;
L_0638c: /* 0x02706390, 34f4 */
    fumu_store8(r[15] + 0x02716b60u, r[4]);
L_06392: /* 0x02706396, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b39u);
L_06398: /* 0x0270639a, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_0639c: /* 0x0270639c, 1808 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_063ac; }
L_0639e: /* 0x027063a2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b39u);
L_063a4: /* 0x027063a4, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_063a6: /* 0x027063aa, 34f4 */
    fumu_store8(r[15] + 0x02716b39u, r[4]);
L_063ac: /* 0x027063b0, 24f6 */
    r[6] = fumu_load8(r[15] + 0x02716b38u);
L_063b2: /* 0x027063b6, 1c24 */
    fumu_push(c, 0x027063b8u);
    oracle_13bfe(c, 0x02713bfeu);
L_063b8: /* 0x027063b8, 0640 */
    c->sp += 4;
    return;
    oracle_063ba(c, 0x027063bau); return;
}
