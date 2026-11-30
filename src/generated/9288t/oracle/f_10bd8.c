#include "functions.h"

/* Original 0x02710bd8: 资源 / resolve_resource_query */
void oracle_10bd8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02710bd8u: goto L_10bd8;
    default: fumu_fault(entry); return;
    }
L_10bd8: /* 0x02710bdc, 1c33 */
    fumu_push(c, 0x02710bdeu);
    oracle_10a42(c, 0x02710a42u);
L_10bde: /* 0x02710bde, 0640 */
    c->sp += 4;
    return;
    oracle_10be0(c, 0x02710be0u); return;
}
