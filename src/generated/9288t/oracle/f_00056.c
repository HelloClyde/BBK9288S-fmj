#include "functions.h"

/* Original 0x02700056: format_stream_return_zero_stub */
void oracle_00056(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02700056u: goto L_00056;
    default: fumu_fault(entry); return;
    }
L_00056: /* 0x02700056, 6c04 */
    r[4] = 0x00000000u;
L_00058: /* 0x02700058, 0640 */
    c->sp += 4;
    return;
L_0005a: /* 0x0270005a, 6c04 */
    r[4] = 0x00000000u;
L_0005c: /* 0x0270005c, 0640 */
    c->sp += 4;
    return;
    oracle_0005e(c, 0x0270005eu); return;
}
