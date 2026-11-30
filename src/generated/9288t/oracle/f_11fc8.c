#include "functions.h"

/* Original 0x02711fc8: 剧情脚本 / script_set_mode_2 */
void oracle_11fc8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711fc8u: goto L_11fc8;
    default: fumu_fault(entry); return;
    }
L_11fc8: /* 0x02711fc8, 6c24 */
    r[4] = 0x00000002u;
L_11fca: /* 0x02711fce, 34f4 */
    fumu_store8(r[15] + 0x02716b4cu, r[4]);
L_11fd0: /* 0x02711fd0, 0640 */
    c->sp += 4;
    return;
    oracle_11fd2(c, 0x02711fd2u); return;
}
