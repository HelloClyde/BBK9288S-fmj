#include "functions.h"

/* Original 0x02704226: 战斗 / 更新三名队员的战斗姿态 */
void oracle_04226(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02704226u: goto L_04226;
    default: fumu_fault(entry); return;
    }
L_04226: /* 0x02704226, 0200 */
    fumu_pushn(c, 0);
L_04228: /* 0x02704228, 6c00 */
    r[0] = 0x00000000u;
L_0422a: /* 0x0270422a, 2e04 */
    r[4] = r[0];
L_0422c: /* 0x0270422c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0422e: /* 0x0270422e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_04230: /* 0x02704230, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04232: /* 0x02704236, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_04238: /* 0x02704238, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0423a: /* 0x0270423c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0423e: /* 0x0270423e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04240: /* 0x02704240, 1907 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0424e; }
    goto L_04244;
L_04242: /* 0x02704242, 2e04 */
    r[4] = r[0];
L_04244: /* 0x02704248, 1d0a */
    fumu_push(c, 0x0270424cu);
    r[6] = r[0]; /* delay slot */
    oracle_0425c(c, 0x0270425cu);
    goto L_0424c;
L_0424a: /* 0x0270424a, 2e06 */
    r[6] = r[0];
L_0424c: /* 0x0270424c, 2e04 */
    r[4] = r[0];
L_0424e: /* 0x0270424e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04250: /* 0x02704250, a540 */
    r[0] = (unsigned char)r[4];
L_04252: /* 0x02704252, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_04254: /* 0x02704254, 17ec */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0422c; }
    goto L_04258;
L_04256: /* 0x02704256, 2e04 */
    r[4] = r[0];
L_04258: /* 0x02704258, 0240 */
    fumu_popn(c, 0);
L_0425a: /* 0x0270425a, 0640 */
    c->sp += 4;
    return;
    oracle_0425c(c, 0x0270425cu); return;
}
