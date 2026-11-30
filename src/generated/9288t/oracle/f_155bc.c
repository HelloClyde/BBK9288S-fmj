#include "functions.h"

/* Original 0x027155bc: 随机数 / LCG：state×1103515245+12345；(state/65535)&32767 */
void oracle_155bc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027155bcu: goto L_155bc;
    default: fumu_fault(entry); return;
    }
L_155bc: /* 0x027155c0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716350u);
L_155c2: /* 0x027155c6, 6ed4 */
    r[4] = 0x41c64e6du;
L_155c8: /* 0x027155c8, aa46 */
    fumu_multiply(c, r[6], r[4], 2);
L_155ca: /* 0x027155ca, a426 */
    r[6] = c->alr;
L_155cc: /* 0x027155ce, 6396 */
    r[6] = fumu_add(c, r[6], 0x00003039u);
L_155d0: /* 0x027155d4, 3cf6 */
    fumu_store32(r[15] + 0x02716350u, r[6]);
L_155d6: /* 0x027155d8, 6ff7 */
    r[7] = 0x0000ffffu;
L_155da: /* 0x027155de, 1c88 */
    fumu_push(c, 0x027155e0u);
    oracle_162ee(c, 0x027162eeu);
L_155e0: /* 0x027155e2, 73f4 */
    r[4] = r[4] & 0x00007fffu; fumu_nz(c, r[4]);
L_155e4: /* 0x027155e4, 0640 */
    c->sp += 4;
    return;
    oracle_155e6(c, 0x027155e6u); return;
}
