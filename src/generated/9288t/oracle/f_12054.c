#include "functions.h"

/* Original 0x02712054:  */
void oracle_12054(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712054u: goto L_12054;
    default: fumu_fault(entry); return;
    }
L_12054: /* 0x02712058, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1205a: /* 0x0271205a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1205c: /* 0x02712060, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12062: /* 0x02712066, 1c37 */
    fumu_push(c, 0x02712068u);
    oracle_0c8d4(c, 0x0270c8d4u);
L_12068: /* 0x02712068, 0640 */
    c->sp += 4;
    return;
    oracle_1206a(c, 0x0271206au); return;
}
