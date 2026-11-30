#include "functions.h"

/* Original 0x02706556: show_saving_message */
void oracle_06556(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02706556u: goto L_06556;
    default: fumu_fault(entry); return;
    }
L_06556: /* 0x02706556, 0200 */
    fumu_pushn(c, 0);
L_06558: /* 0x02706558, 8405 */
    c->sp -= 20;
L_0655a: /* 0x0270655a, a416 */
    r[6] = c->sp;
L_0655c: /* 0x02706560, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717428u);
L_06562: /* 0x02706566, 1d67 */
    fumu_push(c, 0x0270656au);
    r[8] = 0x0000000fu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0656a;
L_06568: /* 0x02706568, 6cf8 */
    r[8] = 0x0000000fu;
L_0656a: /* 0x0270656a, a416 */
    r[6] = c->sp;
L_0656c: /* 0x02706570, 1c49 */
    fumu_push(c, 0x02706572u);
    oracle_15602(c, 0x02715602u);
L_06572: /* 0x02706572, a410 */
    r[0] = c->sp;
L_06574: /* 0x02706574, 6100 */
    r[0] = fumu_add(c, r[0], 0x00000010u);
L_06576: /* 0x02706576, 6c26 */
    r[6] = 0x00000002u;
L_06578: /* 0x02706578, a547 */
    r[7] = (unsigned char)r[4];
L_0657a: /* 0x0270657e, 1df1 */
    fumu_push(c, 0x02706582u);
    r[8] = r[0]; /* delay slot */
    oracle_05360(c, 0x02705360u);
    goto L_06582;
L_06580: /* 0x02706580, 2e08 */
    r[8] = r[0];
L_06582: /* 0x02706582, 4506 */
    r[6] = fumu_load8(c->sp + 0x00000010u);
L_06584: /* 0x02706586, 2407 */
    r[7] = fumu_load8(r[0] + 0x00000001u);
L_06588: /* 0x02706588, a418 */
    r[8] = c->sp;
L_0658a: /* 0x0270658e, 1cda */
    fumu_push(c, 0x02706590u);
    oracle_13742(c, 0x02713742u);
L_06590: /* 0x02706590, 6c36 */
    r[6] = 0x00000003u;
L_06592: /* 0x02706596, 1d16 */
    fumu_push(c, 0x0270659au);
    r[7] = 0x00000001u; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_0659a;
L_06598: /* 0x02706598, 6c17 */
    r[7] = 0x00000001u;
L_0659a: /* 0x0270659a, 8005 */
    c->sp += 20;
L_0659c: /* 0x0270659c, 0240 */
    fumu_popn(c, 0);
L_0659e: /* 0x0270659e, 0640 */
    c->sp += 4;
    return;
    oracle_065a0(c, 0x027065a0u); return;
}
