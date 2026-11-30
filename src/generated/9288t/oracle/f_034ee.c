#include "functions.h"

/* Original 0x027034ee: 战斗效果 / apply_enemy_effect_targets */
void oracle_034ee(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027034eeu: goto L_034ee;
    default: fumu_fault(entry); return;
    }
L_034ee: /* 0x027034ee, 0203 */
    fumu_pushn(c, 3);
L_034f0: /* 0x027034f0, 2e73 */
    r[3] = r[7];
L_034f2: /* 0x027034f2, a562 */
    r[2] = (unsigned char)r[6];
L_034f4: /* 0x027034f4, a588 */
    r[8] = (unsigned char)r[8];
L_034f6: /* 0x027034f8, 6aa8 */
    fumu_sub(c, r[8], 0x000000aau);
L_034fa: /* 0x027034fa, 1b18 */
    condition = fumu_condition(c, 13);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0352a; }
    goto L_034fe;
L_034fc: /* 0x027034fc, 6c01 */
    r[1] = 0x00000000u;
L_034fe: /* 0x027034fe, 2e10 */
    r[0] = r[1];
L_03500: /* 0x02703500, 2e26 */
    r[6] = r[2];
L_03502: /* 0x02703502, 2e37 */
    r[7] = r[3];
L_03504: /* 0x02703508, 1d0d */
    fumu_push(c, 0x0270350cu);
    r[8] = r[0]; /* delay slot */
    oracle_0b322(c, 0x0270b322u);
    goto L_0350c;
L_0350a: /* 0x0270350a, 2e08 */
    r[8] = r[0];
L_0350c: /* 0x0270350c, a544 */
    r[4] = (unsigned char)r[4];
L_0350e: /* 0x0270350e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03510: /* 0x02703510, 1905 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[1], 0x00000000u); /* delay slot */
    if (condition) { goto L_0351a; }
    goto L_03514;
L_03512: /* 0x02703512, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_03514: /* 0x02703514, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0351c; }
    goto L_03518;
L_03516: /* 0x02703516, 2e04 */
    r[4] = r[0];
L_03518: /* 0x02703518, 6c11 */
    r[1] = 0x00000001u;
L_0351a: /* 0x0270351a, 2e04 */
    r[4] = r[0];
L_0351c: /* 0x0270351c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0351e: /* 0x0270351e, a540 */
    r[0] = (unsigned char)r[4];
L_03520: /* 0x02703520, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_03522: /* 0x02703522, 17f0 */
    condition = fumu_condition(c, 11);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_03502; }
    goto L_03526;
L_03524: /* 0x02703524, 2e26 */
    r[6] = r[2];
L_03526: /* 0x02703526, 1f09 */
    r[4] = r[1]; /* delay slot */
    goto L_03538;
L_03528: /* 0x02703528, 2e14 */
    r[4] = r[1];
L_0352a: /* 0x0270352a, 2e26 */
    r[6] = r[2];
L_0352c: /* 0x02703530, 1df9 */
    fumu_push(c, 0x02703534u);
    r[7] = r[3]; /* delay slot */
    oracle_0b322(c, 0x0270b322u);
    goto L_03534;
L_03532: /* 0x02703532, 2e37 */
    r[7] = r[3];
L_03534: /* 0x02703534, a541 */
    r[1] = (unsigned char)r[4];
L_03536: /* 0x02703536, 2e14 */
    r[4] = r[1];
L_03538: /* 0x02703538, 0243 */
    fumu_popn(c, 3);
L_0353a: /* 0x0270353a, 0640 */
    c->sp += 4;
    return;
    oracle_0353c(c, 0x0270353cu); return;
}
