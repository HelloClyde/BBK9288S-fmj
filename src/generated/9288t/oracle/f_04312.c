#include "functions.h"

/* Original 0x02704312: 战斗 / 结算选定敌人或全部敌人的死亡 */
void oracle_04312(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02704312u: goto L_04312;
    default: fumu_fault(entry); return;
    }
L_04312: /* 0x02704312, 0200 */
    fumu_pushn(c, 0);
L_04314: /* 0x02704314, a566 */
    r[6] = (unsigned char)r[6];
L_04316: /* 0x0270431a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0431c: /* 0x0270431c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0431e: /* 0x0270431e, 1b12 */
    condition = fumu_condition(c, 13);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_04342; }
    goto L_04322;
L_04320: /* 0x02704320, 6c00 */
    r[0] = 0x00000000u;
L_04322: /* 0x02704324, 6aa6 */
    fumu_sub(c, r[6], 0x000000aau);
L_04326: /* 0x02704326, 1a0b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0433c; }
L_04328: /* 0x0270432c, 1d0d */
    fumu_push(c, 0x02704330u);
    r[6] = r[0]; /* delay slot */
    oracle_04346(c, 0x02704346u);
    goto L_04330;
L_0432e: /* 0x0270432e, 2e06 */
    r[6] = r[0];
L_04330: /* 0x02704330, 2e04 */
    r[4] = r[0];
L_04332: /* 0x02704332, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04334: /* 0x02704334, a540 */
    r[0] = (unsigned char)r[4];
L_04336: /* 0x02704336, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_04338: /* 0x02704338, 16f8 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_04328; }
L_0433a: /* 0x0270433a, 1e04 */
    goto L_04342;
L_0433c: /* 0x02704340, 1c03 */
    fumu_push(c, 0x02704342u);
    oracle_04346(c, 0x02704346u);
L_04342: /* 0x02704342, 0240 */
    fumu_popn(c, 0);
L_04344: /* 0x02704344, 0640 */
    c->sp += 4;
    return;
    oracle_04346(c, 0x02704346u); return;
}
