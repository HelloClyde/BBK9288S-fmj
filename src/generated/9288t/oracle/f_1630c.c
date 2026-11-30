#include "functions.h"

/* Original 0x0271630c: 整数运算 / 有符号32位除法，返回余数 */
void oracle_1630c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271630cu: goto L_1630c;
    default: fumu_fault(entry); return;
    }
L_1630c: /* 0x0271630c, a062 */
    c->alr = r[6];
L_1630e: /* 0x0271630e, 8b70 */
    fumu_divide(c, r[7], 0);
L_16310: /* 0x02716310, 6c48 */
    r[8] = 0x00000004u;
L_16312: /* 0x02716312, a409 */
    r[9] = c->psr;
L_16314: /* 0x02716314, 9370 */
    fumu_divide(c, r[7], 2);
L_16316: /* 0x02716316, 9370 */
    fumu_divide(c, r[7], 2);
L_16318: /* 0x02716318, 9370 */
    fumu_divide(c, r[7], 2);
L_1631a: /* 0x0271631a, 9370 */
    fumu_divide(c, r[7], 2);
L_1631c: /* 0x0271631c, 9370 */
    fumu_divide(c, r[7], 2);
L_1631e: /* 0x0271631e, 9370 */
    fumu_divide(c, r[7], 2);
L_16320: /* 0x02716320, 9370 */
    fumu_divide(c, r[7], 2);
L_16322: /* 0x02716322, 9370 */
    fumu_divide(c, r[7], 2);
L_16324: /* 0x02716324, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_16326: /* 0x02716326, 1bf7 */
    condition = fumu_condition(c, 13);
    c->psr = r[9]; /* delay slot */
    if (condition) { goto L_16314; }
    goto L_1632a;
L_16328: /* 0x02716328, a090 */
    c->psr = r[9];
L_1632a: /* 0x0271632a, 9770 */
    fumu_divide(c, r[7], 3);
L_1632c: /* 0x0271632c, 9b00 */
    fumu_divide(c, r[0], 4);
L_1632e: /* 0x0271632e, 0740 */
    c->sp += 4;
    r[4] = c->ahr; /* delay slot */
    return;
L_16330: /* 0x02716330, a434 */
    r[4] = c->ahr;
    oracle_16332(c, 0x02716332u); return;
}
