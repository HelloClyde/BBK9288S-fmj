#include "functions.h"

/* Original 0x027141d6: draw_line */
void oracle_141d6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027141d6u: goto L_141d6;
    default: fumu_fault(entry); return;
    }
L_141d6: /* 0x027141d6, 0203 */
    fumu_pushn(c, 3);
L_141d8: /* 0x027141d8, 2e71 */
    r[1] = r[7];
L_141da: /* 0x027141da, 2e82 */
    r[2] = r[8];
L_141dc: /* 0x027141dc, 2e93 */
    r[3] = r[9];
L_141de: /* 0x027141e2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_141e4: /* 0x027141e6, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_141e8: /* 0x027141e8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027141ecu);
    r[6] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_141ec;
L_141ea: /* 0x027141ea, 6c16 */
    r[6] = 0x00000001u;
L_141ec: /* 0x027141f0, 30f0 */
    r[0] = fumu_load32(r[15] + 0x02716384u);
L_141f2: /* 0x027141f4, 3004 */
    r[4] = fumu_load32(r[0] + 0x000002fcu);
L_141f6: /* 0x027141f6, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027141fau);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_141fa;
L_141f8: /* 0x027141f8, 6d06 */
    r[6] = 0x00000010u;
L_141fa: /* 0x027141fc, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000358u);
L_141fe: /* 0x02714202, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_14204: /* 0x02714204, 0705 */
    target = r[5] & 0x0ffffffeu;
    fumu_push(c, 0x02714208u);
    r[7] = r[4]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14208;
L_14206: /* 0x02714206, 2e47 */
    r[7] = r[4];
L_14208: /* 0x0271420c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1420e: /* 0x02714210, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_14212: /* 0x02714212, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714216u);
    r[6] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14216;
L_14214: /* 0x02714214, 6c06 */
    r[6] = 0x00000000u;
L_14216: /* 0x0271421a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1421c: /* 0x0271421e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000380u);
L_14220: /* 0x02714224, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_14226: /* 0x02714226, 2e17 */
    r[7] = r[1];
L_14228: /* 0x02714228, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271422cu);
    r[8] = r[2]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1422c;
L_1422a: /* 0x0271422a, 2e28 */
    r[8] = r[2];
L_1422c: /* 0x02714230, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_14232: /* 0x02714234, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000037cu);
L_14236: /* 0x0271423a, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_1423c: /* 0x0271423c, 5058 */
    r[8] = fumu_load32(c->sp + 0x00000014u);
L_1423e: /* 0x0271423e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714242u);
    r[7] = r[3]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14242;
L_14240: /* 0x02714240, 2e37 */
    r[7] = r[3];
L_14242: /* 0x02714242, 0243 */
    fumu_popn(c, 3);
L_14244: /* 0x02714244, 0640 */
    c->sp += 4;
    return;
    oracle_14246(c, 0x02714246u); return;
}
