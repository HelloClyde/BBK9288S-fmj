#include "functions.h"

/* Original 0x0271353a: 剧情脚本 / script_flag_67b9_off */
void oracle_1353a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271353au: goto L_1353a;
    default: fumu_fault(entry); return;
    }
L_1353a: /* 0x0271353e, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_13540: /* 0x02713540, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_13542: /* 0x02713546, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_13548: /* 0x02713548, 6c04 */
    r[4] = 0x00000000u;
L_1354a: /* 0x0271354e, 34f4 */
    fumu_store8(r[15] + 0x027167b9u, r[4]);
L_13550: /* 0x02713550, 0640 */
    c->sp += 4;
    return;
    oracle_13552(c, 0x02713552u); return;
}
