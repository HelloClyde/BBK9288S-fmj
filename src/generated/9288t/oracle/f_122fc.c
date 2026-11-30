#include "functions.h"

/* Original 0x027122fc: 剧情 / 显示分页对白 */
void oracle_122fc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027122fcu: goto L_122fc;
    default: fumu_fault(entry); return;
    }
L_122fc: /* 0x027122fc, 0203 */
    fumu_pushn(c, 3);
L_122fe: /* 0x027122fe, 840e */
    c->sp -= 56;
L_12300: /* 0x02712300, 6c04 */
    r[4] = 0x00000000u;
L_12302: /* 0x02712302, 5cd4 */
    fumu_store32(c->sp + 0x00000034u, r[4]);
L_12304: /* 0x02712304, 2e42 */
    r[2] = r[4];
L_12306: /* 0x0271230a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1230c: /* 0x0271230c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1230e: /* 0x02712312, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12314: /* 0x02712314, ad45 */
    r[5] = (unsigned short)r[4];
L_12316: /* 0x0271231a, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_1231c: /* 0x0271231c, 2e67 */
    r[7] = r[6];
L_1231e: /* 0x0271231e, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_12320: /* 0x02712320, 2e75 */
    r[5] = r[7];
L_12322: /* 0x02712322, 2455 */
    r[5] = fumu_load8(r[5] + 0x00000000u);
L_12324: /* 0x02712324, 5cc5 */
    fumu_store32(c->sp + 0x00000030u, r[5]);
L_12326: /* 0x02712326, 2e45 */
    r[5] = r[4];
L_12328: /* 0x02712328, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_1232a: /* 0x0271232a, ad55 */
    r[5] = (unsigned short)r[5];
L_1232c: /* 0x0271232c, 2e53 */
    r[3] = r[5];
L_1232e: /* 0x0271232e, 2263 */
    r[3] = fumu_add(c, r[3], r[6]);
L_12330: /* 0x02712330, 6034 */
    r[4] = fumu_add(c, r[4], 0x00000003u);
L_12332: /* 0x02712336, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12338: /* 0x02712338, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000000u);
L_1233a: /* 0x0271233a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1233c: /* 0x0271233c, 1812 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_12360; }
L_1233e: /* 0x0271233e, 50d4 */
    r[4] = fumu_load32(c->sp + 0x00000034u);
L_12340: /* 0x02712340, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12342: /* 0x02712342, ad44 */
    r[4] = (unsigned short)r[4];
L_12344: /* 0x02712344, 5cd4 */
    fumu_store32(c->sp + 0x00000034u, r[4]);
L_12346: /* 0x0271234a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1234c: /* 0x0271234c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1234e: /* 0x02712352, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12354: /* 0x02712354, 2e34 */
    r[4] = r[3];
L_12356: /* 0x02712356, 50d5 */
    r[5] = fumu_load32(c->sp + 0x00000034u);
L_12358: /* 0x02712358, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_1235a: /* 0x0271235a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_1235c: /* 0x0271235c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1235e: /* 0x0271235e, 1af0 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_1233e; }
L_12360: /* 0x02712360, 50c7 */
    r[7] = fumu_load32(c->sp + 0x00000030u);
L_12362: /* 0x02712362, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_12364: /* 0x02712364, 1b20 */
    condition = fumu_condition(c, 13);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_123a4; }
    goto L_12368;
L_12366: /* 0x02712366, 6c01 */
    r[1] = 0x00000000u;
L_12368: /* 0x0271236a, 6c05 */
    r[5] = 0x00000080u;
L_1236c: /* 0x0271236c, 1e07 */
    goto L_1237a;
L_1236e: /* 0x0271236e, 2e24 */
    r[4] = r[2];
L_12370: /* 0x02712370, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12372: /* 0x02712372, ad42 */
    r[2] = (unsigned short)r[4];
L_12374: /* 0x02712374, 2e14 */
    r[4] = r[1];
L_12376: /* 0x02712376, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12378: /* 0x02712378, a541 */
    r[1] = (unsigned char)r[4];
L_1237a: /* 0x0271237a, 68e1 */
    fumu_sub(c, r[1], 0x0000000eu);
L_1237c: /* 0x0271237c, 1131 */
    condition = fumu_condition(c, 8);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_123de; }
    goto L_12380;
L_1237e: /* 0x0271237e, 2e34 */
    r[4] = r[3];
L_12380: /* 0x02712380, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_12382: /* 0x02712382, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_12384: /* 0x02712384, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_12386: /* 0x02712386, 1708 */
    condition = fumu_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_12396; }
    goto L_1238a;
L_12388: /* 0x02712388, 2e24 */
    r[4] = r[2];
L_1238a: /* 0x0271238a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1238c: /* 0x0271238c, ad42 */
    r[2] = (unsigned short)r[4];
L_1238e: /* 0x0271238e, 2e14 */
    r[4] = r[1];
L_12390: /* 0x02712390, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12392: /* 0x02712392, 1fee */
    r[1] = (unsigned char)r[4]; /* delay slot */
    goto L_1236e;
L_12394: /* 0x02712394, a541 */
    r[1] = (unsigned char)r[4];
L_12396: /* 0x02712396, 2e34 */
    r[4] = r[3];
L_12398: /* 0x02712398, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_1239a: /* 0x0271239a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_1239c: /* 0x0271239c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1239e: /* 0x0271239e, 1be9 */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_12370; }
    goto L_123a2;
L_123a0: /* 0x027123a0, 2e24 */
    r[4] = r[2];
L_123a2: /* 0x027123a2, 1e1e */
    goto L_123de;
L_123a4: /* 0x027123a6, 6c05 */
    r[5] = 0x00000080u;
L_123a8: /* 0x027123a8, 1e07 */
    goto L_123b6;
L_123aa: /* 0x027123aa, 2e24 */
    r[4] = r[2];
L_123ac: /* 0x027123ac, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_123ae: /* 0x027123ae, ad42 */
    r[2] = (unsigned short)r[4];
L_123b0: /* 0x027123b0, 2e14 */
    r[4] = r[1];
L_123b2: /* 0x027123b2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_123b4: /* 0x027123b4, a541 */
    r[1] = (unsigned char)r[4];
L_123b6: /* 0x027123b6, 68a1 */
    fumu_sub(c, r[1], 0x0000000au);
L_123b8: /* 0x027123b8, 1113 */
    condition = fumu_condition(c, 8);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_123de; }
    goto L_123bc;
L_123ba: /* 0x027123ba, 2e34 */
    r[4] = r[3];
L_123bc: /* 0x027123bc, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_123be: /* 0x027123be, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_123c0: /* 0x027123c0, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_123c2: /* 0x027123c2, 1708 */
    condition = fumu_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_123d2; }
    goto L_123c6;
L_123c4: /* 0x027123c4, 2e24 */
    r[4] = r[2];
L_123c6: /* 0x027123c6, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_123c8: /* 0x027123c8, ad42 */
    r[2] = (unsigned short)r[4];
L_123ca: /* 0x027123ca, 2e14 */
    r[4] = r[1];
L_123cc: /* 0x027123cc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_123ce: /* 0x027123ce, 1fee */
    r[1] = (unsigned char)r[4]; /* delay slot */
    goto L_123aa;
L_123d0: /* 0x027123d0, a541 */
    r[1] = (unsigned char)r[4];
L_123d2: /* 0x027123d2, 2e34 */
    r[4] = r[3];
L_123d4: /* 0x027123d4, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_123d6: /* 0x027123d6, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_123d8: /* 0x027123d8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_123da: /* 0x027123da, 1be9 */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_123ac; }
    goto L_123de;
L_123dc: /* 0x027123dc, 2e24 */
    r[4] = r[2];
L_123de: /* 0x027123de, a410 */
    r[0] = c->sp;
L_123e0: /* 0x027123e0, 6180 */
    r[0] = fumu_add(c, r[0], 0x00000018u);
L_123e2: /* 0x027123e2, 2e24 */
    r[4] = r[2];
L_123e4: /* 0x027123e4, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_123e6: /* 0x027123e6, 2e06 */
    r[6] = r[0];
L_123e8: /* 0x027123e8, 2e37 */
    r[7] = r[3];
L_123ea: /* 0x027123ea, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_123ec: /* 0x027123f0, 1d22 */
    fumu_push(c, 0x027123f4u);
    r[8] = r[1]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_123f4;
L_123f2: /* 0x027123f2, 2e18 */
    r[8] = r[1];
L_123f4: /* 0x027123f4, 2e05 */
    r[5] = r[0];
L_123f6: /* 0x027123f6, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_123f8: /* 0x027123f8, 6c04 */
    r[4] = 0x00000000u;
L_123fa: /* 0x027123fa, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_123fc: /* 0x027123fc, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_123fe: /* 0x027123fe, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_12400: /* 0x02712400, 1a2e */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_1245c; }
L_12402: /* 0x02712406, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_12408: /* 0x0271240a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_1240c: /* 0x0271240c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02712410u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_12410;
L_1240e: /* 0x0271240e, 6cf6 */
    r[6] = 0x0000000fu;
L_12410: /* 0x02712410, a944 */
    r[4] = (int)(short)r[4];
L_12412: /* 0x02712412, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_12414: /* 0x02712416, 6f77 */
    r[7] = 0x00000037u;
L_12418: /* 0x0271241a, 6d58 */
    r[8] = 0x00000095u;
L_1241c: /* 0x0271241e, 6df9 */
    r[9] = 0x0000005fu;
L_12420: /* 0x02712424, 1d50 */
    fumu_push(c, 0x02712428u);
    r[6] = 0x00000009u; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_12428;
L_12426: /* 0x02712426, 6c96 */
    r[6] = 0x00000009u;
L_12428: /* 0x0271242c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1242e: /* 0x02712430, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_12432: /* 0x02712432, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02712436u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_12436;
L_12434: /* 0x02712434, 6d06 */
    r[6] = 0x00000010u;
L_12436: /* 0x02712438, 6df5 */
    r[5] = 0x0000005fu;
L_1243a: /* 0x0271243a, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_1243c: /* 0x0271243c, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_1243e: /* 0x0271243e, 6c06 */
    r[6] = 0x00000000u;
L_12440: /* 0x02712440, 5c26 */
    fumu_store32(c->sp + 0x00000008u, r[6]);
L_12442: /* 0x02712444, 6f78 */
    r[8] = 0x00000037u;
L_12446: /* 0x02712448, 6d59 */
    r[9] = 0x00000095u;
L_1244a: /* 0x0271244e, 1dfc */
    fumu_push(c, 0x02712452u);
    r[7] = 0x00000009u; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_12452;
L_12450: /* 0x02712450, 6c97 */
    r[7] = 0x00000009u;
L_12452: /* 0x02712452, 6ce6 */
    r[6] = 0x0000000eu;
L_12454: /* 0x02712456, 6fa7 */
    r[7] = 0x0000003au;
L_12458: /* 0x02712458, 1f69 */
    r[8] = r[0]; /* delay slot */
    goto L_1252a;
L_1245a: /* 0x0271245a, 2e08 */
    r[8] = r[0];
L_1245c: /* 0x02712460, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_12462: /* 0x02712464, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_12466: /* 0x02712466, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271246au);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1246a;
L_12468: /* 0x02712468, 6cf6 */
    r[6] = 0x0000000fu;
L_1246a: /* 0x0271246a, a944 */
    r[4] = (int)(short)r[4];
L_1246c: /* 0x0271246c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_1246e: /* 0x02712470, 6f27 */
    r[7] = 0x00000032u;
L_12472: /* 0x02712474, 6d58 */
    r[8] = 0x00000095u;
L_12476: /* 0x02712478, 6df9 */
    r[9] = 0x0000005fu;
L_1247a: /* 0x0271247e, 1d23 */
    fumu_push(c, 0x02712482u);
    r[6] = 0x00000009u; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_12482;
L_12480: /* 0x02712480, 6c96 */
    r[6] = 0x00000009u;
L_12482: /* 0x02712486, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_12488: /* 0x0271248a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_1248c: /* 0x0271248c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02712490u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_12490;
L_1248e: /* 0x0271248e, 6d06 */
    r[6] = 0x00000010u;
L_12490: /* 0x02712492, 6df5 */
    r[5] = 0x0000005fu;
L_12494: /* 0x02712494, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_12496: /* 0x02712496, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_12498: /* 0x02712498, 6c00 */
    r[0] = 0x00000000u;
L_1249a: /* 0x0271249a, 5c20 */
    fumu_store32(c->sp + 0x00000008u, r[0]);
L_1249c: /* 0x0271249c, 2e06 */
    r[6] = r[0];
L_1249e: /* 0x027124a0, 6f28 */
    r[8] = 0x00000032u;
L_124a2: /* 0x027124a4, 6d59 */
    r[9] = 0x00000095u;
L_124a6: /* 0x027124aa, 1dce */
    fumu_push(c, 0x027124aeu);
    r[7] = 0x00000009u; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_124ae;
L_124ac: /* 0x027124ac, 6c97 */
    r[7] = 0x00000009u;
L_124ae: /* 0x027124b2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_124b4: /* 0x027124b6, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_124b8: /* 0x027124b8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027124bcu);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_124bc;
L_124ba: /* 0x027124ba, 6d06 */
    r[6] = 0x00000010u;
L_124bc: /* 0x027124be, 6f81 */
    r[1] = 0x00000038u;
L_124c0: /* 0x027124c0, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_124c2: /* 0x027124c2, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_124c4: /* 0x027124c4, 5c20 */
    fumu_store32(c->sp + 0x00000008u, r[0]);
L_124c6: /* 0x027124c8, 6e67 */
    r[7] = 0x00000026u;
L_124ca: /* 0x027124cc, 6f28 */
    r[8] = 0x00000032u;
L_124ce: /* 0x027124d0, 6ec9 */
    r[9] = 0x0000002cu;
L_124d2: /* 0x027124d6, 1d80 */
    fumu_push(c, 0x027124dau);
    r[6] = r[0]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_124da;
L_124d8: /* 0x027124d8, 2e06 */
    r[6] = r[0];
L_124da: /* 0x027124de, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_124e0: /* 0x027124e2, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_124e4: /* 0x027124e4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027124e8u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_124e8;
L_124e6: /* 0x027124e6, 6d06 */
    r[6] = 0x00000010u;
L_124e8: /* 0x027124e8, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_124ea: /* 0x027124ea, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_124ec: /* 0x027124ec, 5c20 */
    fumu_store32(c->sp + 0x00000008u, r[0]);
L_124ee: /* 0x027124ee, 2e06 */
    r[6] = r[0];
L_124f0: /* 0x027124f2, 6ed7 */
    r[7] = 0x0000002du;
L_124f4: /* 0x027124f6, 6d59 */
    r[9] = 0x00000095u;
L_124f8: /* 0x027124fc, 1d6d */
    fumu_push(c, 0x02712500u);
    r[8] = r[1]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_12500;
L_124fe: /* 0x027124fe, 2e18 */
    r[8] = r[1];
L_12500: /* 0x02712500, 6cd4 */
    r[4] = 0x0000000du;
L_12502: /* 0x02712502, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_12504: /* 0x02712504, 64a1 */
    r[1] = fumu_sub(c, r[1], 0x0000000au);
L_12506: /* 0x02712506, 5c11 */
    fumu_store32(c->sp + 0x00000004u, r[1]);
L_12508: /* 0x02712508, 6cb6 */
    r[6] = 0x0000000bu;
L_1250a: /* 0x0271250a, 6c17 */
    r[7] = 0x00000001u;
L_1250c: /* 0x0271250c, 50c8 */
    r[8] = fumu_load32(c->sp + 0x00000030u);
L_1250e: /* 0x02712512, 1db0 */
    fumu_push(c, 0x02712516u);
    r[9] = r[0]; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_12516;
L_12514: /* 0x02712514, 2e09 */
    r[9] = r[0];
L_12516: /* 0x0271251a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_1251c: /* 0x0271251c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1251e: /* 0x0271251e, 1b63 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_125e4; }
    goto L_12522;
L_12520: /* 0x02712520, 2e16 */
    r[6] = r[1];
L_12522: /* 0x02712524, 6fa7 */
    r[7] = 0x0000003au;
L_12526: /* 0x02712526, a418 */
    r[8] = c->sp;
L_12528: /* 0x02712528, 6188 */
    r[8] = fumu_add(c, r[8], 0x00000018u);
L_1252a: /* 0x0271252e, 1d0a */
    fumu_push(c, 0x02712532u);
    r[1] = 0x00000000u; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_12532;
L_12530: /* 0x02712530, 6c01 */
    r[1] = 0x00000000u;
L_12532: /* 0x02712534, 6c05 */
    r[5] = 0x00000080u;
L_12536: /* 0x02712536, 1e07 */
    goto L_12544;
L_12538: /* 0x02712538, 2e24 */
    r[4] = r[2];
L_1253a: /* 0x0271253a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1253c: /* 0x0271253c, ad42 */
    r[2] = (unsigned short)r[4];
L_1253e: /* 0x0271253e, 2e14 */
    r[4] = r[1];
L_12540: /* 0x02712540, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12542: /* 0x02712542, a541 */
    r[1] = (unsigned char)r[4];
L_12544: /* 0x02712544, 68e1 */
    fumu_sub(c, r[1], 0x0000000eu);
L_12546: /* 0x02712546, 1113 */
    condition = fumu_condition(c, 8);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_1256c; }
    goto L_1254a;
L_12548: /* 0x02712548, 2e34 */
    r[4] = r[3];
L_1254a: /* 0x0271254a, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_1254c: /* 0x0271254c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_1254e: /* 0x0271254e, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_12550: /* 0x02712550, 1708 */
    condition = fumu_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_12560; }
    goto L_12554;
L_12552: /* 0x02712552, 2e24 */
    r[4] = r[2];
L_12554: /* 0x02712554, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12556: /* 0x02712556, ad42 */
    r[2] = (unsigned short)r[4];
L_12558: /* 0x02712558, 2e14 */
    r[4] = r[1];
L_1255a: /* 0x0271255a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1255c: /* 0x0271255c, 1fee */
    r[1] = (unsigned char)r[4]; /* delay slot */
    goto L_12538;
L_1255e: /* 0x0271255e, a541 */
    r[1] = (unsigned char)r[4];
L_12560: /* 0x02712560, 2e34 */
    r[4] = r[3];
L_12562: /* 0x02712562, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_12564: /* 0x02712564, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_12566: /* 0x02712566, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_12568: /* 0x02712568, 1be9 */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_1253a; }
    goto L_1256c;
L_1256a: /* 0x0271256a, 2e24 */
    r[4] = r[2];
L_1256c: /* 0x0271256c, a410 */
    r[0] = c->sp;
L_1256e: /* 0x0271256e, 6180 */
    r[0] = fumu_add(c, r[0], 0x00000018u);
L_12570: /* 0x02712570, 2e24 */
    r[4] = r[2];
L_12572: /* 0x02712572, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_12574: /* 0x02712574, 2e06 */
    r[6] = r[0];
L_12576: /* 0x02712576, 2e37 */
    r[7] = r[3];
L_12578: /* 0x02712578, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_1257a: /* 0x0271257e, 1d5b */
    fumu_push(c, 0x02712582u);
    r[8] = r[1]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_12582;
L_12580: /* 0x02712580, 2e18 */
    r[8] = r[1];
L_12582: /* 0x02712582, 2e05 */
    r[5] = r[0];
L_12584: /* 0x02712584, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_12586: /* 0x02712586, 6c04 */
    r[4] = 0x00000000u;
L_12588: /* 0x02712588, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_1258a: /* 0x0271258a, 6ce6 */
    r[6] = 0x0000000eu;
L_1258c: /* 0x0271258e, 6cd7 */
    r[7] = 0x0000004du;
L_12590: /* 0x02712594, 1dd7 */
    fumu_push(c, 0x02712598u);
    r[8] = r[0]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_12598;
L_12596: /* 0x02712596, 2e08 */
    r[8] = r[0];
L_12598: /* 0x0271259a, 6fe0 */
    r[0] = 0x000000feu;
L_1259c: /* 0x0271259c, 6c06 */
    r[6] = 0x00000000u;
L_1259e: /* 0x0271259e, a417 */
    r[7] = c->sp;
L_125a0: /* 0x027125a4, 1da0 */
    fumu_push(c, 0x027125a8u);
    r[7] = fumu_add(c, r[7], 0x0000000cu); /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_get_dialog_message);
    goto L_125a8;
L_125a6: /* 0x027125a6, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_125a8: /* 0x027125a8, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_125aa: /* 0x027125aa, 19fa */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_1259e; }
    goto L_125ae;
L_125ac: /* 0x027125ac, 6c06 */
    r[6] = 0x00000000u;
L_125ae: /* 0x027125ae, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_125b0: /* 0x027125b2, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_125b4: /* 0x027125b4, 1b06 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_125c0; }
    goto L_125b8;
L_125b6: /* 0x027125b6, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_125b8: /* 0x027125bc, 34f0 */
    fumu_store8(r[15] + 0x0271675cu, r[0]);
L_125be: /* 0x027125be, 1e13 */
    goto L_125e4;
L_125c0: /* 0x027125c0, 1bef */
    condition = fumu_condition(c, 13);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_1259e; }
    goto L_125c4;
L_125c2: /* 0x027125c2, 6c06 */
    r[6] = 0x00000000u;
L_125c4: /* 0x027125c4, 2e34 */
    r[4] = r[3];
L_125c6: /* 0x027125c6, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_125c8: /* 0x027125c8, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_125ca: /* 0x027125ca, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_125cc: /* 0x027125cc, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_125d6; }
L_125ce: /* 0x027125ce, 50d5 */
    r[5] = fumu_load32(c->sp + 0x00000034u);
L_125d0: /* 0x027125d0, 2a52 */
    fumu_sub(c, r[2], r[5]);
L_125d2: /* 0x027125d4, 14c6 */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_12360; }
L_125d6: /* 0x027125da, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_125dc: /* 0x027125e0, 1d6b */
    fumu_push(c, 0x027125e4u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_125e4;
L_125e2: /* 0x027125e2, 6c07 */
    r[7] = 0x00000000u;
L_125e4: /* 0x027125e4, 800e */
    c->sp += 56;
L_125e6: /* 0x027125e6, 0243 */
    fumu_popn(c, 3);
L_125e8: /* 0x027125e8, 0640 */
    c->sp += 4;
    return;
    oracle_125ea(c, 0x027125eau); return;
}
