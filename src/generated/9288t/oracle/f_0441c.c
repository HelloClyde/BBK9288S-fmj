#include "functions.h"

/* Original 0x0270441c: 战斗 / 释放敌人图像并清空敌人记录 */
void oracle_0441c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270441cu: goto L_0441c;
    default: fumu_fault(entry); return;
    }
L_0441c: /* 0x0270441c, 0200 */
    fumu_pushn(c, 0);
L_0441e: /* 0x02704422, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_04424: /* 0x02704424, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04426: /* 0x02704426, 1b1e */
    condition = fumu_condition(c, 13);
    r[0] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_04462; }
    goto L_0442a;
L_04428: /* 0x02704428, a560 */
    r[0] = (unsigned char)r[6];
L_0442a: /* 0x0270442a, 2e04 */
    r[4] = r[0];
L_0442c: /* 0x0270442c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0442e: /* 0x0270442e, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_04430: /* 0x02704430, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04432: /* 0x02704436, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271640cu);
L_04438: /* 0x02704438, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0443a: /* 0x0270443a, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_0443c: /* 0x0270443c, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0443e: /* 0x0270443e, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_04446; }
L_04440: /* 0x02704444, 1c09 */
    fumu_push(c, 0x02704446u);
    oracle_13656(c, 0x02713656u);
L_04446: /* 0x02704446, 2e06 */
    r[6] = r[0];
L_04448: /* 0x02704448, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_0444a: /* 0x0270444a, 2606 */
    r[6] = fumu_sub(c, r[6], r[0]);
L_0444c: /* 0x0270444c, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_0444e: /* 0x02704452, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027163d8u);
L_04454: /* 0x02704454, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_04456: /* 0x02704458, 6f88 */
    r[8] = 0x00000038u;
L_0445a: /* 0x0270445e, 1df3 */
    fumu_push(c, 0x02704462u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_04462;
L_04460: /* 0x02704460, 6c07 */
    r[7] = 0x00000000u;
L_04462: /* 0x02704462, 0240 */
    fumu_popn(c, 0);
L_04464: /* 0x02704464, 0640 */
    c->sp += 4;
    return;
    oracle_04466(c, 0x02704466u); return;
}
