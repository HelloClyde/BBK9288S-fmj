#include "functions.h"

/* Original 0x02713360:  */
void oracle_13360(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713360u: goto L_13360;
    default: fumu_fault(entry); return;
    }
L_13360: /* 0x02713364, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_13366: /* 0x02713366, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_13368: /* 0x0271336c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1336e: /* 0x0271336e, ad45 */
    r[5] = (unsigned short)r[4];
L_13370: /* 0x02713374, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_13376: /* 0x02713376, 2e76 */
    r[6] = r[7];
L_13378: /* 0x02713378, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_1337a: /* 0x0271337a, 2e65 */
    r[5] = r[6];
L_1337c: /* 0x0271337c, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000000u);
L_1337e: /* 0x0271337e, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_13380: /* 0x02713384, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_13386: /* 0x02713386, ad45 */
    r[5] = (unsigned short)r[4];
L_13388: /* 0x02713388, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_1338a: /* 0x0271338a, 2477 */
    r[7] = fumu_load8(r[7] + 0x00000000u);
L_1338c: /* 0x0271338c, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1338e: /* 0x02713392, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_13394: /* 0x02713398, 1cdd */
    fumu_push(c, 0x0271339au);
    oracle_13552(c, 0x02713552u);
L_1339a: /* 0x0271339a, 0640 */
    c->sp += 4;
    return;
    oracle_1339c(c, 0x0271339cu); return;
}
