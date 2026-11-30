#include "functions.h"

/* Original 0x02700602: 战斗 / 初始化战斗计时、状态和临时表 */
void oracle_00602(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02700602u: goto L_00602;
    default: fumu_fault(entry); return;
    }
L_00602: /* 0x02700602, 0202 */
    fumu_pushn(c, 2);
L_00604: /* 0x02700608, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0060a: /* 0x0270060a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0060c: /* 0x0270060e, 1ab1 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_00770; }
L_00610: /* 0x02700614, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027164a0u);
L_00616: /* 0x0270061a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164a1u);
L_0061c: /* 0x0270061c, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0061e: /* 0x0270061e, 1a0b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_00634; }
L_00620: /* 0x02700624, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164a1u);
L_00626: /* 0x02700626, 61e4 */
    r[4] = fumu_add(c, r[4], 0x0000001eu);
L_00628: /* 0x0270062c, 34f4 */
    fumu_store8(r[15] + 0x027164a1u, r[4]);
L_0062e: /* 0x02700632, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027164a0u);
L_00634: /* 0x02700638, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164a2u);
L_0063a: /* 0x0270063a, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0063c: /* 0x0270063c, 1b0a */
    condition = fumu_condition(c, 13);
    r[2] = 0x00000006u; /* delay slot */
    if (condition) { goto L_00650; }
    goto L_00640;
L_0063e: /* 0x0270063e, 6c62 */
    r[2] = 0x00000006u;
L_00640: /* 0x02700644, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164a2u);
L_00646: /* 0x02700648, 62e4 */
    r[4] = fumu_add(c, r[4], 0x0000006eu);
L_0064a: /* 0x0270064e, 34f4 */
    fumu_store8(r[15] + 0x027164a2u, r[4]);
L_00650: /* 0x02700650, 6c04 */
    r[4] = 0x00000000u;
L_00652: /* 0x02700656, 34f4 */
    fumu_store8(r[15] + 0x027164f4u, r[4]);
L_00658: /* 0x02700658, 6c00 */
    r[0] = 0x00000000u;
L_0065a: /* 0x0270065a, a501 */
    r[1] = (unsigned char)r[0];
L_0065c: /* 0x0270065c, 2e04 */
    r[4] = r[0];
L_0065e: /* 0x0270065e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00660: /* 0x02700660, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_00662: /* 0x02700662, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_00664: /* 0x02700668, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0066a: /* 0x0270066a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0066c: /* 0x0270066e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_00670: /* 0x02700670, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00672: /* 0x02700672, 1909 */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_00684; }
    goto L_00676;
L_00674: /* 0x02700674, 2e06 */
    r[6] = r[0];
L_00676: /* 0x0270067a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f4u);
L_0067c: /* 0x0270067c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0067e: /* 0x02700682, 34f4 */
    fumu_store8(r[15] + 0x027164f4u, r[4]);
L_00684: /* 0x02700684, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_00686: /* 0x02700686, 2606 */
    r[6] = fumu_sub(c, r[6], r[0]);
L_00688: /* 0x0270068c, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027164b0u);
L_0068e: /* 0x0270068e, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_00690: /* 0x02700692, 6ff7 */
    r[7] = 0x000000ffu;
L_00694: /* 0x02700698, 1dd6 */
    fumu_push(c, 0x0270069cu);
    r[8] = 0x00000007u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0069c;
L_0069a: /* 0x0270069a, 6c78 */
    r[8] = 0x00000007u;
L_0069c: /* 0x0270069c, 2e04 */
    r[4] = r[0];
L_0069e: /* 0x027006a2, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164e0u);
L_006a4: /* 0x027006a4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_006a6: /* 0x027006a6, 3441 */
    fumu_store8(r[4] + 0x00000000u, r[1]);
L_006a8: /* 0x027006a8, 2e04 */
    r[4] = r[0];
L_006aa: /* 0x027006ae, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164e4u);
L_006b0: /* 0x027006b0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_006b2: /* 0x027006b2, 3441 */
    fumu_store8(r[4] + 0x00000000u, r[1]);
L_006b4: /* 0x027006b4, 2e06 */
    r[6] = r[0];
L_006b6: /* 0x027006b6, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_006b8: /* 0x027006b8, 2206 */
    r[6] = fumu_add(c, r[6], r[0]);
L_006ba: /* 0x027006ba, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_006bc: /* 0x027006c0, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027163a0u);
L_006c2: /* 0x027006c2, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_006c4: /* 0x027006c4, 6c07 */
    r[7] = 0x00000000u;
L_006c6: /* 0x027006ca, 1dbd */
    fumu_push(c, 0x027006ceu);
    r[8] = r[2]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_006ce;
L_006cc: /* 0x027006cc, 2e28 */
    r[8] = r[2];
L_006ce: /* 0x027006ce, 2e04 */
    r[4] = r[0];
L_006d0: /* 0x027006d0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_006d2: /* 0x027006d2, a540 */
    r[0] = (unsigned char)r[4];
L_006d4: /* 0x027006d4, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_006d6: /* 0x027006d6, 17c4 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0065e; }
    goto L_006da;
L_006d8: /* 0x027006d8, 2e04 */
    r[4] = r[0];
L_006da: /* 0x027006da, 6c00 */
    r[0] = 0x00000000u;
L_006dc: /* 0x027006dc, 2e06 */
    r[6] = r[0];
L_006de: /* 0x027006de, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_006e0: /* 0x027006e0, 2606 */
    r[6] = fumu_sub(c, r[6], r[0]);
L_006e2: /* 0x027006e6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164c8u);
L_006e8: /* 0x027006e8, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_006ea: /* 0x027006ec, 6ff7 */
    r[7] = 0x000000ffu;
L_006ee: /* 0x027006f2, 1da9 */
    fumu_push(c, 0x027006f6u);
    r[8] = 0x00000007u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_006f6;
L_006f4: /* 0x027006f4, 6c78 */
    r[8] = 0x00000007u;
L_006f6: /* 0x027006f6, 2e06 */
    r[6] = r[0];
L_006f8: /* 0x027006f8, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_006fa: /* 0x027006fa, 2206 */
    r[6] = fumu_add(c, r[6], r[0]);
L_006fc: /* 0x027006fc, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_006fe: /* 0x02700702, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027163b4u);
L_00704: /* 0x02700704, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_00706: /* 0x02700706, 6c07 */
    r[7] = 0x00000000u;
L_00708: /* 0x0270070c, 1d9c */
    fumu_push(c, 0x02700710u);
    r[8] = r[2]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_00710;
L_0070e: /* 0x0270070e, 2e28 */
    r[8] = r[2];
L_00710: /* 0x02700710, 2e04 */
    r[4] = r[0];
L_00712: /* 0x02700712, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_00714: /* 0x02700714, a540 */
    r[0] = (unsigned char)r[4];
L_00716: /* 0x02700716, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_00718: /* 0x02700718, 17e3 */
    condition = fumu_condition(c, 11);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_006de; }
    goto L_0071c;
L_0071a: /* 0x0270071a, 2e06 */
    r[6] = r[0];
L_0071c: /* 0x0270071c, 6c00 */
    r[0] = 0x00000000u;
L_0071e: /* 0x02700722, 22f9 */
    r[9] = fumu_add(c, r[15], 0x02716480u);
L_00724: /* 0x02700724, a506 */
    r[6] = (unsigned char)r[0];
L_00726: /* 0x0270072a, 22f8 */
    r[8] = fumu_add(c, r[15], 0x02716481u);
L_0072c: /* 0x02700730, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716482u);
L_00732: /* 0x02700732, 2e04 */
    r[4] = r[0];
L_00734: /* 0x02700734, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_00736: /* 0x02700736, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_00738: /* 0x02700738, 2e45 */
    r[5] = r[4];
L_0073a: /* 0x0270073a, 2295 */
    r[5] = fumu_add(c, r[5], r[9]);
L_0073c: /* 0x0270073c, 3456 */
    fumu_store8(r[5] + 0x00000000u, r[6]);
L_0073e: /* 0x0270073e, 2e45 */
    r[5] = r[4];
L_00740: /* 0x02700740, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_00742: /* 0x02700742, 3456 */
    fumu_store8(r[5] + 0x00000000u, r[6]);
L_00744: /* 0x02700744, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_00746: /* 0x02700746, 3446 */
    fumu_store8(r[4] + 0x00000000u, r[6]);
L_00748: /* 0x02700748, 2e04 */
    r[4] = r[0];
L_0074a: /* 0x0270074a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0074c: /* 0x0270074c, a540 */
    r[0] = (unsigned char)r[4];
L_0074e: /* 0x0270074e, 6890 */
    fumu_sub(c, r[0], 0x00000009u);
L_00750: /* 0x02700750, 17f2 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_00734; }
    goto L_00754;
L_00752: /* 0x02700752, 2e04 */
    r[4] = r[0];
L_00754: /* 0x02700754, 6c04 */
    r[4] = 0x00000000u;
L_00756: /* 0x0270075a, 38f4 */
    fumu_store16(r[15] + 0x027164a4u, r[4]);
L_0075c: /* 0x02700760, 38f4 */
    fumu_store16(r[15] + 0x027164a6u, r[4]);
L_00762: /* 0x02700766, 34f4 */
    fumu_store8(r[15] + 0x027164e9u, r[4]);
L_00768: /* 0x02700768, 6c14 */
    r[4] = 0x00000001u;
L_0076a: /* 0x0270076e, 34f4 */
    fumu_store8(r[15] + 0x027164e7u, r[4]);
L_00770: /* 0x02700770, 0242 */
    fumu_popn(c, 2);
L_00772: /* 0x02700772, 0640 */
    c->sp += 4;
    return;
    oracle_00774(c, 0x02700774u); return;
}
