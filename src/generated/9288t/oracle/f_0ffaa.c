#include "functions.h"

/* Original 0x0270ffaa: 消息与交互 / run_steal_action */
void oracle_0ffaa(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ffaau: goto L_0ffaa;
    default: fumu_fault(entry); return;
    }
L_0ffaa: /* 0x0270ffaa, a566 */
    r[6] = (unsigned char)r[6];
L_0ffac: /* 0x0270ffac, 2e64 */
    r[4] = r[6];
L_0ffae: /* 0x0270ffae, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ffb0: /* 0x0270ffb4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_0ffb6: /* 0x0270ffb6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ffb8: /* 0x0270ffb8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0ffba: /* 0x0270ffbc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000005u);
L_0ffbe: /* 0x0270ffbe, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0ffc0: /* 0x0270ffc0, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0ffc8; }
L_0ffc2: /* 0x0270ffc6, 1c02 */
    fumu_push(c, 0x0270ffc8u);
    oracle_0ffca(c, 0x0270ffcau);
L_0ffc8: /* 0x0270ffc8, 0640 */
    c->sp += 4;
    return;
    oracle_0ffca(c, 0x0270ffcau); return;
}
