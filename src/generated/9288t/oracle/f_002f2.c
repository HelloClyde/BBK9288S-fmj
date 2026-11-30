#include "functions.h"

/* Original 0x027002f2:  */
void oracle_002f2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027002f2u: goto L_002f2;
    case 0x02700350u: goto L_00350;
    case 0x02700364u: goto L_00364;
    case 0x02700378u: goto L_00378;
    case 0x027003a2u: goto L_003a2;
    case 0x027003b2u: goto L_003b2;
    case 0x027003b8u: goto L_003b8;
    case 0x027003c8u: goto L_003c8;
    default: fumu_fault(entry); return;
    }
L_002f2: /* 0x027002f2, 0200 */
    fumu_pushn(c, 0);
L_002f4: /* 0x027002f8, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_002fa: /* 0x027002fa, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_002fc: /* 0x027002fc, 1b66 */
    condition = fumu_condition(c, 13);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_003c8; }
    goto L_00300;
L_002fe: /* 0x027002fe, 6c00 */
    r[0] = 0x00000000u;
L_00300: /* 0x02700304, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164e7u);
L_00306: /* 0x02700306, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00308: /* 0x02700308, 1a5d */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_003c2; }
L_0030a: /* 0x0270030e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027163c8u);
L_00310: /* 0x02700310, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00312: /* 0x02700312, 6864 */
    fumu_sub(c, r[4], 0x00000006u);
L_00314: /* 0x02700314, 185a */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_003c8; }
L_00316: /* 0x02700316, 1e56 */
    goto L_003c2;
L_00318: /* 0x02700318, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0031a: /* 0x0270031a, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0031c: /* 0x0270031c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0031e: /* 0x02700322, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_00324: /* 0x02700324, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00326: /* 0x02700328, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0032a: /* 0x0270032a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0032c: /* 0x0270032c, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_00334; }
    goto L_00330;
L_0032e: /* 0x0270032e, 2e04 */
    r[4] = r[0];
L_00330: /* 0x02700330, 1f48 */
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_003c0;
L_00332: /* 0x02700332, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_00334: /* 0x02700338, 1d4a */
    fumu_push(c, 0x0270033cu);
    r[6] = r[0]; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_battle_command);
    goto L_0033c;
L_0033a: /* 0x0270033a, 2e06 */
    r[6] = r[0];
L_0033c: /* 0x0270033c, a544 */
    r[4] = (unsigned char)r[4];
L_0033e: /* 0x0270033e, 6864 */
    fumu_sub(c, r[4], 0x00000006u);
L_00340: /* 0x02700340, 1144 */
    condition = fumu_condition(c, 8);
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_003c8; }
    goto L_00344;
L_00342: /* 0x02700342, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00344: /* 0x02700348, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716dacu);
L_0034a: /* 0x0270034a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0034c: /* 0x0270034c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0034e: /* 0x0270034e, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x027002f2u: goto L_002f2;
    case 0x02700350u: goto L_00350;
    case 0x02700364u: goto L_00364;
    case 0x02700378u: goto L_00378;
    case 0x027003a2u: goto L_003a2;
    case 0x027003b2u: goto L_003b2;
    case 0x027003b8u: goto L_003b8;
    case 0x027003c8u: goto L_003c8;
    default: fumu_dispatch(c, target); return;
    }
L_00350: /* 0x02700354, 1db2 */
    fumu_push(c, 0x02700358u);
    r[6] = r[0]; /* delay slot */
    oracle_008b8(c, 0x027008b8u);
    goto L_00358;
L_00356: /* 0x02700356, 2e06 */
    r[6] = r[0];
L_00358: /* 0x02700358, a544 */
    r[4] = (unsigned char)r[4];
L_0035a: /* 0x0270035a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0035c: /* 0x0270035c, 1b33 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_003c2; }
    goto L_00360;
L_0035e: /* 0x0270035e, 2e04 */
    r[4] = r[0];
L_00360: /* 0x02700360, 1f30 */
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_003c0;
L_00362: /* 0x02700362, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_00364: /* 0x02700368, 1de9 */
    fumu_push(c, 0x0270036cu);
    r[6] = r[0]; /* delay slot */
    oracle_0093a(c, 0x0270093au);
    goto L_0036c;
L_0036a: /* 0x0270036a, 2e06 */
    r[6] = r[0];
L_0036c: /* 0x0270036c, a544 */
    r[4] = (unsigned char)r[4];
L_0036e: /* 0x0270036e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00370: /* 0x02700370, 1b29 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_003c2; }
    goto L_00374;
L_00372: /* 0x02700372, 2e04 */
    r[4] = r[0];
L_00374: /* 0x02700374, 1f26 */
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_003c0;
L_00376: /* 0x02700376, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_00378: /* 0x0270037c, 1de6 */
    fumu_push(c, 0x02700380u);
    r[6] = r[0]; /* delay slot */
    oracle_00b48(c, 0x02700b48u);
    goto L_00380;
L_0037e: /* 0x0270037e, 2e06 */
    r[6] = r[0];
L_00380: /* 0x02700380, a544 */
    r[4] = (unsigned char)r[4];
L_00382: /* 0x02700382, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00384: /* 0x02700384, 1b1f */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_003c2; }
    goto L_00388;
L_00386: /* 0x02700386, 2e04 */
    r[4] = r[0];
L_00388: /* 0x02700388, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0038a: /* 0x0270038e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_00390: /* 0x02700390, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00392: /* 0x02700392, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_00394: /* 0x02700394, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00396: /* 0x02700396, 6464 */
    r[4] = fumu_sub(c, r[4], 0x00000006u);
L_00398: /* 0x02700398, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0039a: /* 0x0270039a, 1717 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_003c8; }
    goto L_0039e;
L_0039c: /* 0x0270039c, 2e04 */
    r[4] = r[0];
L_0039e: /* 0x0270039e, 1f11 */
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_003c0;
L_003a0: /* 0x027003a0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_003a2: /* 0x027003a6, 1d89 */
    fumu_push(c, 0x027003aau);
    r[6] = r[0]; /* delay slot */
    oracle_00cb8(c, 0x02700cb8u);
    goto L_003aa;
L_003a8: /* 0x027003a8, 2e06 */
    r[6] = r[0];
L_003aa: /* 0x027003aa, a544 */
    r[4] = (unsigned char)r[4];
L_003ac: /* 0x027003ac, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_003ae: /* 0x027003ae, 180d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_003c8; }
L_003b0: /* 0x027003b0, 1e09 */
    goto L_003c2;
L_003b2: /* 0x027003b2, 2e04 */
    r[4] = r[0];
L_003b4: /* 0x027003b4, 1f06 */
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_003c0;
L_003b6: /* 0x027003b6, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_003b8: /* 0x027003bc, 1d22 */
    fumu_push(c, 0x027003c0u);
    r[6] = r[0]; /* delay slot */
    oracle_01400(c, 0x02701400u);
    goto L_003c0;
L_003be: /* 0x027003be, 2e06 */
    r[6] = r[0];
L_003c0: /* 0x027003c0, a540 */
    r[0] = (unsigned char)r[4];
L_003c2: /* 0x027003c2, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_003c4: /* 0x027003c4, 17aa */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_00318; }
    goto L_003c8;
L_003c6: /* 0x027003c6, 2e04 */
    r[4] = r[0];
L_003c8: /* 0x027003c8, 0240 */
    fumu_popn(c, 0);
L_003ca: /* 0x027003ca, 0640 */
    c->sp += 4;
    return;
    oracle_003cc(c, 0x027003ccu); return;
}
