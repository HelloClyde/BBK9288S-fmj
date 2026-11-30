#include "functions.h"

/* Original 0x027104b2: 战斗 / load_enemy_definition */
void oracle_104b2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027104b2u: goto L_104b2;
    default: fumu_fault(entry); return;
    }
L_104b2: /* 0x027104b2, 0203 */
    fumu_pushn(c, 3);
L_104b4: /* 0x027104b4, 8404 */
    c->sp -= 16;
L_104b6: /* 0x027104b6, a566 */
    r[6] = (unsigned char)r[6];
L_104b8: /* 0x027104b8, 5c26 */
    fumu_store32(c->sp + 0x00000008u, r[6]);
L_104ba: /* 0x027104be, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_104c0: /* 0x027104c0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_104c2: /* 0x027104c4, 1b15 */
    condition = fumu_condition(c, 13);
    r[3] = r[7]; /* delay slot */
    if (condition) { goto L_106ee; }
    goto L_104c8;
L_104c6: /* 0x027104c6, 2e73 */
    r[3] = r[7];
L_104c8: /* 0x027104c8, 2e64 */
    r[4] = r[6];
L_104ca: /* 0x027104ca, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_104cc: /* 0x027104cc, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_104ce: /* 0x027104ce, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_104d0: /* 0x027104d0, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_104d2: /* 0x027104d2, 2e42 */
    r[2] = r[4];
L_104d4: /* 0x027104d8, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027163d8u);
L_104da: /* 0x027104da, 2242 */
    r[2] = fumu_add(c, r[2], r[4]);
L_104dc: /* 0x027104dc, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000000u);
L_104de: /* 0x027104de, 3424 */
    fumu_store8(r[2] + 0x00000000u, r[4]);
L_104e0: /* 0x027104e2, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000001u);
L_104e4: /* 0x027104e6, 3424 */
    fumu_store8(r[2] + 0x00000001u, r[4]);
L_104e8: /* 0x027104ea, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000002u);
L_104ec: /* 0x027104ee, 3424 */
    fumu_store8(r[2] + 0x00000002u, r[4]);
L_104f0: /* 0x027104f2, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000003u);
L_104f4: /* 0x027104f6, 3424 */
    fumu_store8(r[2] + 0x00000003u, r[4]);
L_104f8: /* 0x027104fa, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000004u);
L_104fc: /* 0x027104fe, 3424 */
    fumu_store8(r[2] + 0x00000004u, r[4]);
L_10500: /* 0x02710502, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000005u);
L_10504: /* 0x02710506, 3424 */
    fumu_store8(r[2] + 0x00000005u, r[4]);
L_10508: /* 0x02710508, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_1050a: /* 0x0271050e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163deu);
L_10510: /* 0x02710510, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_10512: /* 0x02710512, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_10514: /* 0x02710518, 1d8e */
    fumu_push(c, 0x0271051cu);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_1051c;
L_1051a: /* 0x0271051a, 6cc8 */
    r[8] = 0x0000000cu;
L_1051c: /* 0x0271051c, 6d21 */
    r[1] = 0x00000012u;
L_1051e: /* 0x0271051e, 2e30 */
    r[0] = r[3];
L_10520: /* 0x02710520, 2210 */
    r[0] = fumu_add(c, r[0], r[1]);
L_10522: /* 0x02710522, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_10524: /* 0x02710526, 3424 */
    fumu_store8(r[2] + 0x00000012u, r[4]);
L_10528: /* 0x0271052a, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000013u);
L_1052c: /* 0x0271052e, 3424 */
    fumu_store8(r[2] + 0x00000013u, r[4]);
L_10530: /* 0x02710532, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000014u);
L_10534: /* 0x02710536, 3424 */
    fumu_store8(r[2] + 0x00000014u, r[4]);
L_10538: /* 0x0271053a, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000015u);
L_1053c: /* 0x0271053e, 3424 */
    fumu_store8(r[2] + 0x00000015u, r[4]);
L_10540: /* 0x02710542, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000016u);
L_10544: /* 0x02710546, 3424 */
    fumu_store8(r[2] + 0x00000016u, r[4]);
L_10548: /* 0x0271054a, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000017u);
L_1054c: /* 0x0271054e, 3424 */
    fumu_store8(r[2] + 0x00000017u, r[4]);
L_10550: /* 0x02710550, 2e36 */
    r[6] = r[3];
L_10552: /* 0x02710556, 1dc9 */
    fumu_push(c, 0x0271055au);
    r[6] = fumu_add(c, r[6], 0x00000018u); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_1055a;
L_10558: /* 0x02710558, 6186 */
    r[6] = fumu_add(c, r[6], 0x00000018u);
L_1055a: /* 0x0271055c, 3824 */
    fumu_store16(r[2] + 0x00000018u, r[4]);
L_1055e: /* 0x0271055e, 2e36 */
    r[6] = r[3];
L_10560: /* 0x02710564, 1dc2 */
    fumu_push(c, 0x02710568u);
    r[6] = fumu_add(c, r[6], 0x0000001au); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_10568;
L_10566: /* 0x02710566, 61a6 */
    r[6] = fumu_add(c, r[6], 0x0000001au);
L_10568: /* 0x0271056a, 3824 */
    fumu_store16(r[2] + 0x0000001au, r[4]);
L_1056c: /* 0x0271056c, 2e36 */
    r[6] = r[3];
L_1056e: /* 0x02710572, 1dbb */
    fumu_push(c, 0x02710576u);
    r[6] = fumu_add(c, r[6], 0x0000001cu); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_10576;
L_10574: /* 0x02710574, 61c6 */
    r[6] = fumu_add(c, r[6], 0x0000001cu);
L_10576: /* 0x02710578, 3824 */
    fumu_store16(r[2] + 0x0000001cu, r[4]);
L_1057a: /* 0x0271057a, 2e36 */
    r[6] = r[3];
L_1057c: /* 0x02710580, 1db4 */
    fumu_push(c, 0x02710584u);
    r[6] = fumu_add(c, r[6], 0x0000001eu); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_10584;
L_10582: /* 0x02710582, 61e6 */
    r[6] = fumu_add(c, r[6], 0x0000001eu);
L_10584: /* 0x02710586, 3824 */
    fumu_store16(r[2] + 0x0000001eu, r[4]);
L_10588: /* 0x02710588, 2e06 */
    r[6] = r[0];
L_1058a: /* 0x0271058e, 1dad */
    fumu_push(c, 0x02710592u);
    r[6] = fumu_add(c, r[6], 0x0000000eu); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_10592;
L_10590: /* 0x02710590, 60e6 */
    r[6] = fumu_add(c, r[6], 0x0000000eu);
L_10592: /* 0x02710594, 3824 */
    fumu_store16(r[2] + 0x00000020u, r[4]);
L_10596: /* 0x02710596, 2e06 */
    r[6] = r[0];
L_10598: /* 0x0271059c, 1da6 */
    fumu_push(c, 0x027105a0u);
    r[6] = fumu_add(c, r[6], 0x00000010u); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_105a0;
L_1059e: /* 0x0271059e, 6106 */
    r[6] = fumu_add(c, r[6], 0x00000010u);
L_105a0: /* 0x027105a2, 3824 */
    fumu_store16(r[2] + 0x00000022u, r[4]);
L_105a4: /* 0x027105a4, 2e06 */
    r[6] = r[0];
L_105a6: /* 0x027105aa, 1d9f */
    fumu_push(c, 0x027105aeu);
    r[6] = fumu_add(c, r[6], r[1]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_105ae;
L_105ac: /* 0x027105ac, 2216 */
    r[6] = fumu_add(c, r[6], r[1]);
L_105ae: /* 0x027105b0, 3824 */
    fumu_store16(r[2] + 0x00000024u, r[4]);
L_105b2: /* 0x027105b2, 2e06 */
    r[6] = r[0];
L_105b4: /* 0x027105b8, 1d98 */
    fumu_push(c, 0x027105bcu);
    r[6] = fumu_add(c, r[6], 0x00000014u); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_105bc;
L_105ba: /* 0x027105ba, 6146 */
    r[6] = fumu_add(c, r[6], 0x00000014u);
L_105bc: /* 0x027105be, 3824 */
    fumu_store16(r[2] + 0x00000026u, r[4]);
L_105c0: /* 0x027105c0, 2e14 */
    r[4] = r[1];
L_105c2: /* 0x027105c2, 6164 */
    r[4] = fumu_add(c, r[4], 0x00000016u);
L_105c4: /* 0x027105c4, 2e35 */
    r[5] = r[3];
L_105c6: /* 0x027105c6, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_105c8: /* 0x027105c8, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_105ca: /* 0x027105cc, 3424 */
    fumu_store8(r[2] + 0x00000028u, r[4]);
L_105ce: /* 0x027105d0, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_105d2: /* 0x027105d4, 3424 */
    fumu_store8(r[2] + 0x00000029u, r[4]);
L_105d6: /* 0x027105d8, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000002u);
L_105da: /* 0x027105dc, 3424 */
    fumu_store8(r[2] + 0x0000002au, r[4]);
L_105de: /* 0x027105de, 6191 */
    r[1] = fumu_add(c, r[1], 0x00000019u);
L_105e0: /* 0x027105e0, 2e35 */
    r[5] = r[3];
L_105e2: /* 0x027105e2, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_105e4: /* 0x027105e4, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_105e6: /* 0x027105e8, 3424 */
    fumu_store8(r[2] + 0x0000002bu, r[4]);
L_105ea: /* 0x027105ec, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_105ee: /* 0x027105f0, 3424 */
    fumu_store8(r[2] + 0x0000002cu, r[4]);
L_105f2: /* 0x027105f4, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000002u);
L_105f6: /* 0x027105f8, 3424 */
    fumu_store8(r[2] + 0x0000002du, r[4]);
L_105fa: /* 0x027105fa, 62e3 */
    r[3] = fumu_add(c, r[3], 0x0000002eu);
L_105fc: /* 0x027105fc, 2435 */
    r[5] = fumu_load8(r[3] + 0x00000000u);
L_105fe: /* 0x02710600, 2430 */
    r[0] = fumu_load8(r[3] + 0x00000001u);
L_10602: /* 0x02710604, 3425 */
    fumu_store8(r[2] + 0x00000005u, r[5]);
L_10606: /* 0x02710606, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_10608: /* 0x0271060a, 7484 */
    r[4] = r[4] | 0x00000308u; fumu_nz(c, r[4]);
L_1060c: /* 0x0271060c, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_1060e: /* 0x0271060e, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_10610: /* 0x02710614, 7084 */
    r[4] = r[4] & 0xff000308u; fumu_nz(c, r[4]);
L_10616: /* 0x02710616, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_10618: /* 0x02710618, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_1061a: /* 0x0271061a, a416 */
    r[6] = c->sp;
L_1061c: /* 0x02710620, 1c11 */
    fumu_push(c, 0x02710622u);
    oracle_10a42(c, 0x02710a42u);
L_10622: /* 0x02710626, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_10628: /* 0x02710628, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1062a: /* 0x0271062a, 1a62 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_106ee; }
L_1062c: /* 0x02710630, 22f3 */
    r[3] = fumu_add(c, r[15], 0x02716408u);
L_10632: /* 0x02710632, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_10634: /* 0x02710634, 2235 */
    r[5] = fumu_add(c, r[5], r[3]);
L_10636: /* 0x02710636, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_10638: /* 0x02710638, 3c54 */
    fumu_store32(r[5] + 0x00000000u, r[4]);
L_1063a: /* 0x0271063a, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_1063c: /* 0x0271063c, 1959 */
    condition = fumu_condition(c, 12);
    r[4] = 0x0000000cu; /* delay slot */
    if (condition) { goto L_106ee; }
    goto L_10640;
L_1063e: /* 0x0271063e, 6cc4 */
    r[4] = 0x0000000cu;
L_10640: /* 0x02710640, 5404 */
    fumu_store8(c->sp + 0x00000000u, r[4]);
L_10642: /* 0x02710642, 6c11 */
    r[1] = 0x00000001u;
L_10644: /* 0x02710644, 5411 */
    fumu_store8(c->sp + 0x00000001u, r[1]);
L_10646: /* 0x02710646, 5420 */
    fumu_store8(c->sp + 0x00000002u, r[0]);
L_10648: /* 0x02710648, a416 */
    r[6] = c->sp;
L_1064a: /* 0x0271064e, 1cfa */
    fumu_push(c, 0x02710650u);
    oracle_10a42(c, 0x02710a42u);
L_10650: /* 0x02710654, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_10656: /* 0x02710656, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10658: /* 0x02710658, 1a4b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_106ee; }
L_1065a: /* 0x0271065c, 2426 */
    r[6] = fumu_load8(r[2] + 0x00000002u);
L_1065e: /* 0x0271065e, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_10660: /* 0x02710664, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_10666: /* 0x02710666, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_10668: /* 0x02710668, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271066cu);
    r[6] = fumu_add(c, r[6], 0x00000004u); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1066c;
L_1066a: /* 0x0271066a, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000004u);
L_1066c: /* 0x0271066c, 2e35 */
    r[5] = r[3];
L_1066e: /* 0x0271066e, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_10670: /* 0x02710670, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_10672: /* 0x02710674, 3c54 */
    fumu_store32(r[5] + 0x00000004u, r[4]);
L_10676: /* 0x02710676, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10678: /* 0x02710678, 1b06 */
    condition = fumu_condition(c, 13);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_10684; }
    goto L_1067c;
L_1067a: /* 0x0271067a, 6c00 */
    r[0] = 0x00000000u;
L_1067c: /* 0x02710680, 34f1 */
    fumu_store8(r[15] + 0x0271675cu, r[1]);
L_10682: /* 0x02710682, 1e36 */
    goto L_106ee;
L_10684: /* 0x02710688, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027167c0u);
L_1068a: /* 0x0271068a, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_1068c: /* 0x0271068c, 2e53 */
    r[3] = r[5];
L_1068e: /* 0x0271068e, 2243 */
    r[3] = fumu_add(c, r[3], r[4]);
L_10690: /* 0x02710690, 5024 */
    r[4] = fumu_load32(c->sp + 0x00000008u);
L_10692: /* 0x02710692, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_10694: /* 0x02710694, 2e49 */
    r[9] = r[4];
L_10696: /* 0x02710696, 5025 */
    r[5] = fumu_load32(c->sp + 0x00000008u);
L_10698: /* 0x02710698, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_1069a: /* 0x0271069a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_1069c: /* 0x027106a0, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163d8u);
L_106a2: /* 0x027106a2, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_106a4: /* 0x027106a6, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_106a8: /* 0x027106a8, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_106aa: /* 0x027106aa, 1322 */
    condition = fumu_condition(c, 9);
    r[3] = fumu_add(c, r[3], 0x00000003u); /* delay slot */
    if (condition) { goto L_106ee; }
    goto L_106ae;
L_106ac: /* 0x027106ac, 6033 */
    r[3] = fumu_add(c, r[3], 0x00000003u);
L_106ae: /* 0x027106b2, 22f2 */
    r[2] = fumu_add(c, r[15], 0x0271640cu);
L_106b4: /* 0x027106b4, 2e61 */
    r[1] = r[6];
L_106b6: /* 0x027106b6, 2e97 */
    r[7] = r[9];
L_106b8: /* 0x027106b8, 5024 */
    r[4] = fumu_load32(c->sp + 0x00000008u);
L_106ba: /* 0x027106ba, 2647 */
    r[7] = fumu_sub(c, r[7], r[4]);
L_106bc: /* 0x027106bc, 8c37 */
    r[7] = r[7] << 3; fumu_nz(c, r[7]);
L_106be: /* 0x027106be, 2e78 */
    r[8] = r[7];
L_106c0: /* 0x027106c0, 2228 */
    r[8] = fumu_add(c, r[8], r[2]);
L_106c2: /* 0x027106c2, 3084 */
    r[4] = fumu_load32(r[8] + 0x00000000u);
L_106c4: /* 0x027106c4, 2e05 */
    r[5] = r[0];
L_106c6: /* 0x027106c6, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_106c8: /* 0x027106c8, 2e56 */
    r[6] = r[5];
L_106ca: /* 0x027106ca, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_106cc: /* 0x027106cc, 2534 */
    r[4] = fumu_load8(r[3]); r[3] += 1;
L_106ce: /* 0x027106ce, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_106d0: /* 0x027106d0, 3084 */
    r[4] = fumu_load32(r[8] + 0x00000000u);
L_106d2: /* 0x027106d2, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_106d4: /* 0x027106d4, 2534 */
    r[4] = fumu_load8(r[3]); r[3] += 1;
L_106d6: /* 0x027106d8, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_106da: /* 0x027106da, 2e04 */
    r[4] = r[0];
L_106dc: /* 0x027106dc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_106de: /* 0x027106de, a540 */
    r[0] = (unsigned char)r[4];
L_106e0: /* 0x027106e0, 2e14 */
    r[4] = r[1];
L_106e2: /* 0x027106e2, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_106e4: /* 0x027106e6, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_106e8: /* 0x027106e8, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_106ea: /* 0x027106ea, 15e7 */
    condition = fumu_condition(c, 10);
    r[7] = r[9]; /* delay slot */
    if (condition) { goto L_106b8; }
    goto L_106ee;
L_106ec: /* 0x027106ec, 2e97 */
    r[7] = r[9];
L_106ee: /* 0x027106ee, 8004 */
    c->sp += 16;
L_106f0: /* 0x027106f0, 0243 */
    fumu_popn(c, 3);
L_106f2: /* 0x027106f2, 0640 */
    c->sp += 4;
    return;
    oracle_106f4(c, 0x027106f4u); return;
}
