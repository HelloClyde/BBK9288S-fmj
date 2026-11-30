#include "functions.h"

/* Original 0x027001d4:  */
void oracle_001d4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027001d4u: goto L_001d4;
    default: fumu_fault(entry); return;
    }
L_001d4: /* 0x027001d8, 1ce1 */
    fumu_push(c, 0x027001dau);
    oracle_0019a(c, 0x0270019au);
L_001da: /* 0x027001de, 1ccc */
    fumu_push(c, 0x027001e0u);
    oracle_00176(c, 0x02700176u);
L_001e0: /* 0x027001e0, 0640 */
    c->sp += 4;
    return;
    oracle_001e2(c, 0x027001e2u); return;
}
