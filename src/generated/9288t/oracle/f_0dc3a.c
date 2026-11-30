#include "functions.h"

/* Original 0x0270dc3a: 存档 / 返回人物存档记录长度 163 */
void oracle_0dc3a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270dc3au: goto L_0dc3a;
    default: fumu_fault(entry); return;
    }
L_0dc3a: /* 0x0270dc3c, 6e34 */
    r[4] = 0x000000a3u;
L_0dc3e: /* 0x0270dc3e, 0640 */
    c->sp += 4;
    return;
    oracle_0dc40(c, 0x0270dc40u); return;
}
