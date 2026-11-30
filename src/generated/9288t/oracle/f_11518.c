#include "functions.h"

/* Original 0x02711518:  */
void oracle_11518(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711518u: goto L_11518;
    default: fumu_fault(entry); return;
    }
L_11518: /* 0x0271151c, 1c7e */
    fumu_push(c, 0x0271151eu);
    oracle_12218(c, 0x02712218u);
L_1151e: /* 0x0271151e, 0640 */
    c->sp += 4;
    return;
    oracle_11520(c, 0x02711520u); return;
}
