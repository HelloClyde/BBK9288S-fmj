#include "functions.h"

/* Original 0x0270f6d6: show_actor_level_message */
void oracle_0f6d6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270f6d6u: goto L_0f6d6;
    default: fumu_fault(entry); return;
    }
L_0f6d6: /* 0x0270f6d6, 0201 */
    fumu_pushn(c, 1);
L_0f6d8: /* 0x0270f6d8, 8406 */
    c->sp -= 24;
L_0f6da: /* 0x0270f6de, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0f6e0: /* 0x0270f6e0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0f6e2: /* 0x0270f6e2, 1b31 */
    condition = fumu_condition(c, 13);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0f744; }
    goto L_0f6e6;
L_0f6e4: /* 0x0270f6e4, a566 */
    r[6] = (unsigned char)r[6];
L_0f6e6: /* 0x0270f6e6, 2e60 */
    r[0] = r[6];
L_0f6e8: /* 0x0270f6e8, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_0f6ea: /* 0x0270f6ea, 2260 */
    r[0] = fumu_add(c, r[0], r[6]);
L_0f6ec: /* 0x0270f6ec, 8c30 */
    r[0] = r[0] << 3; fumu_nz(c, r[0]);
L_0f6ee: /* 0x0270f6f2, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716900u);
L_0f6f4: /* 0x0270f6f4, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0f6f6: /* 0x0270f6f6, 3006 */
    r[6] = fumu_load32(r[0] + 0x00000000u);
L_0f6f8: /* 0x0270f6fc, 1c83 */
    fumu_push(c, 0x0270f6feu);
    oracle_15602(c, 0x02715602u);
L_0f6fe: /* 0x0270f6fe, a541 */
    r[1] = (unsigned char)r[4];
L_0f700: /* 0x0270f700, a416 */
    r[6] = c->sp;
L_0f702: /* 0x0270f702, 3007 */
    r[7] = fumu_load32(r[0] + 0x00000000u);
L_0f704: /* 0x0270f708, 1d96 */
    fumu_push(c, 0x0270f70cu);
    r[8] = r[1]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0f70c;
L_0f70a: /* 0x0270f70a, 2e18 */
    r[8] = r[1];
L_0f70c: /* 0x0270f70c, a416 */
    r[6] = c->sp;
L_0f70e: /* 0x0270f70e, 2216 */
    r[6] = fumu_add(c, r[6], r[1]);
L_0f710: /* 0x0270f714, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717c80u);
L_0f716: /* 0x0270f71a, 1d8d */
    fumu_push(c, 0x0270f71eu);
    r[8] = 0x00000009u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0f71e;
L_0f71c: /* 0x0270f71c, 6c98 */
    r[8] = 0x00000009u;
L_0f71e: /* 0x0270f71e, a416 */
    r[6] = c->sp;
L_0f720: /* 0x0270f724, 1c6f */
    fumu_push(c, 0x0270f726u);
    oracle_15602(c, 0x02715602u);
L_0f726: /* 0x0270f726, a410 */
    r[0] = c->sp;
L_0f728: /* 0x0270f728, 6140 */
    r[0] = fumu_add(c, r[0], 0x00000014u);
L_0f72a: /* 0x0270f72a, 6c26 */
    r[6] = 0x00000002u;
L_0f72c: /* 0x0270f72c, a547 */
    r[7] = (unsigned char)r[4];
L_0f72e: /* 0x0270f732, 1d17 */
    fumu_push(c, 0x0270f736u);
    r[8] = r[0]; /* delay slot */
    oracle_05360(c, 0x02705360u);
    goto L_0f736;
L_0f734: /* 0x0270f734, 2e08 */
    r[8] = r[0];
L_0f736: /* 0x0270f736, 4546 */
    r[6] = fumu_load8(c->sp + 0x00000014u);
L_0f738: /* 0x0270f73a, 2407 */
    r[7] = fumu_load8(r[0] + 0x00000001u);
L_0f73c: /* 0x0270f73c, a418 */
    r[8] = c->sp;
L_0f73e: /* 0x0270f742, 1c00 */
    fumu_push(c, 0x0270f744u);
    oracle_13742(c, 0x02713742u);
L_0f744: /* 0x0270f744, 8006 */
    c->sp += 24;
L_0f746: /* 0x0270f746, 0241 */
    fumu_popn(c, 1);
L_0f748: /* 0x0270f748, 0640 */
    c->sp += 4;
    return;
    oracle_0f74a(c, 0x0270f74au); return;
}
