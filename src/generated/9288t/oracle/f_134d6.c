#include "functions.h"

/* Original 0x027134d6: 剧情脚本 / script_set_mode_and_parameter */
void oracle_134d6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027134d6u: goto L_134d6;
    default: fumu_fault(entry); return;
    }
L_134d6: /* 0x027134da, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_134dc: /* 0x027134dc, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_134de: /* 0x027134e2, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_134e4: /* 0x027134e4, ad54 */
    r[4] = (unsigned short)r[5];
L_134e6: /* 0x027134ea, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_134ec: /* 0x027134ec, 2e76 */
    r[6] = r[7];
L_134ee: /* 0x027134ee, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_134f0: /* 0x027134f0, 2e64 */
    r[4] = r[6];
L_134f2: /* 0x027134f2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_134f4: /* 0x027134f8, 34f4 */
    fumu_store8(r[15] + 0x02716b3du, r[4]);
L_134fa: /* 0x027134fa, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_134fc: /* 0x02713500, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_13502: /* 0x02713502, ad56 */
    r[6] = (unsigned short)r[5];
L_13504: /* 0x02713508, 1df0 */
    fumu_push(c, 0x0271350cu);
    r[6] = fumu_add(c, r[6], r[7]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_1350c;
L_1350a: /* 0x0271350a, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_1350c: /* 0x02713510, 38f4 */
    fumu_store16(r[15] + 0x02716b3eu, r[4]);
L_13512: /* 0x02713516, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_13518: /* 0x02713518, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1351a: /* 0x0271351e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_13520: /* 0x02713520, 0640 */
    c->sp += 4;
    return;
    oracle_13522(c, 0x02713522u); return;
}
