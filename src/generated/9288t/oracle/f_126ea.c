#include "functions.h"

/* Original 0x027126ea: 剧情脚本 / script_subtract_variable */
void oracle_126ea(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027126eau: goto L_126ea;
    default: fumu_fault(entry); return;
    }
L_126ea: /* 0x027126ee, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_126f0: /* 0x027126f0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_126f2: /* 0x027126f6, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_126f8: /* 0x027126f8, ad45 */
    r[5] = (unsigned short)r[4];
L_126fa: /* 0x027126fe, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_12700: /* 0x02712700, 2e67 */
    r[7] = r[6];
L_12702: /* 0x02712702, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_12704: /* 0x02712704, 2e75 */
    r[5] = r[7];
L_12706: /* 0x02712706, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_12708: /* 0x02712708, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1270a: /* 0x0271270e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12710: /* 0x02712710, ad45 */
    r[5] = (unsigned short)r[4];
L_12712: /* 0x02712712, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_12714: /* 0x02712714, 2466 */
    r[6] = fumu_load8(r[6] + 0x00000000u);
L_12716: /* 0x02712716, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12718: /* 0x0271271c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1271e: /* 0x02712722, 30f5 */
    r[5] = fumu_load32(r[15] + 0x02716b54u);
L_12724: /* 0x02712724, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_12726: /* 0x02712726, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_12728: /* 0x02712728, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_1272a: /* 0x0271272a, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_1272c: /* 0x0271272c, 0640 */
    c->sp += 4;
    return;
    oracle_1272e(c, 0x0271272eu); return;
}
