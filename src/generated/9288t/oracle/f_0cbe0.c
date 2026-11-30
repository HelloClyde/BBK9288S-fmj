#include "functions.h"

/* Original 0x0270cbe0:  */
void oracle_0cbe0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270cbe0u: goto L_0cbe0;
    default: fumu_fault(entry); return;
    }
L_0cbe0: /* 0x0270cbe4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0cbe6: /* 0x0270cbe6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cbe8: /* 0x0270cbe8, 1a10 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0cc08; }
L_0cbea: /* 0x0270cbee, 24f6 */
    r[6] = fumu_load8(r[15] + 0x027167b7u);
L_0cbf0: /* 0x0270cbf4, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027167b8u);
L_0cbf6: /* 0x0270cbfa, 24f8 */
    r[8] = fumu_load8(r[15] + 0x027168d8u);
L_0cbfc: /* 0x0270cc00, 24f9 */
    r[9] = fumu_load8(r[15] + 0x027168d9u);
L_0cc02: /* 0x0270cc06, 1c18 */
    fumu_push(c, 0x0270cc08u);
    oracle_05836(c, 0x02705836u);
L_0cc08: /* 0x0270cc08, 0640 */
    c->sp += 4;
    return;
    oracle_0cc0a(c, 0x0270cc0au); return;
}
