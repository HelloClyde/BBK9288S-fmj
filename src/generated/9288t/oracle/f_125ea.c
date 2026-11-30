#include "functions.h"

/* Original 0x027125ea: 剧情脚本 / script_skip_3 */
void oracle_125ea(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027125eau: goto L_125ea;
    default: fumu_fault(entry); return;
    }
L_125ea: /* 0x027125ee, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_125f0: /* 0x027125f0, 6034 */
    r[4] = fumu_add(c, r[4], 0x00000003u);
L_125f2: /* 0x027125f6, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_125f8: /* 0x027125f8, 0640 */
    c->sp += 4;
    return;
    oracle_125fa(c, 0x027125fau); return;
}
