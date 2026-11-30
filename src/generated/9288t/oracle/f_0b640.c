#include "functions.h"

/* Original 0x0270b640: 战斗 / replace_equipment_attribute_effects */
void oracle_0b640(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270b640u: goto L_0b640;
    default: fumu_fault(entry); return;
    }
L_0b640: /* 0x0270b640, 0203 */
    fumu_pushn(c, 3);
L_0b642: /* 0x0270b642, 8402 */
    c->sp -= 8;
L_0b644: /* 0x0270b644, 5c07 */
    fumu_store32(c->sp + 0x00000000u, r[7]);
L_0b646: /* 0x0270b646, 5c18 */
    fumu_store32(c->sp + 0x00000004u, r[8]);
L_0b648: /* 0x0270b648, 2e92 */
    r[2] = r[9];
L_0b64a: /* 0x0270b64e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0b650: /* 0x0270b650, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b652: /* 0x0270b652, 1b2a */
    condition = fumu_condition(c, 13);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0b6a6; }
    goto L_0b656;
L_0b654: /* 0x0270b654, a566 */
    r[6] = (unsigned char)r[6];
L_0b656: /* 0x0270b656, 6836 */
    fumu_sub(c, r[6], 0x00000003u);
L_0b658: /* 0x0270b658, 1127 */
    condition = fumu_condition(c, 8);
    r[1] = r[4]; /* delay slot */
    if (condition) { goto L_0b6a6; }
    goto L_0b65c;
L_0b65a: /* 0x0270b65a, 2e41 */
    r[1] = r[4];
L_0b65c: /* 0x0270b65c, 2e63 */
    r[3] = r[6];
L_0b65e: /* 0x0270b65e, 8c23 */
    r[3] = r[3] << 2; fumu_nz(c, r[3]);
L_0b660: /* 0x0270b660, 2e34 */
    r[4] = r[3];
L_0b662: /* 0x0270b666, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716d88u);
L_0b668: /* 0x0270b668, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b66a: /* 0x0270b66a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0b66c: /* 0x0270b66c, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0b66e: /* 0x0270b66e, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000000u);
L_0b670: /* 0x0270b672, 6bf0 */
    fumu_sub(c, r[0], 0x000000ffu);
L_0b674: /* 0x0270b674, 1913 */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0b69a; }
    goto L_0b678;
L_0b676: /* 0x0270b676, 2e06 */
    r[6] = r[0];
L_0b678: /* 0x0270b678, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_0b67a: /* 0x0270b67a, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0b67c: /* 0x0270b67c, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_0b67e: /* 0x0270b67e, 2e28 */
    r[8] = r[2];
L_0b680: /* 0x0270b684, 1d14 */
    fumu_push(c, 0x0270b688u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_0b6ac(c, 0x0270b6acu);
    goto L_0b688;
L_0b686: /* 0x0270b686, 6c09 */
    r[9] = 0x00000000u;
L_0b688: /* 0x0270b688, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_0b68a: /* 0x0270b68a, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0b68c: /* 0x0270b68c, 2e06 */
    r[6] = r[0];
L_0b68e: /* 0x0270b68e, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_0b690: /* 0x0270b690, 2e28 */
    r[8] = r[2];
L_0b692: /* 0x0270b696, 1d0b */
    fumu_push(c, 0x0270b69au);
    r[9] = 0x00000001u; /* delay slot */
    oracle_0b6ac(c, 0x0270b6acu);
    goto L_0b69a;
L_0b698: /* 0x0270b698, 6c19 */
    r[9] = 0x00000001u;
L_0b69a: /* 0x0270b69a, 2e14 */
    r[4] = r[1];
L_0b69c: /* 0x0270b69c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0b69e: /* 0x0270b69e, a541 */
    r[1] = (unsigned char)r[4];
L_0b6a0: /* 0x0270b6a0, 6871 */
    fumu_sub(c, r[1], 0x00000007u);
L_0b6a2: /* 0x0270b6a2, 17e0 */
    condition = fumu_condition(c, 11);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0b662; }
    goto L_0b6a6;
L_0b6a4: /* 0x0270b6a4, 2e34 */
    r[4] = r[3];
L_0b6a6: /* 0x0270b6a6, 8002 */
    c->sp += 8;
L_0b6a8: /* 0x0270b6a8, 0243 */
    fumu_popn(c, 3);
L_0b6aa: /* 0x0270b6aa, 0640 */
    c->sp += 4;
    return;
    oracle_0b6ac(c, 0x0270b6acu); return;
}
