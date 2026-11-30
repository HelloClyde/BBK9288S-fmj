#include "functions.h"

/* Original 0x02705462: 场景绘制 / draw_battle_scene */
void oracle_05462(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02705462u: goto L_05462;
    default: fumu_fault(entry); return;
    }
L_05462: /* 0x02705462, 0202 */
    fumu_pushn(c, 2);
L_05464: /* 0x02705464, 8402 */
    c->sp -= 8;
L_05466: /* 0x02705466, a561 */
    r[1] = (unsigned char)r[6];
L_05468: /* 0x0270546c, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_0546e: /* 0x0270546e, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_05470: /* 0x02705472, 1b76 */
    condition = fumu_condition(c, 13);
    r[2] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_0555e; }
    goto L_05476;
L_05474: /* 0x02705474, a572 */
    r[2] = (unsigned char)r[7];
L_05476: /* 0x02705476, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_05478: /* 0x02705478, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_0547a: /* 0x0270547a, 6cb6 */
    r[6] = 0x0000000bu;
L_0547c: /* 0x0270547c, 6c47 */
    r[7] = 0x00000004u;
L_0547e: /* 0x0270547e, 6c38 */
    r[8] = 0x00000003u;
L_05480: /* 0x02705484, 1d55 */
    fumu_push(c, 0x02705488u);
    r[9] = r[0]; /* delay slot */
    oracle_1092e(c, 0x0271092eu);
    goto L_05488;
L_05486: /* 0x02705486, 2e09 */
    r[9] = r[0];
L_05488: /* 0x02705488, 2e05 */
    r[5] = r[0];
L_0548a: /* 0x0270548a, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_0548c: /* 0x0270548c, 2e54 */
    r[4] = r[5];
L_0548e: /* 0x0270548e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_05490: /* 0x02705490, 2e46 */
    r[6] = r[4];
L_05492: /* 0x02705492, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_05494: /* 0x02705494, 2e64 */
    r[4] = r[6];
L_05496: /* 0x0270549a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_0549c: /* 0x0270549c, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0549e: /* 0x027054a0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_054a2: /* 0x027054a2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_054a4: /* 0x027054a4, 1931 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05506; }
    goto L_054a8;
L_054a6: /* 0x027054a6, 2e04 */
    r[4] = r[0];
L_054a8: /* 0x027054ac, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717424u);
L_054ae: /* 0x027054ae, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_054b0: /* 0x027054b0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_054b2: /* 0x027054b2, 3214 */
    r[4] = r[4] & r[1]; fumu_nz(c, r[4]);
L_054b4: /* 0x027054b4, 1b2a */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05508; }
    goto L_054b8;
L_054b6: /* 0x027054b6, 2e04 */
    r[4] = r[0];
L_054b8: /* 0x027054b8, 2e54 */
    r[4] = r[5];
L_054ba: /* 0x027054be, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027163c8u);
L_054c0: /* 0x027054c0, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_054c2: /* 0x027054c2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_054c4: /* 0x027054c6, 2449 */
    r[9] = fumu_load8(r[4] + 0x00000002u);
L_054c8: /* 0x027054c8, 2e64 */
    r[4] = r[6];
L_054ca: /* 0x027054ce, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_054d0: /* 0x027054d0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_054d2: /* 0x027054d4, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_054d6: /* 0x027054d6, 2e04 */
    r[4] = r[0];
L_054d8: /* 0x027054dc, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717048u);
L_054de: /* 0x027054de, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_054e0: /* 0x027054e0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_054e2: /* 0x027054e2, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_054e4: /* 0x027054e4, 2e04 */
    r[4] = r[0];
L_054e6: /* 0x027054ea, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271704cu);
L_054ec: /* 0x027054ec, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_054ee: /* 0x027054ee, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_054f0: /* 0x027054f0, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_054f2: /* 0x027054f2, 6cb6 */
    r[6] = 0x0000000bu;
L_054f4: /* 0x027054f8, 1d36 */
    fumu_push(c, 0x027054fcu);
    r[7] = 0x00000003u; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_054fc;
L_054fa: /* 0x027054fa, 6c37 */
    r[7] = 0x00000003u;
L_054fc: /* 0x02705500, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_05502: /* 0x02705502, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05504: /* 0x02705504, 1a2d */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0555e; }
L_05506: /* 0x02705506, 2e04 */
    r[4] = r[0];
L_05508: /* 0x02705508, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0550a: /* 0x0270550a, a540 */
    r[0] = (unsigned char)r[4];
L_0550c: /* 0x0270550c, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0550e: /* 0x0270550e, 17be */
    condition = fumu_condition(c, 11);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_0548a; }
    goto L_05512;
L_05510: /* 0x02705510, 2e05 */
    r[5] = r[0];
L_05512: /* 0x02705512, 6c00 */
    r[0] = 0x00000000u;
L_05514: /* 0x02705514, 2e04 */
    r[4] = r[0];
L_05516: /* 0x02705516, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_05518: /* 0x02705518, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_0551a: /* 0x0270551a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0551c: /* 0x02705520, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027163d8u);
L_05522: /* 0x02705522, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_05524: /* 0x02705526, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_05528: /* 0x02705528, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0552a: /* 0x0270552a, 1914 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05552; }
    goto L_0552e;
L_0552c: /* 0x0270552c, 2e04 */
    r[4] = r[0];
L_0552e: /* 0x02705532, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717424u);
L_05534: /* 0x02705534, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05536: /* 0x02705536, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_05538: /* 0x02705538, 2e47 */
    r[7] = r[4];
L_0553a: /* 0x0270553a, 3227 */
    r[7] = r[7] & r[2]; fumu_nz(c, r[7]);
L_0553c: /* 0x0270553c, 1b0c */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05554; }
    goto L_05540;
L_0553e: /* 0x0270553e, 2e04 */
    r[4] = r[0];
L_05540: /* 0x02705544, 1d42 */
    fumu_push(c, 0x02705548u);
    r[6] = r[0]; /* delay slot */
    oracle_007c8(c, 0x027007c8u);
    goto L_05548;
L_05546: /* 0x02705546, 2e06 */
    r[6] = r[0];
L_05548: /* 0x0270554c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0554e: /* 0x0270554e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05550: /* 0x02705550, 1a07 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0555e; }
L_05552: /* 0x02705552, 2e04 */
    r[4] = r[0];
L_05554: /* 0x02705554, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_05556: /* 0x02705556, a540 */
    r[0] = (unsigned char)r[4];
L_05558: /* 0x02705558, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0555a: /* 0x0270555a, 17de */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05516; }
    goto L_0555e;
L_0555c: /* 0x0270555c, 2e04 */
    r[4] = r[0];
L_0555e: /* 0x0270555e, 8002 */
    c->sp += 8;
L_05560: /* 0x02705560, 0242 */
    fumu_popn(c, 2);
L_05562: /* 0x02705562, 0640 */
    c->sp += 4;
    return;
    oracle_05564(c, 0x02705564u); return;
}
