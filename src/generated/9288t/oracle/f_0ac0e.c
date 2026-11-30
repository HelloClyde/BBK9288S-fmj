#include "functions.h"

/* Original 0x0270ac0e:  */
void oracle_0ac0e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ac0eu: goto L_0ac0e;
    default: fumu_fault(entry); return;
    }
L_0ac0e: /* 0x0270ac0e, 8401 */
    c->sp -= 4;
L_0ac10: /* 0x0270ac10, 6c04 */
    r[4] = 0x00000000u;
L_0ac12: /* 0x0270ac12, 5804 */
    fumu_store16(c->sp + 0x00000000u, r[4]);
L_0ac14: /* 0x0270ac14, 5814 */
    fumu_store16(c->sp + 0x00000002u, r[4]);
L_0ac16: /* 0x0270ac1a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0ac1c: /* 0x0270ac1c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ac1e: /* 0x0270ac22, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0ac24: /* 0x0270ac24, ad47 */
    r[7] = (unsigned short)r[4];
L_0ac26: /* 0x0270ac2a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_0ac2c: /* 0x0270ac2c, a416 */
    r[6] = c->sp;
L_0ac2e: /* 0x0270ac2e, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0ac30: /* 0x0270ac34, 1d00 */
    fumu_push(c, 0x0270ac38u);
    r[8] = 0x00000002u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0ac38;
L_0ac36: /* 0x0270ac36, 6c28 */
    r[8] = 0x00000002u;
L_0ac38: /* 0x0270ac3c, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0ac3e: /* 0x0270ac3e, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0ac40: /* 0x0270ac44, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0ac46: /* 0x0270ac46, ad47 */
    r[7] = (unsigned short)r[4];
L_0ac48: /* 0x0270ac4c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_0ac4e: /* 0x0270ac4e, a416 */
    r[6] = c->sp;
L_0ac50: /* 0x0270ac50, 6026 */
    r[6] = fumu_add(c, r[6], 0x00000002u);
L_0ac52: /* 0x0270ac52, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0ac54: /* 0x0270ac58, 1dee */
    fumu_push(c, 0x0270ac5cu);
    r[8] = 0x00000002u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0ac5c;
L_0ac5a: /* 0x0270ac5a, 6c28 */
    r[8] = 0x00000002u;
L_0ac5c: /* 0x0270ac60, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0ac62: /* 0x0270ac62, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0ac64: /* 0x0270ac68, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0ac6a: /* 0x0270ac6a, 4406 */
    r[6] = fumu_load8(c->sp + 0x00000000u);
L_0ac6c: /* 0x0270ac6c, 4427 */
    r[7] = fumu_load8(c->sp + 0x00000002u);
L_0ac6e: /* 0x0270ac72, 1c76 */
    fumu_push(c, 0x0270ac74u);
    oracle_0fd5e(c, 0x0270fd5eu);
L_0ac74: /* 0x0270ac74, 8001 */
    c->sp += 4;
L_0ac76: /* 0x0270ac76, 0640 */
    c->sp += 4;
    return;
    oracle_0ac78(c, 0x0270ac78u); return;
}
