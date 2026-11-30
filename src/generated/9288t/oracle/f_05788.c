#include "functions.h"

/* Original 0x02705788: 场景绘制 / draw_battle_resource_to_window */
void oracle_05788(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02705788u: goto L_05788;
    default: fumu_fault(entry); return;
    }
L_05788: /* 0x02705788, 8402 */
    c->sp -= 8;
L_0578a: /* 0x0270578a, 44c4 */
    r[4] = fumu_load8(c->sp + 0x0000000cu);
L_0578c: /* 0x0270578c, 4505 */
    r[5] = fumu_load8(c->sp + 0x00000010u);
L_0578e: /* 0x0270578e, 6284 */
    r[4] = fumu_add(c, r[4], 0x00000028u);
L_05790: /* 0x02705790, a544 */
    r[4] = (unsigned char)r[4];
L_05792: /* 0x02705792, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_05794: /* 0x02705794, 6205 */
    r[5] = fumu_add(c, r[5], 0x00000020u);
L_05796: /* 0x02705796, a555 */
    r[5] = (unsigned char)r[5];
L_05798: /* 0x02705798, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_0579a: /* 0x0270579a, a566 */
    r[6] = (unsigned char)r[6];
L_0579c: /* 0x0270579c, a577 */
    r[7] = (unsigned char)r[7];
L_0579e: /* 0x0270579e, a588 */
    r[8] = (unsigned char)r[8];
L_057a0: /* 0x027057a4, 1d67 */
    fumu_push(c, 0x027057a8u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_057a8;
L_057a6: /* 0x027057a6, a599 */
    r[9] = (unsigned char)r[9];
L_057a8: /* 0x027057a8, 8002 */
    c->sp += 8;
L_057aa: /* 0x027057aa, 0640 */
    c->sp += 4;
    return;
    oracle_057ac(c, 0x027057acu); return;
}
