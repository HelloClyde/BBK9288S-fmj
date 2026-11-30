#include "functions.h"

/* Original 0x027003cc: 消息与交互 / select_battle_command_ring */
void oracle_003cc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027003ccu: goto L_003cc;
    case 0x02700512u: goto L_00512;
    case 0x02700528u: goto L_00528;
    case 0x0270053eu: goto L_0053e;
    case 0x0270056au: goto L_0056a;
    case 0x0270058au: goto L_0058a;
    case 0x027005a2u: goto L_005a2;
    case 0x027005a6u: goto L_005a6;
    case 0x027005e0u: goto L_005e0;
    default: fumu_fault(entry); return;
    }
L_003cc: /* 0x027003cc, 0203 */
    fumu_pushn(c, 3);
L_003ce: /* 0x027003ce, 8408 */
    c->sp -= 32;
L_003d0: /* 0x027003d4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_003d6: /* 0x027003d6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_003d8: /* 0x027003d8, 1906 */
    condition = fumu_condition(c, 12);
    r[2] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_003e4; }
    goto L_003dc;
L_003da: /* 0x027003da, a562 */
    r[2] = (unsigned char)r[6];
L_003dc: /* 0x027003de, 6ff4 */
    r[4] = 0x000000ffu;
L_003e0: /* 0x027003e2, 1e0d */
    goto L_005fc;
L_003e4: /* 0x027003e4, a416 */
    r[6] = c->sp;
L_003e6: /* 0x027003e6, 6106 */
    r[6] = fumu_add(c, r[6], 0x00000010u);
L_003e8: /* 0x027003e8, 6c07 */
    r[7] = 0x00000000u;
L_003ea: /* 0x027003ee, 1d2b */
    fumu_push(c, 0x027003f2u);
    r[8] = 0x00000004u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_003f2;
L_003f0: /* 0x027003f0, 6c48 */
    r[8] = 0x00000004u;
L_003f2: /* 0x027003f2, 2e24 */
    r[4] = r[2];
L_003f4: /* 0x027003f4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_003f6: /* 0x027003f6, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_003f8: /* 0x027003f8, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_003fa: /* 0x027003fe, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_00400: /* 0x02700400, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00402: /* 0x02700404, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_00406: /* 0x02700406, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00408: /* 0x02700408, 190f */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_00426; }
    goto L_0040c;
L_0040a: /* 0x0270040a, 2e24 */
    r[4] = r[2];
L_0040c: /* 0x0270040c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0040e: /* 0x0270040e, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_00410: /* 0x02700410, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_00412: /* 0x02700416, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_00418: /* 0x02700418, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0041a: /* 0x0270041a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0041c: /* 0x0270041e, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_00420: /* 0x02700420, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00422: /* 0x02700422, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0042c; }
    goto L_00426;
L_00424: /* 0x02700424, 2e24 */
    r[4] = r[2];
L_00426: /* 0x02700428, 1fea */
    r[4] = 0x00000006u; /* delay slot */
    goto L_005fc;
L_0042a: /* 0x0270042a, 6c64 */
    r[4] = 0x00000006u;
L_0042c: /* 0x0270042c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0042e: /* 0x0270042e, 2624 */
    r[4] = fumu_sub(c, r[4], r[2]);
L_00430: /* 0x02700434, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164b4u);
L_00436: /* 0x02700436, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00438: /* 0x02700438, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0043a: /* 0x0270043c, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_0043e: /* 0x02700440, 1bde */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000006u; /* delay slot */
    if (condition) { goto L_005fc; }
    goto L_00444;
L_00442: /* 0x02700442, 6c64 */
    r[4] = 0x00000006u;
L_00444: /* 0x02700444, 2e24 */
    r[4] = r[2];
L_00446: /* 0x02700446, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_00448: /* 0x02700448, 2624 */
    r[4] = fumu_sub(c, r[4], r[2]);
L_0044a: /* 0x0270044e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164b6u);
L_00450: /* 0x02700450, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00452: /* 0x02700452, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00454: /* 0x02700456, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_00458: /* 0x02700458, 190b */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000006u; /* delay slot */
    if (condition) { goto L_0046e; }
    goto L_0045c;
L_0045a: /* 0x0270045a, 6c64 */
    r[4] = 0x00000006u;
L_0045c: /* 0x0270045e, 1ecf */
    goto L_005fc;
L_00460: /* 0x02700462, 6fe4 */
    r[4] = 0x000000feu;
L_00464: /* 0x02700468, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0046a: /* 0x0270046c, 1ec8 */
    goto L_005fc;
L_0046e: /* 0x0270046e, 6c04 */
    r[4] = 0x00000000u;
L_00470: /* 0x02700470, 5c54 */
    fumu_store32(c->sp + 0x00000014u, r[4]);
L_00472: /* 0x02700472, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_00474: /* 0x02700474, 2e24 */
    r[4] = r[2];
L_00476: /* 0x0270047a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717048u);
L_0047c: /* 0x0270047c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0047e: /* 0x0270047e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00480: /* 0x02700480, 6054 */
    r[4] = fumu_add(c, r[4], 0x00000005u);
L_00482: /* 0x02700482, a541 */
    r[1] = (unsigned char)r[4];
L_00484: /* 0x02700484, 2e24 */
    r[4] = r[2];
L_00486: /* 0x0270048a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271704cu);
L_0048c: /* 0x0270048c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0048e: /* 0x0270048e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00490: /* 0x02700490, 6474 */
    r[4] = fumu_sub(c, r[4], 0x00000007u);
L_00492: /* 0x02700492, a540 */
    r[0] = (unsigned char)r[4];
L_00494: /* 0x02700498, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167c4u);
L_0049a: /* 0x0270049c, 6004 */
    r[4] = fumu_add(c, r[4], 0x00000100u);
L_0049e: /* 0x0270049e, 5c74 */
    fumu_store32(c->sp + 0x0000001cu, r[4]);
L_004a0: /* 0x027004a0, 5056 */
    r[6] = fumu_load32(c->sp + 0x00000014u);
L_004a2: /* 0x027004a6, 1dde */
    fumu_push(c, 0x027004aau);
    r[7] = r[6]; /* delay slot */
    oracle_05462(c, 0x02705462u);
    goto L_004aa;
L_004a8: /* 0x027004a8, 2e67 */
    r[7] = r[6];
L_004aa: /* 0x027004aa, 5057 */
    r[7] = fumu_load32(c->sp + 0x00000014u);
L_004ac: /* 0x027004b0, 1db0 */
    fumu_push(c, 0x027004b4u);
    r[6] = r[2]; /* delay slot */
    oracle_03a10(c, 0x02703a10u);
    goto L_004b4;
L_004b2: /* 0x027004b2, 2e26 */
    r[6] = r[2];
L_004b4: /* 0x027004b4, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_004b6: /* 0x027004b6, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_004b8: /* 0x027004b8, 2e16 */
    r[6] = r[1];
L_004ba: /* 0x027004ba, 2e07 */
    r[7] = r[0];
L_004bc: /* 0x027004bc, 2e18 */
    r[8] = r[1];
L_004be: /* 0x027004be, 60f8 */
    r[8] = fumu_add(c, r[8], 0x0000000fu);
L_004c0: /* 0x027004c0, 2e09 */
    r[9] = r[0];
L_004c2: /* 0x027004c6, 1d6f */
    fumu_push(c, 0x027004cau);
    r[9] = fumu_add(c, r[9], 0x0000000fu); /* delay slot */
    oracle_137a4(c, 0x027137a4u);
    goto L_004ca;
L_004c8: /* 0x027004c8, 60f9 */
    r[9] = fumu_add(c, r[9], 0x0000000fu);
L_004ca: /* 0x027004ca, 2e16 */
    r[6] = r[1];
L_004cc: /* 0x027004cc, 5058 */
    r[8] = fumu_load32(c->sp + 0x00000014u);
L_004ce: /* 0x027004d0, 1f85 */
    r[7] = r[0]; /* delay slot */
    goto L_005da;
L_004d2: /* 0x027004d2, 2e07 */
    r[7] = r[0];
L_004d4: /* 0x027004d4, a417 */
    r[7] = c->sp;
L_004d6: /* 0x027004da, 1d05 */
    fumu_push(c, 0x027004deu);
    r[7] = fumu_add(c, r[7], 0x00000004u); /* delay slot */
    oracle_140e4(c, 0x027140e4u);
    goto L_004de;
L_004dc: /* 0x027004dc, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_004de: /* 0x027004de, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_004e0: /* 0x027004e2, 187f */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_005e0; }
L_004e4: /* 0x027004e4, 5024 */
    r[4] = fumu_load32(c->sp + 0x00000008u);
L_004e6: /* 0x027004e8, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_004ea: /* 0x027004ea, 19bb */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_00460; }
    goto L_004ee;
L_004ec: /* 0x027004ec, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_004ee: /* 0x027004ee, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_004f8; }
L_004f0: /* 0x027004f2, 6844 */
    fumu_sub(c, r[4], 0x00000144u);
L_004f4: /* 0x027004f4, 185b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_005aa; }
L_004f6: /* 0x027004f6, 1e75 */
    goto L_005e0;
L_004f8: /* 0x027004f8, 4c64 */
    r[4] = fumu_load16(c->sp + 0x0000000cu);
L_004fa: /* 0x027004fa, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_004fc: /* 0x027004fc, a944 */
    r[4] = (int)(short)r[4];
L_004fe: /* 0x02700500, 6b64 */
    fumu_sub(c, r[4], 0x00000076u);
L_00502: /* 0x02700502, 116f */
    condition = fumu_condition(c, 8);
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_005e0; }
    goto L_00506;
L_00504: /* 0x02700504, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00506: /* 0x0270050a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716dc8u);
L_0050c: /* 0x0270050c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0050e: /* 0x0270050e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_00510: /* 0x02700510, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x027003ccu: goto L_003cc;
    case 0x02700512u: goto L_00512;
    case 0x02700528u: goto L_00528;
    case 0x0270053eu: goto L_0053e;
    case 0x0270056au: goto L_0056a;
    case 0x0270058au: goto L_0058a;
    case 0x027005a2u: goto L_005a2;
    case 0x027005a6u: goto L_005a6;
    case 0x027005e0u: goto L_005e0;
    default: fumu_dispatch(c, target); return;
    }
L_00512: /* 0x02700512, 6c04 */
    r[4] = 0x00000000u;
L_00514: /* 0x02700514, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_00516: /* 0x02700516, 2e26 */
    r[6] = r[2];
L_00518: /* 0x0270051c, 1d7a */
    fumu_push(c, 0x02700520u);
    r[7] = r[4]; /* delay slot */
    oracle_03a10(c, 0x02703a10u);
    goto L_00520;
L_0051e: /* 0x0270051e, 2e47 */
    r[7] = r[4];
L_00520: /* 0x02700520, 2e16 */
    r[6] = r[1];
L_00522: /* 0x02700522, 5068 */
    r[8] = fumu_load32(c->sp + 0x00000018u);
L_00524: /* 0x02700524, 1f5b */
    r[7] = r[0]; /* delay slot */
    goto L_005da;
L_00526: /* 0x02700526, 2e07 */
    r[7] = r[0];
L_00528: /* 0x02700528, 6c25 */
    r[5] = 0x00000002u;
L_0052a: /* 0x0270052a, 5c65 */
    fumu_store32(c->sp + 0x00000018u, r[5]);
L_0052c: /* 0x0270052c, 2e26 */
    r[6] = r[2];
L_0052e: /* 0x02700532, 1d6f */
    fumu_push(c, 0x02700536u);
    r[7] = r[5]; /* delay slot */
    oracle_03a10(c, 0x02703a10u);
    goto L_00536;
L_00534: /* 0x02700534, 2e57 */
    r[7] = r[5];
L_00536: /* 0x02700536, 2e16 */
    r[6] = r[1];
L_00538: /* 0x02700538, 2e07 */
    r[7] = r[0];
L_0053a: /* 0x0270053a, 1f50 */
    r[8] = 0x00000000u; /* delay slot */
    goto L_005da;
L_0053c: /* 0x0270053c, 6c08 */
    r[8] = 0x00000000u;
L_0053e: /* 0x0270053e, 2e24 */
    r[4] = r[2];
L_00540: /* 0x02700540, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_00542: /* 0x02700542, 2624 */
    r[4] = fumu_sub(c, r[4], r[2]);
L_00544: /* 0x02700548, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164b5u);
L_0054a: /* 0x0270054a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0054c: /* 0x0270054c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0054e: /* 0x02700550, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_00552: /* 0x02700552, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_00558; }
    goto L_00556;
L_00554: /* 0x02700554, 6c14 */
    r[4] = 0x00000001u;
L_00556: /* 0x02700556, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_00558: /* 0x02700558, 5067 */
    r[7] = fumu_load32(c->sp + 0x00000018u);
L_0055a: /* 0x0270055e, 1d59 */
    fumu_push(c, 0x02700562u);
    r[6] = r[2]; /* delay slot */
    oracle_03a10(c, 0x02703a10u);
    goto L_00562;
L_00560: /* 0x02700560, 2e26 */
    r[6] = r[2];
L_00562: /* 0x02700562, 2e16 */
    r[6] = r[1];
L_00564: /* 0x02700564, 2e07 */
    r[7] = r[0];
L_00566: /* 0x02700566, 1f3a */
    r[8] = 0x00000000u; /* delay slot */
    goto L_005da;
L_00568: /* 0x02700568, 6c08 */
    r[8] = 0x00000000u;
L_0056a: /* 0x0270056e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f4u);
L_00570: /* 0x02700570, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_00572: /* 0x02700572, 1703 */
    condition = fumu_condition(c, 11);
    r[5] = 0x00000003u; /* delay slot */
    if (condition) { goto L_00578; }
    goto L_00576;
L_00574: /* 0x02700574, 6c35 */
    r[5] = 0x00000003u;
L_00576: /* 0x02700576, 5c65 */
    fumu_store32(c->sp + 0x00000018u, r[5]);
L_00578: /* 0x02700578, 5067 */
    r[7] = fumu_load32(c->sp + 0x00000018u);
L_0057a: /* 0x0270057e, 1d49 */
    fumu_push(c, 0x02700582u);
    r[6] = r[2]; /* delay slot */
    oracle_03a10(c, 0x02703a10u);
    goto L_00582;
L_00580: /* 0x02700580, 2e26 */
    r[6] = r[2];
L_00582: /* 0x02700582, 2e16 */
    r[6] = r[1];
L_00584: /* 0x02700584, 2e07 */
    r[7] = r[0];
L_00586: /* 0x02700586, 1f2a */
    r[8] = 0x00000000u; /* delay slot */
    goto L_005da;
L_00588: /* 0x02700588, 6c08 */
    r[8] = 0x00000000u;
L_0058a: /* 0x0270058e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027163c8u);
L_00590: /* 0x02700590, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00592: /* 0x02700592, 6864 */
    fumu_sub(c, r[4], 0x00000006u);
L_00594: /* 0x02700594, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0059e; }
    goto L_00598;
L_00596: /* 0x02700596, 6c04 */
    r[4] = 0x00000000u;
L_00598: /* 0x0270059c, 34f4 */
    fumu_store8(r[15] + 0x027164e7u, r[4]);
L_0059e: /* 0x0270059e, 1f2f */
    r[4] = 0x00000004u; /* delay slot */
    goto L_005fc;
L_005a0: /* 0x027005a0, 6c44 */
    r[4] = 0x00000004u;
L_005a2: /* 0x027005a2, 1f2d */
    r[4] = 0x00000005u; /* delay slot */
    goto L_005fc;
L_005a4: /* 0x027005a4, 6c54 */
    r[4] = 0x00000005u;
L_005a6: /* 0x027005a6, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_005a8: /* 0x027005a8, 1e2a */
    goto L_005fc;
L_005aa: /* 0x027005aa, 5055 */
    r[5] = fumu_load32(c->sp + 0x00000014u);
L_005ac: /* 0x027005ac, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_005ae: /* 0x027005ae, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_005b4; }
    goto L_005b2;
L_005b0: /* 0x027005b0, 6c04 */
    r[4] = 0x00000000u;
L_005b2: /* 0x027005b2, 6c14 */
    r[4] = 0x00000001u;
L_005b4: /* 0x027005b4, 5c54 */
    fumu_store32(c->sp + 0x00000014u, r[4]);
L_005b6: /* 0x027005b6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_005b8: /* 0x027005b8, 1b03 */
    condition = fumu_condition(c, 13);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_005be; }
    goto L_005bc;
L_005ba: /* 0x027005ba, 6c03 */
    r[3] = 0x00000000u;
L_005bc: /* 0x027005bc, 6c13 */
    r[3] = 0x00000001u;
L_005be: /* 0x027005be, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_005c0: /* 0x027005c0, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_005c2: /* 0x027005c2, 2e16 */
    r[6] = r[1];
L_005c4: /* 0x027005c4, 2e07 */
    r[7] = r[0];
L_005c6: /* 0x027005c6, 2e18 */
    r[8] = r[1];
L_005c8: /* 0x027005c8, 60f8 */
    r[8] = fumu_add(c, r[8], 0x0000000fu);
L_005ca: /* 0x027005ca, 2e09 */
    r[9] = r[0];
L_005cc: /* 0x027005d0, 1dfd */
    fumu_push(c, 0x027005d4u);
    r[9] = fumu_add(c, r[9], 0x0000000fu); /* delay slot */
    oracle_137ca(c, 0x027137cau);
    goto L_005d4;
L_005d2: /* 0x027005d2, 60f9 */
    r[9] = fumu_add(c, r[9], 0x0000000fu);
L_005d4: /* 0x027005d4, 2e16 */
    r[6] = r[1];
L_005d6: /* 0x027005d6, 2e07 */
    r[7] = r[0];
L_005d8: /* 0x027005d8, 2e38 */
    r[8] = r[3];
L_005da: /* 0x027005de, 1c6e */
    fumu_push(c, 0x027005e0u);
    oracle_014ba(c, 0x027014bau);
L_005e0: /* 0x027005e4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_005e6: /* 0x027005e6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_005e8: /* 0x027005e8, 1a08 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_005f8; }
L_005ea: /* 0x027005ee, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f5u);
L_005f0: /* 0x027005f0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_005f2: /* 0x027005f4, 1970 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_004d4; }
    goto L_005f8;
L_005f6: /* 0x027005f6, 6c06 */
    r[6] = 0x00000000u;
L_005f8: /* 0x027005fa, 6ff4 */
    r[4] = 0x000000ffu;
L_005fc: /* 0x027005fc, 8008 */
    c->sp += 32;
L_005fe: /* 0x027005fe, 0243 */
    fumu_popn(c, 3);
L_00600: /* 0x02700600, 0640 */
    c->sp += 4;
    return;
    oracle_00602(c, 0x02700602u); return;
}
