#include "functions.h"

/* Original 0x02705564: 战斗 / 取得战斗目标特效的字节坐标 */
void oracle_05564(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02705564u: goto L_05564;
    default: fumu_fault(entry); return;
    }
L_05564: /* 0x02705564, a599 */
    r[9] = (unsigned char)r[9];
L_05566: /* 0x02705566, 6829 */
    fumu_sub(c, r[9], 0x00000002u);
L_05568: /* 0x02705568, 1b18 */
    condition = fumu_condition(c, 13);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_05598; }
    goto L_0556c;
L_0556a: /* 0x0270556a, a566 */
    r[6] = (unsigned char)r[6];
L_0556c: /* 0x0270556e, 6aa6 */
    fumu_sub(c, r[6], 0x000000aau);
L_05570: /* 0x02705570, 1b07 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0557e; }
    goto L_05574;
L_05572: /* 0x02705572, 2e64 */
    r[4] = r[6];
L_05574: /* 0x02705576, 6ec5 */
    r[5] = 0x000000ecu;
L_05578: /* 0x0270557a, 6da4 */
    r[4] = 0x000000dau;
L_0557c: /* 0x0270557c, 1e27 */
    goto L_055ca;
L_0557e: /* 0x02705582, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717050u);
L_05584: /* 0x02705584, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05586: /* 0x02705586, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_05588: /* 0x0270558a, 6044 */
    r[4] = fumu_add(c, r[4], 0x000000c4u);
L_0558c: /* 0x0270558c, a545 */
    r[5] = (unsigned char)r[4];
L_0558e: /* 0x02705592, 22f9 */
    r[9] = fumu_add(c, r[15], 0x02717054u);
L_05594: /* 0x02705594, 1f16 */
    r[4] = r[6]; /* delay slot */
    goto L_055c0;
L_05596: /* 0x02705596, 2e64 */
    r[4] = r[6];
L_05598: /* 0x0270559a, 6aa6 */
    fumu_sub(c, r[6], 0x000000aau);
L_0559c: /* 0x0270559c, 1b06 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_055a8; }
    goto L_055a0;
L_0559e: /* 0x0270559e, 2e64 */
    r[4] = r[6];
L_055a0: /* 0x027055a2, 6fc4 */
    r[4] = 0x000000fcu;
L_055a4: /* 0x027055a4, 1f13 */
    r[5] = 0x0000001eu; /* delay slot */
    goto L_055ca;
L_055a6: /* 0x027055a6, 6de5 */
    r[5] = 0x0000001eu;
L_055a8: /* 0x027055ac, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717048u);
L_055ae: /* 0x027055ae, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_055b0: /* 0x027055b0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_055b2: /* 0x027055b4, 6044 */
    r[4] = fumu_add(c, r[4], 0x000000c4u);
L_055b6: /* 0x027055b6, a545 */
    r[5] = (unsigned char)r[4];
L_055b8: /* 0x027055b8, 2e64 */
    r[4] = r[6];
L_055ba: /* 0x027055be, 22f9 */
    r[9] = fumu_add(c, r[15], 0x0271704cu);
L_055c0: /* 0x027055c0, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_055c2: /* 0x027055c2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_055c4: /* 0x027055c6, 60e4 */
    r[4] = fumu_add(c, r[4], 0x000000ceu);
L_055c8: /* 0x027055c8, a544 */
    r[4] = (unsigned char)r[4];
L_055ca: /* 0x027055ca, 3475 */
    fumu_store8(r[7] + 0x00000000u, r[5]);
L_055cc: /* 0x027055cc, 3484 */
    fumu_store8(r[8] + 0x00000000u, r[4]);
L_055ce: /* 0x027055ce, 0640 */
    c->sp += 4;
    return;
    oracle_055d0(c, 0x027055d0u); return;
}
