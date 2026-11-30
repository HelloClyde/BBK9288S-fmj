#include "functions.h"

/* Original 0x027014ba: 场景绘制 / draw_battle_marker */
void oracle_014ba(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027014bau: goto L_014ba;
    default: fumu_fault(entry); return;
    }
L_014ba: /* 0x027014ba, 8402 */
    c->sp -= 8;
L_014bc: /* 0x027014bc, a566 */
    r[6] = (unsigned char)r[6];
L_014be: /* 0x027014be, a577 */
    r[7] = (unsigned char)r[7];
L_014c0: /* 0x027014c4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_014c6: /* 0x027014c6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_014c8: /* 0x027014c8, 1b10 */
    condition = fumu_condition(c, 13);
    r[9] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_014e8; }
    goto L_014cc;
L_014ca: /* 0x027014ca, a589 */
    r[9] = (unsigned char)r[8];
L_014cc: /* 0x027014cc, 2e64 */
    r[4] = r[6];
L_014ce: /* 0x027014ce, 6284 */
    r[4] = fumu_add(c, r[4], 0x00000028u);
L_014d0: /* 0x027014d0, a544 */
    r[4] = (unsigned char)r[4];
L_014d2: /* 0x027014d2, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_014d4: /* 0x027014d4, 2e74 */
    r[4] = r[7];
L_014d6: /* 0x027014d6, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_014d8: /* 0x027014d8, a544 */
    r[4] = (unsigned char)r[4];
L_014da: /* 0x027014da, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_014dc: /* 0x027014dc, 6cb6 */
    r[6] = 0x0000000bu;
L_014de: /* 0x027014de, 6c27 */
    r[7] = 0x00000002u;
L_014e0: /* 0x027014e4, 1dc7 */
    fumu_push(c, 0x027014e8u);
    r[8] = 0x00000004u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_014e8;
L_014e6: /* 0x027014e6, 6c48 */
    r[8] = 0x00000004u;
L_014e8: /* 0x027014e8, 8002 */
    c->sp += 8;
L_014ea: /* 0x027014ea, 0640 */
    c->sp += 4;
    return;
    oracle_014ec(c, 0x027014ecu); return;
}
