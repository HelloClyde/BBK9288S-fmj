#include "functions.h"

/* Original 0x027071bc:  */
void oracle_071bc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027071bcu: goto L_071bc;
    case 0x02707290u: goto L_07290;
    case 0x02707296u: goto L_07296;
    case 0x0270729cu: goto L_0729c;
    case 0x027072a6u: goto L_072a6;
    case 0x027072b2u: goto L_072b2;
    case 0x027072b8u: goto L_072b8;
    case 0x027072c2u: goto L_072c2;
    case 0x027072ceu: goto L_072ce;
    default: fumu_fault(entry); return;
    }
L_071bc: /* 0x027071bc, 0203 */
    fumu_pushn(c, 3);
L_071be: /* 0x027071be, 8440 */
    c->sp -= 256;
L_071c0: /* 0x027071c0, 5fc8 */
    fumu_store32(c->sp + 0x000000f0u, r[8]);
L_071c2: /* 0x027071c2, a566 */
    r[6] = (unsigned char)r[6];
L_071c4: /* 0x027071c4, 5fb6 */
    fumu_store32(c->sp + 0x000000ecu, r[6]);
L_071c6: /* 0x027071c6, a573 */
    r[3] = (unsigned char)r[7];
L_071c8: /* 0x027071c8, a411 */
    r[1] = c->sp;
L_071ca: /* 0x027071ca, 63c1 */
    r[1] = fumu_add(c, r[1], 0x0000003cu);
L_071cc: /* 0x027071cc, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_071ce: /* 0x027071ce, 53b4 */
    r[4] = fumu_load32(c->sp + 0x000000ecu);
L_071d0: /* 0x027071d0, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_071d2: /* 0x027071d2, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_071d4: /* 0x027071d8, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716904u);
L_071da: /* 0x027071da, 2e64 */
    r[4] = r[6];
L_071dc: /* 0x027071dc, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_071de: /* 0x027071de, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_071e0: /* 0x027071e0, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_071e2: /* 0x027071e4, 5445 */
    fumu_store8(c->sp + 0x000000c4u, r[5]);
L_071e6: /* 0x027071e8, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000001u);
L_071ea: /* 0x027071ec, 5455 */
    fumu_store8(c->sp + 0x000000c5u, r[5]);
L_071ee: /* 0x027071f0, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000002u);
L_071f2: /* 0x027071f4, 5465 */
    fumu_store8(c->sp + 0x000000c6u, r[5]);
L_071f6: /* 0x027071f8, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000003u);
L_071fa: /* 0x027071fc, 5475 */
    fumu_store8(c->sp + 0x000000c7u, r[5]);
L_071fe: /* 0x02707200, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000004u);
L_07202: /* 0x02707204, 5485 */
    fumu_store8(c->sp + 0x000000c8u, r[5]);
L_07206: /* 0x02707208, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000005u);
L_0720a: /* 0x0270720c, 5495 */
    fumu_store8(c->sp + 0x000000c9u, r[5]);
L_0720e: /* 0x02707210, 2c45 */
    r[5] = fumu_load16(r[4] + 0x00000006u);
L_07212: /* 0x02707214, 58a5 */
    fumu_store16(c->sp + 0x000000cau, r[5]);
L_07216: /* 0x02707218, 2c45 */
    r[5] = fumu_load16(r[4] + 0x00000008u);
L_0721a: /* 0x0270721c, 58c5 */
    fumu_store16(c->sp + 0x000000ccu, r[5]);
L_0721e: /* 0x02707220, 2c45 */
    r[5] = fumu_load16(r[4] + 0x0000000au);
L_07222: /* 0x02707224, 58e5 */
    fumu_store16(c->sp + 0x000000ceu, r[5]);
L_07226: /* 0x02707228, 2c45 */
    r[5] = fumu_load16(r[4] + 0x0000000cu);
L_0722a: /* 0x0270722c, 5905 */
    fumu_store16(c->sp + 0x000000d0u, r[5]);
L_0722e: /* 0x02707230, 2c45 */
    r[5] = fumu_load16(r[4] + 0x0000000eu);
L_07232: /* 0x02707234, 5925 */
    fumu_store16(c->sp + 0x000000d2u, r[5]);
L_07236: /* 0x02707238, 2c45 */
    r[5] = fumu_load16(r[4] + 0x00000010u);
L_0723a: /* 0x0270723c, 5945 */
    fumu_store16(c->sp + 0x000000d4u, r[5]);
L_0723e: /* 0x02707240, 2c45 */
    r[5] = fumu_load16(r[4] + 0x00000012u);
L_07242: /* 0x02707244, 5965 */
    fumu_store16(c->sp + 0x000000d6u, r[5]);
L_07246: /* 0x02707248, 2c45 */
    r[5] = fumu_load16(r[4] + 0x00000014u);
L_0724a: /* 0x0270724c, 5985 */
    fumu_store16(c->sp + 0x000000d8u, r[5]);
L_0724e: /* 0x02707250, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000016u);
L_07252: /* 0x02707254, 55a5 */
    fumu_store8(c->sp + 0x000000dau, r[5]);
L_07256: /* 0x02707258, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000017u);
L_0725a: /* 0x0270725c, 55b5 */
    fumu_store8(c->sp + 0x000000dbu, r[5]);
L_0725e: /* 0x02707260, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000018u);
L_07262: /* 0x02707264, 55c5 */
    fumu_store8(c->sp + 0x000000dcu, r[5]);
L_07266: /* 0x02707268, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000019u);
L_0726a: /* 0x0270726c, 55d4 */
    fumu_store8(c->sp + 0x000000ddu, r[4]);
L_0726e: /* 0x0270726e, 2267 */
    r[7] = fumu_add(c, r[7], r[6]);
L_07270: /* 0x02707272, 3070 */
    r[0] = fumu_load32(r[7] + 0x00000004u);
L_07274: /* 0x02707274, a415 */
    r[5] = c->sp;
L_07276: /* 0x02707276, 61d5 */
    r[5] = fumu_add(c, r[5], 0x0000001du);
L_07278: /* 0x02707278, 5ff5 */
    fumu_store32(c->sp + 0x000000fcu, r[5]);
L_0727a: /* 0x0270727a, 5604 */
    fumu_store8(c->sp + 0x00000020u, r[4]);
L_0727c: /* 0x0270727c, 6873 */
    fumu_sub(c, r[3], 0x00000007u);
L_0727e: /* 0x0270727e, 112c */
    condition = fumu_condition(c, 8);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_072d6; }
    goto L_07282;
L_07280: /* 0x02707280, 2e34 */
    r[4] = r[3];
L_07282: /* 0x02707282, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_07284: /* 0x02707288, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717734u);
L_0728a: /* 0x0270728a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0728c: /* 0x0270728c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0728e: /* 0x0270728e, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x027071bcu: goto L_071bc;
    case 0x02707290u: goto L_07290;
    case 0x02707296u: goto L_07296;
    case 0x0270729cu: goto L_0729c;
    case 0x027072a6u: goto L_072a6;
    case 0x027072b2u: goto L_072b2;
    case 0x027072b8u: goto L_072b8;
    case 0x027072c2u: goto L_072c2;
    case 0x027072ceu: goto L_072ce;
    default: fumu_dispatch(c, target); return;
    }
L_07290: /* 0x02707290, 2e02 */
    r[2] = r[0];
L_07292: /* 0x02707292, 1f22 */
    r[2] = fumu_add(c, r[2], 0x00000006u); /* delay slot */
    goto L_072d6;
L_07294: /* 0x02707294, 6062 */
    r[2] = fumu_add(c, r[2], 0x00000006u);
L_07296: /* 0x02707296, 2e02 */
    r[2] = r[0];
L_07298: /* 0x02707298, 1f1f */
    r[2] = fumu_add(c, r[2], 0x00000007u); /* delay slot */
    goto L_072d6;
L_0729a: /* 0x0270729a, 6072 */
    r[2] = fumu_add(c, r[2], 0x00000007u);
L_0729c: /* 0x0270729c, 2e02 */
    r[2] = r[0];
L_0729e: /* 0x0270729e, 6032 */
    r[2] = fumu_add(c, r[2], 0x00000003u);
L_072a0: /* 0x027072a0, a414 */
    r[4] = c->sp;
L_072a2: /* 0x027072a2, 1f19 */
    r[4] = fumu_add(c, r[4], 0x00000018u); /* delay slot */
    goto L_072d4;
L_072a4: /* 0x027072a4, 6184 */
    r[4] = fumu_add(c, r[4], 0x00000018u);
L_072a6: /* 0x027072a6, 2e02 */
    r[2] = r[0];
L_072a8: /* 0x027072a8, a415 */
    r[5] = c->sp;
L_072aa: /* 0x027072aa, 6195 */
    r[5] = fumu_add(c, r[5], 0x00000019u);
L_072ac: /* 0x027072ac, 5ff5 */
    fumu_store32(c->sp + 0x000000fcu, r[5]);
L_072ae: /* 0x027072ae, 1f14 */
    r[2] = fumu_add(c, r[2], 0x00000005u); /* delay slot */
    goto L_072d6;
L_072b0: /* 0x027072b0, 6052 */
    r[2] = fumu_add(c, r[2], 0x00000005u);
L_072b2: /* 0x027072b2, 2e02 */
    r[2] = r[0];
L_072b4: /* 0x027072b4, 1f11 */
    r[2] = fumu_add(c, r[2], 0x00000004u); /* delay slot */
    goto L_072d6;
L_072b6: /* 0x027072b6, 6042 */
    r[2] = fumu_add(c, r[2], 0x00000004u);
L_072b8: /* 0x027072b8, 2e02 */
    r[2] = r[0];
L_072ba: /* 0x027072ba, 6012 */
    r[2] = fumu_add(c, r[2], 0x00000001u);
L_072bc: /* 0x027072bc, a414 */
    r[4] = c->sp;
L_072be: /* 0x027072be, 1f0b */
    r[4] = fumu_add(c, r[4], 0x0000001au); /* delay slot */
    goto L_072d4;
L_072c0: /* 0x027072c0, 61a4 */
    r[4] = fumu_add(c, r[4], 0x0000001au);
L_072c2: /* 0x027072c2, 2e02 */
    r[2] = r[0];
L_072c4: /* 0x027072c4, a415 */
    r[5] = c->sp;
L_072c6: /* 0x027072c6, 61b5 */
    r[5] = fumu_add(c, r[5], 0x0000001bu);
L_072c8: /* 0x027072c8, 5ff5 */
    fumu_store32(c->sp + 0x000000fcu, r[5]);
L_072ca: /* 0x027072ca, 1f06 */
    r[2] = fumu_add(c, r[2], 0x00000002u); /* delay slot */
    goto L_072d6;
L_072cc: /* 0x027072cc, 6022 */
    r[2] = fumu_add(c, r[2], 0x00000002u);
L_072ce: /* 0x027072ce, 2e02 */
    r[2] = r[0];
L_072d0: /* 0x027072d0, a414 */
    r[4] = c->sp;
L_072d2: /* 0x027072d2, 61c4 */
    r[4] = fumu_add(c, r[4], 0x0000001cu);
L_072d4: /* 0x027072d4, 5ff4 */
    fumu_store32(c->sp + 0x000000fcu, r[4]);
L_072d6: /* 0x027072d6, a415 */
    r[5] = c->sp;
L_072d8: /* 0x027072d8, 6185 */
    r[5] = fumu_add(c, r[5], 0x00000018u);
L_072da: /* 0x027072da, 6c04 */
    r[4] = 0x00000000u;
L_072dc: /* 0x027072dc, 5584 */
    fumu_store8(c->sp + 0x00000018u, r[4]);
L_072de: /* 0x027072e0, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_072e2: /* 0x027072e4, 3454 */
    fumu_store8(r[5] + 0x00000002u, r[4]);
L_072e6: /* 0x027072e8, 3454 */
    fumu_store8(r[5] + 0x00000003u, r[4]);
L_072ea: /* 0x027072ec, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_072ee: /* 0x027072f0, 2408 */
    r[8] = fumu_load8(r[0] + 0x00000003u);
L_072f2: /* 0x027072f2, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_072f4: /* 0x027072f4, 1816 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07320; }
L_072f6: /* 0x027072fa, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027176dau);
L_072fc: /* 0x02707300, 1d75 */
    fumu_push(c, 0x02707304u);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_07304;
L_07302: /* 0x02707302, 6c66 */
    r[6] = 0x00000006u;
L_07304: /* 0x02707304, 2e47 */
    r[7] = r[4];
L_07306: /* 0x0270730a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0730c: /* 0x0270730c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0730e: /* 0x02707310, 1a8b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07826; }
L_07312: /* 0x02707316, 1d95 */
    fumu_push(c, 0x0270731au);
    r[6] = r[1]; /* delay slot */
    oracle_07840(c, 0x02707840u);
    goto L_0731a;
L_07318: /* 0x02707318, 2e16 */
    r[6] = r[1];
L_0731a: /* 0x0270731c, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000001cu);
L_0731e: /* 0x0270731e, 5584 */
    fumu_store8(c->sp + 0x00000018u, r[4]);
L_07320: /* 0x02707322, 2408 */
    r[8] = fumu_load8(r[0] + 0x00000005u);
L_07324: /* 0x02707324, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_07326: /* 0x02707326, 1816 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07352; }
L_07328: /* 0x0270732c, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027176dbu);
L_0732e: /* 0x02707332, 1d5c */
    fumu_push(c, 0x02707336u);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_07336;
L_07334: /* 0x02707334, 6c66 */
    r[6] = 0x00000006u;
L_07336: /* 0x02707336, 2e47 */
    r[7] = r[4];
L_07338: /* 0x0270733c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0733e: /* 0x0270733e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_07340: /* 0x02707342, 1a72 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07826; }
L_07344: /* 0x02707348, 1d7c */
    fumu_push(c, 0x0270734cu);
    r[6] = r[1]; /* delay slot */
    oracle_07840(c, 0x02707840u);
    goto L_0734c;
L_0734a: /* 0x0270734a, 2e16 */
    r[6] = r[1];
L_0734c: /* 0x0270734e, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000001cu);
L_07350: /* 0x02707350, 5594 */
    fumu_store8(c->sp + 0x00000019u, r[4]);
L_07352: /* 0x02707354, 2408 */
    r[8] = fumu_load8(r[0] + 0x00000001u);
L_07356: /* 0x02707356, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_07358: /* 0x02707358, 1816 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07384; }
L_0735a: /* 0x0270735e, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027176ddu);
L_07360: /* 0x02707364, 1d43 */
    fumu_push(c, 0x02707368u);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_07368;
L_07366: /* 0x02707366, 6c66 */
    r[6] = 0x00000006u;
L_07368: /* 0x02707368, 2e47 */
    r[7] = r[4];
L_0736a: /* 0x0270736e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_07370: /* 0x02707370, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_07372: /* 0x02707374, 1a59 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07826; }
L_07376: /* 0x0270737a, 1d63 */
    fumu_push(c, 0x0270737eu);
    r[6] = r[1]; /* delay slot */
    oracle_07840(c, 0x02707840u);
    goto L_0737e;
L_0737c: /* 0x0270737c, 2e16 */
    r[6] = r[1];
L_0737e: /* 0x02707380, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000001cu);
L_07382: /* 0x02707382, 55a4 */
    fumu_store8(c->sp + 0x0000001au, r[4]);
L_07384: /* 0x02707386, 2408 */
    r[8] = fumu_load8(r[0] + 0x00000002u);
L_07388: /* 0x02707388, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_0738a: /* 0x0270738a, 1816 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_073b6; }
L_0738c: /* 0x02707390, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027176deu);
L_07392: /* 0x02707396, 1d2a */
    fumu_push(c, 0x0270739au);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0739a;
L_07398: /* 0x02707398, 6c66 */
    r[6] = 0x00000006u;
L_0739a: /* 0x0270739a, 2e47 */
    r[7] = r[4];
L_0739c: /* 0x027073a0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_073a2: /* 0x027073a2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_073a4: /* 0x027073a6, 1a40 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07826; }
L_073a8: /* 0x027073ac, 1d4a */
    fumu_push(c, 0x027073b0u);
    r[6] = r[1]; /* delay slot */
    oracle_07840(c, 0x02707840u);
    goto L_073b0;
L_073ae: /* 0x027073ae, 2e16 */
    r[6] = r[1];
L_073b0: /* 0x027073b2, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000001cu);
L_073b4: /* 0x027073b4, 55b4 */
    fumu_store8(c->sp + 0x0000001bu, r[4]);
L_073b6: /* 0x027073b6, 2408 */
    r[8] = fumu_load8(r[0] + 0x00000000u);
L_073b8: /* 0x027073b8, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_073ba: /* 0x027073ba, 1816 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_073e6; }
L_073bc: /* 0x027073c0, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027176dfu);
L_073c2: /* 0x027073c6, 1d12 */
    fumu_push(c, 0x027073cau);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_073ca;
L_073c8: /* 0x027073c8, 6c66 */
    r[6] = 0x00000006u;
L_073ca: /* 0x027073ca, 2e47 */
    r[7] = r[4];
L_073cc: /* 0x027073d0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_073d2: /* 0x027073d2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_073d4: /* 0x027073d6, 1a28 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07826; }
L_073d8: /* 0x027073dc, 1d32 */
    fumu_push(c, 0x027073e0u);
    r[6] = r[1]; /* delay slot */
    oracle_07840(c, 0x02707840u);
    goto L_073e0;
L_073de: /* 0x027073de, 2e16 */
    r[6] = r[1];
L_073e0: /* 0x027073e2, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000001cu);
L_073e4: /* 0x027073e4, 55c4 */
    fumu_store8(c->sp + 0x0000001cu, r[4]);
L_073e6: /* 0x027073ea, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_073ec: /* 0x027073ee, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_073f0: /* 0x027073f0, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027073f4u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_073f4;
L_073f2: /* 0x027073f2, 6cf6 */
    r[6] = 0x0000000fu;
L_073f4: /* 0x027073f4, a944 */
    r[4] = (int)(short)r[4];
L_073f6: /* 0x027073f6, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_073f8: /* 0x027073fa, 6e86 */
    r[6] = 0x00000028u;
L_073fc: /* 0x027073fe, 6e07 */
    r[7] = 0x00000020u;
L_07400: /* 0x02707402, 6cc8 */
    r[8] = 0x0000004cu;
L_07404: /* 0x02707406, 6ff9 */
    r[9] = 0x0000007fu;
L_07408: /* 0x0270740c, 1c5c */
    fumu_push(c, 0x0270740eu);
    oracle_13ac4(c, 0x02713ac4u);
L_0740e: /* 0x0270740e, 2428 */
    r[8] = fumu_load8(r[2] + 0x00000000u);
L_07410: /* 0x02707410, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_07412: /* 0x02707412, 1933 */
    condition = fumu_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_07478; }
    goto L_07416;
L_07414: /* 0x02707414, 2e34 */
    r[4] = r[3];
L_07416: /* 0x0270741a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027176d8u);
L_0741c: /* 0x0270741c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0741e: /* 0x0270741e, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_07420: /* 0x02707424, 1de3 */
    fumu_push(c, 0x02707428u);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_07428;
L_07426: /* 0x02707426, 6c66 */
    r[6] = 0x00000006u;
L_07428: /* 0x02707428, 2e47 */
    r[7] = r[4];
L_0742a: /* 0x0270742e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_07430: /* 0x02707430, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_07432: /* 0x02707434, 1af9 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07826; }
L_07436: /* 0x0270743a, 1d03 */
    fumu_push(c, 0x0270743eu);
    r[6] = r[1]; /* delay slot */
    oracle_07840(c, 0x02707840u);
    goto L_0743e;
L_0743c: /* 0x0270743c, 2e16 */
    r[6] = r[1];
L_0743e: /* 0x0270743e, a416 */
    r[6] = c->sp;
L_07440: /* 0x02707440, 62c6 */
    r[6] = fumu_add(c, r[6], 0x0000002cu);
L_07442: /* 0x02707442, 2e17 */
    r[7] = r[1];
L_07444: /* 0x02707444, 6167 */
    r[7] = fumu_add(c, r[7], 0x00000016u);
L_07446: /* 0x0270744a, 1df5 */
    fumu_push(c, 0x0270744eu);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0744e;
L_0744c: /* 0x0270744c, 6c88 */
    r[8] = 0x00000008u;
L_0744e: /* 0x0270744e, 2e34 */
    r[4] = r[3];
L_07450: /* 0x02707454, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027176d8u);
L_07456: /* 0x02707456, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_07458: /* 0x02707458, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_0745a: /* 0x0270745c, 2418 */
    r[8] = fumu_load8(r[1] + 0x00000005u);
L_0745e: /* 0x02707460, 6f34 */
    r[4] = 0x00000033u;
L_07462: /* 0x02707462, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07464: /* 0x02707464, 64e4 */
    r[4] = fumu_sub(c, r[4], 0x0000000eu);
L_07466: /* 0x02707466, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_07468: /* 0x02707468, 6c96 */
    r[6] = 0x00000009u;
L_0746a: /* 0x0270746e, 1d02 */
    fumu_push(c, 0x02707472u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_07472;
L_07470: /* 0x02707470, 6c09 */
    r[9] = 0x00000000u;
L_07472: /* 0x02707472, 6c14 */
    r[4] = 0x00000001u;
L_07474: /* 0x02707474, 5fe4 */
    fumu_store32(c->sp + 0x000000f8u, r[4]);
L_07476: /* 0x02707476, 1e07 */
    goto L_07484;
L_07478: /* 0x02707478, 6c05 */
    r[5] = 0x00000000u;
L_0747a: /* 0x0270747a, 5fe5 */
    fumu_store32(c->sp + 0x000000f8u, r[5]);
L_0747c: /* 0x0270747c, 5965 */
    fumu_store16(c->sp + 0x0000002cu, r[5]);
L_0747e: /* 0x0270747e, 5975 */
    fumu_store16(c->sp + 0x0000002eu, r[5]);
L_07480: /* 0x02707480, 5985 */
    fumu_store16(c->sp + 0x00000030u, r[5]);
L_07482: /* 0x02707482, 5995 */
    fumu_store16(c->sp + 0x00000032u, r[5]);
L_07484: /* 0x02707484, 53c4 */
    r[4] = fumu_load32(c->sp + 0x000000f0u);
L_07486: /* 0x02707486, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_07488: /* 0x0270748a, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_0748c: /* 0x02707490, 1dad */
    fumu_push(c, 0x02707494u);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_07494;
L_07492: /* 0x02707492, 6c66 */
    r[6] = 0x00000006u;
L_07494: /* 0x02707494, 2e47 */
    r[7] = r[4];
L_07496: /* 0x0270749a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0749c: /* 0x0270749c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0749e: /* 0x027074a0, 1ac3 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07826; }
L_074a2: /* 0x027074a6, 1dcd */
    fumu_push(c, 0x027074aau);
    r[6] = r[1]; /* delay slot */
    oracle_07840(c, 0x02707840u);
    goto L_074aa;
L_074a8: /* 0x027074a8, 2e16 */
    r[6] = r[1];
L_074aa: /* 0x027074aa, a416 */
    r[6] = c->sp;
L_074ac: /* 0x027074ac, 6246 */
    r[6] = fumu_add(c, r[6], 0x00000024u);
L_074ae: /* 0x027074ae, 2e17 */
    r[7] = r[1];
L_074b0: /* 0x027074b0, 6167 */
    r[7] = fumu_add(c, r[7], 0x00000016u);
L_074b2: /* 0x027074b6, 1dbf */
    fumu_push(c, 0x027074bau);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_074ba;
L_074b8: /* 0x027074b8, 6c88 */
    r[8] = 0x00000008u;
L_074ba: /* 0x027074ba, 6843 */
    fumu_sub(c, r[3], 0x00000004u);
L_074bc: /* 0x027074bc, 1a0b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_074d2; }
L_074be: /* 0x027074c0, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000004u);
L_074c2: /* 0x027074c2, 1e09 */
    goto L_074d4;
L_074c4: /* 0x027074c6, 6fe4 */
    r[4] = 0x000000feu;
L_074c8: /* 0x027074cc, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_074ce: /* 0x027074d0, 1eb5 */
    goto L_0783a;
L_074d2: /* 0x027074d2, 4604 */
    r[4] = fumu_load8(c->sp + 0x00000020u);
L_074d4: /* 0x027074d4, 5614 */
    fumu_store8(c->sp + 0x00000021u, r[4]);
L_074d6: /* 0x027074d6, 53c5 */
    r[5] = fumu_load32(c->sp + 0x000000f0u);
L_074d8: /* 0x027074d8, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_074da: /* 0x027074dc, 2418 */
    r[8] = fumu_load8(r[1] + 0x00000005u);
L_074de: /* 0x027074e0, 6f34 */
    r[4] = 0x00000033u;
L_074e2: /* 0x027074e2, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_074e4: /* 0x027074e4, 6c11 */
    r[1] = 0x00000001u;
L_074e6: /* 0x027074e6, 2e14 */
    r[4] = r[1];
L_074e8: /* 0x027074e8, 53e5 */
    r[5] = fumu_load32(c->sp + 0x000000f8u);
L_074ea: /* 0x027074ea, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_074ec: /* 0x027074ec, 2e40 */
    r[0] = r[4];
L_074ee: /* 0x027074ee, 8c10 */
    r[0] = r[0] << 1; fumu_nz(c, r[0]);
L_074f0: /* 0x027074f0, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_074f2: /* 0x027074f2, 8c30 */
    r[0] = r[0] << 3; fumu_nz(c, r[0]);
L_074f4: /* 0x027074f6, 6c34 */
    r[4] = 0x00000043u;
L_074f8: /* 0x027074f8, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_074fa: /* 0x027074fa, a544 */
    r[4] = (unsigned char)r[4];
L_074fc: /* 0x027074fc, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_074fe: /* 0x027074fe, 6c96 */
    r[6] = 0x00000009u;
L_07500: /* 0x02707504, 1db7 */
    fumu_push(c, 0x02707508u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_07508;
L_07506: /* 0x02707506, 6c09 */
    r[9] = 0x00000000u;
L_07508: /* 0x02707508, 53b4 */
    r[4] = fumu_load32(c->sp + 0x000000ecu);
L_0750a: /* 0x0270750a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0750c: /* 0x0270750c, 53b5 */
    r[5] = fumu_load32(c->sp + 0x000000ecu);
L_0750e: /* 0x0270750e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_07510: /* 0x02707510, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_07512: /* 0x02707516, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_07518: /* 0x02707518, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0751a: /* 0x0270751c, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_0751e: /* 0x02707520, 6f04 */
    r[4] = 0x00000030u;
L_07522: /* 0x02707522, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07524: /* 0x02707526, 6dc4 */
    r[4] = 0x0000005cu;
L_07528: /* 0x02707528, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0752a: /* 0x0270752a, 6cb6 */
    r[6] = 0x0000000bu;
L_0752c: /* 0x0270752c, 2e17 */
    r[7] = r[1];
L_0752e: /* 0x02707532, 1da0 */
    fumu_push(c, 0x02707536u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_07536;
L_07534: /* 0x02707534, 6c09 */
    r[9] = 0x00000000u;
L_07536: /* 0x02707538, 6c87 */
    r[7] = 0x00000048u;
L_0753a: /* 0x0270753a, 2607 */
    r[7] = fumu_sub(c, r[7], r[0]);
L_0753c: /* 0x0270753e, 6d49 */
    r[9] = 0x00000054u;
L_07540: /* 0x02707540, 2609 */
    r[9] = fumu_sub(c, r[9], r[0]);
L_07542: /* 0x02707546, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717444u);
L_07548: /* 0x02707548, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0754a: /* 0x0270754a, 6c00 */
    r[0] = 0x00000000u;
L_0754c: /* 0x0270754c, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_0754e: /* 0x02707550, 6e96 */
    r[6] = 0x00000029u;
L_07552: /* 0x02707552, ad77 */
    r[7] = (unsigned short)r[7];
L_07554: /* 0x02707556, 6ef8 */
    r[8] = 0x0000002fu;
L_07558: /* 0x0270755c, 1dff */
    fumu_push(c, 0x02707560u);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13b5a(c, 0x02713b5au);
    goto L_07560;
L_0755e: /* 0x0270755e, ad99 */
    r[9] = (unsigned short)r[9];
L_07560: /* 0x02707560, 5fd0 */
    fumu_store32(c->sp + 0x000000f4u, r[0]);
L_07562: /* 0x02707562, 6c20 */
    r[0] = 0x00000002u;
L_07564: /* 0x02707564, 6810 */
    fumu_sub(c, r[0], 0x00000001u);
L_07566: /* 0x02707566, 1b06 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[0], 0x00000002u); /* delay slot */
    if (condition) { goto L_07572; }
    goto L_0756a;
L_07568: /* 0x02707568, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0756a: /* 0x0270756a, a416 */
    r[6] = c->sp;
L_0756c: /* 0x0270756e, 6046 */
    r[6] = fumu_add(c, r[6], 0x000000c4u);
L_07570: /* 0x02707570, 1e2b */
    goto L_075c6;
L_07572: /* 0x02707572, 1a2f */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_075d0; }
L_07574: /* 0x02707574, a419 */
    r[9] = c->sp;
L_07576: /* 0x02707576, 6089 */
    r[9] = fumu_add(c, r[9], 0x00000008u);
L_07578: /* 0x02707578, 53c4 */
    r[4] = fumu_load32(c->sp + 0x000000f0u);
L_0757a: /* 0x0270757a, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000000u);
L_0757c: /* 0x0270757c, 2e97 */
    r[7] = r[9];
L_0757e: /* 0x0270757e, 6247 */
    r[7] = fumu_add(c, r[7], 0x00000024u);
L_07580: /* 0x02707580, a418 */
    r[8] = c->sp;
L_07582: /* 0x02707582, 6248 */
    r[8] = fumu_add(c, r[8], 0x00000024u);
L_07584: /* 0x02707586, 63c9 */
    r[9] = fumu_add(c, r[9], 0x000000bcu);
L_07588: /* 0x0270758c, 1ca5 */
    fumu_push(c, 0x0270758eu);
    oracle_0b4d6(c, 0x0270b4d6u);
L_0758e: /* 0x0270758e, 46a4 */
    r[4] = fumu_load8(c->sp + 0x0000002au);
L_07590: /* 0x02707590, 53f5 */
    r[5] = fumu_load32(c->sp + 0x000000fcu);
L_07592: /* 0x02707592, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_07594: /* 0x02707594, a416 */
    r[6] = c->sp;
L_07596: /* 0x02707596, 6186 */
    r[6] = fumu_add(c, r[6], 0x00000018u);
L_07598: /* 0x02707598, 4584 */
    r[4] = fumu_load8(c->sp + 0x00000018u);
L_0759a: /* 0x0270759c, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000001u);
L_0759e: /* 0x0270759e, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_075a0: /* 0x027075a2, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000002u);
L_075a4: /* 0x027075a4, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_075a6: /* 0x027075a8, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000003u);
L_075aa: /* 0x027075aa, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_075ac: /* 0x027075ae, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000004u);
L_075b0: /* 0x027075b0, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_075b2: /* 0x027075b4, 5454 */
    fumu_store8(c->sp + 0x000000c5u, r[4]);
L_075b6: /* 0x027075b6, a414 */
    r[4] = c->sp;
L_075b8: /* 0x027075b8, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_075ba: /* 0x027075bc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000020u);
L_075be: /* 0x027075c0, 55d4 */
    fumu_store8(c->sp + 0x000000ddu, r[4]);
L_075c2: /* 0x027075c4, 62c6 */
    r[6] = fumu_add(c, r[6], 0x000000acu);
L_075c6: /* 0x027075c6, 53d7 */
    r[7] = fumu_load32(c->sp + 0x000000f4u);
L_075c8: /* 0x027075cc, 1ddd */
    fumu_push(c, 0x027075d0u);
    r[0] = 0x00000000u; /* delay slot */
    oracle_08386(c, 0x02708386u);
    goto L_075d0;
L_075ce: /* 0x027075ce, 6c00 */
    r[0] = 0x00000000u;
L_075d0: /* 0x027075d0, a417 */
    r[7] = c->sp;
L_075d2: /* 0x027075d4, 6207 */
    r[7] = fumu_add(c, r[7], 0x000000e0u);
L_075d6: /* 0x027075da, 1d85 */
    fumu_push(c, 0x027075deu);
    r[6] = 0x00000000u; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_get_page_message);
    goto L_075de;
L_075dc: /* 0x027075dc, 6c06 */
    r[6] = 0x00000000u;
L_075de: /* 0x027075de, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_075e0: /* 0x027075e0, 18c2 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07564; }
L_075e2: /* 0x027075e2, 5394 */
    r[4] = fumu_load32(c->sp + 0x000000e4u);
L_075e4: /* 0x027075e6, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_075e8: /* 0x027075ea, 196d */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_074c4; }
    goto L_075ee;
L_075ec: /* 0x027075ec, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_075ee: /* 0x027075ee, 1806 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_075fa; }
L_075f0: /* 0x027075f2, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_075f4: /* 0x027075f6, 181b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0782c; }
L_075f8: /* 0x027075f8, 1eb6 */
    goto L_07564;
L_075fa: /* 0x027075fc, 4a84 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x000000e8u);
L_075fe: /* 0x02707600, 6a74 */
    fumu_sub(c, r[4], 0x00000067u);
L_07602: /* 0x02707602, 1818 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07632; }
L_07604: /* 0x02707604, 0909 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_07616; }
    goto L_07608;
L_07606: /* 0x02707606, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_07608: /* 0x0270760a, 190e */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_07826; }
    goto L_0760e;
L_0760c: /* 0x0270760c, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_0760e: /* 0x02707610, 19a6 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[1], 0x00000001u); /* delay slot */
    if (condition) { goto L_0775c; }
    goto L_07614;
L_07612: /* 0x02707612, 6811 */
    fumu_sub(c, r[1], 0x00000001u);
L_07614: /* 0x02707614, 1ea8 */
    goto L_07564;
L_07616: /* 0x02707618, 6ac4 */
    fumu_sub(c, r[4], 0x0000006cu);
L_0761a: /* 0x0270761a, 1851 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_076bc; }
L_0761c: /* 0x0270761c, 0806 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_07628; }
L_0761e: /* 0x02707620, 6a84 */
    fumu_sub(c, r[4], 0x00000068u);
L_07622: /* 0x02707624, 1895 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0774e; }
L_07626: /* 0x02707626, 1e9f */
    goto L_07564;
L_07628: /* 0x0270762a, 6ad4 */
    fumu_sub(c, r[4], 0x0000006du);
L_0762c: /* 0x0270762e, 1890 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0774e; }
L_07630: /* 0x02707630, 1e9a */
    goto L_07564;
L_07632: /* 0x02707632, 53e4 */
    r[4] = fumu_load32(c->sp + 0x000000f8u);
L_07634: /* 0x02707634, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_07636: /* 0x02707636, 1b97 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[1], 0x00000001u); /* delay slot */
    if (condition) { goto L_07564; }
    goto L_0763a;
L_07638: /* 0x02707638, 6811 */
    fumu_sub(c, r[1], 0x00000001u);
L_0763a: /* 0x0270763a, 1a95 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07564; }
L_0763c: /* 0x02707640, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_07642: /* 0x02707644, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_07646: /* 0x02707646, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270764au);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0764a;
L_07648: /* 0x02707648, 6cf6 */
    r[6] = 0x0000000fu;
L_0764a: /* 0x0270764a, a944 */
    r[4] = (int)(short)r[4];
L_0764c: /* 0x0270764c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0764e: /* 0x02707650, 6e96 */
    r[6] = 0x00000029u;
L_07652: /* 0x02707654, 6e77 */
    r[7] = 0x00000027u;
L_07656: /* 0x02707658, 6f28 */
    r[8] = 0x00000032u;
L_0765a: /* 0x0270765c, 6d49 */
    r[9] = 0x00000054u;
L_0765e: /* 0x02707662, 1d31 */
    fumu_push(c, 0x02707666u);
    r[3] = 0x00000000u; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_07666;
L_07664: /* 0x02707664, 6c03 */
    r[3] = 0x00000000u;
L_07666: /* 0x0270766a, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717444u);
L_0766c: /* 0x0270766c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0766e: /* 0x0270766e, 5c13 */
    fumu_store32(c->sp + 0x00000004u, r[3]);
L_07670: /* 0x02707672, 6e96 */
    r[6] = 0x00000029u;
L_07674: /* 0x02707676, 6ea7 */
    r[7] = 0x0000002au;
L_07678: /* 0x0270767a, 6ef8 */
    r[8] = 0x0000002fu;
L_0767c: /* 0x0270767e, 6f69 */
    r[9] = 0x00000036u;
L_07680: /* 0x02707684, 1c6b */
    fumu_push(c, 0x02707686u);
    oracle_13b5a(c, 0x02713b5au);
L_07686: /* 0x02707686, a412 */
    r[2] = c->sp;
L_07688: /* 0x02707688, 6342 */
    r[2] = fumu_add(c, r[2], 0x00000034u);
L_0768a: /* 0x0270768a, a411 */
    r[1] = c->sp;
L_0768c: /* 0x0270768c, 6241 */
    r[1] = fumu_add(c, r[1], 0x00000024u);
L_0768e: /* 0x0270768e, 2e26 */
    r[6] = r[2];
L_07690: /* 0x02707690, 2e17 */
    r[7] = r[1];
L_07692: /* 0x02707696, 1dcf */
    fumu_push(c, 0x0270769au);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0769a;
L_07698: /* 0x02707698, 6c88 */
    r[8] = 0x00000008u;
L_0769a: /* 0x0270769a, a410 */
    r[0] = c->sp;
L_0769c: /* 0x0270769c, 62c0 */
    r[0] = fumu_add(c, r[0], 0x0000002cu);
L_0769e: /* 0x0270769e, 2e16 */
    r[6] = r[1];
L_076a0: /* 0x027076a0, 2e07 */
    r[7] = r[0];
L_076a2: /* 0x027076a6, 1dc7 */
    fumu_push(c, 0x027076aau);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_076aa;
L_076a8: /* 0x027076a8, 6c88 */
    r[8] = 0x00000008u;
L_076aa: /* 0x027076aa, 2e06 */
    r[6] = r[0];
L_076ac: /* 0x027076ac, 2e27 */
    r[7] = r[2];
L_076ae: /* 0x027076b2, 1dc1 */
    fumu_push(c, 0x027076b6u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_076b6;
L_076b4: /* 0x027076b4, 6c88 */
    r[8] = 0x00000008u;
L_076b6: /* 0x027076b8, 1f55 */
    r[1] = r[3]; /* delay slot */
    goto L_07562;
L_076ba: /* 0x027076ba, 2e31 */
    r[1] = r[3];
L_076bc: /* 0x027076bc, 53e5 */
    r[5] = fumu_load32(c->sp + 0x000000f8u);
L_076be: /* 0x027076be, 6815 */
    fumu_sub(c, r[5], 0x00000001u);
L_076c0: /* 0x027076c2, 1b51 */
    condition = fumu_condition(c, 13);
    r[3] = r[1]; /* delay slot */
    if (condition) { goto L_07564; }
    goto L_076c6;
L_076c4: /* 0x027076c4, 2e13 */
    r[3] = r[1];
L_076c6: /* 0x027076c6, 6013 */
    r[3] = fumu_add(c, r[3], 0x00000001u);
L_076c8: /* 0x027076c8, 6813 */
    fumu_sub(c, r[3], 0x00000001u);
L_076ca: /* 0x027076cc, 1a4c */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07564; }
L_076ce: /* 0x027076d2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_076d4: /* 0x027076d6, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_076d8: /* 0x027076d8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027076dcu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_076dc;
L_076da: /* 0x027076da, 6cf6 */
    r[6] = 0x0000000fu;
L_076dc: /* 0x027076dc, a944 */
    r[4] = (int)(short)r[4];
L_076de: /* 0x027076de, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_076e0: /* 0x027076e2, 6e96 */
    r[6] = 0x00000029u;
L_076e4: /* 0x027076e6, 6e77 */
    r[7] = 0x00000027u;
L_076e8: /* 0x027076ea, 6f28 */
    r[8] = 0x00000032u;
L_076ec: /* 0x027076ee, 6d49 */
    r[9] = 0x00000054u;
L_076f0: /* 0x027076f4, 1ce8 */
    fumu_push(c, 0x027076f6u);
    oracle_13ac4(c, 0x02713ac4u);
L_076f6: /* 0x027076fa, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717444u);
L_076fc: /* 0x027076fc, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_076fe: /* 0x027076fe, 6c04 */
    r[4] = 0x00000000u;
L_07700: /* 0x02707700, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_07702: /* 0x02707704, 6e96 */
    r[6] = 0x00000029u;
L_07706: /* 0x02707708, 6c87 */
    r[7] = 0x00000048u;
L_0770a: /* 0x0270770c, 6ef8 */
    r[8] = 0x0000002fu;
L_0770e: /* 0x02707710, 6d49 */
    r[9] = 0x00000054u;
L_07712: /* 0x02707716, 1c22 */
    fumu_push(c, 0x02707718u);
    oracle_13b5a(c, 0x02713b5au);
L_07718: /* 0x02707718, a412 */
    r[2] = c->sp;
L_0771a: /* 0x0270771a, 6342 */
    r[2] = fumu_add(c, r[2], 0x00000034u);
L_0771c: /* 0x0270771c, a411 */
    r[1] = c->sp;
L_0771e: /* 0x0270771e, 6241 */
    r[1] = fumu_add(c, r[1], 0x00000024u);
L_07720: /* 0x02707720, 2e26 */
    r[6] = r[2];
L_07722: /* 0x02707722, 2e17 */
    r[7] = r[1];
L_07724: /* 0x02707728, 1d86 */
    fumu_push(c, 0x0270772cu);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0772c;
L_0772a: /* 0x0270772a, 6c88 */
    r[8] = 0x00000008u;
L_0772c: /* 0x0270772c, a410 */
    r[0] = c->sp;
L_0772e: /* 0x0270772e, 62c0 */
    r[0] = fumu_add(c, r[0], 0x0000002cu);
L_07730: /* 0x02707730, 2e16 */
    r[6] = r[1];
L_07732: /* 0x02707732, 2e07 */
    r[7] = r[0];
L_07734: /* 0x02707738, 1d7e */
    fumu_push(c, 0x0270773cu);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0773c;
L_0773a: /* 0x0270773a, 6c88 */
    r[8] = 0x00000008u;
L_0773c: /* 0x0270773c, 2e06 */
    r[6] = r[0];
L_0773e: /* 0x0270773e, 2e27 */
    r[7] = r[2];
L_07740: /* 0x02707744, 1d78 */
    fumu_push(c, 0x02707748u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_07748;
L_07746: /* 0x02707746, 6c88 */
    r[8] = 0x00000008u;
L_07748: /* 0x0270774a, 1f0c */
    r[1] = r[3]; /* delay slot */
    goto L_07562;
L_0774c: /* 0x0270774c, 2e31 */
    r[1] = r[3];
L_0774e: /* 0x0270774e, 53d4 */
    r[4] = fumu_load32(c->sp + 0x000000f4u);
L_07750: /* 0x02707750, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_07752: /* 0x02707752, a544 */
    r[4] = (unsigned char)r[4];
L_07754: /* 0x02707754, 5fd4 */
    fumu_store32(c->sp + 0x000000f4u, r[4]);
L_07756: /* 0x02707758, 1f06 */
    r[0] = 0x00000001u; /* delay slot */
    goto L_07564;
L_0775a: /* 0x0270775a, 6c10 */
    r[0] = 0x00000001u;
L_0775c: /* 0x0270775c, 1a65 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07826; }
L_0775e: /* 0x0270775e, 53b5 */
    r[5] = fumu_load32(c->sp + 0x000000ecu);
L_07760: /* 0x02707760, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_07762: /* 0x02707762, 53b4 */
    r[4] = fumu_load32(c->sp + 0x000000ecu);
L_07764: /* 0x02707764, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_07766: /* 0x02707766, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_07768: /* 0x0270776c, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716904u);
L_0776e: /* 0x0270776e, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_07770: /* 0x02707770, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_07772: /* 0x02707774, 4444 */
    r[4] = fumu_load8(c->sp + 0x000000c4u);
L_07776: /* 0x02707776, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_07778: /* 0x02707778, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_0777a: /* 0x0270777c, 4454 */
    r[4] = fumu_load8(c->sp + 0x000000c5u);
L_0777e: /* 0x02707780, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_07782: /* 0x02707782, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_07784: /* 0x02707786, 4464 */
    r[4] = fumu_load8(c->sp + 0x000000c6u);
L_07788: /* 0x0270778a, 3464 */
    fumu_store8(r[6] + 0x00000002u, r[4]);
L_0778c: /* 0x0270778c, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_0778e: /* 0x02707790, 4474 */
    r[4] = fumu_load8(c->sp + 0x000000c7u);
L_07792: /* 0x02707794, 3464 */
    fumu_store8(r[6] + 0x00000003u, r[4]);
L_07796: /* 0x02707796, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_07798: /* 0x0270779a, 4484 */
    r[4] = fumu_load8(c->sp + 0x000000c8u);
L_0779c: /* 0x0270779e, 3464 */
    fumu_store8(r[6] + 0x00000004u, r[4]);
L_077a0: /* 0x027077a0, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_077a2: /* 0x027077a4, 4494 */
    r[4] = fumu_load8(c->sp + 0x000000c9u);
L_077a6: /* 0x027077a8, 3464 */
    fumu_store8(r[6] + 0x00000005u, r[4]);
L_077aa: /* 0x027077aa, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_077ac: /* 0x027077ae, 4ca4 */
    r[4] = fumu_load16(c->sp + 0x000000cau);
L_077b0: /* 0x027077b2, 3864 */
    fumu_store16(r[6] + 0x00000006u, r[4]);
L_077b4: /* 0x027077b4, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_077b6: /* 0x027077b8, 4cc4 */
    r[4] = fumu_load16(c->sp + 0x000000ccu);
L_077ba: /* 0x027077bc, 3864 */
    fumu_store16(r[6] + 0x00000008u, r[4]);
L_077be: /* 0x027077be, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_077c0: /* 0x027077c2, 4ce4 */
    r[4] = fumu_load16(c->sp + 0x000000ceu);
L_077c4: /* 0x027077c6, 3864 */
    fumu_store16(r[6] + 0x0000000au, r[4]);
L_077c8: /* 0x027077c8, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_077ca: /* 0x027077cc, 4d04 */
    r[4] = fumu_load16(c->sp + 0x000000d0u);
L_077ce: /* 0x027077d0, 3864 */
    fumu_store16(r[6] + 0x0000000cu, r[4]);
L_077d2: /* 0x027077d2, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_077d4: /* 0x027077d6, 4d24 */
    r[4] = fumu_load16(c->sp + 0x000000d2u);
L_077d8: /* 0x027077da, 3864 */
    fumu_store16(r[6] + 0x0000000eu, r[4]);
L_077dc: /* 0x027077dc, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_077de: /* 0x027077e0, 4d44 */
    r[4] = fumu_load16(c->sp + 0x000000d4u);
L_077e2: /* 0x027077e4, 3864 */
    fumu_store16(r[6] + 0x00000010u, r[4]);
L_077e6: /* 0x027077e6, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_077e8: /* 0x027077ea, 4d64 */
    r[4] = fumu_load16(c->sp + 0x000000d6u);
L_077ec: /* 0x027077ee, 3864 */
    fumu_store16(r[6] + 0x00000012u, r[4]);
L_077f0: /* 0x027077f0, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_077f2: /* 0x027077f4, 4d84 */
    r[4] = fumu_load16(c->sp + 0x000000d8u);
L_077f6: /* 0x027077f8, 3864 */
    fumu_store16(r[6] + 0x00000014u, r[4]);
L_077fa: /* 0x027077fa, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_077fc: /* 0x027077fe, 45a4 */
    r[4] = fumu_load8(c->sp + 0x000000dau);
L_07800: /* 0x02707802, 3464 */
    fumu_store8(r[6] + 0x00000016u, r[4]);
L_07804: /* 0x02707804, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_07806: /* 0x02707808, 45b4 */
    r[4] = fumu_load8(c->sp + 0x000000dbu);
L_0780a: /* 0x0270780c, 3464 */
    fumu_store8(r[6] + 0x00000017u, r[4]);
L_0780e: /* 0x0270780e, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_07810: /* 0x02707812, 45c4 */
    r[4] = fumu_load8(c->sp + 0x000000dcu);
L_07814: /* 0x02707816, 3464 */
    fumu_store8(r[6] + 0x00000018u, r[4]);
L_07818: /* 0x02707818, 3055 */
    r[5] = fumu_load32(r[5] + 0x00000000u);
L_0781a: /* 0x0270781c, 45d4 */
    r[4] = fumu_load8(c->sp + 0x000000ddu);
L_0781e: /* 0x02707820, 3454 */
    fumu_store8(r[5] + 0x00000019u, r[4]);
L_07822: /* 0x02707822, 1f0c */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0783a;
L_07824: /* 0x02707824, 6c04 */
    r[4] = 0x00000000u;
L_07826: /* 0x02707828, 6ff4 */
    r[4] = 0x000000ffu;
L_0782a: /* 0x0270782a, 1e08 */
    goto L_0783a;
L_0782c: /* 0x0270782e, 6fe4 */
    r[4] = 0x000000feu;
L_07830: /* 0x02707834, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_07836: /* 0x02707838, 6ff4 */
    r[4] = 0x000000ffu;
L_0783a: /* 0x0270783a, 8040 */
    c->sp += 256;
L_0783c: /* 0x0270783c, 0243 */
    fumu_popn(c, 3);
L_0783e: /* 0x0270783e, 0640 */
    c->sp += 4;
    return;
    oracle_07840(c, 0x02707840u); return;
}
