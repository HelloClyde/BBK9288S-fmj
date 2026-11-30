#include "functions.h"

/* Original 0x0270e562: 地图 / 处理一次原版方向键移动 */
void oracle_0e562(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270e562u: goto L_0e562;
    default: fumu_fault(entry); return;
    }
L_0e562: /* 0x0270e562, 0203 */
    fumu_pushn(c, 3);
L_0e564: /* 0x0270e564, 2e61 */
    r[1] = r[6];
L_0e566: /* 0x0270e566, 6c05 */
    r[5] = 0x00000000u;
L_0e568: /* 0x0270e568, 6c12 */
    r[2] = 0x00000001u;
L_0e56a: /* 0x0270e56a, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_0e56c: /* 0x0270e56e, 6a94 */
    fumu_sub(c, r[4], 0x00000069u);
L_0e570: /* 0x0270e570, 1927 */
    condition = fumu_condition(c, 12);
    r[3] = r[5]; /* delay slot */
    if (condition) { goto L_0e5be; }
    goto L_0e574;
L_0e572: /* 0x0270e572, 2e53 */
    r[3] = r[5];
L_0e574: /* 0x0270e574, 0913 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0e59a; }
    goto L_0e578;
L_0e576: /* 0x0270e576, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_0e578: /* 0x0270e57a, 1940 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0e7fa; }
    goto L_0e57e;
L_0e57c: /* 0x0270e57c, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_0e57e: /* 0x0270e57e, 0907 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], r[2]); /* delay slot */
    if (condition) { goto L_0e58c; }
    goto L_0e582;
L_0e580: /* 0x0270e580, 2a24 */
    fumu_sub(c, r[4], r[2]);
L_0e582: /* 0x0270e584, 1942 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0e808; }
    goto L_0e588;
L_0e586: /* 0x0270e586, 6c04 */
    r[4] = 0x00000000u;
L_0e588: /* 0x0270e58a, 1e5e */
    goto L_0e846;
L_0e58c: /* 0x0270e58e, 6a74 */
    fumu_sub(c, r[4], 0x00000067u);
L_0e590: /* 0x0270e592, 19ef */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0e770; }
    goto L_0e596;
L_0e594: /* 0x0270e594, 6c04 */
    r[4] = 0x00000000u;
L_0e596: /* 0x0270e598, 1e57 */
    goto L_0e846;
L_0e59a: /* 0x0270e59c, 6ac4 */
    fumu_sub(c, r[4], 0x0000006cu);
L_0e59e: /* 0x0270e5a0, 18a0 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0e6e0; }
L_0e5a2: /* 0x0270e5a2, 0807 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_0e5b0; }
L_0e5a4: /* 0x0270e5a6, 6aa4 */
    fumu_sub(c, r[4], 0x0000006au);
L_0e5a8: /* 0x0270e5a8, 1952 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0e64c; }
    goto L_0e5ac;
L_0e5aa: /* 0x0270e5aa, 6c04 */
    r[4] = 0x00000000u;
L_0e5ac: /* 0x0270e5ae, 1e4c */
    goto L_0e846;
L_0e5b0: /* 0x0270e5b2, 6af4 */
    fumu_sub(c, r[4], 0x0000006fu);
L_0e5b4: /* 0x0270e5b6, 194b */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0e84c; }
    goto L_0e5ba;
L_0e5b8: /* 0x0270e5b8, 6c04 */
    r[4] = 0x00000000u;
L_0e5ba: /* 0x0270e5bc, 1e45 */
    goto L_0e846;
L_0e5be: /* 0x0270e5c2, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0e5c4: /* 0x0270e5c4, 2e54 */
    r[4] = r[5];
L_0e5c6: /* 0x0270e5c6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0e5c8: /* 0x0270e5c8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e5ca: /* 0x0270e5ca, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0e5cc: /* 0x0270e5d0, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0e5d2: /* 0x0270e5d2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e5d4: /* 0x0270e5d4, 6c45 */
    r[5] = 0x00000004u;
L_0e5d6: /* 0x0270e5d8, 3445 */
    fumu_store8(r[4] + 0x00000002u, r[5]);
L_0e5da: /* 0x0270e5de, 24f6 */
    r[6] = fumu_load8(r[15] + 0x027168d8u);
L_0e5e0: /* 0x0270e5e0, 2e64 */
    r[4] = r[6];
L_0e5e2: /* 0x0270e5e2, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0e5e4: /* 0x0270e5e6, 7004 */
    r[4] = r[4] & 0x00000080u; fumu_nz(c, r[4]);
L_0e5e8: /* 0x0270e5ea, 1b33 */
    condition = fumu_condition(c, 13);
    r[6] = fumu_add(c, r[6], 0x00000006u); /* delay slot */
    if (condition) { goto L_0e850; }
    goto L_0e5ee;
L_0e5ec: /* 0x0270e5ec, 6066 */
    r[6] = fumu_add(c, r[6], 0x00000006u);
L_0e5ee: /* 0x0270e5f2, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027168d9u);
L_0e5f4: /* 0x0270e5f4, 6057 */
    r[7] = fumu_add(c, r[7], 0x00000005u);
L_0e5f6: /* 0x0270e5f6, a566 */
    r[6] = (unsigned char)r[6];
L_0e5f8: /* 0x0270e5fc, 1df5 */
    fumu_push(c, 0x0270e600u);
    r[7] = (unsigned char)r[7]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270ebe6u)) oracle_0ebe6(c, 0x0270ebe6u);
    goto L_0e600;
L_0e5fe: /* 0x0270e5fe, a577 */
    r[7] = (unsigned char)r[7];
L_0e600: /* 0x0270e600, a543 */
    r[3] = (unsigned char)r[4];
L_0e602: /* 0x0270e606, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716aa6u);
L_0e608: /* 0x0270e60a, 6804 */
    fumu_sub(c, r[4], 0x00000080u);
L_0e60c: /* 0x0270e60e, 16f4 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0e7f6; }
L_0e610: /* 0x0270e614, 24f6 */
    r[6] = fumu_load8(r[15] + 0x027168d8u);
L_0e616: /* 0x0270e616, 6066 */
    r[6] = fumu_add(c, r[6], 0x00000006u);
L_0e618: /* 0x0270e61c, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027168d9u);
L_0e61e: /* 0x0270e61e, 6057 */
    r[7] = fumu_add(c, r[7], 0x00000005u);
L_0e620: /* 0x0270e620, a566 */
    r[6] = (unsigned char)r[6];
L_0e622: /* 0x0270e626, 1dbd */
    fumu_push(c, 0x0270e62au);
    r[7] = (unsigned char)r[7]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270eba0u)) oracle_0eba0(c, 0x0270eba0u);
    goto L_0e62a;
L_0e628: /* 0x0270e628, a577 */
    r[7] = (unsigned char)r[7];
L_0e62a: /* 0x0270e62a, a544 */
    r[4] = (unsigned char)r[4];
L_0e62c: /* 0x0270e62c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e62e: /* 0x0270e630, 1ae3 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0e7f6; }
L_0e632: /* 0x0270e636, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d8u);
L_0e638: /* 0x0270e638, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0e63a: /* 0x0270e63e, 34f4 */
    fumu_store8(r[15] + 0x027168d8u, r[4]);
L_0e640: /* 0x0270e640, 6c14 */
    r[4] = 0x00000001u;
L_0e642: /* 0x0270e646, 34f4 */
    fumu_store8(r[15] + 0x02716b40u, r[4]);
L_0e648: /* 0x0270e64a, 1e03 */
    goto L_0e850;
L_0e64c: /* 0x0270e650, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0e652: /* 0x0270e652, 2e54 */
    r[4] = r[5];
L_0e654: /* 0x0270e654, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0e656: /* 0x0270e656, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e658: /* 0x0270e658, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0e65a: /* 0x0270e65e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_0e660: /* 0x0270e660, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0e662: /* 0x0270e662, 6c20 */
    r[0] = 0x00000002u;
L_0e664: /* 0x0270e666, 3440 */
    fumu_store8(r[4] + 0x00000002u, r[0]);
L_0e668: /* 0x0270e66c, 24f6 */
    r[6] = fumu_load8(r[15] + 0x027168d8u);
L_0e66e: /* 0x0270e66e, 2e65 */
    r[5] = r[6];
L_0e670: /* 0x0270e670, 60f5 */
    r[5] = fumu_add(c, r[5], 0x0000000fu);
L_0e672: /* 0x0270e672, a555 */
    r[5] = (unsigned char)r[5];
L_0e674: /* 0x0270e678, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168dau);
L_0e67a: /* 0x0270e67a, 6034 */
    r[4] = fumu_add(c, r[4], 0x00000003u);
L_0e67c: /* 0x0270e67c, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0e67e: /* 0x0270e680, 0be8 */
    condition = fumu_condition(c, 5);
    r[6] = fumu_add(c, r[6], 0x00000008u); /* delay slot */
    if (condition) { goto L_0e850; }
    goto L_0e684;
L_0e682: /* 0x0270e682, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0e684: /* 0x0270e688, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027168d9u);
L_0e68a: /* 0x0270e68a, 6057 */
    r[7] = fumu_add(c, r[7], 0x00000005u);
L_0e68c: /* 0x0270e68c, a566 */
    r[6] = (unsigned char)r[6];
L_0e68e: /* 0x0270e692, 1daa */
    fumu_push(c, 0x0270e696u);
    r[7] = (unsigned char)r[7]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270ebe6u)) oracle_0ebe6(c, 0x0270ebe6u);
    goto L_0e696;
L_0e694: /* 0x0270e694, a577 */
    r[7] = (unsigned char)r[7];
L_0e696: /* 0x0270e696, a543 */
    r[3] = (unsigned char)r[4];
L_0e698: /* 0x0270e69c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716aaau);
L_0e69e: /* 0x0270e6a0, 6804 */
    fumu_sub(c, r[4], 0x00000080u);
L_0e6a2: /* 0x0270e6a4, 16a9 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0e7f6; }
L_0e6a6: /* 0x0270e6aa, 24f6 */
    r[6] = fumu_load8(r[15] + 0x027168d8u);
L_0e6ac: /* 0x0270e6ac, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0e6ae: /* 0x0270e6b2, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027168d9u);
L_0e6b4: /* 0x0270e6b4, 6057 */
    r[7] = fumu_add(c, r[7], 0x00000005u);
L_0e6b6: /* 0x0270e6b6, a566 */
    r[6] = (unsigned char)r[6];
L_0e6b8: /* 0x0270e6bc, 1d72 */
    fumu_push(c, 0x0270e6c0u);
    r[7] = (unsigned char)r[7]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270eba0u)) oracle_0eba0(c, 0x0270eba0u);
    goto L_0e6c0;
L_0e6be: /* 0x0270e6be, a577 */
    r[7] = (unsigned char)r[7];
L_0e6c0: /* 0x0270e6c0, a544 */
    r[4] = (unsigned char)r[4];
L_0e6c2: /* 0x0270e6c2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e6c4: /* 0x0270e6c6, 1a98 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0e7f6; }
L_0e6c8: /* 0x0270e6cc, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d8u);
L_0e6ce: /* 0x0270e6ce, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0e6d0: /* 0x0270e6d4, 34f4 */
    fumu_store8(r[15] + 0x027168d8u, r[4]);
L_0e6d6: /* 0x0270e6da, 34f0 */
    fumu_store8(r[15] + 0x02716b40u, r[0]);
L_0e6dc: /* 0x0270e6de, 1eb9 */
    goto L_0e850;
L_0e6e0: /* 0x0270e6e4, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0e6e6: /* 0x0270e6e6, 2e54 */
    r[4] = r[5];
L_0e6e8: /* 0x0270e6e8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0e6ea: /* 0x0270e6ea, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e6ec: /* 0x0270e6ec, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0e6ee: /* 0x0270e6f2, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0e6f4: /* 0x0270e6f4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e6f6: /* 0x0270e6f6, 6c35 */
    r[5] = 0x00000003u;
L_0e6f8: /* 0x0270e6fa, 3445 */
    fumu_store8(r[4] + 0x00000002u, r[5]);
L_0e6fc: /* 0x0270e700, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027168d9u);
L_0e702: /* 0x0270e702, 2e75 */
    r[5] = r[7];
L_0e704: /* 0x0270e704, 60a5 */
    r[5] = fumu_add(c, r[5], 0x0000000au);
L_0e706: /* 0x0270e706, a555 */
    r[5] = (unsigned char)r[5];
L_0e708: /* 0x0270e70c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168dbu);
L_0e70e: /* 0x0270e70e, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0e710: /* 0x0270e710, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0e712: /* 0x0270e714, 0b9e */
    condition = fumu_condition(c, 5);
    r[7] = fumu_add(c, r[7], 0x00000006u); /* delay slot */
    if (condition) { goto L_0e850; }
    goto L_0e718;
L_0e716: /* 0x0270e716, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_0e718: /* 0x0270e71c, 24f6 */
    r[6] = fumu_load8(r[15] + 0x027168d8u);
L_0e71e: /* 0x0270e71e, 6076 */
    r[6] = fumu_add(c, r[6], 0x00000007u);
L_0e720: /* 0x0270e720, a566 */
    r[6] = (unsigned char)r[6];
L_0e722: /* 0x0270e726, 1d60 */
    fumu_push(c, 0x0270e72au);
    r[7] = (unsigned char)r[7]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270ebe6u)) oracle_0ebe6(c, 0x0270ebe6u);
    goto L_0e72a;
L_0e728: /* 0x0270e728, a577 */
    r[7] = (unsigned char)r[7];
L_0e72a: /* 0x0270e72a, a543 */
    r[3] = (unsigned char)r[4];
L_0e72c: /* 0x0270e730, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716ac6u);
L_0e732: /* 0x0270e734, 6804 */
    fumu_sub(c, r[4], 0x00000080u);
L_0e736: /* 0x0270e736, 1660 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0e7f6; }
L_0e738: /* 0x0270e73c, 24f6 */
    r[6] = fumu_load8(r[15] + 0x027168d8u);
L_0e73e: /* 0x0270e73e, 6076 */
    r[6] = fumu_add(c, r[6], 0x00000007u);
L_0e740: /* 0x0270e744, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027168d9u);
L_0e746: /* 0x0270e746, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_0e748: /* 0x0270e748, a566 */
    r[6] = (unsigned char)r[6];
L_0e74a: /* 0x0270e74e, 1d29 */
    fumu_push(c, 0x0270e752u);
    r[7] = (unsigned char)r[7]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270eba0u)) oracle_0eba0(c, 0x0270eba0u);
    goto L_0e752;
L_0e750: /* 0x0270e750, a577 */
    r[7] = (unsigned char)r[7];
L_0e752: /* 0x0270e752, a544 */
    r[4] = (unsigned char)r[4];
L_0e754: /* 0x0270e754, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e756: /* 0x0270e756, 1a50 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0e7f6; }
L_0e758: /* 0x0270e75c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d9u);
L_0e75e: /* 0x0270e75e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0e760: /* 0x0270e764, 34f4 */
    fumu_store8(r[15] + 0x027168d9u, r[4]);
L_0e766: /* 0x0270e766, 6c44 */
    r[4] = 0x00000004u;
L_0e768: /* 0x0270e76c, 34f4 */
    fumu_store8(r[15] + 0x02716b40u, r[4]);
L_0e76e: /* 0x0270e76e, 1e71 */
    goto L_0e850;
L_0e770: /* 0x0270e774, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0e776: /* 0x0270e776, 2e54 */
    r[4] = r[5];
L_0e778: /* 0x0270e778, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0e77a: /* 0x0270e77a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e77c: /* 0x0270e77c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0e77e: /* 0x0270e782, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_0e784: /* 0x0270e784, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0e786: /* 0x0270e786, 6c15 */
    r[5] = 0x00000001u;
L_0e788: /* 0x0270e78a, 3445 */
    fumu_store8(r[4] + 0x00000002u, r[5]);
L_0e78c: /* 0x0270e790, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027168d9u);
L_0e792: /* 0x0270e792, 2e74 */
    r[4] = r[7];
L_0e794: /* 0x0270e794, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0e796: /* 0x0270e798, 7004 */
    r[4] = r[4] & 0x00000080u; fumu_nz(c, r[4]);
L_0e79a: /* 0x0270e79a, 1b5b */
    condition = fumu_condition(c, 13);
    r[7] = fumu_add(c, r[7], 0x00000004u); /* delay slot */
    if (condition) { goto L_0e850; }
    goto L_0e79e;
L_0e79c: /* 0x0270e79c, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_0e79e: /* 0x0270e7a2, 24f6 */
    r[6] = fumu_load8(r[15] + 0x027168d8u);
L_0e7a4: /* 0x0270e7a4, 6076 */
    r[6] = fumu_add(c, r[6], 0x00000007u);
L_0e7a6: /* 0x0270e7a6, a566 */
    r[6] = (unsigned char)r[6];
L_0e7a8: /* 0x0270e7ac, 1d1d */
    fumu_push(c, 0x0270e7b0u);
    r[7] = (unsigned char)r[7]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270ebe6u)) oracle_0ebe6(c, 0x0270ebe6u);
    goto L_0e7b0;
L_0e7ae: /* 0x0270e7ae, a577 */
    r[7] = (unsigned char)r[7];
L_0e7b0: /* 0x0270e7b0, a543 */
    r[3] = (unsigned char)r[4];
L_0e7b2: /* 0x0270e7b6, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716a8au);
L_0e7b8: /* 0x0270e7ba, 6804 */
    fumu_sub(c, r[4], 0x00000080u);
L_0e7bc: /* 0x0270e7bc, 161d */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0e7f6; }
L_0e7be: /* 0x0270e7c2, 24f6 */
    r[6] = fumu_load8(r[15] + 0x027168d8u);
L_0e7c4: /* 0x0270e7c4, 6076 */
    r[6] = fumu_add(c, r[6], 0x00000007u);
L_0e7c6: /* 0x0270e7ca, 24f7 */
    r[7] = fumu_load8(r[15] + 0x027168d9u);
L_0e7cc: /* 0x0270e7cc, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_0e7ce: /* 0x0270e7ce, a566 */
    r[6] = (unsigned char)r[6];
L_0e7d0: /* 0x0270e7d4, 1de6 */
    fumu_push(c, 0x0270e7d8u);
    r[7] = (unsigned char)r[7]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270eba0u)) oracle_0eba0(c, 0x0270eba0u);
    goto L_0e7d8;
L_0e7d6: /* 0x0270e7d6, a577 */
    r[7] = (unsigned char)r[7];
L_0e7d8: /* 0x0270e7d8, a544 */
    r[4] = (unsigned char)r[4];
L_0e7da: /* 0x0270e7da, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e7dc: /* 0x0270e7dc, 1a0d */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0e7f6; }
L_0e7de: /* 0x0270e7e2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d9u);
L_0e7e4: /* 0x0270e7e4, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0e7e6: /* 0x0270e7ea, 34f4 */
    fumu_store8(r[15] + 0x027168d9u, r[4]);
L_0e7ec: /* 0x0270e7ec, 6c34 */
    r[4] = 0x00000003u;
L_0e7ee: /* 0x0270e7f2, 34f4 */
    fumu_store8(r[15] + 0x02716b40u, r[4]);
L_0e7f4: /* 0x0270e7f4, 1e2e */
    goto L_0e850;
L_0e7f6: /* 0x0270e7f6, 1f38 */
    r[2] = 0x00000000u; /* delay slot */
    goto L_0e866;
L_0e7f8: /* 0x0270e7f8, 6c02 */
    r[2] = 0x00000000u;
L_0e7fa: /* 0x0270e7fe, 1c77 */
    fumu_push(c, 0x0270e800u);
    if (!fumu_host_game_call(c, 0x0270eaecu)) oracle_0eaec(c, 0x0270eaecu);
L_0e800: /* 0x0270e800, 6c05 */
    r[5] = 0x00000000u;
L_0e802: /* 0x0270e802, 3415 */
    fumu_store8(r[1] + 0x00000000u, r[5]);
L_0e804: /* 0x0270e804, 1f73 */
    r[4] = (unsigned char)r[4]; /* delay slot */
    goto L_0e8ea;
L_0e806: /* 0x0270e806, a544 */
    r[4] = (unsigned char)r[4];
L_0e808: /* 0x0270e808, 6c00 */
    r[0] = 0x00000000u;
L_0e80a: /* 0x0270e80a, 3410 */
    fumu_store8(r[1] + 0x00000000u, r[0]);
L_0e80c: /* 0x0270e810, 34f0 */
    fumu_store8(r[15] + 0x02716b3bu, r[0]);
L_0e812: /* 0x0270e816, 1c18 */
    fumu_push(c, 0x0270e818u);
    if (!fumu_host_game_call(c, 0x02708a46u)) oracle_08a46(c, 0x02708a46u);
L_0e818: /* 0x0270e81c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0e81e: /* 0x0270e822, 1d4a */
    fumu_push(c, 0x0270e826u);
    r[7] = 0x00000000u; /* delay slot */
    if (!fumu_host_game_call(c, 0x027142b6u)) oracle_142b6(c, 0x027142b6u);
    goto L_0e826;
L_0e824: /* 0x0270e824, 6c07 */
    r[7] = 0x00000000u;
L_0e826: /* 0x0270e82a, 24f7 */
    r[7] = fumu_load8(r[15] + 0x02716b3bu);
L_0e82c: /* 0x0270e82c, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0e82e: /* 0x0270e82e, 195e */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0e8ea; }
    goto L_0e832;
L_0e830: /* 0x0270e830, 6c04 */
    r[4] = 0x00000000u;
L_0e832: /* 0x0270e834, 6ff6 */
    r[6] = 0x000000ffu;
L_0e836: /* 0x0270e83a, 1c8c */
    fumu_push(c, 0x0270e83cu);
    if (!fumu_host_game_call(c, 0x02713552u)) oracle_13552(c, 0x02713552u);
L_0e83c: /* 0x0270e840, 34f0 */
    fumu_store8(r[15] + 0x0271675cu, r[0]);
L_0e842: /* 0x0270e842, 1f54 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0e8ea;
L_0e844: /* 0x0270e844, 6c04 */
    r[4] = 0x00000000u;
L_0e846: /* 0x0270e846, 3414 */
    fumu_store8(r[1] + 0x00000000u, r[4]);
L_0e848: /* 0x0270e848, 1f51 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0e8ea;
L_0e84a: /* 0x0270e84a, 6c04 */
    r[4] = 0x00000000u;
L_0e84c: /* 0x0270e84c, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0e84e: /* 0x0270e84e, 1847 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0e8dc; }
L_0e850: /* 0x0270e850, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_0e852: /* 0x0270e852, 180a */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0e866; }
L_0e854: /* 0x0270e858, 1cf6 */
    fumu_push(c, 0x0270e85au);
    if (!fumu_host_game_call(c, 0x0270f244u)) oracle_0f244(c, 0x0270f244u);
L_0e85a: /* 0x0270e85e, b0f7 */
    fumu_store8(r[15] + 0x02716b34u, fumu_load8(r[15] + 0x02716b34u) | 128);
L_0e860: /* 0x0270e864, 1c8b */
    fumu_push(c, 0x0270e866u);
    if (!fumu_host_game_call(c, 0x0270ef7au)) oracle_0ef7a(c, 0x0270ef7au);
L_0e866: /* 0x0270e86a, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0e86c: /* 0x0270e86c, 2e54 */
    r[4] = r[5];
L_0e86e: /* 0x0270e86e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0e870: /* 0x0270e870, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e872: /* 0x0270e872, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0e874: /* 0x0270e878, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0e87a: /* 0x0270e87a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e87c: /* 0x0270e87e, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000003u);
L_0e880: /* 0x0270e880, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_0e882: /* 0x0270e884, 3445 */
    fumu_store8(r[4] + 0x00000003u, r[5]);
L_0e886: /* 0x0270e88a, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0e88c: /* 0x0270e88c, 2e54 */
    r[4] = r[5];
L_0e88e: /* 0x0270e88e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0e890: /* 0x0270e890, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e892: /* 0x0270e892, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0e894: /* 0x0270e894, 2e45 */
    r[5] = r[4];
L_0e896: /* 0x0270e89a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_0e89c: /* 0x0270e89c, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_0e89e: /* 0x0270e8a0, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000003u);
L_0e8a2: /* 0x0270e8a2, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_0e8a4: /* 0x0270e8a4, 1704 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0e8ac; }
    goto L_0e8a8;
L_0e8a6: /* 0x0270e8a6, 6c04 */
    r[4] = 0x00000000u;
L_0e8a8: /* 0x0270e8aa, 3454 */
    fumu_store8(r[5] + 0x00000003u, r[4]);
L_0e8ac: /* 0x0270e8b0, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0e8b2: /* 0x0270e8b2, 2e54 */
    r[4] = r[5];
L_0e8b4: /* 0x0270e8b4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0e8b6: /* 0x0270e8b6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e8b8: /* 0x0270e8b8, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0e8ba: /* 0x0270e8be, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0e8c0: /* 0x0270e8c0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e8c2: /* 0x0270e8c4, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000005u);
L_0e8c6: /* 0x0270e8c8, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000006u);
L_0e8ca: /* 0x0270e8ce, 1c7c */
    fumu_push(c, 0x0270e8d0u);
    if (!fumu_host_game_call(c, 0x0270efc6u)) oracle_0efc6(c, 0x0270efc6u);
L_0e8d0: /* 0x0270e8d4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b3au);
L_0e8d6: /* 0x0270e8d6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e8d8: /* 0x0270e8d8, 1a08 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0e8e8; }
L_0e8da: /* 0x0270e8da, 1e06 */
    goto L_0e8e6;
L_0e8dc: /* 0x0270e8e0, 1d84 */
    fumu_push(c, 0x0270e8e4u);
    r[6] = 0x00000009u; /* delay slot */
    if (!fumu_host_game_call(c, 0x027135e8u)) oracle_135e8(c, 0x027135e8u);
    goto L_0e8e4;
L_0e8e2: /* 0x0270e8e2, 6c96 */
    r[6] = 0x00000009u;
L_0e8e4: /* 0x0270e8e4, 6c04 */
    r[4] = 0x00000000u;
L_0e8e6: /* 0x0270e8e6, 3414 */
    fumu_store8(r[1] + 0x00000000u, r[4]);
L_0e8e8: /* 0x0270e8e8, 2e34 */
    r[4] = r[3];
L_0e8ea: /* 0x0270e8ea, 0243 */
    fumu_popn(c, 3);
L_0e8ec: /* 0x0270e8ec, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x0270e8eeu)) oracle_0e8ee(c, 0x0270e8eeu); return;
}
