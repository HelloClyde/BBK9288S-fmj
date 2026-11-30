#include "functions.h"

/* Original 0x027011ea:  */
void oracle_011ea(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027011eau: goto L_011ea;
    default: fumu_fault(entry); return;
    }
L_011ea: /* 0x027011ea, 0203 */
    fumu_pushn(c, 3);
L_011ec: /* 0x027011ec, 840e */
    c->sp -= 56;
L_011ee: /* 0x027011ee, a566 */
    r[6] = (unsigned char)r[6];
L_011f0: /* 0x027011f0, 5c96 */
    fumu_store32(c->sp + 0x00000024u, r[6]);
L_011f2: /* 0x027011f6, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b36u);
L_011f8: /* 0x027011f8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_011fa: /* 0x027011fa, 1a24 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_01242; }
L_011fc: /* 0x027011fe, 1efe */
    goto L_013fa;
L_01200: /* 0x02701200, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_01202: /* 0x02701202, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_01204: /* 0x02701208, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_0120a: /* 0x0270120a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0120c: /* 0x0270120c, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_0120e: /* 0x0270120e, 6c04 */
    r[4] = 0x00000000u;
L_01210: /* 0x02701210, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_01212: /* 0x02701214, 1ff3 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_013fa;
L_01216: /* 0x02701216, 6c04 */
    r[4] = 0x00000000u;
L_01218: /* 0x0270121c, 1cb7 */
    fumu_push(c, 0x0270121eu);
    oracle_08d8a(c, 0x02708d8au);
L_0121e: /* 0x02701220, 1fed */
    r[4] = 0x00000000u; /* delay slot */
    goto L_013fa;
L_01222: /* 0x02701222, 6c04 */
    r[4] = 0x00000000u;
L_01224: /* 0x02701224, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_01226: /* 0x02701226, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_01228: /* 0x0270122c, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_0122e: /* 0x0270122e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_01230: /* 0x02701230, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_01232: /* 0x02701232, 3443 */
    fumu_store8(r[4] + 0x00000000u, r[3]);
L_01234: /* 0x02701236, 1fe2 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_013fa;
L_01238: /* 0x02701238, 6c04 */
    r[4] = 0x00000000u;
L_0123a: /* 0x0270123c, 6ff4 */
    r[4] = 0x000000ffu;
L_0123e: /* 0x02701240, 1edd */
    goto L_013fa;
L_01242: /* 0x02701242, 6c04 */
    r[4] = 0x00000000u;
L_01244: /* 0x02701244, 5ca4 */
    fumu_store32(c->sp + 0x00000028u, r[4]);
L_01246: /* 0x02701246, 5604 */
    fumu_store8(c->sp + 0x00000020u, r[4]);
L_01248: /* 0x02701248, a416 */
    r[6] = c->sp;
L_0124a: /* 0x0270124a, 6106 */
    r[6] = fumu_add(c, r[6], 0x00000010u);
L_0124c: /* 0x02701250, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716fdcu);
L_01252: /* 0x02701256, 1def */
    fumu_push(c, 0x0270125au);
    r[8] = 0x0000000eu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0125a;
L_01258: /* 0x02701258, 6ce8 */
    r[8] = 0x0000000eu;
L_0125a: /* 0x0270125a, 5095 */
    r[5] = fumu_load32(c->sp + 0x00000024u);
L_0125c: /* 0x0270125c, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_0125e: /* 0x0270125e, 5cc5 */
    fumu_store32(c->sp + 0x00000030u, r[5]);
L_01260: /* 0x02701260, 5096 */
    r[6] = fumu_load32(c->sp + 0x00000024u);
L_01262: /* 0x02701262, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_01264: /* 0x02701264, 5cd6 */
    fumu_store32(c->sp + 0x00000034u, r[6]);
L_01266: /* 0x02701266, a414 */
    r[4] = c->sp;
L_01268: /* 0x02701268, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_0126a: /* 0x0270126a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0126c: /* 0x0270126c, 50a4 */
    r[4] = fumu_load32(c->sp + 0x00000028u);
L_0126e: /* 0x0270126e, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_01270: /* 0x02701270, a414 */
    r[4] = c->sp;
L_01272: /* 0x02701272, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_01274: /* 0x02701274, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_01276: /* 0x02701276, 6de6 */
    r[6] = 0x0000001eu;
L_01278: /* 0x02701278, 6cf7 */
    r[7] = 0x0000000fu;
L_0127a: /* 0x0270127a, 6c48 */
    r[8] = 0x00000004u;
L_0127c: /* 0x02701280, 1dc2 */
    fumu_push(c, 0x02701284u);
    r[9] = 0x00000003u; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_touch_menu);
    goto L_01284;
L_01282: /* 0x02701282, 6c39 */
    r[9] = 0x00000003u;
L_01284: /* 0x02701284, a544 */
    r[4] = (unsigned char)r[4];
L_01286: /* 0x02701286, 5ca4 */
    fumu_store32(c->sp + 0x00000028u, r[4]);
L_01288: /* 0x0270128a, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_0128c: /* 0x0270128c, 19ba */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_01200; }
    goto L_01290;
L_0128e: /* 0x0270128e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01290: /* 0x02701290, 19c4 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_01218; }
    goto L_01294;
L_01292: /* 0x02701292, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_01294: /* 0x02701294, 1b17 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000009u; /* delay slot */
    if (condition) { goto L_012c2; }
    goto L_01298;
L_01296: /* 0x02701296, 6c94 */
    r[4] = 0x00000009u;
L_01298: /* 0x02701298, 6c84 */
    r[4] = 0x00000008u;
L_0129a: /* 0x0270129a, 54c4 */
    fumu_store8(c->sp + 0x0000000cu, r[4]);
L_0129c: /* 0x0270129c, 50a2 */
    r[2] = fumu_load32(c->sp + 0x00000028u);
L_0129e: /* 0x027012a2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f6u);
L_012a4: /* 0x027012a4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_012a6: /* 0x027012a6, 1904 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000007u; /* delay slot */
    if (condition) { goto L_012ae; }
    goto L_012aa;
L_012a8: /* 0x027012a8, 6c74 */
    r[4] = 0x00000007u;
L_012aa: /* 0x027012aa, 54d4 */
    fumu_store8(c->sp + 0x0000000du, r[4]);
L_012ac: /* 0x027012ac, 6c22 */
    r[2] = 0x00000002u;
L_012ae: /* 0x027012ae, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_012b0: /* 0x027012b4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_012b6: /* 0x027012b6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_012b8: /* 0x027012b8, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_012ba: /* 0x027012ba, 6c94 */
    r[4] = 0x00000009u;
L_012bc: /* 0x027012bc, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_012be: /* 0x027012be, 1f13 */
    r[6] = 0x00000002u; /* delay slot */
    goto L_012e4;
L_012c0: /* 0x027012c0, 6c26 */
    r[6] = 0x00000002u;
L_012c2: /* 0x027012c2, 54c4 */
    fumu_store8(c->sp + 0x0000000cu, r[4]);
L_012c4: /* 0x027012c4, 6ca4 */
    r[4] = 0x0000000au;
L_012c6: /* 0x027012c6, 54d4 */
    fumu_store8(c->sp + 0x0000000du, r[4]);
L_012c8: /* 0x027012c8, 6cb4 */
    r[4] = 0x0000000bu;
L_012ca: /* 0x027012ca, 54e4 */
    fumu_store8(c->sp + 0x0000000eu, r[4]);
L_012cc: /* 0x027012cc, 6cc4 */
    r[4] = 0x0000000cu;
L_012ce: /* 0x027012ce, 54f4 */
    fumu_store8(c->sp + 0x0000000fu, r[4]);
L_012d0: /* 0x027012d0, 6c42 */
    r[2] = 0x00000004u;
L_012d2: /* 0x027012d2, 50d4 */
    r[4] = fumu_load32(c->sp + 0x00000034u);
L_012d4: /* 0x027012d8, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_012da: /* 0x027012da, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_012dc: /* 0x027012dc, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_012de: /* 0x027012de, 6c84 */
    r[4] = 0x00000008u;
L_012e0: /* 0x027012e0, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_012e2: /* 0x027012e2, 6c16 */
    r[6] = 0x00000001u;
L_012e4: /* 0x027012e4, 5cb6 */
    fumu_store32(c->sp + 0x0000002cu, r[6]);
L_012e6: /* 0x027012e6, 6c00 */
    r[0] = 0x00000000u;
L_012e8: /* 0x027012e8, 5610 */
    fumu_store8(c->sp + 0x00000021u, r[0]);
L_012ea: /* 0x027012ea, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_012ec: /* 0x027012ec, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_012ee: /* 0x027012ee, 5095 */
    r[5] = fumu_load32(c->sp + 0x00000024u);
L_012f0: /* 0x027012f0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_012f2: /* 0x027012f2, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_012f4: /* 0x027012f8, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716910u);
L_012fa: /* 0x027012fa, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_012fc: /* 0x027012fc, 3041 */
    r[1] = fumu_load32(r[4] + 0x00000000u);
L_012fe: /* 0x02701302, 1d94 */
    fumu_push(c, 0x02701306u);
    r[3] = r[0]; /* delay slot */
    oracle_13a2a(c, 0x02713a2au);
    goto L_01306;
L_01304: /* 0x02701304, 2e03 */
    r[3] = r[0];
L_01306: /* 0x0270130a, 24f7 */
    r[7] = fumu_load8(r[15] + 0x02716b36u);
L_0130c: /* 0x0270130c, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_0130e: /* 0x0270130e, a414 */
    r[4] = c->sp;
L_01310: /* 0x02701310, 6214 */
    r[4] = fumu_add(c, r[4], 0x00000021u);
L_01312: /* 0x02701312, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_01314: /* 0x02701314, 2e16 */
    r[6] = r[1];
L_01316: /* 0x02701316, a418 */
    r[8] = c->sp;
L_01318: /* 0x02701318, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_0131a: /* 0x0270131e, 1d9b */
    fumu_push(c, 0x02701322u);
    r[9] = r[2]; /* delay slot */
    oracle_08254(c, 0x02708254u);
    goto L_01322;
L_01320: /* 0x02701320, 2e29 */
    r[9] = r[2];
L_01322: /* 0x02701322, a540 */
    r[0] = (unsigned char)r[4];
L_01324: /* 0x02701326, 6bf0 */
    fumu_sub(c, r[0], 0x000000ffu);
L_01328: /* 0x0270132a, 187d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01224; }
L_0132c: /* 0x0270132c, 2e04 */
    r[4] = r[0];
L_0132e: /* 0x0270132e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_01330: /* 0x02701330, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_01332: /* 0x02701332, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_01334: /* 0x02701334, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_01336: /* 0x02701338, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_0133a: /* 0x0270133e, 1d56 */
    fumu_push(c, 0x02701342u);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_01342;
L_01340: /* 0x02701340, 6c66 */
    r[6] = 0x00000006u;
L_01342: /* 0x02701342, 2e47 */
    r[7] = r[4];
L_01344: /* 0x02701348, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0134a: /* 0x0270134a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0134c: /* 0x0270134e, 1a76 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0123a; }
L_01350: /* 0x02701354, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_01356: /* 0x02701358, 6c68 */
    r[8] = 0x00000086u;
L_0135a: /* 0x0270135e, 1c6b */
    fumu_push(c, 0x02701360u);
    oracle_15634(c, 0x02715634u);
L_01360: /* 0x02701364, 30f0 */
    r[0] = fumu_load32(r[15] + 0x027167ccu);
L_01366: /* 0x02701366, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_01368: /* 0x02701368, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0136a: /* 0x0270136a, 2e43 */
    r[3] = r[4];
L_0136c: /* 0x02701370, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_01372: /* 0x02701372, 2253 */
    r[3] = fumu_add(c, r[3], r[5]);
L_01374: /* 0x02701374, 3032 */
    r[2] = fumu_load32(r[3] + 0x00000000u);
L_01376: /* 0x02701376, 2e21 */
    r[1] = r[2];
L_01378: /* 0x02701378, 61e1 */
    r[1] = fumu_add(c, r[1], 0x0000001eu);
L_0137a: /* 0x0270137a, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_0137c: /* 0x0270137e, 3424 */
    fumu_store8(r[2] + 0x0000001eu, r[4]);
L_01380: /* 0x02701382, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000001u);
L_01384: /* 0x02701386, 3414 */
    fumu_store8(r[1] + 0x00000001u, r[4]);
L_01388: /* 0x0270138a, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000004u);
L_0138c: /* 0x0270138e, 3424 */
    fumu_store8(r[2] + 0x00000020u, r[4]);
L_01390: /* 0x02701390, 2e16 */
    r[6] = r[1];
L_01392: /* 0x02701392, 6036 */
    r[6] = fumu_add(c, r[6], 0x00000003u);
L_01394: /* 0x02701394, 2e07 */
    r[7] = r[0];
L_01396: /* 0x02701396, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_01398: /* 0x0270139c, 1d4c */
    fumu_push(c, 0x027013a0u);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_013a0;
L_0139e: /* 0x0270139e, 6cc8 */
    r[8] = 0x0000000cu;
L_013a0: /* 0x027013a0, 2e16 */
    r[6] = r[1];
L_013a2: /* 0x027013a2, 6106 */
    r[6] = fumu_add(c, r[6], 0x00000010u);
L_013a4: /* 0x027013a4, 2e07 */
    r[7] = r[0];
L_013a6: /* 0x027013a6, 6167 */
    r[7] = fumu_add(c, r[7], 0x00000016u);
L_013a8: /* 0x027013ac, 1d44 */
    fumu_push(c, 0x027013b0u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_013b0;
L_013ae: /* 0x027013ae, 6c88 */
    r[8] = 0x00000008u;
L_013b0: /* 0x027013b2, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000034u);
L_013b4: /* 0x027013b4, 68f4 */
    fumu_sub(c, r[4], 0x0000000fu);
L_013b6: /* 0x027013b6, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_013c0; }
L_013b8: /* 0x027013b8, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000000u);
L_013ba: /* 0x027013bc, 6ea4 */
    r[4] = 0x000000aau;
L_013be: /* 0x027013be, 1e0e */
    goto L_013da;
L_013c0: /* 0x027013c0, 50b6 */
    r[6] = fumu_load32(c->sp + 0x0000002cu);
L_013c2: /* 0x027013c2, 5097 */
    r[7] = fumu_load32(c->sp + 0x00000024u);
L_013c4: /* 0x027013c8, 1d52 */
    fumu_push(c, 0x027013ccu);
    r[8] = 0x00000002u; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_battle_target);
    goto L_013cc;
L_013ca: /* 0x027013ca, 6c28 */
    r[8] = 0x00000002u;
L_013cc: /* 0x027013cc, 5095 */
    r[5] = fumu_load32(c->sp + 0x00000024u);
L_013ce: /* 0x027013ce, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_013d0: /* 0x027013d4, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_013d6: /* 0x027013d6, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_013d8: /* 0x027013d8, 3055 */
    r[5] = fumu_load32(r[5] + 0x00000000u);
L_013da: /* 0x027013dc, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_013de: /* 0x027013de, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_013e0: /* 0x027013e0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_013e2: /* 0x027013e6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_013e8: /* 0x027013e8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_013ea: /* 0x027013ea, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_013ec: /* 0x027013ee, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_013f0: /* 0x027013f2, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_013f4: /* 0x027013f6, 1938 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_01266; }
    goto L_013fa;
L_013f8: /* 0x027013f8, 6c14 */
    r[4] = 0x00000001u;
L_013fa: /* 0x027013fa, 800e */
    c->sp += 56;
L_013fc: /* 0x027013fc, 0243 */
    fumu_popn(c, 3);
L_013fe: /* 0x027013fe, 0640 */
    c->sp += 4;
    return;
    oracle_01400(c, 0x02701400u); return;
}
