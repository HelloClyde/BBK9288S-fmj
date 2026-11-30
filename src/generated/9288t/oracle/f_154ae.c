#include "functions.h"

/* Original 0x027154ae: 格式化 / generate_decimal_digits */
void oracle_154ae(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027154aeu: goto L_154ae;
    default: fumu_fault(entry); return;
    }
L_154ae: /* 0x027154ae, 0203 */
    fumu_pushn(c, 3);
L_154b0: /* 0x027154b0, 8401 */
    c->sp -= 4;
L_154b2: /* 0x027154b2, 2e60 */
    r[0] = r[6];
L_154b4: /* 0x027154b4, 2e71 */
    r[1] = r[7];
L_154b6: /* 0x027154b6, 5c08 */
    fumu_store32(c->sp + 0x00000000u, r[8]);
L_154b8: /* 0x027154b8, 2e93 */
    r[3] = r[9];
L_154ba: /* 0x027154ba, 6c08 */
    r[8] = 0x00000000u;
L_154bc: /* 0x027154bc, 6c09 */
    r[9] = 0x00000000u;
L_154be: /* 0x027154c2, 1c57 */
    fumu_push(c, 0x027154c4u);
    oracle_15d70(c, 0x02715d70u);
L_154c4: /* 0x027154c4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_154c6: /* 0x027154c6, 193d */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[3], 0x00000000u); /* delay slot */
    if (condition) { goto L_15540; }
    goto L_154ca;
L_154c8: /* 0x027154c8, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_154ca: /* 0x027154ca, 1939 */
    condition = fumu_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_1553c; }
    goto L_154ce;
L_154cc: /* 0x027154cc, 6c02 */
    r[2] = 0x00000000u;
L_154ce: /* 0x027154ce, 1f24 */
    r[4] = r[3]; /* delay slot */
    goto L_15516;
L_154d0: /* 0x027154d0, 2e34 */
    r[4] = r[3];
L_154d2: /* 0x027154d2, 2e06 */
    r[6] = r[0];
L_154d4: /* 0x027154d4, 2e17 */
    r[7] = r[1];
L_154d6: /* 0x027154da, 1c8c */
    fumu_push(c, 0x027154dcu);
    oracle_15df2(c, 0x02715df2u);
L_154dc: /* 0x027154dc, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_154de: /* 0x027154de, 2226 */
    r[6] = fumu_add(c, r[6], r[2]);
L_154e0: /* 0x027154e0, 2e45 */
    r[5] = r[4];
L_154e2: /* 0x027154e2, 6305 */
    r[5] = fumu_add(c, r[5], 0x00000030u);
L_154e4: /* 0x027154e4, 3465 */
    fumu_store8(r[6] + 0x00000000u, r[5]);
L_154e6: /* 0x027154ea, 1dc2 */
    fumu_push(c, 0x027154eeu);
    r[6] = r[4]; /* delay slot */
    oracle_15e6e(c, 0x02715e6eu);
    goto L_154ee;
L_154ec: /* 0x027154ec, 2e46 */
    r[6] = r[4];
L_154ee: /* 0x027154ee, 2e06 */
    r[6] = r[0];
L_154f0: /* 0x027154f0, 2e17 */
    r[7] = r[1];
L_154f2: /* 0x027154f2, 2e48 */
    r[8] = r[4];
L_154f4: /* 0x027154f4, 2e59 */
    r[9] = r[5];
L_154f6: /* 0x027154fa, 1db3 */
    fumu_push(c, 0x027154feu);
    r[2] = fumu_add(c, r[2], 0x00000001u); /* delay slot */
    oracle_15660(c, 0x02715660u);
    goto L_154fe;
L_154fc: /* 0x027154fc, 6012 */
    r[2] = fumu_add(c, r[2], 0x00000001u);
L_154fe: /* 0x027154fe, 2e46 */
    r[6] = r[4];
L_15500: /* 0x02715500, 2e57 */
    r[7] = r[5];
L_15502: /* 0x02715502, 6c08 */
    r[8] = 0x00000000u;
L_15504: /* 0x02715508, 6c09 */
    r[9] = 0x40240000u;
L_1550a: /* 0x0271550e, 1c27 */
    fumu_push(c, 0x02715510u);
    oracle_15f5c(c, 0x02715f5cu);
L_15510: /* 0x02715510, 2e40 */
    r[0] = r[4];
L_15512: /* 0x02715512, 2e51 */
    r[1] = r[5];
L_15514: /* 0x02715514, 2e34 */
    r[4] = r[3];
L_15516: /* 0x02715516, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_15518: /* 0x02715518, 2a42 */
    fumu_sub(c, r[2], r[4]);
L_1551a: /* 0x0271551a, 0ddc */
    condition = fumu_condition(c, 6);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_154d2; }
    goto L_1551e;
L_1551c: /* 0x0271551c, 2e34 */
    r[4] = r[3];
L_1551e: /* 0x0271551e, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_15520: /* 0x02715520, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000000u);
L_15522: /* 0x02715522, 3065 */
    r[5] = fumu_load32(r[6] + 0x00000000u);
L_15524: /* 0x02715524, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_15526: /* 0x02715526, 68f4 */
    fumu_sub(c, r[4], 0x0000000fu);
L_15528: /* 0x02715528, 0912 */
    condition = fumu_condition(c, 4);
    r[2] = fumu_sub(c, r[2], 0x00000001u); /* delay slot */
    if (condition) { goto L_1554c; }
    goto L_1552c;
L_1552a: /* 0x0271552a, 6412 */
    r[2] = fumu_sub(c, r[2], 0x00000001u);
L_1552c: /* 0x0271552c, 2e54 */
    r[4] = r[5];
L_1552e: /* 0x0271552e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_15530: /* 0x02715530, 68f4 */
    fumu_sub(c, r[4], 0x0000000fu);
L_15532: /* 0x02715532, 090d */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[2], 0x0000000fu); /* delay slot */
    if (condition) { goto L_1554c; }
    goto L_15536;
L_15534: /* 0x02715534, 68f2 */
    fumu_sub(c, r[2], 0x0000000fu);
L_15536: /* 0x02715536, 0e0b */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_1554c; }
L_15538: /* 0x02715538, 1f0a */
    r[2] = 0x0000000fu; /* delay slot */
    goto L_1554c;
L_1553a: /* 0x0271553a, 6cf2 */
    r[2] = 0x0000000fu;
L_1553c: /* 0x0271553c, 1f3d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_155b6;
L_1553e: /* 0x0271553e, 6c04 */
    r[4] = 0x00000000u;
L_15540: /* 0x02715542, 6f04 */
    r[4] = 0x00000030u;
L_15544: /* 0x02715544, 5065 */
    r[5] = fumu_load32(c->sp + 0x00000018u);
L_15546: /* 0x02715546, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_15548: /* 0x02715548, 1f37 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_155b6;
L_1554a: /* 0x0271554a, 6c14 */
    r[4] = 0x00000001u;
L_1554c: /* 0x0271554c, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_1554e: /* 0x0271554e, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_15550: /* 0x02715550, 2044 */
    r[4] = (int)(signed char)fumu_load8(r[4] + 0x00000000u);
L_15552: /* 0x02715554, 6b44 */
    fumu_sub(c, r[4], 0x00000034u);
L_15556: /* 0x02715556, 0e1f */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15594; }
L_15558: /* 0x0271555a, 6f06 */
    r[6] = 0x00000030u;
L_1555c: /* 0x0271555c, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_1555e: /* 0x0271555e, 1811 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15580; }
L_15560: /* 0x02715560, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_15562: /* 0x02715562, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_15564: /* 0x02715564, 3446 */
    fumu_store8(r[4] + 0x00000000u, r[6]);
L_15566: /* 0x02715566, 6412 */
    r[2] = fumu_sub(c, r[2], 0x00000001u);
L_15568: /* 0x02715568, 5065 */
    r[5] = fumu_load32(c->sp + 0x00000018u);
L_1556a: /* 0x0271556a, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_1556c: /* 0x0271556c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_1556e: /* 0x0271556e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_15570: /* 0x02715570, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_15572: /* 0x02715572, a144 */
    r[4] = (int)(signed char)r[4];
L_15574: /* 0x02715576, 6b94 */
    fumu_sub(c, r[4], 0x00000039u);
L_15578: /* 0x02715578, 09f2 */
    condition = fumu_condition(c, 4);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_1555c; }
    goto L_1557c;
L_1557a: /* 0x0271557a, 2e24 */
    r[4] = r[2];
L_1557c: /* 0x0271557c, 1f1d */
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_155b6;
L_1557e: /* 0x0271557e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_15580: /* 0x02715582, 6f14 */
    r[4] = 0x00000031u;
L_15584: /* 0x02715584, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_15586: /* 0x02715586, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_15588: /* 0x02715588, 5005 */
    r[5] = fumu_load32(c->sp + 0x00000000u);
L_1558a: /* 0x0271558a, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_1558c: /* 0x0271558c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1558e: /* 0x0271558e, 3c54 */
    fumu_store32(r[5] + 0x00000000u, r[4]);
L_15590: /* 0x02715590, 1f13 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_155b6;
L_15592: /* 0x02715592, 6c14 */
    r[4] = 0x00000001u;
L_15594: /* 0x02715594, 5065 */
    r[5] = fumu_load32(c->sp + 0x00000018u);
L_15596: /* 0x02715596, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_15598: /* 0x0271559a, 6f04 */
    r[4] = 0x00000030u;
L_1559c: /* 0x0271559c, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_1559e: /* 0x027155a0, 6f05 */
    r[5] = 0x00000030u;
L_155a2: /* 0x027155a2, 6412 */
    r[2] = fumu_sub(c, r[2], 0x00000001u);
L_155a4: /* 0x027155a4, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_155a6: /* 0x027155a6, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_155a8: /* 0x027155a8, 2044 */
    r[4] = (int)(signed char)fumu_load8(r[4] + 0x00000000u);
L_155aa: /* 0x027155aa, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_155ac: /* 0x027155ac, 19fc */
    condition = fumu_condition(c, 12);
    r[2] = fumu_sub(c, r[2], 0x00000001u); /* delay slot */
    if (condition) { goto L_155a4; }
    goto L_155b0;
L_155ae: /* 0x027155ae, 6412 */
    r[2] = fumu_sub(c, r[2], 0x00000001u);
L_155b0: /* 0x027155b0, 6012 */
    r[2] = fumu_add(c, r[2], 0x00000001u);
L_155b2: /* 0x027155b2, 2e24 */
    r[4] = r[2];
L_155b4: /* 0x027155b4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_155b6: /* 0x027155b6, 8001 */
    c->sp += 4;
L_155b8: /* 0x027155b8, 0243 */
    fumu_popn(c, 3);
L_155ba: /* 0x027155ba, 0640 */
    c->sp += 4;
    return;
    oracle_155bc(c, 0x027155bcu); return;
}
