#include "functions.h"

/* Original 0x02712024: 剧情脚本 / script_flag_6b3c_off */
void oracle_12024(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712024u: goto L_12024;
    default: fumu_fault(entry); return;
    }
L_12024: /* 0x02712028, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1202a: /* 0x0271202a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1202c: /* 0x02712030, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12032: /* 0x02712032, 6c04 */
    r[4] = 0x00000000u;
L_12034: /* 0x02712038, 34f4 */
    fumu_store8(r[15] + 0x02716b3cu, r[4]);
L_1203a: /* 0x0271203a, 0640 */
    c->sp += 4;
    return;
    oracle_1203c(c, 0x0271203cu); return;
}
