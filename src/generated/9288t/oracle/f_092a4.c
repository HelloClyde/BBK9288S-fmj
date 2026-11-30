#include "functions.h"

/* Original 0x027092a4:  */
void oracle_092a4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027092a4u: goto L_092a4;
    default: fumu_fault(entry); return;
    }
L_092a4: /* 0x027092a4, 0203 */
    fumu_pushn(c, 3);
L_092a6: /* 0x027092a6, 8415 */
    c->sp -= 84;
L_092a8: /* 0x027092a8, 2e63 */
    r[3] = r[6];
L_092aa: /* 0x027092aa, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000000u);
L_092ac: /* 0x027092ac, 68d4 */
    fumu_sub(c, r[4], 0x0000000du);
L_092ae: /* 0x027092ae, 1a1e */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_092ea; }
L_092b0: /* 0x027092b2, 6ff6 */
    r[6] = 0x000000ffu;
L_092b4: /* 0x027092b8, 1cda */
    fumu_push(c, 0x027092bau);
    if (!fumu_host_game_call(c, 0x0271126cu)) oracle_1126c(c, 0x0271126cu);
L_092ba: /* 0x027092ba, a542 */
    r[2] = (unsigned char)r[4];
L_092bc: /* 0x027092bc, 6812 */
    fumu_sub(c, r[2], 0x00000001u);
L_092be: /* 0x027092c0, 1baf */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0961e; }
    goto L_092c4;
L_092c2: /* 0x027092c2, 6c14 */
    r[4] = 0x00000001u;
L_092c4: /* 0x027092c4, a410 */
    r[0] = c->sp;
L_092c6: /* 0x027092c6, 60c0 */
    r[0] = fumu_add(c, r[0], 0x0000000cu);
L_092c8: /* 0x027092c8, 2e06 */
    r[6] = r[0];
L_092ca: /* 0x027092ce, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717910u);
L_092d0: /* 0x027092d4, 1db0 */
    fumu_push(c, 0x027092d8u);
    r[8] = 0x00000008u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_092d8;
L_092d6: /* 0x027092d6, 6c88 */
    r[8] = 0x00000008u;
L_092d8: /* 0x027092da, 6e47 */
    r[7] = 0x00000064u;
L_092dc: /* 0x027092e0, 1dae */
    fumu_push(c, 0x027092e4u);
    r[6] = r[0]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0271383cu)) oracle_1383c(c, 0x0271383cu);
    goto L_092e4;
L_092e2: /* 0x027092e2, 2e06 */
    r[6] = r[0];
L_092e4: /* 0x027092e6, 1f9c */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0961e;
L_092e8: /* 0x027092e8, 6c04 */
    r[4] = 0x00000000u;
L_092ea: /* 0x027092ea, 2437 */
    r[7] = fumu_load8(r[3] + 0x00000000u);
L_092ec: /* 0x027092ee, 2438 */
    r[8] = fumu_load8(r[3] + 0x00000001u);
L_092f0: /* 0x027092f4, 1d7b */
    fumu_push(c, 0x027092f8u);
    r[6] = 0x00000006u; /* delay slot */
    if (!fumu_host_game_call(c, 0x027109eau)) oracle_109ea(c, 0x027109eau);
    goto L_092f8;
L_092f6: /* 0x027092f6, 6c66 */
    r[6] = 0x00000006u;
L_092f8: /* 0x027092f8, 2e47 */
    r[7] = r[4];
L_092fa: /* 0x027092fe, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_09300: /* 0x02709300, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_09302: /* 0x02709302, 190b */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_09318; }
    goto L_09306;
L_09304: /* 0x02709304, 6c14 */
    r[4] = 0x00000001u;
L_09306: /* 0x02709308, 1e8b */
    goto L_0961e;
L_0930a: /* 0x0270930c, 6fe4 */
    r[4] = 0x000000feu;
L_0930e: /* 0x02709312, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_09314: /* 0x02709316, 1e84 */
    goto L_0961e;
L_09318: /* 0x0270931c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_0931e: /* 0x02709320, 6c68 */
    r[8] = 0x00000086u;
L_09322: /* 0x02709326, 1c87 */
    fumu_push(c, 0x02709328u);
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
L_09328: /* 0x0270932c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0932e: /* 0x02709330, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09332: /* 0x02709332, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709336u);
    r[6] = 0x0000000fu; /* delay slot */
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
    goto L_09336;
L_09334: /* 0x02709334, 6cf6 */
    r[6] = 0x0000000fu;
L_09336: /* 0x02709336, a944 */
    r[4] = (int)(short)r[4];
L_09338: /* 0x02709338, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0933a: /* 0x0270933a, 6c06 */
    r[6] = 0x00000000u;
L_0933c: /* 0x0270933e, 6e48 */
    r[8] = 0x00000024u;
L_09340: /* 0x02709342, 6df9 */
    r[9] = 0x0000005fu;
L_09344: /* 0x02709348, 1dbe */
    fumu_push(c, 0x0270934cu);
    r[7] = r[6]; /* delay slot */
    if (!fumu_host_game_call(c, 0x02713ac4u)) oracle_13ac4(c, 0x02713ac4u);
    goto L_0934c;
L_0934a: /* 0x0270934a, 2e67 */
    r[7] = r[6];
L_0934c: /* 0x02709350, 30f0 */
    r[0] = fumu_load32(r[15] + 0x027167ccu);
L_09352: /* 0x02709352, a416 */
    r[6] = c->sp;
L_09354: /* 0x02709354, 6206 */
    r[6] = fumu_add(c, r[6], 0x00000020u);
L_09356: /* 0x02709356, 2e07 */
    r[7] = r[0];
L_09358: /* 0x02709358, 6167 */
    r[7] = fumu_add(c, r[7], 0x00000016u);
L_0935a: /* 0x0270935e, 1d6b */
    fumu_push(c, 0x02709362u);
    r[8] = 0x00000008u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_09362;
L_09360: /* 0x02709360, 6c88 */
    r[8] = 0x00000008u;
L_09362: /* 0x02709362, 2407 */
    r[7] = fumu_load8(r[0] + 0x00000000u);
L_09364: /* 0x02709366, 2408 */
    r[8] = fumu_load8(r[0] + 0x00000005u);
L_09368: /* 0x02709368, 6cb4 */
    r[4] = 0x0000000bu;
L_0936a: /* 0x0270936a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0936c: /* 0x0270936c, 6ca0 */
    r[0] = 0x0000000au;
L_0936e: /* 0x0270936e, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_09370: /* 0x02709370, 6c96 */
    r[6] = 0x00000009u;
L_09372: /* 0x02709376, 1d7e */
    fumu_push(c, 0x0270937au);
    r[9] = 0x00000000u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02710872u)) oracle_10872(c, 0x02710872u);
    goto L_0937a;
L_09378: /* 0x02709378, 6c09 */
    r[9] = 0x00000000u;
L_0937a: /* 0x0270937c, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000002u);
L_0937e: /* 0x0270937e, 5d14 */
    fumu_store32(c->sp + 0x00000044u, r[4]);
L_09380: /* 0x02709380, 6c14 */
    r[4] = 0x00000001u;
L_09382: /* 0x02709382, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09384: /* 0x02709384, 6cf6 */
    r[6] = 0x0000000fu;
L_09386: /* 0x02709388, 6e27 */
    r[7] = 0x00000022u;
L_0938a: /* 0x0270938a, 5118 */
    r[8] = fumu_load32(c->sp + 0x00000044u);
L_0938c: /* 0x02709390, 1d29 */
    fumu_push(c, 0x02709394u);
    r[9] = r[0]; /* delay slot */
    if (!fumu_host_game_call(c, 0x027001e2u)) oracle_001e2(c, 0x027001e2u);
    goto L_09394;
L_09392: /* 0x02709392, 2e09 */
    r[9] = r[0];
L_09394: /* 0x02709394, 6c04 */
    r[4] = 0x00000000u;
L_09396: /* 0x02709396, 5944 */
    fumu_store16(c->sp + 0x00000028u, r[4]);
L_09398: /* 0x02709398, 5954 */
    fumu_store16(c->sp + 0x0000002au, r[4]);
L_0939a: /* 0x0270939a, 5964 */
    fumu_store16(c->sp + 0x0000002cu, r[4]);
L_0939c: /* 0x0270939c, 5974 */
    fumu_store16(c->sp + 0x0000002eu, r[4]);
L_0939e: /* 0x0270939e, 6c05 */
    r[5] = 0x00000000u;
L_093a0: /* 0x027093a0, 5d25 */
    fumu_store32(c->sp + 0x00000048u, r[5]);
L_093a2: /* 0x027093a2, 2e50 */
    r[0] = r[5];
L_093a4: /* 0x027093a8, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_093aa: /* 0x027093aa, a415 */
    r[5] = c->sp;
L_093ac: /* 0x027093ac, 6085 */
    r[5] = fumu_add(c, r[5], 0x00000008u);
L_093ae: /* 0x027093ae, 2e04 */
    r[4] = r[0];
L_093b0: /* 0x027093b0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_093b2: /* 0x027093b2, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_093b4: /* 0x027093b4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_093b6: /* 0x027093b6, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_093b8: /* 0x027093ba, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_093bc: /* 0x027093bc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_093be: /* 0x027093be, 1909 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_093d0; }
    goto L_093c2;
L_093c0: /* 0x027093c0, 2e54 */
    r[4] = r[5];
L_093c2: /* 0x027093c2, 5127 */
    r[7] = fumu_load32(c->sp + 0x00000048u);
L_093c4: /* 0x027093c4, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_093c6: /* 0x027093c6, 3440 */
    fumu_store8(r[4] + 0x00000000u, r[0]);
L_093c8: /* 0x027093c8, 2e74 */
    r[4] = r[7];
L_093ca: /* 0x027093ca, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_093cc: /* 0x027093cc, a544 */
    r[4] = (unsigned char)r[4];
L_093ce: /* 0x027093ce, 5d24 */
    fumu_store32(c->sp + 0x00000048u, r[4]);
L_093d0: /* 0x027093d0, 2e04 */
    r[4] = r[0];
L_093d2: /* 0x027093d2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_093d4: /* 0x027093d4, a540 */
    r[0] = (unsigned char)r[4];
L_093d6: /* 0x027093d6, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_093d8: /* 0x027093d8, 17ec */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_093b0; }
    goto L_093dc;
L_093da: /* 0x027093da, 2e04 */
    r[4] = r[0];
L_093dc: /* 0x027093dc, 6c04 */
    r[4] = 0x00000000u;
L_093de: /* 0x027093de, 5d34 */
    fumu_store32(c->sp + 0x0000004cu, r[4]);
L_093e0: /* 0x027093e0, 5d04 */
    fumu_store32(c->sp + 0x00000040u, r[4]);
L_093e2: /* 0x027093e2, 6c12 */
    r[2] = 0x00000001u;
L_093e4: /* 0x027093e4, 6812 */
    fumu_sub(c, r[2], 0x00000001u);
L_093e6: /* 0x027093e6, 1a3e */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09462; }
L_093e8: /* 0x027093e8, a410 */
    r[0] = c->sp;
L_093ea: /* 0x027093ea, 6080 */
    r[0] = fumu_add(c, r[0], 0x00000008u);
L_093ec: /* 0x027093ec, 5135 */
    r[5] = fumu_load32(c->sp + 0x0000004cu);
L_093ee: /* 0x027093ee, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_093f0: /* 0x027093f0, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000000u);
L_093f2: /* 0x027093f2, 2e54 */
    r[4] = r[5];
L_093f4: /* 0x027093f4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_093f6: /* 0x027093f6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_093f8: /* 0x027093f8, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_093fa: /* 0x027093fe, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716904u);
L_09400: /* 0x02709400, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_09402: /* 0x02709402, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_09404: /* 0x02709404, 5d44 */
    fumu_store32(c->sp + 0x00000050u, r[4]);
L_09406: /* 0x0270940a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0940c: /* 0x0270940e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09410: /* 0x02709410, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709414u);
    r[6] = 0x0000000fu; /* delay slot */
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
    goto L_09414;
L_09412: /* 0x02709412, 6cf6 */
    r[6] = 0x0000000fu;
L_09414: /* 0x02709414, a944 */
    r[4] = (int)(short)r[4];
L_09416: /* 0x02709418, 6fc1 */
    r[1] = 0x0000003cu;
L_0941a: /* 0x0270941a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0941c: /* 0x0270941c, 6c46 */
    r[6] = 0x00000004u;
L_0941e: /* 0x02709420, 6e48 */
    r[8] = 0x00000024u;
L_09422: /* 0x02709424, 6de9 */
    r[9] = 0x0000005eu;
L_09426: /* 0x0270942a, 1d4d */
    fumu_push(c, 0x0270942eu);
    r[7] = r[1]; /* delay slot */
    if (!fumu_host_game_call(c, 0x02713ac4u)) oracle_13ac4(c, 0x02713ac4u);
    goto L_0942e;
L_0942c: /* 0x0270942c, 2e17 */
    r[7] = r[1];
L_0942e: /* 0x0270942e, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000000u);
L_09430: /* 0x02709430, 2e54 */
    r[4] = r[5];
L_09432: /* 0x02709432, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_09434: /* 0x02709434, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_09436: /* 0x02709436, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_09438: /* 0x0270943c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0943e: /* 0x0270943e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_09440: /* 0x02709442, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_09444: /* 0x02709444, 6c84 */
    r[4] = 0x00000008u;
L_09446: /* 0x02709446, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09448: /* 0x02709448, 5c11 */
    fumu_store32(c->sp + 0x00000004u, r[1]);
L_0944a: /* 0x0270944a, 6cb6 */
    r[6] = 0x0000000bu;
L_0944c: /* 0x0270944c, 2e27 */
    r[7] = r[2];
L_0944e: /* 0x02709452, 1d10 */
    fumu_push(c, 0x02709456u);
    r[9] = 0x00000000u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02710872u)) oracle_10872(c, 0x02710872u);
    goto L_09456;
L_09454: /* 0x02709454, 6c09 */
    r[9] = 0x00000000u;
L_09456: /* 0x02709456, 5146 */
    r[6] = fumu_load32(c->sp + 0x00000050u);
L_09458: /* 0x02709458, 5107 */
    r[7] = fumu_load32(c->sp + 0x00000040u);
L_0945a: /* 0x0270945e, 1d94 */
    fumu_push(c, 0x02709462u);
    r[2] = 0x00000000u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02708386u)) oracle_08386(c, 0x02708386u);
    goto L_09462;
L_09460: /* 0x02709460, 6c02 */
    r[2] = 0x00000000u;
L_09462: /* 0x02709462, a417 */
    r[7] = c->sp;
L_09464: /* 0x02709464, 6347 */
    r[7] = fumu_add(c, r[7], 0x00000034u);
L_09466: /* 0x0270946a, 1d3d */
    fumu_push(c, 0x0270946eu);
    r[6] = 0x00000000u; /* delay slot */
    if (!fumu_host_game_call(c, FUMU_HOOK_get_page_message)) fumu_adapter_call(c, FUMU_HOOK_get_page_message);
    goto L_0946e;
L_0946c: /* 0x0270946c, 6c06 */
    r[6] = 0x00000000u;
L_0946e: /* 0x0270946e, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_09470: /* 0x02709470, 18ba */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_093e4; }
L_09472: /* 0x02709472, 50e4 */
    r[4] = fumu_load32(c->sp + 0x00000038u);
L_09474: /* 0x02709476, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_09478: /* 0x0270947a, 1948 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_0930a; }
    goto L_0947e;
L_0947c: /* 0x0270947c, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_0947e: /* 0x0270947e, 1806 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0948a; }
L_09480: /* 0x02709482, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_09484: /* 0x02709486, 18c5 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_09610; }
L_09488: /* 0x02709488, 1eae */
    goto L_093e4;
L_0948a: /* 0x0270948a, 49e4 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x0000003cu);
L_0948c: /* 0x0270948e, 6a84 */
    fumu_sub(c, r[4], 0x00000068u);
L_09490: /* 0x02709490, 1825 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_094da; }
L_09492: /* 0x02709492, 0907 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_094a0; }
    goto L_09496;
L_09494: /* 0x02709494, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_09496: /* 0x02709498, 1926 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_092e4; }
    goto L_0949c;
L_0949a: /* 0x0270949a, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_0949c: /* 0x0270949c, 1824 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_094e4; }
L_0949e: /* 0x0270949e, 1ea3 */
    goto L_093e4;
L_094a0: /* 0x027094a2, 6aa4 */
    fumu_sub(c, r[4], 0x0000006au);
L_094a4: /* 0x027094a4, 180f */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_094c2; }
L_094a6: /* 0x027094a6, 0c05 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_094b0; }
L_094a8: /* 0x027094aa, 6ad4 */
    fumu_sub(c, r[4], 0x0000006du);
L_094ac: /* 0x027094ac, 1817 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_094da; }
L_094ae: /* 0x027094ae, 1e9b */
    goto L_093e4;
L_094b0: /* 0x027094b0, 5137 */
    r[7] = fumu_load32(c->sp + 0x0000004cu);
L_094b2: /* 0x027094b2, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_094b4: /* 0x027094b4, 1998 */
    condition = fumu_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_093e4; }
    goto L_094b8;
L_094b6: /* 0x027094b6, 2e74 */
    r[4] = r[7];
L_094b8: /* 0x027094b8, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_094ba: /* 0x027094ba, a544 */
    r[4] = (unsigned char)r[4];
L_094bc: /* 0x027094bc, 5d34 */
    fumu_store32(c->sp + 0x0000004cu, r[4]);
L_094be: /* 0x027094be, 1f93 */
    r[2] = 0x00000001u; /* delay slot */
    goto L_093e4;
L_094c0: /* 0x027094c0, 6c12 */
    r[2] = 0x00000001u;
L_094c2: /* 0x027094c2, 5124 */
    r[4] = fumu_load32(c->sp + 0x00000048u);
L_094c4: /* 0x027094c4, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_094c6: /* 0x027094c6, 5135 */
    r[5] = fumu_load32(c->sp + 0x0000004cu);
L_094c8: /* 0x027094c8, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_094ca: /* 0x027094ca, 0b8d */
    condition = fumu_condition(c, 5);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_093e4; }
    goto L_094ce;
L_094cc: /* 0x027094cc, 2e54 */
    r[4] = r[5];
L_094ce: /* 0x027094ce, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_094d0: /* 0x027094d0, a544 */
    r[4] = (unsigned char)r[4];
L_094d2: /* 0x027094d2, 5d34 */
    fumu_store32(c->sp + 0x0000004cu, r[4]);
L_094d4: /* 0x027094d6, 1f87 */
    r[2] = 0x00000001u; /* delay slot */
    goto L_093e4;
L_094d8: /* 0x027094d8, 6c12 */
    r[2] = 0x00000001u;
L_094da: /* 0x027094da, 5104 */
    r[4] = fumu_load32(c->sp + 0x00000040u);
L_094dc: /* 0x027094dc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_094de: /* 0x027094e0, 1f80 */
    r[4] = (unsigned char)r[4]; /* delay slot */
    goto L_093e0;
L_094e2: /* 0x027094e2, a544 */
    r[4] = (unsigned char)r[4];
L_094e4: /* 0x027094e4, 5117 */
    r[7] = fumu_load32(c->sp + 0x00000044u);
L_094e6: /* 0x027094e6, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_094e8: /* 0x027094ea, 199a */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0961e; }
    goto L_094ee;
L_094ec: /* 0x027094ec, 6c04 */
    r[4] = 0x00000000u;
L_094ee: /* 0x027094ee, 4d34 */
    r[4] = fumu_load16(c->sp + 0x00000026u);
L_094f0: /* 0x027094f0, 7104 */
    r[4] = r[4] & 0x00000010u; fumu_nz(c, r[4]);
L_094f2: /* 0x027094f2, 1837 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_09560; }
L_094f4: /* 0x027094f4, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000000u);
L_094f6: /* 0x027094f6, 6894 */
    fumu_sub(c, r[4], 0x00000009u);
L_094f8: /* 0x027094f8, 1903 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x0000000bu); /* delay slot */
    if (condition) { goto L_094fe; }
    goto L_094fc;
L_094fa: /* 0x027094fa, 68b4 */
    fumu_sub(c, r[4], 0x0000000bu);
L_094fc: /* 0x027094fc, 1a32 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09560; }
L_094fe: /* 0x027094fe, 6c00 */
    r[0] = 0x00000000u;
L_09500: /* 0x02709500, 5124 */
    r[4] = fumu_load32(c->sp + 0x00000048u);
L_09502: /* 0x02709502, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_09504: /* 0x02709504, 121e */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_09540; }
L_09506: /* 0x02709506, a411 */
    r[1] = c->sp;
L_09508: /* 0x02709508, 6081 */
    r[1] = fumu_add(c, r[1], 0x00000008u);
L_0950a: /* 0x0270950a, 2e14 */
    r[4] = r[1];
L_0950c: /* 0x0270950c, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0950e: /* 0x0270950e, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_09510: /* 0x02709510, 2e54 */
    r[4] = r[5];
L_09512: /* 0x02709512, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_09514: /* 0x02709514, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_09516: /* 0x02709516, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_09518: /* 0x0270951c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0951e: /* 0x0270951e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_09520: /* 0x02709520, 2436 */
    r[6] = fumu_load8(r[3] + 0x00000000u);
L_09522: /* 0x02709522, 2e17 */
    r[7] = r[1];
L_09524: /* 0x02709524, 6207 */
    r[7] = fumu_add(c, r[7], 0x00000020u);
L_09526: /* 0x02709526, a418 */
    r[8] = c->sp;
L_09528: /* 0x02709528, 6208 */
    r[8] = fumu_add(c, r[8], 0x00000020u);
L_0952a: /* 0x0270952a, 3049 */
    r[9] = fumu_load32(r[4] + 0x00000000u);
L_0952c: /* 0x02709530, 1cd3 */
    fumu_push(c, 0x02709532u);
    if (!fumu_host_game_call(c, 0x0270b4d6u)) oracle_0b4d6(c, 0x0270b4d6u);
L_09532: /* 0x02709532, 2e04 */
    r[4] = r[0];
L_09534: /* 0x02709534, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_09536: /* 0x02709536, a540 */
    r[0] = (unsigned char)r[4];
L_09538: /* 0x02709538, 5127 */
    r[7] = fumu_load32(c->sp + 0x00000048u);
L_0953a: /* 0x0270953a, 2a70 */
    fumu_sub(c, r[0], r[7]);
L_0953c: /* 0x0270953c, 15e8 */
    condition = fumu_condition(c, 10);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0950c; }
    goto L_09540;
L_0953e: /* 0x0270953e, 2e14 */
    r[4] = r[1];
L_09540: /* 0x02709540, a414 */
    r[4] = c->sp;
L_09542: /* 0x02709542, 5135 */
    r[5] = fumu_load32(c->sp + 0x0000004cu);
L_09544: /* 0x02709544, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_09546: /* 0x02709548, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000008u);
L_0954a: /* 0x0270954a, 2e54 */
    r[4] = r[5];
L_0954c: /* 0x0270954c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0954e: /* 0x0270954e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_09550: /* 0x02709550, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_09552: /* 0x02709556, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716904u);
L_09558: /* 0x02709558, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0955a: /* 0x0270955a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0955c: /* 0x0270955c, 5d44 */
    fumu_store32(c->sp + 0x00000050u, r[4]);
L_0955e: /* 0x0270955e, 1e0c */
    goto L_09576;
L_09560: /* 0x02709560, 2436 */
    r[6] = fumu_load8(r[3] + 0x00000000u);
L_09562: /* 0x02709562, 68a6 */
    fumu_sub(c, r[6], 0x0000000au);
L_09564: /* 0x02709564, 1809 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_09576; }
L_09566: /* 0x02709566, a417 */
    r[7] = c->sp;
L_09568: /* 0x02709568, 6287 */
    r[7] = fumu_add(c, r[7], 0x00000028u);
L_0956a: /* 0x0270956a, a418 */
    r[8] = c->sp;
L_0956c: /* 0x0270956c, 6208 */
    r[8] = fumu_add(c, r[8], 0x00000020u);
L_0956e: /* 0x0270956e, 5149 */
    r[9] = fumu_load32(c->sp + 0x00000050u);
L_09570: /* 0x02709574, 1cb1 */
    fumu_push(c, 0x02709576u);
    if (!fumu_host_game_call(c, 0x0270b4d6u)) oracle_0b4d6(c, 0x0270b4d6u);
L_09576: /* 0x02709576, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000000u);
L_09578: /* 0x02709578, 5704 */
    fumu_store8(c->sp + 0x00000030u, r[4]);
L_0957a: /* 0x0270957c, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000001u);
L_0957e: /* 0x0270957e, 5714 */
    fumu_store8(c->sp + 0x00000031u, r[4]);
L_09580: /* 0x02709580, 6c14 */
    r[4] = 0x00000001u;
L_09582: /* 0x02709582, 5724 */
    fumu_store8(c->sp + 0x00000032u, r[4]);
L_09584: /* 0x02709584, a416 */
    r[6] = c->sp;
L_09586: /* 0x02709586, 6306 */
    r[6] = fumu_add(c, r[6], 0x00000030u);
L_09588: /* 0x0270958c, 1cbf */
    fumu_push(c, 0x0270958eu);
    if (!fumu_host_game_call(c, 0x0270ab0au)) oracle_0ab0a(c, 0x0270ab0au);
L_0958e: /* 0x0270958e, 4706 */
    r[6] = fumu_load8(c->sp + 0x00000030u);
L_09590: /* 0x02709590, 4717 */
    r[7] = fumu_load8(c->sp + 0x00000031u);
L_09592: /* 0x02709596, 1d67 */
    fumu_push(c, 0x0270959au);
    r[8] = 0x00000001u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02709e64u)) oracle_09e64(c, 0x02709e64u);
    goto L_0959a;
L_09598: /* 0x02709598, 6c18 */
    r[8] = 0x00000001u;
L_0959a: /* 0x0270959a, 5114 */
    r[4] = fumu_load32(c->sp + 0x00000044u);
L_0959c: /* 0x0270959c, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0959e: /* 0x0270959e, a544 */
    r[4] = (unsigned char)r[4];
L_095a0: /* 0x027095a0, 5d14 */
    fumu_store32(c->sp + 0x00000044u, r[4]);
L_095a2: /* 0x027095a6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_095a8: /* 0x027095aa, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_095ac: /* 0x027095ac, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027095b0u);
    r[6] = 0x0000000fu; /* delay slot */
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
    goto L_095b0;
L_095ae: /* 0x027095ae, 6cf6 */
    r[6] = 0x0000000fu;
L_095b0: /* 0x027095b0, a944 */
    r[4] = (int)(short)r[4];
L_095b2: /* 0x027095b2, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_095b4: /* 0x027095b6, 6e27 */
    r[7] = 0x00000022u;
L_095b8: /* 0x027095ba, 6e48 */
    r[8] = 0x00000024u;
L_095bc: /* 0x027095be, 6fc9 */
    r[9] = 0x0000003cu;
L_095c0: /* 0x027095c4, 1d80 */
    fumu_push(c, 0x027095c8u);
    r[6] = 0x0000000fu; /* delay slot */
    if (!fumu_host_game_call(c, 0x02713ac4u)) oracle_13ac4(c, 0x02713ac4u);
    goto L_095c8;
L_095c6: /* 0x027095c6, 6cf6 */
    r[6] = 0x0000000fu;
L_095c8: /* 0x027095c8, 6c14 */
    r[4] = 0x00000001u;
L_095ca: /* 0x027095ca, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_095cc: /* 0x027095cc, 6cf6 */
    r[6] = 0x0000000fu;
L_095ce: /* 0x027095d0, 6e27 */
    r[7] = 0x00000022u;
L_095d2: /* 0x027095d2, 5118 */
    r[8] = fumu_load32(c->sp + 0x00000044u);
L_095d4: /* 0x027095d8, 1d05 */
    fumu_push(c, 0x027095dcu);
    r[9] = 0x0000000au; /* delay slot */
    if (!fumu_host_game_call(c, 0x027001e2u)) oracle_001e2(c, 0x027001e2u);
    goto L_095dc;
L_095da: /* 0x027095da, 6ca9 */
    r[9] = 0x0000000au;
L_095dc: /* 0x027095dc, 5114 */
    r[4] = fumu_load32(c->sp + 0x00000044u);
L_095de: /* 0x027095de, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_095e0: /* 0x027095e2, 1b01 */
    condition = fumu_condition(c, 13);
    r[2] = 0x00000001u; /* delay slot */
    if (condition) { goto L_093e4; }
    goto L_095e6;
L_095e4: /* 0x027095e4, 6c12 */
    r[2] = 0x00000001u;
L_095e6: /* 0x027095ea, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_095ec: /* 0x027095ee, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_095f0: /* 0x027095f0, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027095f4u);
    r[6] = 0x0000000fu; /* delay slot */
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
    goto L_095f4;
L_095f2: /* 0x027095f2, 6cf6 */
    r[6] = 0x0000000fu;
L_095f4: /* 0x027095f4, a944 */
    r[4] = (int)(short)r[4];
L_095f6: /* 0x027095f6, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_095f8: /* 0x027095f8, 6c06 */
    r[6] = 0x00000000u;
L_095fa: /* 0x027095fc, 6e48 */
    r[8] = 0x00000024u;
L_095fe: /* 0x02709600, 6fc9 */
    r[9] = 0x0000003cu;
L_09602: /* 0x02709606, 1d5f */
    fumu_push(c, 0x0270960au);
    r[7] = r[6]; /* delay slot */
    if (!fumu_host_game_call(c, 0x02713ac4u)) oracle_13ac4(c, 0x02713ac4u);
    goto L_0960a;
L_09608: /* 0x02709608, 2e67 */
    r[7] = r[6];
L_0960a: /* 0x0270960c, 1fec */
    r[2] = 0x00000001u; /* delay slot */
    goto L_093e4;
L_0960e: /* 0x0270960e, 6c12 */
    r[2] = 0x00000001u;
L_09610: /* 0x02709612, 6fe4 */
    r[4] = 0x000000feu;
L_09614: /* 0x02709618, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0961a: /* 0x0270961c, 6ff4 */
    r[4] = 0x000000ffu;
L_0961e: /* 0x0270961e, 8015 */
    c->sp += 84;
L_09620: /* 0x02709620, 0243 */
    fumu_popn(c, 3);
L_09622: /* 0x02709622, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x02709624u)) oracle_09624(c, 0x02709624u); return;
}
