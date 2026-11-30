#include "functions.h"

/* Original 0x0270fc1c: 消息与交互 / learn_ability_and_notify */
void oracle_0fc1c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270fc1cu: goto L_0fc1c;
    default: fumu_fault(entry); return;
    }
L_0fc1c: /* 0x0270fc1c, 0201 */
    fumu_pushn(c, 1);
L_0fc1e: /* 0x0270fc1e, 8403 */
    c->sp -= 12;
L_0fc20: /* 0x0270fc20, a566 */
    r[6] = (unsigned char)r[6];
L_0fc22: /* 0x0270fc22, a577 */
    r[7] = (unsigned char)r[7];
L_0fc24: /* 0x0270fc28, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0fc2a: /* 0x0270fc2a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0fc2c: /* 0x0270fc2c, 1b2f */
    condition = fumu_condition(c, 13);
    r[8] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_0fc8a; }
    goto L_0fc30;
L_0fc2e: /* 0x0270fc2e, a588 */
    r[8] = (unsigned char)r[8];
L_0fc30: /* 0x0270fc30, 2e60 */
    r[0] = r[6];
L_0fc32: /* 0x0270fc32, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_0fc34: /* 0x0270fc34, 2260 */
    r[0] = fumu_add(c, r[0], r[6]);
L_0fc36: /* 0x0270fc36, 8c30 */
    r[0] = r[0] << 3; fumu_nz(c, r[0]);
L_0fc38: /* 0x0270fc38, 2e06 */
    r[6] = r[0];
L_0fc3a: /* 0x0270fc3e, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168ecu);
L_0fc40: /* 0x0270fc40, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0fc42: /* 0x0270fc44, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000011u);
L_0fc46: /* 0x0270fc4a, 22f1 */
    r[1] = fumu_add(c, r[15], 0x0271690cu);
L_0fc4c: /* 0x0270fc4c, 2e05 */
    r[5] = r[0];
L_0fc4e: /* 0x0270fc4e, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_0fc50: /* 0x0270fc50, 3055 */
    r[5] = fumu_load32(r[5] + 0x00000000u);
L_0fc52: /* 0x0270fc52, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0fc54: /* 0x0270fc54, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0fc56: /* 0x0270fc56, 3447 */
    fumu_store8(r[4] + 0x00000000u, r[7]);
L_0fc58: /* 0x0270fc5a, 3448 */
    fumu_store8(r[4] + 0x00000001u, r[8]);
L_0fc5c: /* 0x0270fc5e, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000011u);
L_0fc60: /* 0x0270fc60, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0fc62: /* 0x0270fc64, 3464 */
    fumu_store8(r[6] + 0x00000011u, r[4]);
L_0fc66: /* 0x0270fc6a, 1dc0 */
    fumu_push(c, 0x0270fc6eu);
    r[6] = 0x00000004u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0fc6e;
L_0fc6c: /* 0x0270fc6c, 6c46 */
    r[6] = 0x00000004u;
L_0fc6e: /* 0x0270fc6e, a416 */
    r[6] = c->sp;
L_0fc70: /* 0x0270fc70, 2e47 */
    r[7] = r[4];
L_0fc72: /* 0x0270fc72, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_0fc74: /* 0x0270fc78, 1dde */
    fumu_push(c, 0x0270fc7cu);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0fc7c;
L_0fc7a: /* 0x0270fc7a, 6cc8 */
    r[8] = 0x0000000cu;
L_0fc7c: /* 0x0270fc7c, 64c1 */
    r[1] = fumu_sub(c, r[1], 0x0000000cu);
L_0fc7e: /* 0x0270fc7e, 2210 */
    r[0] = fumu_add(c, r[0], r[1]);
L_0fc80: /* 0x0270fc80, 3006 */
    r[6] = fumu_load32(r[0] + 0x00000000u);
L_0fc82: /* 0x0270fc82, a417 */
    r[7] = c->sp;
L_0fc84: /* 0x0270fc88, 1c04 */
    fumu_push(c, 0x0270fc8au);
    oracle_0fc90(c, 0x0270fc90u);
L_0fc8a: /* 0x0270fc8a, 8003 */
    c->sp += 12;
L_0fc8c: /* 0x0270fc8c, 0241 */
    fumu_popn(c, 1);
L_0fc8e: /* 0x0270fc8e, 0640 */
    c->sp += 4;
    return;
    oracle_0fc90(c, 0x0270fc90u); return;
}
