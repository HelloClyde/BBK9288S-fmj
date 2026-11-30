#include "functions.h"

/* Original 0x02711680: 剧情脚本 / script_flag_6b37_off */
void oracle_11680(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711680u: goto L_11680;
    default: fumu_fault(entry); return;
    }
L_11680: /* 0x02711684, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11686: /* 0x02711686, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11688: /* 0x0271168c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1168e: /* 0x0271168e, 6c04 */
    r[4] = 0x00000000u;
L_11690: /* 0x02711694, 34f4 */
    fumu_store8(r[15] + 0x02716b37u, r[4]);
L_11696: /* 0x02711696, 0640 */
    c->sp += 4;
    return;
    oracle_11698(c, 0x02711698u); return;
}
