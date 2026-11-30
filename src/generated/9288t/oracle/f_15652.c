#include "functions.h"

/* Original 0x02715652: C运行库 / ASCII数字分类，返回原字符码或零 */
void oracle_15652(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715652u: goto L_15652;
    default: fumu_fault(entry); return;
    }
L_15652: /* 0x02715652, a164 */
    r[4] = (int)(signed char)r[6];
L_15654: /* 0x02715654, 2e45 */
    r[5] = r[4];
L_15656: /* 0x02715656, 6705 */
    r[5] = fumu_sub(c, r[5], 0x00000030u);
L_15658: /* 0x02715658, 6895 */
    fumu_sub(c, r[5], 0x00000009u);
L_1565a: /* 0x0271565a, 1602 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_1565e; }
L_1565c: /* 0x0271565c, 6c04 */
    r[4] = 0x00000000u;
L_1565e: /* 0x0271565e, 0640 */
    c->sp += 4;
    return;
    oracle_15660(c, 0x02715660u); return;
}
