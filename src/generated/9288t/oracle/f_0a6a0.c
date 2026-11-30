#include "functions.h"

/* Original 0x0270a6a0:  */
void oracle_0a6a0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270a6a0u: goto L_0a6a0;
    default: fumu_fault(entry); return;
    }
L_0a6a0: /* 0x0270a6a0, 0203 */
    fumu_pushn(c, 3);
L_0a6a2: /* 0x0270a6a2, 840d */
    c->sp -= 52;
L_0a6a4: /* 0x0270a6a4, 2e83 */
    r[3] = r[8];
L_0a6a6: /* 0x0270a6a6, a566 */
    r[6] = (unsigned char)r[6];
L_0a6a8: /* 0x0270a6a8, 5ca6 */
    fumu_store32(c->sp + 0x00000028u, r[6]);
L_0a6aa: /* 0x0270a6aa, a577 */
    r[7] = (unsigned char)r[7];
L_0a6ac: /* 0x0270a6ac, 5cb7 */
    fumu_store32(c->sp + 0x0000002cu, r[7]);
L_0a6ae: /* 0x0270a6b2, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0a6b4: /* 0x0270a6b4, 2e54 */
    r[4] = r[5];
L_0a6b6: /* 0x0270a6b6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0a6b8: /* 0x0270a6b8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a6ba: /* 0x0270a6ba, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0a6bc: /* 0x0270a6c0, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716910u);
L_0a6c2: /* 0x0270a6c2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a6c4: /* 0x0270a6c4, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0a6c6: /* 0x0270a6c6, 5cc4 */
    fumu_store32(c->sp + 0x00000030u, r[4]);
L_0a6c8: /* 0x0270a6cc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a6ce: /* 0x0270a6d0, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a6d2: /* 0x0270a6d2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a6d6u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a6d6;
L_0a6d4: /* 0x0270a6d4, 6cf6 */
    r[6] = 0x0000000fu;
L_0a6d6: /* 0x0270a6d6, a944 */
    r[4] = (int)(short)r[4];
L_0a6d8: /* 0x0270a6d8, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a6da: /* 0x0270a6dc, 6e86 */
    r[6] = 0x00000028u;
L_0a6de: /* 0x0270a6e0, 6e07 */
    r[7] = 0x00000020u;
L_0a6e2: /* 0x0270a6e4, 6c68 */
    r[8] = 0x000000c6u;
L_0a6e6: /* 0x0270a6e8, 6ff9 */
    r[9] = 0x0000007fu;
L_0a6ea: /* 0x0270a6ee, 1ceb */
    fumu_push(c, 0x0270a6f0u);
    oracle_13ac4(c, 0x02713ac4u);
L_0a6f0: /* 0x0270a6f0, 6c04 */
    r[4] = 0x00000000u;
L_0a6f2: /* 0x0270a6f2, 5644 */
    fumu_store8(c->sp + 0x00000024u, r[4]);
L_0a6f4: /* 0x0270a6f4, 2e42 */
    r[2] = r[4];
L_0a6f6: /* 0x0270a6fa, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a6fc: /* 0x0270a6fe, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a700: /* 0x0270a700, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a704u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a704;
L_0a702: /* 0x0270a702, 6cf6 */
    r[6] = 0x0000000fu;
L_0a704: /* 0x0270a704, a944 */
    r[4] = (int)(short)r[4];
L_0a706: /* 0x0270a706, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a708: /* 0x0270a70a, 6e56 */
    r[6] = 0x00000065u;
L_0a70c: /* 0x0270a70e, 6e17 */
    r[7] = 0x00000021u;
L_0a710: /* 0x0270a712, 6c68 */
    r[8] = 0x000000c6u;
L_0a714: /* 0x0270a716, 6f29 */
    r[9] = 0x00000032u;
L_0a718: /* 0x0270a71c, 1cd4 */
    fumu_push(c, 0x0270a71eu);
    oracle_13ac4(c, 0x02713ac4u);
L_0a71e: /* 0x0270a71e, a410 */
    r[0] = c->sp;
L_0a720: /* 0x0270a720, 6180 */
    r[0] = fumu_add(c, r[0], 0x00000018u);
L_0a722: /* 0x0270a722, 2e06 */
    r[6] = r[0];
L_0a724: /* 0x0270a728, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027179ccu);
L_0a72a: /* 0x0270a72e, 1d83 */
    fumu_push(c, 0x0270a732u);
    r[8] = 0x00000007u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0a732;
L_0a730: /* 0x0270a730, 6c78 */
    r[8] = 0x00000007u;
L_0a732: /* 0x0270a734, 6e46 */
    r[6] = 0x00000064u;
L_0a736: /* 0x0270a738, 6e27 */
    r[7] = 0x00000022u;
L_0a73a: /* 0x0270a73e, 1d02 */
    fumu_push(c, 0x0270a742u);
    r[8] = r[0]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0a742;
L_0a740: /* 0x0270a740, 2e08 */
    r[8] = r[0];
L_0a742: /* 0x0270a742, 6c14 */
    r[4] = 0x00000001u;
L_0a744: /* 0x0270a744, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a746: /* 0x0270a748, 6d66 */
    r[6] = 0x00000096u;
L_0a74a: /* 0x0270a74c, 6e37 */
    r[7] = 0x00000023u;
L_0a74e: /* 0x0270a752, 30f8 */
    r[8] = fumu_load32(r[15] + 0x02716b30u);
L_0a754: /* 0x0270a758, 1d45 */
    fumu_push(c, 0x0270a75cu);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_0a75c;
L_0a75a: /* 0x0270a75a, 6ca9 */
    r[9] = 0x0000000au;
L_0a75c: /* 0x0270a75c, a414 */
    r[4] = c->sp;
L_0a75e: /* 0x0270a75e, 6244 */
    r[4] = fumu_add(c, r[4], 0x00000024u);
L_0a760: /* 0x0270a760, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a762: /* 0x0270a762, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_0a764: /* 0x0270a764, 50b7 */
    r[7] = fumu_load32(c->sp + 0x0000002cu);
L_0a766: /* 0x0270a766, 2e38 */
    r[8] = r[3];
L_0a768: /* 0x0270a76c, 1dcf */
    fumu_push(c, 0x0270a770u);
    r[9] = r[2]; /* delay slot */
    oracle_09f0a(c, 0x02709f0au);
    goto L_0a770;
L_0a76e: /* 0x0270a76e, 2e29 */
    r[9] = r[2];
L_0a770: /* 0x0270a770, a542 */
    r[2] = (unsigned char)r[4];
L_0a772: /* 0x0270a774, 6bf2 */
    fumu_sub(c, r[2], 0x000000ffu);
L_0a776: /* 0x0270a778, 199a */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0a8ac; }
    goto L_0a77c;
L_0a77a: /* 0x0270a77a, 2e24 */
    r[4] = r[2];
L_0a77c: /* 0x0270a77c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0a77e: /* 0x0270a77e, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0a780: /* 0x0270a780, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0a782: /* 0x0270a782, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_0a784: /* 0x0270a786, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_0a788: /* 0x0270a78c, 1d2f */
    fumu_push(c, 0x0270a790u);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0a790;
L_0a78e: /* 0x0270a78e, 6c66 */
    r[6] = 0x00000006u;
L_0a790: /* 0x0270a790, 2e47 */
    r[7] = r[4];
L_0a792: /* 0x0270a796, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0a798: /* 0x0270a798, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0a79a: /* 0x0270a79c, 1a8f */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0a8ba; }
L_0a79e: /* 0x0270a7a2, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_0a7a4: /* 0x0270a7a6, 6c68 */
    r[8] = 0x00000086u;
L_0a7a8: /* 0x0270a7ac, 1c44 */
    fumu_push(c, 0x0270a7aeu);
    oracle_15634(c, 0x02715634u);
L_0a7ae: /* 0x0270a7b2, 30f1 */
    r[1] = fumu_load32(r[15] + 0x027167ccu);
L_0a7b4: /* 0x0270a7b6, 2c15 */
    r[5] = fumu_load16(r[1] + 0x00000012u);
L_0a7b8: /* 0x0270a7bc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b30u);
L_0a7be: /* 0x0270a7be, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0a7c0: /* 0x0270a7c0, 1708 */
    condition = fumu_condition(c, 11);
    r[8] = 0x0000000cu; /* delay slot */
    if (condition) { goto L_0a7d0; }
    goto L_0a7c4;
L_0a7c2: /* 0x0270a7c2, 6cc8 */
    r[8] = 0x0000000cu;
L_0a7c4: /* 0x0270a7c4, a416 */
    r[6] = c->sp;
L_0a7c6: /* 0x0270a7ca, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027179d4u);
L_0a7cc: /* 0x0270a7cc, 1f1c */
    r[6] = fumu_add(c, r[6], 0x00000004u); /* delay slot */
    goto L_0a804;
L_0a7ce: /* 0x0270a7ce, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000004u);
L_0a7d0: /* 0x0270a7d0, 2e24 */
    r[4] = r[2];
L_0a7d2: /* 0x0270a7d2, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0a7d4: /* 0x0270a7d4, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0a7d6: /* 0x0270a7d6, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0a7d8: /* 0x0270a7d8, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000000u);
L_0a7da: /* 0x0270a7dc, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000001u);
L_0a7de: /* 0x0270a7e2, 1ce5 */
    fumu_push(c, 0x0270a7e4u);
    oracle_0abac(c, 0x0270abacu);
L_0a7e4: /* 0x0270a7e4, a545 */
    r[5] = (unsigned char)r[4];
L_0a7e6: /* 0x0270a7e8, 6bf5 */
    fumu_sub(c, r[5], 0x000000ffu);
L_0a7ea: /* 0x0270a7ea, 1a19 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0a81c; }
L_0a7ec: /* 0x0270a7f0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b36u);
L_0a7f2: /* 0x0270a7f4, 6874 */
    fumu_sub(c, r[4], 0x000000c7u);
L_0a7f6: /* 0x0270a7f6, 1713 */
    condition = fumu_condition(c, 11);
    r[8] = 0x0000000au; /* delay slot */
    if (condition) { goto L_0a81c; }
    goto L_0a7fa;
L_0a7f8: /* 0x0270a7f8, 6ca8 */
    r[8] = 0x0000000au;
L_0a7fa: /* 0x0270a7fa, a416 */
    r[6] = c->sp;
L_0a7fc: /* 0x0270a7fc, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000004u);
L_0a7fe: /* 0x0270a802, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027179e0u);
L_0a804: /* 0x0270a808, 1c16 */
    fumu_push(c, 0x0270a80au);
    oracle_15634(c, 0x02715634u);
L_0a80a: /* 0x0270a80a, a416 */
    r[6] = c->sp;
L_0a80c: /* 0x0270a80e, 6e47 */
    r[7] = 0x00000064u;
L_0a810: /* 0x0270a814, 1d14 */
    fumu_push(c, 0x0270a818u);
    r[6] = fumu_add(c, r[6], 0x00000004u); /* delay slot */
    oracle_1383c(c, 0x0271383cu);
    goto L_0a818;
L_0a816: /* 0x0270a816, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000004u);
L_0a818: /* 0x0270a81a, 1e6e */
    goto L_0a6f6;
L_0a81c: /* 0x0270a81e, 2c10 */
    r[0] = fumu_load16(r[1] + 0x00000012u);
L_0a820: /* 0x0270a822, 6bf5 */
    fumu_sub(c, r[5], 0x000000ffu);
L_0a824: /* 0x0270a824, 190a */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0a838; }
    goto L_0a828;
L_0a826: /* 0x0270a826, 2e54 */
    r[4] = r[5];
L_0a828: /* 0x0270a828, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0a82a: /* 0x0270a82a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a82c: /* 0x0270a82c, 50c5 */
    r[5] = fumu_load32(c->sp + 0x00000030u);
L_0a82e: /* 0x0270a82e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a830: /* 0x0270a832, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000002u);
L_0a834: /* 0x0270a834, 1f04 */
    r[6] = 0x00000000u; /* delay slot */
    goto L_0a83c;
L_0a836: /* 0x0270a836, 6c06 */
    r[6] = 0x00000000u;
L_0a838: /* 0x0270a838, 6c07 */
    r[7] = 0x00000000u;
L_0a83a: /* 0x0270a83a, 6c06 */
    r[6] = 0x00000000u;
L_0a83c: /* 0x0270a83c, 2e18 */
    r[8] = r[1];
L_0a83e: /* 0x0270a83e, 6068 */
    r[8] = fumu_add(c, r[8], 0x00000006u);
L_0a840: /* 0x0270a844, 1da4 */
    fumu_push(c, 0x0270a848u);
    r[9] = r[0]; /* delay slot */
    oracle_0998c(c, 0x0270998cu);
    goto L_0a848;
L_0a846: /* 0x0270a846, 2e09 */
    r[9] = r[0];
L_0a848: /* 0x0270a848, a547 */
    r[7] = (unsigned char)r[4];
L_0a84a: /* 0x0270a84c, 6bf7 */
    fumu_sub(c, r[7], 0x000000ffu);
L_0a84e: /* 0x0270a84e, 1819 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0a880; }
L_0a850: /* 0x0270a850, aa70 */
    fumu_multiply(c, r[0], r[7], 2);
L_0a852: /* 0x0270a852, a420 */
    r[0] = c->alr;
L_0a854: /* 0x0270a858, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b30u);
L_0a85a: /* 0x0270a85a, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_0a85c: /* 0x0270a860, 3cf4 */
    fumu_store32(r[15] + 0x02716b30u, r[4]);
L_0a862: /* 0x0270a862, 2e24 */
    r[4] = r[2];
L_0a864: /* 0x0270a864, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0a866: /* 0x0270a866, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0a868: /* 0x0270a868, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0a86a: /* 0x0270a86a, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_0a86c: /* 0x0270a86c, 5605 */
    fumu_store8(c->sp + 0x00000020u, r[5]);
L_0a86e: /* 0x0270a870, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0a872: /* 0x0270a872, 5614 */
    fumu_store8(c->sp + 0x00000021u, r[4]);
L_0a874: /* 0x0270a874, 5627 */
    fumu_store8(c->sp + 0x00000022u, r[7]);
L_0a876: /* 0x0270a876, a416 */
    r[6] = c->sp;
L_0a878: /* 0x0270a878, 6206 */
    r[6] = fumu_add(c, r[6], 0x00000020u);
L_0a87a: /* 0x0270a87e, 1cde */
    fumu_push(c, 0x0270a880u);
    oracle_0aa3a(c, 0x0270aa3au);
L_0a880: /* 0x0270a884, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a886: /* 0x0270a888, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a88a: /* 0x0270a88a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a88eu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a88e;
L_0a88c: /* 0x0270a88c, 6cf6 */
    r[6] = 0x0000000fu;
L_0a88e: /* 0x0270a88e, a944 */
    r[4] = (int)(short)r[4];
L_0a890: /* 0x0270a890, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a892: /* 0x0270a894, 6f46 */
    r[6] = 0x00000034u;
L_0a896: /* 0x0270a898, 6f57 */
    r[7] = 0x00000035u;
L_0a89a: /* 0x0270a89c, 6fb8 */
    r[8] = 0x000000bbu;
L_0a89e: /* 0x0270a8a0, 6eb9 */
    r[9] = 0x0000006bu;
L_0a8a2: /* 0x0270a8a6, 1c0f */
    fumu_push(c, 0x0270a8a8u);
    oracle_13ac4(c, 0x02713ac4u);
L_0a8a8: /* 0x0270a8aa, 1e26 */
    goto L_0a6f6;
L_0a8ac: /* 0x0270a8b0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0a8b2: /* 0x0270a8b6, 1d00 */
    fumu_push(c, 0x0270a8bau);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_0a8ba;
L_0a8b8: /* 0x0270a8b8, 6c07 */
    r[7] = 0x00000000u;
L_0a8ba: /* 0x0270a8ba, 800d */
    c->sp += 52;
L_0a8bc: /* 0x0270a8bc, 0243 */
    fumu_popn(c, 3);
L_0a8be: /* 0x0270a8be, 0640 */
    c->sp += 4;
    return;
    oracle_0a8c0(c, 0x0270a8c0u); return;
}
