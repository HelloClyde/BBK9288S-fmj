#include "functions.h"

/* Original 0x02714462: 文件 / file_length_preserving_position */
void oracle_14462(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02714462u: goto L_14462;
    default: fumu_fault(entry); return;
    }
L_14462: /* 0x02714462, 0202 */
    fumu_pushn(c, 2);
L_14464: /* 0x02714464, 2e62 */
    r[2] = r[6];
L_14466: /* 0x02714466, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_14468: /* 0x02714468, 1824 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_144b0; }
L_1446a: /* 0x0271446e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_14470: /* 0x02714472, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000014u);
L_14474: /* 0x02714474, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714476u);
    fumu_indirect_call(c, target);
L_14476: /* 0x02714476, 2e41 */
    r[1] = r[4];
L_14478: /* 0x0271447c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_1447e: /* 0x02714480, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000010u);
L_14482: /* 0x02714482, 2e26 */
    r[6] = r[2];
L_14484: /* 0x02714484, 6c07 */
    r[7] = 0x00000000u;
L_14486: /* 0x02714486, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271448au);
    r[8] = 0x00000002u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1448a;
L_14488: /* 0x02714488, 6c28 */
    r[8] = 0x00000002u;
L_1448a: /* 0x0271448e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_14490: /* 0x02714492, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000014u);
L_14494: /* 0x02714494, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714498u);
    r[6] = r[2]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14498;
L_14496: /* 0x02714496, 2e26 */
    r[6] = r[2];
L_14498: /* 0x02714498, 2e40 */
    r[0] = r[4];
L_1449a: /* 0x0271449e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_144a0: /* 0x027144a2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000010u);
L_144a4: /* 0x027144a4, 2e26 */
    r[6] = r[2];
L_144a6: /* 0x027144a6, 2e17 */
    r[7] = r[1];
L_144a8: /* 0x027144a8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027144acu);
    r[8] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_144ac;
L_144aa: /* 0x027144aa, 6c08 */
    r[8] = 0x00000000u;
L_144ac: /* 0x027144ac, 1f03 */
    r[4] = r[0]; /* delay slot */
    goto L_144b2;
L_144ae: /* 0x027144ae, 2e04 */
    r[4] = r[0];
L_144b0: /* 0x027144b0, 6c04 */
    r[4] = 0x00000000u;
L_144b2: /* 0x027144b2, 0242 */
    fumu_popn(c, 2);
L_144b4: /* 0x027144b4, 0640 */
    c->sp += 4;
    return;
    oracle_144b6(c, 0x027144b6u); return;
}
