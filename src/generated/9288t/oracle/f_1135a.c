#include "functions.h"

/* Original 0x0271135a:  */
void oracle_1135a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271135au: goto L_1135a;
    default: fumu_fault(entry); return;
    }
L_1135a: /* 0x0271135e, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11360: /* 0x02711360, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11362: /* 0x02711366, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11368: /* 0x02711368, ad45 */
    r[5] = (unsigned short)r[4];
L_1136a: /* 0x0271136e, 30f9 */
    r[9] = fumu_load32(r[15] + 0x02716b48u);
L_11370: /* 0x02711370, 2e96 */
    r[6] = r[9];
L_11372: /* 0x02711372, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_11374: /* 0x02711374, 2e65 */
    r[5] = r[6];
L_11376: /* 0x02711376, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000000u);
L_11378: /* 0x02711378, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1137a: /* 0x0271137e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11380: /* 0x02711380, ad45 */
    r[5] = (unsigned short)r[4];
L_11382: /* 0x02711382, 2e97 */
    r[7] = r[9];
L_11384: /* 0x02711384, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_11386: /* 0x02711386, 2e75 */
    r[5] = r[7];
L_11388: /* 0x02711388, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_1138a: /* 0x0271138a, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1138c: /* 0x02711390, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11392: /* 0x02711392, ad45 */
    r[5] = (unsigned short)r[4];
L_11394: /* 0x02711394, 2e98 */
    r[8] = r[9];
L_11396: /* 0x02711396, 2258 */
    r[8] = fumu_add(c, r[8], r[5]);
L_11398: /* 0x02711398, 2e85 */
    r[5] = r[8];
L_1139a: /* 0x0271139a, 2458 */
    r[8] = fumu_load8(r[5] + 0x00000000u);
L_1139c: /* 0x0271139c, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1139e: /* 0x027113a2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_113a4: /* 0x027113a4, ad45 */
    r[5] = (unsigned short)r[4];
L_113a6: /* 0x027113a6, 2259 */
    r[9] = fumu_add(c, r[9], r[5]);
L_113a8: /* 0x027113a8, 2499 */
    r[9] = fumu_load8(r[9] + 0x00000000u);
L_113aa: /* 0x027113aa, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_113ac: /* 0x027113b0, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_113b2: /* 0x027113b2, 6438 */
    r[8] = fumu_sub(c, r[8], 0x00000003u);
L_113b4: /* 0x027113b4, 6429 */
    r[9] = fumu_sub(c, r[9], 0x00000002u);
L_113b6: /* 0x027113b6, a588 */
    r[8] = (unsigned char)r[8];
L_113b8: /* 0x027113bc, 1d3d */
    fumu_push(c, 0x027113c0u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_05836(c, 0x02705836u);
    goto L_113c0;
L_113be: /* 0x027113be, a599 */
    r[9] = (unsigned char)r[9];
L_113c0: /* 0x027113c4, 1cb8 */
    fumu_push(c, 0x027113c6u);
    oracle_0e934(c, 0x0270e934u);
L_113c6: /* 0x027113ca, 1c4b */
    fumu_push(c, 0x027113ccu);
    oracle_0ea60(c, 0x0270ea60u);
L_113cc: /* 0x027113d0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_113d2: /* 0x027113d6, 1d70 */
    fumu_push(c, 0x027113dau);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_113da;
L_113d8: /* 0x027113d8, 6c07 */
    r[7] = 0x00000000u;
L_113da: /* 0x027113da, 0640 */
    c->sp += 4;
    return;
    oracle_113dc(c, 0x027113dcu); return;
}
