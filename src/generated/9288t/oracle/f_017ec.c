#include "functions.h"

/* Original 0x027017ec: 战斗 / choose_enemy_action */
void oracle_017ec(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027017ecu: goto L_017ec;
    default: fumu_fault(entry); return;
    }
L_017ec: /* 0x027017ec, 0203 */
    fumu_pushn(c, 3);
L_017ee: /* 0x027017ee, 8403 */
    c->sp -= 12;
L_017f0: /* 0x027017f4, 1de4 */
    fumu_push(c, 0x027017f8u);
    r[3] = (unsigned char)r[6]; /* delay slot */
    oracle_155bc(c, 0x027155bcu);
    goto L_017f8;
L_017f6: /* 0x027017f6, a563 */
    r[3] = (unsigned char)r[6];
L_017f8: /* 0x027017f8, 2e35 */
    r[5] = r[3];
L_017fa: /* 0x027017fa, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_017fc: /* 0x027017fc, 2635 */
    r[5] = fumu_sub(c, r[5], r[3]);
L_017fe: /* 0x027017fe, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_01800: /* 0x02701800, 2e56 */
    r[6] = r[5];
L_01802: /* 0x02701806, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027163d8u);
L_01808: /* 0x02701808, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_0180a: /* 0x0270180c, 2468 */
    r[8] = fumu_load8(r[6] + 0x00000015u);
L_0180e: /* 0x02701810, 6e47 */
    r[7] = 0x00000064u;
L_01812: /* 0x02701812, 2e70 */
    r[0] = r[7];
L_01814: /* 0x02701814, 2680 */
    r[0] = fumu_sub(c, r[0], r[8]);
L_01816: /* 0x02701816, a500 */
    r[0] = (unsigned char)r[0];
L_01818: /* 0x0270181a, 2c68 */
    r[8] = fumu_load16(r[6] + 0x0000001eu);
L_0181c: /* 0x0270181c, 5c28 */
    fumu_store32(c->sp + 0x00000008u, r[8]);
L_0181e: /* 0x02701822, 22f8 */
    r[8] = fumu_add(c, r[15], 0x0271640cu);
L_01824: /* 0x02701824, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_01826: /* 0x02701826, 3052 */
    r[2] = fumu_load32(r[5] + 0x00000000u);
L_01828: /* 0x0270182a, 2461 */
    r[1] = fumu_load8(r[6] + 0x00000002u);
L_0182c: /* 0x02701830, 1d81 */
    fumu_push(c, 0x02701834u);
    r[6] = (unsigned short)r[4]; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_01834;
L_01832: /* 0x02701832, ad46 */
    r[6] = (unsigned short)r[4];
L_01834: /* 0x02701834, ad44 */
    r[4] = (unsigned short)r[4];
L_01836: /* 0x02701836, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_01838: /* 0x02701838, ad00 */
    r[0] = (unsigned short)r[0];
L_0183a: /* 0x0270183a, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_0183c: /* 0x0270183e, 1583 */
    condition = fumu_condition(c, 10);
    fumu_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_01944; }
    goto L_01842;
L_01840: /* 0x02701840, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_01842: /* 0x02701844, 1980 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[1], 0x00000000u); /* delay slot */
    if (condition) { goto L_01944; }
    goto L_01848;
L_01846: /* 0x02701846, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_01848: /* 0x0270184a, 187d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01944; }
L_0184c: /* 0x0270184c, 5016 */
    r[6] = fumu_load32(c->sp + 0x00000004u);
L_0184e: /* 0x02701852, 1d5d */
    fumu_push(c, 0x02701856u);
    r[7] = r[1]; /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_01856;
L_01854: /* 0x02701854, 2e17 */
    r[7] = r[1];
L_01856: /* 0x02701856, a540 */
    r[0] = (unsigned char)r[4];
L_01858: /* 0x02701858, 8c10 */
    r[0] = r[0] << 1; fumu_nz(c, r[0]);
L_0185a: /* 0x0270185a, 2220 */
    r[0] = fumu_add(c, r[0], r[2]);
L_0185c: /* 0x0270185c, 2407 */
    r[7] = fumu_load8(r[0] + 0x00000000u);
L_0185e: /* 0x02701860, 2408 */
    r[8] = fumu_load8(r[0] + 0x00000001u);
L_01862: /* 0x02701866, 1dc2 */
    fumu_push(c, 0x0270186au);
    r[6] = 0x00000004u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0186a;
L_01868: /* 0x02701868, 6c46 */
    r[6] = 0x00000004u;
L_0186a: /* 0x0270186a, 2e41 */
    r[1] = r[4];
L_0186c: /* 0x02701870, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_01872: /* 0x02701872, 6c24 */
    r[4] = 0x00000002u;
L_01874: /* 0x02701874, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_01876: /* 0x0270187a, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_0187c: /* 0x0270187c, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_0187e: /* 0x02701880, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_01882: /* 0x02701886, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_01888: /* 0x0270188a, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000001u);
L_0188c: /* 0x0270188e, 3454 */
    fumu_store8(r[5] + 0x00000005u, r[4]);
L_01890: /* 0x02701894, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_01896: /* 0x02701896, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_01898: /* 0x0270189a, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_0189c: /* 0x027018a0, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_018a2: /* 0x027018a4, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000001u);
L_018a6: /* 0x027018a8, 3454 */
    fumu_store8(r[5] + 0x00000005u, r[4]);
L_018aa: /* 0x027018ae, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_018b0: /* 0x027018b2, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000002u);
L_018b4: /* 0x027018b6, 3454 */
    fumu_store8(r[5] + 0x00000006u, r[4]);
L_018b8: /* 0x027018bc, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_018be: /* 0x027018c0, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000003u);
L_018c2: /* 0x027018c4, 3454 */
    fumu_store8(r[5] + 0x00000007u, r[4]);
L_018c6: /* 0x027018ca, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_018cc: /* 0x027018ce, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000004u);
L_018d0: /* 0x027018d2, 3454 */
    fumu_store8(r[5] + 0x00000008u, r[4]);
L_018d4: /* 0x027018d8, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_018da: /* 0x027018dc, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000005u);
L_018de: /* 0x027018e0, 3454 */
    fumu_store8(r[5] + 0x00000009u, r[4]);
L_018e2: /* 0x027018e6, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027163d4u);
L_018e8: /* 0x027018e8, 60a6 */
    r[6] = fumu_add(c, r[6], 0x0000000au);
L_018ea: /* 0x027018ea, 2e17 */
    r[7] = r[1];
L_018ec: /* 0x027018ec, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_018ee: /* 0x027018f2, 1da1 */
    fumu_push(c, 0x027018f6u);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_018f6;
L_018f4: /* 0x027018f4, 6cc8 */
    r[8] = 0x0000000cu;
L_018f6: /* 0x027018fa, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027163d4u);
L_018fc: /* 0x027018fc, 6166 */
    r[6] = fumu_add(c, r[6], 0x00000016u);
L_018fe: /* 0x027018fe, 2e17 */
    r[7] = r[1];
L_01900: /* 0x02701900, 6127 */
    r[7] = fumu_add(c, r[7], 0x00000012u);
L_01902: /* 0x02701906, 1d97 */
    fumu_push(c, 0x0270190au);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0190a;
L_01908: /* 0x02701908, 6c88 */
    r[8] = 0x00000008u;
L_0190a: /* 0x0270190e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027163d4u);
L_01910: /* 0x02701912, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000008u);
L_01914: /* 0x02701914, 5025 */
    r[5] = fumu_load32(c->sp + 0x00000008u);
L_01916: /* 0x02701916, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_01918: /* 0x02701918, 1516 */
    condition = fumu_condition(c, 10);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_01944; }
    goto L_0191c;
L_0191a: /* 0x0270191a, 2e34 */
    r[4] = r[3];
L_0191c: /* 0x0270191c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0191e: /* 0x0270191e, 2634 */
    r[4] = fumu_sub(c, r[4], r[3]);
L_01920: /* 0x02701924, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027164cdu);
L_01926: /* 0x02701926, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_01928: /* 0x02701928, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0192a: /* 0x0270192c, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_0192e: /* 0x0270192e, 1a0b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_01944; }
L_01930: /* 0x02701934, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_01936: /* 0x02701938, 2054 */
    r[4] = (int)(signed char)fumu_load8(r[5] + 0x00000007u);
L_0193a: /* 0x0270193a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0193c: /* 0x0270193c, 0a0c */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_01954; }
L_0193e: /* 0x02701940, 6ea4 */
    r[4] = 0x000000aau;
L_01942: /* 0x02701942, 1e5b */
    goto L_019f8;
L_01944: /* 0x02701948, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_0194a: /* 0x0270194a, 6c14 */
    r[4] = 0x00000001u;
L_0194c: /* 0x0270194c, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0194e: /* 0x02701952, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_01954: /* 0x02701954, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_01956: /* 0x02701956, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_01958: /* 0x02701958, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01962; }
L_0195a: /* 0x0270195c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000004u);
L_0195e: /* 0x0270195e, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_01960: /* 0x02701960, 1a28 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_019b0; }
L_01962: /* 0x02701962, 5016 */
    r[6] = fumu_load32(c->sp + 0x00000004u);
L_01964: /* 0x02701968, 1de5 */
    fumu_push(c, 0x0270196cu);
    r[7] = 0x00000003u; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_0196c;
L_0196a: /* 0x0270196a, 6c37 */
    r[7] = 0x00000003u;
L_0196c: /* 0x0270196c, a546 */
    r[6] = (unsigned char)r[4];
L_0196e: /* 0x0270196e, 5406 */
    fumu_store8(c->sp + 0x00000000u, r[6]);
L_01970: /* 0x02701970, a565 */
    r[5] = (unsigned char)r[6];
L_01972: /* 0x02701972, 2e54 */
    r[4] = r[5];
L_01974: /* 0x02701974, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_01976: /* 0x02701976, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01978: /* 0x02701978, 2e45 */
    r[5] = r[4];
L_0197a: /* 0x0270197a, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_0197c: /* 0x0270197c, 2e54 */
    r[4] = r[5];
L_0197e: /* 0x02701982, 22f8 */
    r[8] = fumu_add(c, r[15], 0x027168ecu);
L_01984: /* 0x02701984, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_01986: /* 0x02701988, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0198a: /* 0x0270198a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0198c: /* 0x0270198c, 190b */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_019a2; }
    goto L_01990;
L_0198e: /* 0x0270198e, 2e54 */
    r[4] = r[5];
L_01990: /* 0x02701994, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716904u);
L_01996: /* 0x02701996, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_01998: /* 0x02701998, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0199a: /* 0x0270199c, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_0199e: /* 0x0270199e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_019a0: /* 0x027019a0, 1a1c */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_019d8; }
L_019a2: /* 0x027019a4, 6eb6 */
    r[6] = 0x0000002bu;
L_019a6: /* 0x027019a6, a417 */
    r[7] = c->sp;
L_019a8: /* 0x027019ac, 1cc3 */
    fumu_push(c, 0x027019aeu);
    oracle_04b32(c, 0x02704b32u);
L_019ae: /* 0x027019ae, 1e21 */
    goto L_019f0;
L_019b0: /* 0x027019b0, 5016 */
    r[6] = fumu_load32(c->sp + 0x00000004u);
L_019b2: /* 0x027019b6, 1dbe */
    fumu_push(c, 0x027019bau);
    r[7] = 0x00000003u; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_019ba;
L_019b8: /* 0x027019b8, 6c37 */
    r[7] = 0x00000003u;
L_019ba: /* 0x027019ba, 2e46 */
    r[6] = r[4];
L_019bc: /* 0x027019bc, 5406 */
    fumu_store8(c->sp + 0x00000000u, r[6]);
L_019be: /* 0x027019be, a564 */
    r[4] = (unsigned char)r[6];
L_019c0: /* 0x027019c0, 2e45 */
    r[5] = r[4];
L_019c2: /* 0x027019c2, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_019c4: /* 0x027019c4, 2645 */
    r[5] = fumu_sub(c, r[5], r[4]);
L_019c6: /* 0x027019c6, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_019c8: /* 0x027019cc, 22f8 */
    r[8] = fumu_add(c, r[15], 0x027163d8u);
L_019ce: /* 0x027019ce, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_019d0: /* 0x027019d2, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_019d4: /* 0x027019d4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_019d6: /* 0x027019d6, 1807 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_019e4; }
L_019d8: /* 0x027019dc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027163d4u);
L_019de: /* 0x027019e0, 3446 */
    fumu_store8(r[4] + 0x00000001u, r[6]);
L_019e2: /* 0x027019e2, 1e0d */
    goto L_019fc;
L_019e4: /* 0x027019e6, 6eb6 */
    r[6] = 0x0000002bu;
L_019e8: /* 0x027019e8, a417 */
    r[7] = c->sp;
L_019ea: /* 0x027019ee, 1c2d */
    fumu_push(c, 0x027019f0u);
    oracle_04c48(c, 0x02704c48u);
L_019f0: /* 0x027019f4, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027163d4u);
L_019f6: /* 0x027019f6, 4404 */
    r[4] = fumu_load8(c->sp + 0x00000000u);
L_019f8: /* 0x027019fa, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_019fc: /* 0x027019fc, 8003 */
    c->sp += 12;
L_019fe: /* 0x027019fe, 0243 */
    fumu_popn(c, 3);
L_01a00: /* 0x02701a00, 0640 */
    c->sp += 4;
    return;
    oracle_01a02(c, 0x02701a02u); return;
}
