#include "functions.h"

/* Original 0x02715602: C运行库 / strlen：计算字节串长度 */
void oracle_15602(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715602u: goto L_15602;
    default: fumu_fault(entry); return;
    }
L_15602: /* 0x02715602, 6ff4 */
    r[4] = 0xffffffffu;
L_15604: /* 0x02715604, 256a */
    r[10] = fumu_load8(r[6]); r[6] += 1;
L_15606: /* 0x02715606, 680a */
    fumu_sub(c, r[10], 0x00000000u);
L_15608: /* 0x02715608, 1bfe */
    condition = fumu_condition(c, 13);
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_15604; }
    goto L_1560c;
L_1560a: /* 0x0271560a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1560c: /* 0x0271560c, 0640 */
    c->sp += 4;
    return;
    oracle_1560e(c, 0x0271560eu); return;
}
