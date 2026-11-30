#include "functions.h"

/* Original 0x02713552:  */
void oracle_13552(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713552u: goto L_13552;
    default: fumu_fault(entry); return;
    }
L_13552: /* 0x02713552, 0202 */
    fumu_pushn(c, 2);
L_13554: /* 0x02713558, 24f0 */
    r[0] = fumu_load8(r[15] + 0x02716b5du);
L_1355a: /* 0x0271355e, 24f1 */
    r[1] = fumu_load8(r[15] + 0x02716b5cu);
L_13560: /* 0x02713564, 2cf2 */
    r[2] = fumu_load16(r[15] + 0x02716b44u);
L_13566: /* 0x0271356a, 34f6 */
    fumu_store8(r[15] + 0x02716b5du, r[6]);
L_1356c: /* 0x02713570, 34f7 */
    fumu_store8(r[15] + 0x02716b5cu, r[7]);
L_13572: /* 0x02713576, 1cba */
    fumu_push(c, 0x02713578u);
    oracle_112ea(c, 0x027112eau);
L_13578: /* 0x0271357c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_1357e: /* 0x0271357e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_13580: /* 0x02713580, 1909 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_13592; }
    goto L_13584;
L_13582: /* 0x02713582, 6c14 */
    r[4] = 0x00000001u;
L_13584: /* 0x02713588, 34f0 */
    fumu_store8(r[15] + 0x02716b5du, r[0]);
L_1358a: /* 0x0271358e, 34f1 */
    fumu_store8(r[15] + 0x02716b5cu, r[1]);
L_13590: /* 0x02713590, 1e2a */
    goto L_135e4;
L_13592: /* 0x02713596, 2cf6 */
    r[6] = fumu_load16(r[15] + 0x02716b44u);
L_13598: /* 0x0271359c, 1cb0 */
    fumu_push(c, 0x0271359eu);
    oracle_10efc(c, 0x02710efcu);
L_1359e: /* 0x027135a2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_135a4: /* 0x027135a4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_135a6: /* 0x027135a6, 1b1f */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_135e4; }
    goto L_135aa;
L_135a8: /* 0x027135a8, 6c24 */
    r[4] = 0x00000002u;
L_135aa: /* 0x027135ae, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b4cu);
L_135b0: /* 0x027135b0, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_135b2: /* 0x027135b2, 1b19 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_135e4; }
    goto L_135b6;
L_135b4: /* 0x027135b4, 6c04 */
    r[4] = 0x00000000u;
L_135b6: /* 0x027135ba, 34f0 */
    fumu_store8(r[15] + 0x02716b5du, r[0]);
L_135bc: /* 0x027135c0, 34f1 */
    fumu_store8(r[15] + 0x02716b5cu, r[1]);
L_135c2: /* 0x027135c6, 1c92 */
    fumu_push(c, 0x027135c8u);
    oracle_112ea(c, 0x027112eau);
L_135c8: /* 0x027135cc, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_135ce: /* 0x027135ce, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_135d0: /* 0x027135d0, 1b0a */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_135e4; }
    goto L_135d4;
L_135d2: /* 0x027135d2, 6c14 */
    r[4] = 0x00000001u;
L_135d4: /* 0x027135d8, 38f2 */
    fumu_store16(r[15] + 0x02716b44u, r[2]);
L_135da: /* 0x027135da, 6c14 */
    r[4] = 0x00000001u;
L_135dc: /* 0x027135e0, 34f4 */
    fumu_store8(r[15] + 0x02716b4cu, r[4]);
L_135e2: /* 0x027135e2, 6c04 */
    r[4] = 0x00000000u;
L_135e4: /* 0x027135e4, 0242 */
    fumu_popn(c, 2);
L_135e6: /* 0x027135e6, 0640 */
    c->sp += 4;
    return;
    oracle_135e8(c, 0x027135e8u); return;
}
