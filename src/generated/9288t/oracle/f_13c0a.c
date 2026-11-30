#include "functions.h"

/* Original 0x02713c0a: 消息与交互 / sum_clock_components */
void oracle_13c0a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713c0au: goto L_13c0a;
    default: fumu_fault(entry); return;
    }
L_13c0a: /* 0x02713c0a, 8405 */
    c->sp -= 20;
L_13c0c: /* 0x02713c10, 30f5 */
    r[5] = fumu_load32(r[15] + 0x02716384u);
L_13c12: /* 0x02713c12, a414 */
    r[4] = c->sp;
L_13c14: /* 0x02713c14, 60e4 */
    r[4] = fumu_add(c, r[4], 0x0000000eu);
L_13c16: /* 0x02713c16, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_13c18: /* 0x02713c18, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_13c1a: /* 0x02713c1a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_13c1c: /* 0x02713c1e, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000590u);
L_13c20: /* 0x02713c20, a416 */
    r[6] = c->sp;
L_13c22: /* 0x02713c22, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_13c24: /* 0x02713c24, a417 */
    r[7] = c->sp;
L_13c26: /* 0x02713c26, 6097 */
    r[7] = fumu_add(c, r[7], 0x00000009u);
L_13c28: /* 0x02713c28, a418 */
    r[8] = c->sp;
L_13c2a: /* 0x02713c2a, 60a8 */
    r[8] = fumu_add(c, r[8], 0x0000000au);
L_13c2c: /* 0x02713c2c, a419 */
    r[9] = c->sp;
L_13c2e: /* 0x02713c2e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713c32u);
    r[9] = fumu_add(c, r[9], 0x0000000cu); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13c32;
L_13c30: /* 0x02713c30, 60c9 */
    r[9] = fumu_add(c, r[9], 0x0000000cu);
L_13c32: /* 0x02713c32, 4485 */
    r[5] = fumu_load8(c->sp + 0x00000008u);
L_13c34: /* 0x02713c34, 4494 */
    r[4] = fumu_load8(c->sp + 0x00000009u);
L_13c36: /* 0x02713c36, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_13c38: /* 0x02713c38, 44a4 */
    r[4] = fumu_load8(c->sp + 0x0000000au);
L_13c3a: /* 0x02713c3a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_13c3c: /* 0x02713c3c, 8005 */
    c->sp += 20;
L_13c3e: /* 0x02713c3e, 0640 */
    c->sp += 4;
    return;
    oracle_13c40(c, 0x02713c40u); return;
}
