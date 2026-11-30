#include "functions.h"

/* Original 0x027142b6: display_or_copy_frame */
void oracle_142b6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027142b6u: goto L_142b6;
    default: fumu_fault(entry); return;
    }
L_142b6: /* 0x027142b6, 0201 */
    fumu_pushn(c, 1);
L_142b8: /* 0x027142b8, 2e70 */
    r[0] = r[7];
L_142ba: /* 0x027142ba, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_142bc: /* 0x027142bc, 1b25 */
    condition = fumu_condition(c, 13);
    r[1] = r[6]; /* delay slot */
    if (condition) { goto L_14306; }
    goto L_142c0;
L_142be: /* 0x027142be, 2e61 */
    r[1] = r[6];
L_142c0: /* 0x027142c4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_142c6: /* 0x027142c8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_142ca: /* 0x027142ca, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027142ceu);
    r[6] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_142ce;
L_142cc: /* 0x027142cc, 6c16 */
    r[6] = 0x00000001u;
L_142ce: /* 0x027142d2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_142d4: /* 0x027142d6, 3044 */
    r[4] = fumu_load32(r[4] + 0x000005b0u);
L_142d8: /* 0x027142dc, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_142de: /* 0x027142de, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027142e2u);
    r[7] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_142e2;
L_142e0: /* 0x027142e0, 2e17 */
    r[7] = r[1];
L_142e2: /* 0x027142e6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_142e8: /* 0x027142ea, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_142ec: /* 0x027142ec, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027142f0u);
    r[6] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_142f0;
L_142ee: /* 0x027142ee, 2e06 */
    r[6] = r[0];
L_142f0: /* 0x027142f4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_142f6: /* 0x027142f8, 3044 */
    r[4] = fumu_load32(r[4] + 0x000005b0u);
L_142fa: /* 0x027142fe, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_14300: /* 0x02714300, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714304u);
    r[7] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14304;
L_14302: /* 0x02714302, 2e17 */
    r[7] = r[1];
L_14304: /* 0x02714304, 1e08 */
    goto L_14314;
L_14306: /* 0x02714306, 2e06 */
    r[6] = r[0];
L_14308: /* 0x0271430a, 6c08 */
    r[8] = 0x00009c40u;
L_1430c: /* 0x02714310, 1d92 */
    fumu_push(c, 0x02714314u);
    r[7] = r[1]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14314;
L_14312: /* 0x02714312, 2e17 */
    r[7] = r[1];
L_14314: /* 0x02714314, 0241 */
    fumu_popn(c, 1);
L_14316: /* 0x02714316, 0640 */
    c->sp += 4;
    return;
    oracle_14318(c, 0x02714318u); return;
}
