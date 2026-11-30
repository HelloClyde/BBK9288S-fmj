#include "functions.h"

/* Original 0x0270fe04:  */
void oracle_0fe04(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270fe04u: goto L_0fe04;
    default: fumu_fault(entry); return;
    }
L_0fe04: /* 0x0270fe04, 0201 */
    fumu_pushn(c, 1);
L_0fe06: /* 0x0270fe06, 8405 */
    c->sp -= 20;
L_0fe08: /* 0x0270fe08, a560 */
    r[0] = (unsigned char)r[6];
L_0fe0a: /* 0x0270fe0a, 2e04 */
    r[4] = r[0];
L_0fe0c: /* 0x0270fe0c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0fe0e: /* 0x0270fe0e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0fe10: /* 0x0270fe10, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0fe12: /* 0x0270fe16, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0fe18: /* 0x0270fe18, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0fe1a: /* 0x0270fe1a, 6cc6 */
    r[6] = 0x0000000cu;
L_0fe1c: /* 0x0270fe1e, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_0fe20: /* 0x0270fe24, 1de3 */
    fumu_push(c, 0x0270fe28u);
    r[7] = 0x00000002u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0fe28;
L_0fe26: /* 0x0270fe26, 6c27 */
    r[7] = 0x00000002u;
L_0fe28: /* 0x0270fe2c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0fe2e: /* 0x0270fe2e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0fe30: /* 0x0270fe30, 1906 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0fe3c; }
    goto L_0fe34;
L_0fe32: /* 0x0270fe32, 6c04 */
    r[4] = 0x00000000u;
L_0fe34: /* 0x0270fe38, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0fe3a: /* 0x0270fe3a, 1e25 */
    goto L_0fe84;
L_0fe3c: /* 0x0270fe3c, 2e04 */
    r[4] = r[0];
L_0fe3e: /* 0x0270fe3e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0fe40: /* 0x0270fe40, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0fe42: /* 0x0270fe42, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0fe44: /* 0x0270fe48, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0fe4a: /* 0x0270fe4a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0fe4c: /* 0x0270fe4c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0fe4e: /* 0x0270fe50, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000014u);
L_0fe52: /* 0x0270fe52, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0fe54: /* 0x0270fe54, 1818 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0fe84; }
L_0fe56: /* 0x0270fe5a, 1d3e */
    fumu_push(c, 0x0270fe5eu);
    r[6] = r[0]; /* delay slot */
    oracle_0f6d6(c, 0x0270f6d6u);
    goto L_0fe5e;
L_0fe5c: /* 0x0270fe5c, 2e06 */
    r[6] = r[0];
L_0fe5e: /* 0x0270fe5e, a417 */
    r[7] = c->sp;
L_0fe60: /* 0x0270fe64, 1d9c */
    fumu_push(c, 0x0270fe68u);
    r[6] = r[0]; /* delay slot */
    oracle_0f99c(c, 0x0270f99cu);
    goto L_0fe68;
L_0fe66: /* 0x0270fe66, 2e06 */
    r[6] = r[0];
L_0fe68: /* 0x0270fe68, a541 */
    r[1] = (unsigned char)r[4];
L_0fe6a: /* 0x0270fe6a, a417 */
    r[7] = c->sp;
L_0fe6c: /* 0x0270fe70, 1d8c */
    fumu_push(c, 0x0270fe74u);
    r[6] = r[0]; /* delay slot */
    oracle_0f788(c, 0x0270f788u);
    goto L_0fe74;
L_0fe72: /* 0x0270fe72, 2e06 */
    r[6] = r[0];
L_0fe74: /* 0x0270fe74, 4537 */
    r[7] = fumu_load8(c->sp + 0x00000013u);
L_0fe76: /* 0x0270fe76, 2a17 */
    fumu_sub(c, r[7], r[1]);
L_0fe78: /* 0x0270fe78, 1306 */
    condition = fumu_condition(c, 9);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0fe84; }
    goto L_0fe7c;
L_0fe7a: /* 0x0270fe7a, 2e06 */
    r[6] = r[0];
L_0fe7c: /* 0x0270fe80, 1d05 */
    fumu_push(c, 0x0270fe84u);
    r[8] = r[1]; /* delay slot */
    oracle_0fe8a(c, 0x0270fe8au);
    goto L_0fe84;
L_0fe82: /* 0x0270fe82, 2e18 */
    r[8] = r[1];
L_0fe84: /* 0x0270fe84, 8005 */
    c->sp += 20;
L_0fe86: /* 0x0270fe86, 0241 */
    fumu_popn(c, 1);
L_0fe88: /* 0x0270fe88, 0640 */
    c->sp += 4;
    return;
    oracle_0fe8a(c, 0x0270fe8au); return;
}
