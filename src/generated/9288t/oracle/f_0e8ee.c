#include "functions.h"

/* Original 0x0270e8ee: redraw_dirty_map_layers */
void oracle_0e8ee(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270e8eeu: goto L_0e8ee;
    default: fumu_fault(entry); return;
    }
L_0e8ee: /* 0x0270e8f2, a8f7 */
    c->psr = (c->psr & ~2u) | ((fumu_load8(r[15] + 0x02716b34u) & 128) ? 0 : 2);
L_0e8f4: /* 0x0270e8f4, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0e8fc; }
L_0e8f6: /* 0x0270e8fa, 1c3d */
    fumu_push(c, 0x0270e8fcu);
    oracle_0f174(c, 0x0270f174u);
L_0e8fc: /* 0x0270e900, a8f6 */
    c->psr = (c->psr & ~2u) | ((fumu_load8(r[15] + 0x02716b34u) & 64) ? 0 : 2);
L_0e902: /* 0x0270e902, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0e90a; }
L_0e904: /* 0x0270e908, 1c16 */
    fumu_push(c, 0x0270e90au);
    oracle_0e934(c, 0x0270e934u);
L_0e90a: /* 0x0270e90e, a8f5 */
    c->psr = (c->psr & ~2u) | ((fumu_load8(r[15] + 0x02716b34u) & 32) ? 0 : 2);
L_0e910: /* 0x0270e910, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0e918; }
L_0e912: /* 0x0270e916, 1ca5 */
    fumu_push(c, 0x0270e918u);
    oracle_0ea60(c, 0x0270ea60u);
L_0e918: /* 0x0270e91c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027167b9u);
L_0e91e: /* 0x0270e91e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e920: /* 0x0270e920, 1906 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0e92c; }
    goto L_0e924;
L_0e922: /* 0x0270e922, 6c04 */
    r[4] = 0x00000000u;
L_0e924: /* 0x0270e928, 1c03 */
    fumu_push(c, 0x0270e92au);
    oracle_0f12e(c, 0x0270f12eu);
L_0e92a: /* 0x0270e92a, 6c04 */
    r[4] = 0x00000000u;
L_0e92c: /* 0x0270e930, 34f4 */
    fumu_store8(r[15] + 0x02716b34u, r[4]);
L_0e932: /* 0x0270e932, 0640 */
    c->sp += 4;
    return;
    oracle_0e934(c, 0x0270e934u); return;
}
