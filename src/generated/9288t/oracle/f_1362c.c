#include "functions.h"

/* Original 0x0271362c: 剧情脚本 / script_set_option_64f6 */
void oracle_1362c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271362cu: goto L_1362c;
    default: fumu_fault(entry); return;
    }
L_1362c: /* 0x02713630, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_13632: /* 0x02713632, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_13634: /* 0x02713638, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_1363a: /* 0x0271363a, ad56 */
    r[6] = (unsigned short)r[5];
L_1363c: /* 0x02713640, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_13642: /* 0x02713642, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_13644: /* 0x02713644, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_13646: /* 0x0271364a, 34f4 */
    fumu_store8(r[15] + 0x027164f6u, r[4]);
L_1364c: /* 0x0271364c, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_1364e: /* 0x02713652, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_13654: /* 0x02713654, 0640 */
    c->sp += 4;
    return;
    oracle_13656(c, 0x02713656u); return;
}
