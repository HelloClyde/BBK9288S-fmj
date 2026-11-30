#include "functions.h"

/* Original 0x02711444: 剧情脚本 / script_select_party_identity */
void oracle_11444(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711444u: goto L_11444;
    default: fumu_fault(entry); return;
    }
L_11444: /* 0x02711448, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_1144a: /* 0x0271144a, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_1144c: /* 0x02711450, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_11452: /* 0x02711452, ad56 */
    r[6] = (unsigned short)r[5];
L_11454: /* 0x02711458, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_1145a: /* 0x0271145a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_1145c: /* 0x0271145c, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000000u);
L_1145e: /* 0x0271145e, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_11460: /* 0x02711464, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_11466: /* 0x0271146a, 1cfc */
    fumu_push(c, 0x0271146cu);
    oracle_06462(c, 0x02706462u);
L_1146c: /* 0x0271146c, 0640 */
    c->sp += 4;
    return;
    oracle_1146e(c, 0x0271146eu); return;
}
