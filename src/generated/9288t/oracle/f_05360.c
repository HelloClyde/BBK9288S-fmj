#include "functions.h"

/* Original 0x02705360: 场景绘制 / draw_battle_message_border */
void oracle_05360(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02705360u: goto L_05360;
    default: fumu_fault(entry); return;
    }
L_05360: /* 0x02705360, 0203 */
    fumu_pushn(c, 3);
L_05362: /* 0x02705362, 8405 */
    c->sp -= 20;
L_05364: /* 0x02705364, 5c38 */
    fumu_store32(c->sp + 0x0000000cu, r[8]);
L_05366: /* 0x02705366, a560 */
    r[0] = (unsigned char)r[6];
L_05368: /* 0x02705368, a572 */
    r[2] = (unsigned char)r[7];
L_0536a: /* 0x0270536a, 6cb6 */
    r[6] = 0x0000000bu;
L_0536c: /* 0x0270536c, 6c27 */
    r[7] = 0x00000002u;
L_0536e: /* 0x02705372, 1d3c */
    fumu_push(c, 0x02705376u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_05376;
L_05374: /* 0x02705374, 6c88 */
    r[8] = 0x00000008u;
L_05376: /* 0x02705378, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000002u);
L_0537a: /* 0x0270537a, 5c45 */
    fumu_store32(c->sp + 0x00000010u, r[5]);
L_0537c: /* 0x0270537e, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000003u);
L_05380: /* 0x02705380, 2e65 */
    r[5] = r[6];
L_05382: /* 0x02705382, 8825 */
    r[5] = r[5] >> 2; fumu_nz(c, r[5]);
L_05384: /* 0x02705384, 6d84 */
    r[4] = 0x00000018u;
L_05386: /* 0x02705386, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_05388: /* 0x02705388, 6810 */
    fumu_sub(c, r[0], 0x00000001u);
L_0538a: /* 0x0270538a, 1b08 */
    condition = fumu_condition(c, 13);
    r[3] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_0539a; }
    goto L_0538e;
L_0538c: /* 0x0270538c, a543 */
    r[3] = (unsigned char)r[4];
L_0538e: /* 0x0270538e, 2e34 */
    r[4] = r[3];
L_05390: /* 0x02705390, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_05392: /* 0x02705392, 2e65 */
    r[5] = r[6];
L_05394: /* 0x02705394, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_05396: /* 0x02705396, 1f0a */
    r[4] = r[5]; /* delay slot */
    goto L_053aa;
L_05398: /* 0x02705398, 2e54 */
    r[4] = r[5];
L_0539a: /* 0x0270539a, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0539c: /* 0x0270539c, 1b09 */
    condition = fumu_condition(c, 13);
    r[1] = r[3]; /* delay slot */
    if (condition) { goto L_053ae; }
    goto L_053a0;
L_0539e: /* 0x0270539e, 2e31 */
    r[1] = r[3];
L_053a0: /* 0x027053a0, 2e64 */
    r[4] = r[6];
L_053a2: /* 0x027053a2, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_053a4: /* 0x027053a4, 9014 */
    r[4] = (int)r[4] >> 1; fumu_nz(c, r[4]);
L_053a6: /* 0x027053a6, 2243 */
    r[3] = fumu_add(c, r[3], r[4]);
L_053a8: /* 0x027053a8, 2e34 */
    r[4] = r[3];
L_053aa: /* 0x027053aa, a543 */
    r[3] = (unsigned char)r[4];
L_053ac: /* 0x027053ac, 2e31 */
    r[1] = r[3];
L_053ae: /* 0x027053ae, 2261 */
    r[1] = fumu_add(c, r[1], r[6]);
L_053b0: /* 0x027053b0, 2e24 */
    r[4] = r[2];
L_053b2: /* 0x027053b2, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_053b4: /* 0x027053b4, a542 */
    r[2] = (unsigned char)r[4];
L_053b6: /* 0x027053b8, 6d00 */
    r[0] = 0x00000050u;
L_053ba: /* 0x027053ba, 2620 */
    r[0] = fumu_sub(c, r[0], r[2]);
L_053bc: /* 0x027053bc, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_053be: /* 0x027053be, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_053c0: /* 0x027053c0, 6260 */
    r[0] = fumu_add(c, r[0], 0x00000026u);
L_053c2: /* 0x027053c2, a500 */
    r[0] = (unsigned char)r[0];
L_053c4: /* 0x027053c6, 63a2 */
    r[2] = fumu_add(c, r[2], 0x0000007au);
L_053c8: /* 0x027053c8, a522 */
    r[2] = (unsigned char)r[2];
L_053ca: /* 0x027053ca, 2e34 */
    r[4] = r[3];
L_053cc: /* 0x027053cc, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_053ce: /* 0x027053ce, a543 */
    r[3] = (unsigned char)r[4];
L_053d0: /* 0x027053d0, 6201 */
    r[1] = fumu_add(c, r[1], 0x00000020u);
L_053d2: /* 0x027053d2, a511 */
    r[1] = (unsigned char)r[1];
L_053d4: /* 0x027053d8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_053da: /* 0x027053dc, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_053de: /* 0x027053de, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027053e2u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_053e2;
L_053e0: /* 0x027053e0, 6cf6 */
    r[6] = 0x0000000fu;
L_053e2: /* 0x027053e2, a944 */
    r[4] = (int)(short)r[4];
L_053e4: /* 0x027053e4, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_053e6: /* 0x027053e6, 2e06 */
    r[6] = r[0];
L_053e8: /* 0x027053e8, 2e37 */
    r[7] = r[3];
L_053ea: /* 0x027053ea, 2e28 */
    r[8] = r[2];
L_053ec: /* 0x027053f0, 1d6a */
    fumu_push(c, 0x027053f4u);
    r[9] = r[1]; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_053f4;
L_053f2: /* 0x027053f2, 2e19 */
    r[9] = r[1];
L_053f4: /* 0x027053f4, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_053f6: /* 0x027053f6, 5c13 */
    fumu_store32(c->sp + 0x00000004u, r[3]);
L_053f8: /* 0x027053f8, 6cb6 */
    r[6] = 0x0000000bu;
L_053fa: /* 0x027053fa, 6c27 */
    r[7] = 0x00000002u;
L_053fc: /* 0x027053fc, 6c88 */
    r[8] = 0x00000008u;
L_053fe: /* 0x02705402, 1d38 */
    fumu_push(c, 0x02705406u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_05406;
L_05404: /* 0x02705404, 6c09 */
    r[9] = 0x00000000u;
L_05406: /* 0x02705406, 5c02 */
    fumu_store32(c->sp + 0x00000000u, r[2]);
L_05408: /* 0x02705408, 5c13 */
    fumu_store32(c->sp + 0x00000004u, r[3]);
L_0540a: /* 0x0270540a, 6cb6 */
    r[6] = 0x0000000bu;
L_0540c: /* 0x0270540c, 6c27 */
    r[7] = 0x00000002u;
L_0540e: /* 0x0270540e, 6c88 */
    r[8] = 0x00000008u;
L_05410: /* 0x02705414, 1d2f */
    fumu_push(c, 0x02705418u);
    r[9] = 0x00000001u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_05418;
L_05416: /* 0x02705416, 6c19 */
    r[9] = 0x00000001u;
L_05418: /* 0x02705418, 5045 */
    r[5] = fumu_load32(c->sp + 0x00000010u);
L_0541a: /* 0x0270541a, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_0541c: /* 0x0270541c, 6410 */
    r[0] = fumu_sub(c, r[0], 0x00000001u);
L_0541e: /* 0x0270541e, a500 */
    r[0] = (unsigned char)r[0];
L_05420: /* 0x02705420, 2e34 */
    r[4] = r[3];
L_05422: /* 0x02705422, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_05424: /* 0x02705424, a543 */
    r[3] = (unsigned char)r[4];
L_05426: /* 0x02705426, 6421 */
    r[1] = fumu_sub(c, r[1], 0x00000002u);
L_05428: /* 0x02705428, a511 */
    r[1] = (unsigned char)r[1];
L_0542a: /* 0x0270542e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_05430: /* 0x02705432, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_05434: /* 0x02705434, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02705438u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_05438;
L_05436: /* 0x02705436, 6d06 */
    r[6] = 0x00000010u;
L_05438: /* 0x02705438, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_0543a: /* 0x0270543a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0543c: /* 0x0270543c, 6c06 */
    r[6] = 0x00000000u;
L_0543e: /* 0x0270543e, 5c26 */
    fumu_store32(c->sp + 0x00000008u, r[6]);
L_05440: /* 0x02705440, 2e07 */
    r[7] = r[0];
L_05442: /* 0x02705442, 2e38 */
    r[8] = r[3];
L_05444: /* 0x02705448, 1dff */
    fumu_push(c, 0x0270544cu);
    r[9] = r[2]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_0544c;
L_0544a: /* 0x0270544a, 2e29 */
    r[9] = r[2];
L_0544c: /* 0x0270544c, 6020 */
    r[0] = fumu_add(c, r[0], 0x00000002u);
L_0544e: /* 0x0270544e, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_05450: /* 0x02705450, 3440 */
    fumu_store8(r[4] + 0x00000000u, r[0]);
L_05452: /* 0x02705452, 2e34 */
    r[4] = r[3];
L_05454: /* 0x02705454, 6034 */
    r[4] = fumu_add(c, r[4], 0x00000003u);
L_05456: /* 0x02705456, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_05458: /* 0x0270545a, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_0545c: /* 0x0270545c, 8005 */
    c->sp += 20;
L_0545e: /* 0x0270545e, 0243 */
    fumu_popn(c, 3);
L_05460: /* 0x02705460, 0640 */
    c->sp += 4;
    return;
    oracle_05462(c, 0x02705462u); return;
}
