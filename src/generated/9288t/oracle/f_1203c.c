#include "functions.h"

/* Original 0x0271203c: 剧情脚本 / script_flag_6b3c_on */
void oracle_1203c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271203cu: goto L_1203c;
    default: fumu_fault(entry); return;
    }
L_1203c: /* 0x02712040, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12042: /* 0x02712042, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12044: /* 0x02712048, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1204a: /* 0x0271204a, 6c14 */
    r[4] = 0x00000001u;
L_1204c: /* 0x02712050, 34f4 */
    fumu_store8(r[15] + 0x02716b3cu, r[4]);
L_12052: /* 0x02712052, 0640 */
    c->sp += 4;
    return;
    oracle_12054(c, 0x02712054u); return;
}
