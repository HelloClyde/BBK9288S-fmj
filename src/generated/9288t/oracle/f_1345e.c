#include "functions.h"

/* Original 0x0271345e: 剧情 / script_remove_one_or_branch */
void oracle_1345e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271345eu: goto L_1345e;
    default: fumu_fault(entry); return;
    }
L_1345e: /* 0x0271345e, 0202 */
    fumu_pushn(c, 2);
L_13460: /* 0x02713460, 8401 */
    c->sp -= 4;
L_13462: /* 0x02713466, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_13468: /* 0x02713468, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1346a: /* 0x0271346e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_13470: /* 0x02713470, ad45 */
    r[5] = (unsigned short)r[4];
L_13472: /* 0x02713476, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_13478: /* 0x02713478, 2e76 */
    r[6] = r[7];
L_1347a: /* 0x0271347a, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_1347c: /* 0x0271347c, 2e65 */
    r[5] = r[6];
L_1347e: /* 0x0271347e, 2451 */
    r[1] = fumu_load8(r[5] + 0x00000000u);
L_13480: /* 0x02713480, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_13482: /* 0x02713486, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_13488: /* 0x02713488, ad45 */
    r[5] = (unsigned short)r[4];
L_1348a: /* 0x0271348a, 2e76 */
    r[6] = r[7];
L_1348c: /* 0x0271348c, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_1348e: /* 0x0271348e, 2e65 */
    r[5] = r[6];
L_13490: /* 0x02713490, 2450 */
    r[0] = fumu_load8(r[5] + 0x00000000u);
L_13492: /* 0x02713492, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_13494: /* 0x02713498, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1349a: /* 0x0271349a, ad46 */
    r[6] = (unsigned short)r[4];
L_1349c: /* 0x027134a0, 1d24 */
    fumu_push(c, 0x027134a4u);
    r[6] = fumu_add(c, r[6], r[7]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_134a4;
L_134a2: /* 0x027134a2, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_134a4: /* 0x027134a4, ad42 */
    r[2] = (unsigned short)r[4];
L_134a6: /* 0x027134aa, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_134ac: /* 0x027134ac, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_134ae: /* 0x027134b2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_134b4: /* 0x027134b4, 5401 */
    fumu_store8(c->sp + 0x00000000u, r[1]);
L_134b6: /* 0x027134b6, 5410 */
    fumu_store8(c->sp + 0x00000001u, r[0]);
L_134b8: /* 0x027134b8, 6c14 */
    r[4] = 0x00000001u;
L_134ba: /* 0x027134ba, 5424 */
    fumu_store8(c->sp + 0x00000002u, r[4]);
L_134bc: /* 0x027134bc, a416 */
    r[6] = c->sp;
L_134be: /* 0x027134c2, 1c24 */
    fumu_push(c, 0x027134c4u);
    oracle_0ab0a(c, 0x0270ab0au);
L_134c4: /* 0x027134c4, a544 */
    r[4] = (unsigned char)r[4];
L_134c6: /* 0x027134c6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_134c8: /* 0x027134c8, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_134d0; }
L_134ca: /* 0x027134ce, 38f2 */
    fumu_store16(r[15] + 0x02716b44u, r[2]);
L_134d0: /* 0x027134d0, 8001 */
    c->sp += 4;
L_134d2: /* 0x027134d2, 0242 */
    fumu_popn(c, 2);
L_134d4: /* 0x027134d4, 0640 */
    c->sp += 4;
    return;
    oracle_134d6(c, 0x027134d6u); return;
}
