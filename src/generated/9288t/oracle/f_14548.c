#include "functions.h"

/* Original 0x02714548: 绘图 / draw_raw_virtual_bitmap */
void oracle_14548(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02714548u: goto L_14548;
    default: fumu_fault(entry); return;
    }
L_14548: /* 0x02714548, 0201 */
    fumu_pushn(c, 1);
L_1454a: /* 0x0271454a, 8403 */
    c->sp -= 12;
L_1454c: /* 0x0271454c, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_1454e: /* 0x0271454e, 5075 */
    r[5] = fumu_load32(c->sp + 0x0000001cu);
L_14550: /* 0x02714550, 4600 */
    r[0] = fumu_load8(c->sp + 0x00000020u);
L_14552: /* 0x02714556, 30f1 */
    r[1] = fumu_load32(r[15] + 0x02716384u);
L_14558: /* 0x02714558, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_1455a: /* 0x0271455a, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_1455c: /* 0x0271455c, 5c20 */
    fumu_store32(c->sp + 0x00000008u, r[0]);
L_1455e: /* 0x02714560, 3014 */
    r[4] = fumu_load32(r[1] + 0x000005a0u);
L_14562: /* 0x02714562, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714564u);
    fumu_indirect_call(c, target);
L_14564: /* 0x02714564, 8003 */
    c->sp += 12;
L_14566: /* 0x02714566, 0241 */
    fumu_popn(c, 1);
L_14568: /* 0x02714568, 0640 */
    c->sp += 4;
    return;
    oracle_1456a(c, 0x0271456au); return;
}
