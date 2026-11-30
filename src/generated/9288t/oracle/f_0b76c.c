#include "functions.h"

/* Original 0x0270b76c: 战斗 / adjust_wrapping_byte */
void oracle_0b76c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270b76cu: goto L_0b76c;
    default: fumu_fault(entry); return;
    }
L_0b76c: /* 0x0270b76c, a577 */
    r[7] = (unsigned char)r[7];
L_0b76e: /* 0x0270b772, 24f5 */
    r[5] = fumu_load8(r[15] + 0x0271675cu);
L_0b774: /* 0x0270b774, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0b776: /* 0x0270b776, 1b17 */
    condition = fumu_condition(c, 13);
    r[8] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_0b7a4; }
    goto L_0b77a;
L_0b778: /* 0x0270b778, a588 */
    r[8] = (unsigned char)r[8];
L_0b77a: /* 0x0270b77a, a174 */
    r[4] = (int)(signed char)r[7];
L_0b77c: /* 0x0270b77c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b77e: /* 0x0270b77e, 0b0a */
    condition = fumu_condition(c, 5);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_0b792; }
    goto L_0b782;
L_0b780: /* 0x0270b780, 2e74 */
    r[4] = r[7];
L_0b782: /* 0x0270b784, 6004 */
    r[4] = fumu_add(c, r[4], 0x00000080u);
L_0b786: /* 0x0270b786, a547 */
    r[7] = (unsigned char)r[4];
L_0b788: /* 0x0270b788, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_0b78a: /* 0x0270b78a, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0b790; }
    goto L_0b78e;
L_0b78c: /* 0x0270b78c, 2e54 */
    r[4] = r[5];
L_0b78e: /* 0x0270b78e, 6c14 */
    r[4] = 0x00000001u;
L_0b790: /* 0x0270b790, 2e48 */
    r[8] = r[4];
L_0b792: /* 0x0270b792, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_0b794: /* 0x0270b794, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0b79e; }
L_0b796: /* 0x0270b796, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000000u);
L_0b798: /* 0x0270b798, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0b79a: /* 0x0270b79a, 1f04 */
    r[4] = r[7]; /* delay slot */
    goto L_0b7a2;
L_0b79c: /* 0x0270b79c, 2e74 */
    r[4] = r[7];
L_0b79e: /* 0x0270b79e, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000000u);
L_0b7a0: /* 0x0270b7a0, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_0b7a2: /* 0x0270b7a2, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_0b7a4: /* 0x0270b7a4, 0640 */
    c->sp += 4;
    return;
    oracle_0b7a6(c, 0x0270b7a6u); return;
}
