#include "functions.h"

/* Original 0x02716332: 整数运算 / 无符号32位除法，返回余数 */
void oracle_16332(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02716332u: goto L_16332;
    default: fumu_fault(entry); return;
    }
L_16332: /* 0x02716332, a062 */
    c->alr = r[6];
L_16334: /* 0x02716334, 8f70 */
    fumu_divide(c, r[7], 1);
L_16336: /* 0x02716336, 6c48 */
    r[8] = 0x00000004u;
L_16338: /* 0x02716338, 9370 */
    fumu_divide(c, r[7], 2);
L_1633a: /* 0x0271633a, 9370 */
    fumu_divide(c, r[7], 2);
L_1633c: /* 0x0271633c, 9370 */
    fumu_divide(c, r[7], 2);
L_1633e: /* 0x0271633e, 9370 */
    fumu_divide(c, r[7], 2);
L_16340: /* 0x02716340, 9370 */
    fumu_divide(c, r[7], 2);
L_16342: /* 0x02716342, 9370 */
    fumu_divide(c, r[7], 2);
L_16344: /* 0x02716344, 9370 */
    fumu_divide(c, r[7], 2);
L_16346: /* 0x02716346, 9370 */
    fumu_divide(c, r[7], 2);
L_16348: /* 0x02716348, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_1634a: /* 0x0271634a, 1af7 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_16338; }
L_1634c: /* 0x0271634c, 0740 */
    c->sp += 4;
    r[4] = c->ahr; /* delay slot */
    return;
L_1634e: /* 0x0271634e, a434 */
    r[4] = c->ahr;
    fumu_fault(0x02716350u);
}
