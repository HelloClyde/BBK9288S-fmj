#include "functions.h"

/* Original 0x02713416: script_show_waiting_message */
void oracle_13416(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713416u: goto L_13416;
    default: fumu_fault(entry); return;
    }
L_13416: /* 0x02713416, 0200 */
    fumu_pushn(c, 0);
L_13418: /* 0x0271341c, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1341e: /* 0x0271341e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_13420: /* 0x02713424, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_13426: /* 0x02713426, ad40 */
    r[0] = (unsigned short)r[4];
L_13428: /* 0x0271342c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_1342e: /* 0x0271342e, 2e06 */
    r[6] = r[0];
L_13430: /* 0x02713434, 1de7 */
    fumu_push(c, 0x02713438u);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_13438;
L_13436: /* 0x02713436, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_13438: /* 0x0271343c, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_1343e: /* 0x0271343e, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_13440: /* 0x02713440, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_13442: /* 0x02713446, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_13448: /* 0x0271344c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_1344e: /* 0x0271344e, 2e06 */
    r[6] = r[0];
L_13450: /* 0x02713450, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_13452: /* 0x02713456, 1df3 */
    fumu_push(c, 0x0271345au);
    r[7] = 0x00000000u; /* delay slot */
    oracle_1383c(c, 0x0271383cu);
    goto L_1345a;
L_13458: /* 0x02713458, 6c07 */
    r[7] = 0x00000000u;
L_1345a: /* 0x0271345a, 0240 */
    fumu_popn(c, 0);
L_1345c: /* 0x0271345c, 0640 */
    c->sp += 4;
    return;
    oracle_1345e(c, 0x0271345eu); return;
}
