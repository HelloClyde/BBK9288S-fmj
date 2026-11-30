#include "functions.h"

/* Original 0x027112c4:  */
void oracle_112c4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027112c4u: goto L_112c4;
    default: fumu_fault(entry); return;
    }
L_112c4: /* 0x027112c8, 1c11 */
    fumu_push(c, 0x027112cau);
    oracle_112ea(c, 0x027112eau);
L_112ca: /* 0x027112ce, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b54u);
L_112d0: /* 0x027112d2, 6086 */
    r[6] = fumu_add(c, r[6], 0x000000c8u);
L_112d4: /* 0x027112d6, 6f88 */
    r[8] = 0x00000038u;
L_112d8: /* 0x027112dc, 1db4 */
    fumu_push(c, 0x027112e0u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_112e0;
L_112de: /* 0x027112de, 6c07 */
    r[7] = 0x00000000u;
L_112e0: /* 0x027112e4, 1d73 */
    fumu_push(c, 0x027112e8u);
    r[6] = 0x00000001u; /* delay slot */
    oracle_0c1ca(c, 0x0270c1cau);
    goto L_112e8;
L_112e6: /* 0x027112e6, 6c16 */
    r[6] = 0x00000001u;
L_112e8: /* 0x027112e8, 0640 */
    c->sp += 4;
    return;
    oracle_112ea(c, 0x027112eau); return;
}
