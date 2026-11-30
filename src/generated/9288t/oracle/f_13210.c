#include "functions.h"

/* Original 0x02713210: 剧情脚本 / script_copy_variable */
void oracle_13210(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713210u: goto L_13210;
    default: fumu_fault(entry); return;
    }
L_13210: /* 0x02713214, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_13216: /* 0x02713216, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_13218: /* 0x0271321c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1321e: /* 0x0271321e, ad45 */
    r[5] = (unsigned short)r[4];
L_13220: /* 0x02713224, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_13226: /* 0x02713226, 2e67 */
    r[7] = r[6];
L_13228: /* 0x02713228, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_1322a: /* 0x0271322a, 2e75 */
    r[5] = r[7];
L_1322c: /* 0x0271322c, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_1322e: /* 0x0271322e, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_13230: /* 0x02713234, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_13236: /* 0x02713236, ad45 */
    r[5] = (unsigned short)r[4];
L_13238: /* 0x02713238, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_1323a: /* 0x0271323a, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000000u);
L_1323c: /* 0x0271323c, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1323e: /* 0x02713242, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_13244: /* 0x02713248, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b54u);
L_1324a: /* 0x0271324a, 2e46 */
    r[6] = r[4];
L_1324c: /* 0x0271324c, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_1324e: /* 0x0271324e, 2e65 */
    r[5] = r[6];
L_13250: /* 0x02713250, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_13252: /* 0x02713252, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_13254: /* 0x02713254, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_13256: /* 0x02713256, 0640 */
    c->sp += 4;
    return;
    oracle_13258(c, 0x02713258u); return;
}
