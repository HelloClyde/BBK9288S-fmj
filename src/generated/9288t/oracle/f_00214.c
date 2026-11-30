#include "functions.h"

/* Original 0x02700214: 战斗 / 启动原版战斗 */
void oracle_00214(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02700214u: goto L_00214;
    default: fumu_fault(entry); return;
    }
L_00214: /* 0x02700214, 0200 */
    fumu_pushn(c, 0);
L_00216: /* 0x02700216, a566 */
    r[6] = (unsigned char)r[6];
L_00218: /* 0x0270021c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0021e: /* 0x0270021e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00220: /* 0x02700220, 1905 */
    condition = fumu_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0022a; }
    goto L_00224;
L_00222: /* 0x02700222, 6c00 */
    r[0] = 0x00000000u;
L_00224: /* 0x02700226, 6ff4 */
    r[4] = 0x000000ffu;
L_00228: /* 0x02700228, 1e63 */
    goto L_002ee;
L_0022a: /* 0x0270022a, 6c04 */
    r[4] = 0x00000000u;
L_0022c: /* 0x02700230, 34f4 */
    fumu_store8(r[15] + 0x027164f5u, r[4]);
L_00232: /* 0x02700236, 34f6 */
    fumu_store8(r[15] + 0x027164f3u, r[6]);
L_00238: /* 0x02700238, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0023a: /* 0x0270023a, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_00242; }
L_0023c: /* 0x02700240, 1c4e */
    fumu_push(c, 0x02700242u);
    if (!fumu_host_game_call(c, 0x027010dcu)) oracle_010dc(c, 0x027010dcu);
L_00242: /* 0x02700246, 1cde */
    fumu_push(c, 0x02700248u);
    if (!fumu_host_game_call(c, 0x02700602u)) oracle_00602(c, 0x02700602u);
L_00248: /* 0x0270024c, 1c94 */
    fumu_push(c, 0x0270024eu);
    if (!fumu_host_game_call(c, 0x02700774u)) oracle_00774(c, 0x02700774u);
L_0024e: /* 0x02700252, 1cea */
    fumu_push(c, 0x02700254u);
    if (!fumu_host_game_call(c, 0x02704226u)) oracle_04226(c, 0x02704226u);
L_00254: /* 0x02700258, 1c1b */
    fumu_push(c, 0x0270025au);
    if (!fumu_host_game_call(c, 0x0270148eu)) oracle_0148e(c, 0x0270148eu);
L_0025a: /* 0x0270025a, 1e08 */
    goto L_0026a;
L_0025c: /* 0x02700260, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164e9u);
L_00262: /* 0x02700262, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_00264: /* 0x02700268, 34f4 */
    fumu_store8(r[15] + 0x027164e9u, r[4]);
L_0026a: /* 0x0270026a, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0026c: /* 0x0270026c, 1a1c */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_002a4; }
L_0026e: /* 0x02700272, 1c83 */
    fumu_push(c, 0x02700274u);
    if (!fumu_host_game_call(c, 0x02701178u)) oracle_01178(c, 0x02701178u);
L_00274: /* 0x02700278, 1c3d */
    fumu_push(c, 0x0270027au);
    if (!fumu_host_game_call(c, 0x027002f2u)) oracle_002f2(c, 0x027002f2u);
L_0027a: /* 0x0270027e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f5u);
L_00280: /* 0x02700280, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00282: /* 0x02700282, 1b11 */
    condition = fumu_condition(c, 13);
    r[0] = r[4]; /* delay slot */
    if (condition) { goto L_002a4; }
    goto L_00286;
L_00284: /* 0x02700284, 2e40 */
    r[0] = r[4];
L_00286: /* 0x0270028a, 1c31 */
    fumu_push(c, 0x0270028cu);
    if (!fumu_host_game_call(c, 0x027014ecu)) oracle_014ec(c, 0x027014ecu);
L_0028c: /* 0x02700290, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027164e8u);
L_00292: /* 0x02700292, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_00294: /* 0x02700294, 19e4 */
    condition = fumu_condition(c, 12);
    r[0] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_0025c; }
    goto L_00298;
L_00296: /* 0x02700296, a540 */
    r[0] = (unsigned char)r[4];
L_00298: /* 0x0270029c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164e9u);
L_0029e: /* 0x0270029e, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_002a0: /* 0x027002a0, 1ade */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0025c; }
L_002a2: /* 0x027002a2, 6c30 */
    r[0] = 0x00000003u;
L_002a4: /* 0x027002a4, 6810 */
    fumu_sub(c, r[0], 0x00000001u);
L_002a6: /* 0x027002a6, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_002ae; }
L_002a8: /* 0x027002ac, 1c4b */
    fumu_push(c, 0x027002aeu);
    if (!fumu_host_game_call(c, 0x0270f342u)) oracle_0f342(c, 0x0270f342u);
L_002ae: /* 0x027002ae, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_002b0: /* 0x027002b0, 181b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_002e6; }
L_002b2: /* 0x027002b6, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_002b8: /* 0x027002ba, 6ea7 */
    r[7] = 0x000000aau;
L_002bc: /* 0x027002be, 6c08 */
    r[8] = 0x00004b00u;
L_002c0: /* 0x027002c4, 1cc0 */
    fumu_push(c, 0x027002c6u);
    if (!fumu_host_game_call(c, 0x02715644u)) oracle_15644(c, 0x02715644u);
L_002c6: /* 0x027002ca, 1c55 */
    fumu_push(c, 0x027002ccu);
    if (!fumu_host_game_call(c, 0x0270f174u)) oracle_0f174(c, 0x0270f174u);
L_002cc: /* 0x027002d0, 1c32 */
    fumu_push(c, 0x027002d2u);
    if (!fumu_host_game_call(c, 0x0270e934u)) oracle_0e934(c, 0x0270e934u);
L_002d2: /* 0x027002d6, 1cc5 */
    fumu_push(c, 0x027002d8u);
    if (!fumu_host_game_call(c, 0x0270ea60u)) oracle_0ea60(c, 0x0270ea60u);
L_002d8: /* 0x027002dc, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_002de: /* 0x027002e2, 1dea */
    fumu_push(c, 0x027002e6u);
    r[7] = 0x00000000u; /* delay slot */
    if (!fumu_host_game_call(c, 0x027142b6u)) oracle_142b6(c, 0x027142b6u);
    goto L_002e6;
L_002e4: /* 0x027002e4, 6c07 */
    r[7] = 0x00000000u;
L_002e6: /* 0x027002ea, 1c27 */
    fumu_push(c, 0x027002ecu);
    if (!fumu_host_game_call(c, 0x0270ff38u)) oracle_0ff38(c, 0x0270ff38u);
L_002ec: /* 0x027002ec, 2e04 */
    r[4] = r[0];
L_002ee: /* 0x027002ee, 0240 */
    fumu_popn(c, 0);
L_002f0: /* 0x027002f0, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x027002f2u)) oracle_002f2(c, 0x027002f2u); return;
}
