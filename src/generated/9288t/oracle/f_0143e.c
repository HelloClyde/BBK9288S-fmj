#include "functions.h"

/* Original 0x0270143e: 数字串 / 识别 123、456、789 三组数字串 */
void oracle_0143e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270143eu: goto L_0143e;
    default: fumu_fault(entry); return;
    }
L_0143e: /* 0x0270143e, 0200 */
    fumu_pushn(c, 0);
L_01440: /* 0x02701440, 2e60 */
    r[0] = r[6];
L_01442: /* 0x02701446, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716fecu);
L_01448: /* 0x0270144c, 1de1 */
    fumu_push(c, 0x02701450u);
    r[8] = 0x00000004u; /* delay slot */
    oracle_1560e(c, 0x0271560eu);
    goto L_01450;
L_0144e: /* 0x0270144e, 6c48 */
    r[8] = 0x00000004u;
L_01450: /* 0x02701450, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01452: /* 0x02701452, 1b04 */
    condition = fumu_condition(c, 13);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0145a; }
    goto L_01456;
L_01454: /* 0x02701454, 2e06 */
    r[6] = r[0];
L_01456: /* 0x02701456, 1f1a */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0148a;
L_01458: /* 0x02701458, 6c14 */
    r[4] = 0x00000001u;
L_0145a: /* 0x0270145e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716ff0u);
L_01460: /* 0x02701464, 1dd5 */
    fumu_push(c, 0x02701468u);
    r[8] = 0x00000004u; /* delay slot */
    oracle_1560e(c, 0x0271560eu);
    goto L_01468;
L_01466: /* 0x02701466, 6c48 */
    r[8] = 0x00000004u;
L_01468: /* 0x02701468, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0146a: /* 0x0270146a, 190f */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_01488; }
    goto L_0146e;
L_0146c: /* 0x0270146c, 2e06 */
    r[6] = r[0];
L_0146e: /* 0x02701472, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716ff4u);
L_01474: /* 0x02701478, 1dcb */
    fumu_push(c, 0x0270147cu);
    r[8] = 0x00000004u; /* delay slot */
    oracle_1560e(c, 0x0271560eu);
    goto L_0147c;
L_0147a: /* 0x0270147a, 6c48 */
    r[8] = 0x00000004u;
L_0147c: /* 0x0270147c, 2e45 */
    r[5] = r[4];
L_0147e: /* 0x0270147e, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_01480: /* 0x02701480, 1905 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000003u; /* delay slot */
    if (condition) { goto L_0148a; }
    goto L_01484;
L_01482: /* 0x02701482, 6c34 */
    r[4] = 0x00000003u;
L_01484: /* 0x02701484, 1f03 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0148a;
L_01486: /* 0x02701486, 6c04 */
    r[4] = 0x00000000u;
L_01488: /* 0x02701488, 6c24 */
    r[4] = 0x00000002u;
L_0148a: /* 0x0270148a, 0240 */
    fumu_popn(c, 0);
L_0148c: /* 0x0270148c, 0640 */
    c->sp += 4;
    return;
    oracle_0148e(c, 0x0270148eu); return;
}
