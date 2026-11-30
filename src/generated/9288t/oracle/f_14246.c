#include "functions.h"

/* Original 0x02714246: draw_rectangle_and_invalidate */
void oracle_14246(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02714246u: goto L_14246;
    default: fumu_fault(entry); return;
    }
L_14246: /* 0x02714246, 0203 */
    fumu_pushn(c, 3);
L_14248: /* 0x02714248, 8401 */
    c->sp -= 4;
L_1424a: /* 0x0271424a, 2e71 */
    r[1] = r[7];
L_1424c: /* 0x0271424c, 2e82 */
    r[2] = r[8];
L_1424e: /* 0x0271424e, 5060 */
    r[0] = fumu_load32(c->sp + 0x00000018u);
L_14250: /* 0x02714254, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_14256: /* 0x02714258, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000358u);
L_1425a: /* 0x0271425e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_14260: /* 0x02714260, 5077 */
    r[7] = fumu_load32(c->sp + 0x0000001cu);
L_14262: /* 0x02714262, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714266u);
    r[3] = r[9]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14266;
L_14264: /* 0x02714264, 2e93 */
    r[3] = r[9];
L_14266: /* 0x0271426a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1426c: /* 0x0271426c, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_1426e: /* 0x02714270, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000038cu);
L_14272: /* 0x02714276, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_14278: /* 0x02714278, 2e17 */
    r[7] = r[1];
L_1427a: /* 0x0271427a, 2e28 */
    r[8] = r[2];
L_1427c: /* 0x0271427c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714280u);
    r[9] = r[3]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14280;
L_1427e: /* 0x0271427e, 2e39 */
    r[9] = r[3];
L_14280: /* 0x02714284, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_14286: /* 0x02714288, 3044 */
    r[4] = fumu_load32(r[4] + 0x000000e0u);
L_1428a: /* 0x0271428e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_14290: /* 0x02714290, 6c07 */
    r[7] = 0x00000000u;
L_14292: /* 0x02714292, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714296u);
    r[8] = r[7]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14296;
L_14294: /* 0x02714294, 2e78 */
    r[8] = r[7];
L_14296: /* 0x0271429a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1429c: /* 0x0271429c, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_1429e: /* 0x027142a0, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000038cu);
L_142a2: /* 0x027142a6, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_142a8: /* 0x027142a8, 2e17 */
    r[7] = r[1];
L_142aa: /* 0x027142aa, 2e28 */
    r[8] = r[2];
L_142ac: /* 0x027142ac, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027142b0u);
    r[9] = r[3]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_142b0;
L_142ae: /* 0x027142ae, 2e39 */
    r[9] = r[3];
L_142b0: /* 0x027142b0, 8001 */
    c->sp += 4;
L_142b2: /* 0x027142b2, 0243 */
    fumu_popn(c, 3);
L_142b4: /* 0x027142b4, 0640 */
    c->sp += 4;
    return;
    oracle_142b6(c, 0x027142b6u); return;
}
