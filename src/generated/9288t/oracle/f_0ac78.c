#include "functions.h"

/* Original 0x0270ac78: 生命周期 / end_game_to_title */
void oracle_0ac78(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ac78u: goto L_0ac78;
    default: fumu_fault(entry); return;
    }
L_0ac78: /* 0x0270ac7a, 6fd4 */
    r[4] = 0x000000fdu;
L_0ac7c: /* 0x0270ac80, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0ac82: /* 0x0270ac82, 0640 */
    c->sp += 4;
    return;
    oracle_0ac84(c, 0x0270ac84u); return;
}
