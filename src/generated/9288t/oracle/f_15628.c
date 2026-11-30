#include "functions.h"

/* Original 0x02715628: C运行库 / strcpy：复制字节串及零结尾 */
void oracle_15628(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715628u: goto L_15628;
    default: fumu_fault(entry); return;
    }
L_15628: /* 0x02715628, 2e64 */
    r[4] = r[6];
L_1562a: /* 0x0271562a, 257a */
    r[10] = fumu_load8(r[7]); r[7] += 1;
L_1562c: /* 0x0271562c, 356a */
    fumu_store8(r[6], r[10]); r[6] += 1;
L_1562e: /* 0x0271562e, 680a */
    fumu_sub(c, r[10], 0x00000000u);
L_15630: /* 0x02715630, 1afd */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_1562a; }
L_15632: /* 0x02715632, 0640 */
    c->sp += 4;
    return;
    oracle_15634(c, 0x02715634u); return;
}
