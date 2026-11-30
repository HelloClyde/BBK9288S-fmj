#include "functions.h"

/* Original 0x0270353c: 战斗技能与道具 / use_supporting_battle_item */
void oracle_0353c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270353cu: goto L_0353c;
    default: fumu_fault(entry); return;
    }
L_0353c: /* 0x0270353c, 0203 */
    fumu_pushn(c, 3);
L_0353e: /* 0x0270353e, 840b */
    c->sp -= 44;
L_03540: /* 0x02703540, a566 */
    r[6] = (unsigned char)r[6];
L_03542: /* 0x02703542, 5c76 */
    fumu_store32(c->sp + 0x0000001cu, r[6]);
L_03544: /* 0x02703548, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_0354a: /* 0x0270354a, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0354c: /* 0x0270354e, 1ada */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_03702; }
L_03550: /* 0x02703554, 1ca3 */
    fumu_push(c, 0x02703556u);
    oracle_0349a(c, 0x0270349au);
L_03556: /* 0x02703556, a416 */
    r[6] = c->sp;
L_03558: /* 0x02703558, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0355a: /* 0x0270355a, 2e07 */
    r[7] = r[0];
L_0355c: /* 0x02703560, 1d72 */
    fumu_push(c, 0x02703564u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_03564;
L_03562: /* 0x02703562, 6c88 */
    r[8] = 0x00000008u;
L_03564: /* 0x02703564, a412 */
    r[2] = c->sp;
L_03566: /* 0x02703566, 6102 */
    r[2] = fumu_add(c, r[2], 0x00000010u);
L_03568: /* 0x02703568, 5070 */
    r[0] = fumu_load32(c->sp + 0x0000001cu);
L_0356a: /* 0x0270356a, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_0356c: /* 0x02703570, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027163c8u);
L_03572: /* 0x02703572, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_03574: /* 0x02703574, 3007 */
    r[7] = fumu_load32(r[0] + 0x00000000u);
L_03576: /* 0x02703576, 2e26 */
    r[6] = r[2];
L_03578: /* 0x02703578, 62e7 */
    r[7] = fumu_add(c, r[7], 0x0000002eu);
L_0357a: /* 0x0270357e, 1d5b */
    fumu_push(c, 0x02703582u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_03582;
L_03580: /* 0x02703580, 6c88 */
    r[8] = 0x00000008u;
L_03582: /* 0x02703582, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_03584: /* 0x02703586, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000001u);
L_03588: /* 0x02703588, 5c85 */
    fumu_store32(c->sp + 0x00000020u, r[5]);
L_0358a: /* 0x0270358c, 2443 */
    r[3] = fumu_load8(r[4] + 0x0000001eu);
L_0358e: /* 0x0270358e, 6893 */
    fumu_sub(c, r[3], 0x00000009u);
L_03590: /* 0x02703590, 1b37 */
    condition = fumu_condition(c, 13);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_035fe; }
    goto L_03594;
L_03592: /* 0x02703592, 6c16 */
    r[6] = 0x00000001u;
L_03594: /* 0x02703596, 2c20 */
    r[0] = fumu_load16(r[2] + 0x00000004u);
L_03598: /* 0x02703598, 8880 */
    r[0] = r[0] >> 8; fumu_nz(c, r[0]);
L_0359a: /* 0x0270359c, 2421 */
    r[1] = fumu_load8(r[2] + 0x00000004u);
L_0359e: /* 0x0270359e, 2e56 */
    r[6] = r[5];
L_035a0: /* 0x027035a0, a417 */
    r[7] = c->sp;
L_035a2: /* 0x027035a2, 6187 */
    r[7] = fumu_add(c, r[7], 0x00000018u);
L_035a4: /* 0x027035a4, a418 */
    r[8] = c->sp;
L_035a6: /* 0x027035a6, 6198 */
    r[8] = fumu_add(c, r[8], 0x00000019u);
L_035a8: /* 0x027035ac, 1ddc */
    fumu_push(c, 0x027035b0u);
    r[9] = 0x00000001u; /* delay slot */
    oracle_05564(c, 0x02705564u);
    goto L_035b0;
L_035ae: /* 0x027035ae, 6c19 */
    r[9] = 0x00000001u;
L_035b0: /* 0x027035b0, 4589 */
    r[9] = fumu_load8(c->sp + 0x00000018u);
L_035b2: /* 0x027035b2, 6289 */
    r[9] = fumu_add(c, r[9], 0x00000028u);
L_035b4: /* 0x027035b4, 4594 */
    r[4] = fumu_load8(c->sp + 0x00000019u);
L_035b6: /* 0x027035b6, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_035b8: /* 0x027035b8, a544 */
    r[4] = (unsigned char)r[4];
L_035ba: /* 0x027035ba, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_035bc: /* 0x027035bc, 2e06 */
    r[6] = r[0];
L_035be: /* 0x027035be, 2e17 */
    r[7] = r[1];
L_035c0: /* 0x027035c0, 6c28 */
    r[8] = 0x00000002u;
L_035c2: /* 0x027035c6, 1d8f */
    fumu_push(c, 0x027035cau);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_05ce4(c, 0x02705ce4u);
    goto L_035ca;
L_035c8: /* 0x027035c8, a599 */
    r[9] = (unsigned char)r[9];
L_035ca: /* 0x027035ca, 4c84 */
    r[4] = fumu_load16(c->sp + 0x00000010u);
L_035cc: /* 0x027035cc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_035ce: /* 0x027035ce, 190a */
    condition = fumu_condition(c, 12);
    r[9] = 0x00000001u; /* delay slot */
    if (condition) { goto L_035e2; }
    goto L_035d2;
L_035d0: /* 0x027035d0, 6c19 */
    r[9] = 0x00000001u;
L_035d2: /* 0x027035d2, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_035d4: /* 0x027035d6, 6eb6 */
    r[6] = 0x0000002bu;
L_035d8: /* 0x027035d8, 5088 */
    r[8] = fumu_load32(c->sp + 0x00000020u);
L_035da: /* 0x027035de, 1de7 */
    fumu_push(c, 0x027035e2u);
    r[7] = r[2]; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_035e2;
L_035e0: /* 0x027035e0, 2e27 */
    r[7] = r[2];
L_035e2: /* 0x027035e2, 4c94 */
    r[4] = fumu_load16(c->sp + 0x00000012u);
L_035e4: /* 0x027035e4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_035e6: /* 0x027035e6, 190b */
    condition = fumu_condition(c, 12);
    r[9] = 0x00000001u; /* delay slot */
    if (condition) { goto L_035fc; }
    goto L_035ea;
L_035e8: /* 0x027035e8, 6c19 */
    r[9] = 0x00000001u;
L_035ea: /* 0x027035ea, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_035ec: /* 0x027035ee, 6eb6 */
    r[6] = 0x0000002bu;
L_035f0: /* 0x027035f0, a417 */
    r[7] = c->sp;
L_035f2: /* 0x027035f2, 5088 */
    r[8] = fumu_load32(c->sp + 0x00000020u);
L_035f4: /* 0x027035f8, 1dda */
    fumu_push(c, 0x027035fcu);
    r[7] = fumu_add(c, r[7], 0x00000012u); /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_035fc;
L_035fa: /* 0x027035fa, 6127 */
    r[7] = fumu_add(c, r[7], 0x00000012u);
L_035fc: /* 0x027035fc, 6c16 */
    r[6] = 0x00000001u;
L_035fe: /* 0x027035fe, 5c96 */
    fumu_store32(c->sp + 0x00000024u, r[6]);
L_03600: /* 0x02703600, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_03602: /* 0x02703604, 6aa4 */
    fumu_sub(c, r[4], 0x000000aau);
L_03606: /* 0x02703606, 1b03 */
    condition = fumu_condition(c, 13);
    r[5] = 0x00000003u; /* delay slot */
    if (condition) { goto L_0360c; }
    goto L_0360a;
L_03608: /* 0x02703608, 6c35 */
    r[5] = 0x00000003u;
L_0360a: /* 0x0270360a, 5c95 */
    fumu_store32(c->sp + 0x00000024u, r[5]);
L_0360c: /* 0x0270360c, a415 */
    r[5] = c->sp;
L_0360e: /* 0x0270360e, 6105 */
    r[5] = fumu_add(c, r[5], 0x00000010u);
L_03610: /* 0x02703612, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000002u);
L_03614: /* 0x02703614, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_03616: /* 0x02703616, 5444 */
    fumu_store8(c->sp + 0x00000004u, r[4]);
L_03618: /* 0x0270361a, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000002u);
L_0361c: /* 0x0270361c, 5454 */
    fumu_store8(c->sp + 0x00000005u, r[4]);
L_0361e: /* 0x02703620, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000004u);
L_03622: /* 0x02703622, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_03624: /* 0x02703624, 5464 */
    fumu_store8(c->sp + 0x00000006u, r[4]);
L_03626: /* 0x02703626, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_03628: /* 0x02703628, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0362a: /* 0x0270362e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_03630: /* 0x02703630, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03632: /* 0x02703632, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_03634: /* 0x02703636, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000020u);
L_03638: /* 0x02703638, 5ca4 */
    fumu_store32(c->sp + 0x00000028u, r[4]);
L_0363a: /* 0x0270363a, 6c00 */
    r[0] = 0x00000000u;
L_0363c: /* 0x0270363c, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_0363e: /* 0x0270363e, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_03640: /* 0x02703640, 135e */
    condition = fumu_condition(c, 9);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_036fc; }
    goto L_03644;
L_03642: /* 0x02703642, 2e06 */
    r[6] = r[0];
L_03644: /* 0x02703644, a412 */
    r[2] = c->sp;
L_03646: /* 0x02703646, 6102 */
    r[2] = fumu_add(c, r[2], 0x00000010u);
L_03648: /* 0x02703648, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_0364a: /* 0x0270364a, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_0364c: /* 0x0270364c, a566 */
    r[6] = (unsigned char)r[6];
L_0364e: /* 0x02703652, 1d70 */
    fumu_push(c, 0x02703656u);
    r[7] = 0x00000003u; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_03656;
L_03654: /* 0x02703654, 6c37 */
    r[7] = 0x00000003u;
L_03656: /* 0x02703656, a541 */
    r[1] = (unsigned char)r[4];
L_03658: /* 0x02703658, 2e14 */
    r[4] = r[1];
L_0365a: /* 0x0270365a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0365c: /* 0x0270365c, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0365e: /* 0x0270365e, 2e45 */
    r[5] = r[4];
L_03660: /* 0x02703660, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_03662: /* 0x02703662, 2e54 */
    r[4] = r[5];
L_03664: /* 0x02703668, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_0366a: /* 0x0270366a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0366c: /* 0x0270366e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_03670: /* 0x02703670, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03672: /* 0x02703672, 193e */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_036ee; }
    goto L_03676;
L_03674: /* 0x02703674, 2e54 */
    r[4] = r[5];
L_03676: /* 0x0270367a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_0367c: /* 0x0270367c, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0367e: /* 0x0270367e, 2e36 */
    r[6] = r[3];
L_03680: /* 0x02703680, a417 */
    r[7] = c->sp;
L_03682: /* 0x02703682, 6087 */
    r[7] = fumu_add(c, r[7], 0x00000008u);
L_03684: /* 0x02703684, 3049 */
    r[9] = fumu_load32(r[4] + 0x00000000u);
L_03686: /* 0x0270368a, 1d26 */
    fumu_push(c, 0x0270368eu);
    r[8] = r[2]; /* delay slot */
    oracle_0b4d6(c, 0x0270b4d6u);
    goto L_0368e;
L_0368c: /* 0x0270368c, 2e28 */
    r[8] = r[2];
L_0368e: /* 0x02703690, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000006u);
L_03692: /* 0x02703692, 2e47 */
    r[7] = r[4];
L_03694: /* 0x02703694, 70f7 */
    r[7] = r[7] & 0x0000000fu; fumu_nz(c, r[7]);
L_03696: /* 0x02703696, 1906 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_036a2; }
    goto L_0369a;
L_03698: /* 0x02703698, 2e16 */
    r[6] = r[1];
L_0369a: /* 0x0270369e, 1d2b */
    fumu_push(c, 0x027036a2u);
    r[8] = 0x00000001u; /* delay slot */
    oracle_030f4(c, 0x027030f4u);
    goto L_036a2;
L_036a0: /* 0x027036a0, 6c18 */
    r[8] = 0x00000001u;
L_036a2: /* 0x027036a2, 68a3 */
    fumu_sub(c, r[3], 0x0000000au);
L_036a4: /* 0x027036a4, 1b1a */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[3], 0x0000000cu); /* delay slot */
    if (condition) { goto L_036d8; }
    goto L_036a8;
L_036a6: /* 0x027036a6, 68c3 */
    fumu_sub(c, r[3], 0x0000000cu);
L_036a8: /* 0x027036a8, 2e14 */
    r[4] = r[1];
L_036aa: /* 0x027036aa, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_036ac: /* 0x027036ac, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_036ae: /* 0x027036ae, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_036b0: /* 0x027036b4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_036b6: /* 0x027036b6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_036b8: /* 0x027036b8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_036ba: /* 0x027036bc, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_036be: /* 0x027036be, 58d4 */
    fumu_store16(c->sp + 0x0000001au, r[4]);
L_036c0: /* 0x027036c0, 6c19 */
    r[9] = 0x00000001u;
L_036c2: /* 0x027036c2, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_036c4: /* 0x027036c6, 6eb6 */
    r[6] = 0x0000002bu;
L_036c8: /* 0x027036c8, a417 */
    r[7] = c->sp;
L_036ca: /* 0x027036ca, 61a7 */
    r[7] = fumu_add(c, r[7], 0x0000001au);
L_036cc: /* 0x027036d0, 1d6e */
    fumu_push(c, 0x027036d4u);
    r[8] = r[1]; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_036d4;
L_036d2: /* 0x027036d2, 2e18 */
    r[8] = r[1];
L_036d4: /* 0x027036d4, 1f0e */
    r[4] = r[0]; /* delay slot */
    goto L_036f0;
L_036d6: /* 0x027036d6, 2e04 */
    r[4] = r[0];
L_036d8: /* 0x027036d8, 1b0c */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_036f0; }
    goto L_036dc;
L_036da: /* 0x027036da, 2e04 */
    r[4] = r[0];
L_036dc: /* 0x027036dc, 2e16 */
    r[6] = r[1];
L_036de: /* 0x027036de, a417 */
    r[7] = c->sp;
L_036e0: /* 0x027036e2, 6eb8 */
    r[8] = 0x0000002bu;
L_036e4: /* 0x027036e4, 50a9 */
    r[9] = fumu_load32(c->sp + 0x00000028u);
L_036e6: /* 0x027036ea, 1d98 */
    fumu_push(c, 0x027036eeu);
    r[7] = fumu_add(c, r[7], 0x00000004u); /* delay slot */
    oracle_0ba1a(c, 0x0270ba1au);
    goto L_036ee;
L_036ec: /* 0x027036ec, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_036ee: /* 0x027036ee, 2e04 */
    r[4] = r[0];
L_036f0: /* 0x027036f0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_036f2: /* 0x027036f2, a540 */
    r[0] = (unsigned char)r[4];
L_036f4: /* 0x027036f4, 5096 */
    r[6] = fumu_load32(c->sp + 0x00000024u);
L_036f6: /* 0x027036f6, 2a60 */
    fumu_sub(c, r[0], r[6]);
L_036f8: /* 0x027036f8, 15a8 */
    condition = fumu_condition(c, 10);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_03648; }
    goto L_036fc;
L_036fa: /* 0x027036fa, 2e06 */
    r[6] = r[0];
L_036fc: /* 0x02703700, 1c93 */
    fumu_push(c, 0x02703702u);
    oracle_04226(c, 0x02704226u);
L_03702: /* 0x02703702, 800b */
    c->sp += 44;
L_03704: /* 0x02703704, 0243 */
    fumu_popn(c, 3);
L_03706: /* 0x02703706, 0640 */
    c->sp += 4;
    return;
    oracle_03708(c, 0x02703708u); return;
}
