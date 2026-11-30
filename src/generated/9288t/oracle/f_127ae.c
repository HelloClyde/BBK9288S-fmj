#include "functions.h"

/* Original 0x027127ae: 剧情脚本 / script_skip_13 */
void oracle_127ae(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027127aeu: goto L_127ae;
    default: fumu_fault(entry); return;
    }
L_127ae: /* 0x027127b2, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_127b4: /* 0x027127b4, 60d4 */
    r[4] = fumu_add(c, r[4], 0x0000000du);
L_127b6: /* 0x027127ba, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_127bc: /* 0x027127bc, 0640 */
    c->sp += 4;
    return;
    oracle_127be(c, 0x027127beu); return;
}
