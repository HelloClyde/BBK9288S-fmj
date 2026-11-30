#include "functions.h"

/* Original 0x0270ce66:  */
void oracle_0ce66(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ce66u: goto L_0ce66;
    default: fumu_fault(entry); return;
    }
L_0ce66: /* 0x0270ce66, 0201 */
    fumu_pushn(c, 1);
L_0ce68: /* 0x0270ce68, a560 */
    r[0] = (unsigned char)r[6];
L_0ce6a: /* 0x0270ce6a, a571 */
    r[1] = (unsigned char)r[7];
L_0ce6c: /* 0x0270ce6c, 6c16 */
    r[6] = 0x00000001u;
L_0ce6e: /* 0x0270ce6e, 2e07 */
    r[7] = r[0];
L_0ce70: /* 0x0270ce74, 1dbb */
    fumu_push(c, 0x0270ce78u);
    r[8] = r[1]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0ce78;
L_0ce76: /* 0x0270ce76, 2e18 */
    r[8] = r[1];
L_0ce78: /* 0x0270ce7c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0ce7e: /* 0x0270ce7e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ce80: /* 0x0270ce80, 1906 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0ce8c; }
    goto L_0ce84;
L_0ce82: /* 0x0270ce82, 6c04 */
    r[4] = 0x00000000u;
L_0ce84: /* 0x0270ce88, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0ce8a: /* 0x0270ce8a, 1e10 */
    goto L_0ceaa;
L_0ce8c: /* 0x0270ce90, 34f0 */
    fumu_store8(r[15] + 0x02716b5du, r[0]);
L_0ce92: /* 0x0270ce96, 34f1 */
    fumu_store8(r[15] + 0x02716b5cu, r[1]);
L_0ce98: /* 0x0270ce9c, 1c27 */
    fumu_push(c, 0x0270ce9eu);
    oracle_112ea(c, 0x027112eau);
L_0ce9e: /* 0x0270cea2, 2cf6 */
    r[6] = fumu_load16(r[15] + 0x02716b44u);
L_0cea4: /* 0x0270cea8, 1c2a */
    fumu_push(c, 0x0270ceaau);
    oracle_10efc(c, 0x02710efcu);
L_0ceaa: /* 0x0270ceaa, 0241 */
    fumu_popn(c, 1);
L_0ceac: /* 0x0270ceac, 0640 */
    c->sp += 4;
    return;
    oracle_0ceae(c, 0x0270ceaeu); return;
}
