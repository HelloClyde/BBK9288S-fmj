#include "functions.h"

/* Original 0x02713656: 人物管理 / release_heap_pointer */
void oracle_13656(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713656u: goto L_13656;
    default: fumu_fault(entry); return;
    }
L_13656: /* 0x0271365a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_1365c: /* 0x0271365e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000004u);
L_13660: /* 0x02713660, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713662u);
    fumu_indirect_call(c, target);
L_13662: /* 0x02713662, 6c14 */
    r[4] = 0x00000001u;
L_13664: /* 0x02713664, 0640 */
    c->sp += 4;
    return;
    oracle_13666(c, 0x02713666u); return;
}
