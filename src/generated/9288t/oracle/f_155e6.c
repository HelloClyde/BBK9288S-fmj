#include "functions.h"

/* Original 0x027155e6: 随机数 / 设置LCG种子 */
void oracle_155e6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027155e6u: goto L_155e6;
    default: fumu_fault(entry); return;
    }
L_155e6: /* 0x027155ea, 3cf6 */
    fumu_store32(r[15] + 0x02716350u, r[6]);
L_155ec: /* 0x027155ec, 0640 */
    c->sp += 4;
    return;
    oracle_155ee(c, 0x027155eeu); return;
}
