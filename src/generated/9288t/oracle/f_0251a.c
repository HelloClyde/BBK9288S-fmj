#include "functions.h"

/* Original 0x0270251a: 战斗 / update_defense_targets */
void oracle_0251a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270251au: goto L_0251a;
    default: fumu_fault(entry); return;
    }
L_0251a: /* 0x0270251a, 0200 */
    fumu_pushn(c, 0);
L_0251c: /* 0x02702520, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_02522: /* 0x02702522, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_02524: /* 0x02702524, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_02526: /* 0x02702526, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_02530; }
L_02528: /* 0x0270252a, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000004u);
L_0252c: /* 0x0270252c, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0252e: /* 0x0270252e, 1a20 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0256e; }
L_02530: /* 0x02702534, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027163d4u);
L_02536: /* 0x02702538, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000001u);
L_0253a: /* 0x0270253c, 6aa0 */
    fumu_sub(c, r[0], 0x000000aau);
L_0253e: /* 0x0270253e, 1a10 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0255e; }
L_02540: /* 0x02702540, 6c00 */
    r[0] = 0x00000000u;
L_02542: /* 0x02702546, 1d16 */
    fumu_push(c, 0x0270254au);
    r[6] = r[0]; /* delay slot */
    oracle_02572(c, 0x02702572u);
    goto L_0254a;
L_02548: /* 0x02702548, 2e06 */
    r[6] = r[0];
L_0254a: /* 0x0270254e, 1d87 */
    fumu_push(c, 0x02702552u);
    r[6] = r[0]; /* delay slot */
    oracle_0425c(c, 0x0270425cu);
    goto L_02552;
L_02550: /* 0x02702550, 2e06 */
    r[6] = r[0];
L_02552: /* 0x02702552, 2e04 */
    r[4] = r[0];
L_02554: /* 0x02702554, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_02556: /* 0x02702556, a540 */
    r[0] = (unsigned char)r[4];
L_02558: /* 0x02702558, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0255a: /* 0x0270255a, 16f4 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_02542; }
L_0255c: /* 0x0270255c, 1e09 */
    goto L_0256e;
L_0255e: /* 0x02702562, 1d08 */
    fumu_push(c, 0x02702566u);
    r[6] = r[0]; /* delay slot */
    oracle_02572(c, 0x02702572u);
    goto L_02566;
L_02564: /* 0x02702564, 2e06 */
    r[6] = r[0];
L_02566: /* 0x0270256a, 1d79 */
    fumu_push(c, 0x0270256eu);
    r[6] = r[0]; /* delay slot */
    oracle_0425c(c, 0x0270425cu);
    goto L_0256e;
L_0256c: /* 0x0270256c, 2e06 */
    r[6] = r[0];
L_0256e: /* 0x0270256e, 0240 */
    fumu_popn(c, 0);
L_02570: /* 0x02702570, 0640 */
    c->sp += 4;
    return;
    oracle_02572(c, 0x02702572u); return;
}
