#include "functions.h"

/* Original 0x02713bfe:  */
void oracle_13bfe(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713bfeu: goto L_13bfe;
    default: fumu_fault(entry); return;
    }
L_13bfe: /* 0x02713bfe, 0640 */
    c->sp += 4;
    return;
    oracle_13c00(c, 0x02713c00u); return;
}
