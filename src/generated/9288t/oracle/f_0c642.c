#include "functions.h"

/* Original 0x0270c642: 消息与交互 / select_save_slot */
void oracle_0c642(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270c642u: goto L_0c642;
    default: fumu_fault(entry); return;
    }
L_0c642: /* 0x0270c642, 0203 */
    fumu_pushn(c, 3);
L_0c644: /* 0x0270c644, 840d */
    c->sp -= 52;
L_0c646: /* 0x0270c64a, 1df0 */
    fumu_push(c, 0x0270c64eu);
    r[0] = (unsigned char)r[6]; /* delay slot */
    oracle_13a2a(c, 0x02713a2au);
    goto L_0c64e;
L_0c64c: /* 0x0270c64c, a560 */
    r[0] = (unsigned char)r[6];
L_0c64e: /* 0x0270c64e, 6cb6 */
    r[6] = 0x0000000bu;
L_0c650: /* 0x0270c650, 6c27 */
    r[7] = 0x00000002u;
L_0c652: /* 0x0270c656, 1dca */
    fumu_push(c, 0x0270c65au);
    r[8] = r[0]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0c65a;
L_0c658: /* 0x0270c658, 2e08 */
    r[8] = r[0];
L_0c65a: /* 0x0270c65c, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000002u);
L_0c65e: /* 0x0270c660, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000003u);
L_0c662: /* 0x0270c664, 6f04 */
    r[4] = 0x000000f0u;
L_0c666: /* 0x0270c666, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0c668: /* 0x0270c668, 2e45 */
    r[5] = r[4];
L_0c66a: /* 0x0270c66a, 9c15 */
    r[5] = fumu_rotate(r[5], 1, 1); fumu_nz(c, r[5]);
L_0c66c: /* 0x0270c66c, 7015 */
    r[5] = r[5] & 0x00000001u; fumu_nz(c, r[5]);
L_0c66e: /* 0x0270c66e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0c670: /* 0x0270c670, 9014 */
    r[4] = (int)r[4] >> 1; fumu_nz(c, r[4]);
L_0c672: /* 0x0270c672, a544 */
    r[4] = (unsigned char)r[4];
L_0c674: /* 0x0270c674, 5ca4 */
    fumu_store32(c->sp + 0x00000028u, r[4]);
L_0c676: /* 0x0270c678, 6e04 */
    r[4] = 0x000000a0u;
L_0c67a: /* 0x0270c67a, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_0c67c: /* 0x0270c67c, 2e45 */
    r[5] = r[4];
L_0c67e: /* 0x0270c67e, 9c15 */
    r[5] = fumu_rotate(r[5], 1, 1); fumu_nz(c, r[5]);
L_0c680: /* 0x0270c680, 7015 */
    r[5] = r[5] & 0x00000001u; fumu_nz(c, r[5]);
L_0c682: /* 0x0270c682, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0c684: /* 0x0270c684, 9014 */
    r[4] = (int)r[4] >> 1; fumu_nz(c, r[4]);
L_0c686: /* 0x0270c686, a544 */
    r[4] = (unsigned char)r[4];
L_0c688: /* 0x0270c688, 5cb4 */
    fumu_store32(c->sp + 0x0000002cu, r[4]);
L_0c68a: /* 0x0270c68a, 50a4 */
    r[4] = fumu_load32(c->sp + 0x00000028u);
L_0c68c: /* 0x0270c68c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0c68e: /* 0x0270c68e, 50b5 */
    r[5] = fumu_load32(c->sp + 0x0000002cu);
L_0c690: /* 0x0270c690, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_0c692: /* 0x0270c692, 6cb6 */
    r[6] = 0x0000000bu;
L_0c694: /* 0x0270c694, 6c27 */
    r[7] = 0x00000002u;
L_0c696: /* 0x0270c696, 2e08 */
    r[8] = r[0];
L_0c698: /* 0x0270c69c, 1deb */
    fumu_push(c, 0x0270c6a0u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_0c6a0;
L_0c69e: /* 0x0270c69e, 6c09 */
    r[9] = 0x00000000u;
L_0c6a0: /* 0x0270c6a0, 6c06 */
    r[6] = 0x00000000u;
L_0c6a2: /* 0x0270c6a2, 5cc6 */
    fumu_store32(c->sp + 0x00000030u, r[6]);
L_0c6a4: /* 0x0270c6a4, 50c6 */
    r[6] = fumu_load32(c->sp + 0x00000030u);
L_0c6a6: /* 0x0270c6a6, a417 */
    r[7] = c->sp;
L_0c6a8: /* 0x0270c6a8, 6187 */
    r[7] = fumu_add(c, r[7], 0x00000018u);
L_0c6aa: /* 0x0270c6aa, a418 */
    r[8] = c->sp;
L_0c6ac: /* 0x0270c6b0, 1dda */
    fumu_push(c, 0x0270c6b4u);
    r[8] = fumu_add(c, r[8], 0x00000008u); /* delay slot */
    oracle_0d064(c, 0x0270d064u);
    goto L_0c6b4;
L_0c6b2: /* 0x0270c6b2, 6088 */
    r[8] = fumu_add(c, r[8], 0x00000008u);
L_0c6b4: /* 0x0270c6b4, a544 */
    r[4] = (unsigned char)r[4];
L_0c6b6: /* 0x0270c6b6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c6b8: /* 0x0270c6b8, 1b0c */
    condition = fumu_condition(c, 13);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0c6d0; }
    goto L_0c6bc;
L_0c6ba: /* 0x0270c6ba, 6c00 */
    r[0] = 0x00000000u;
L_0c6bc: /* 0x0270c6bc, a416 */
    r[6] = c->sp;
L_0c6be: /* 0x0270c6be, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0c6c0: /* 0x0270c6c4, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717aacu);
L_0c6c6: /* 0x0270c6ca, 1db5 */
    fumu_push(c, 0x0270c6ceu);
    r[8] = 0x0000000au; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0c6ce;
L_0c6cc: /* 0x0270c6cc, 6ca8 */
    r[8] = 0x0000000au;
L_0c6ce: /* 0x0270c6ce, 1e2c */
    goto L_0c726;
L_0c6d0: /* 0x0270c6d0, 50c3 */
    r[3] = fumu_load32(c->sp + 0x00000030u);
L_0c6d2: /* 0x0270c6d2, 8c23 */
    r[3] = r[3] << 2; fumu_nz(c, r[3]);
L_0c6d4: /* 0x0270c6d4, a414 */
    r[4] = c->sp;
L_0c6d6: /* 0x0270c6d6, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0c6d8: /* 0x0270c6da, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000018u);
L_0c6dc: /* 0x0270c6dc, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_0c6de: /* 0x0270c6de, 191f */
    condition = fumu_condition(c, 12);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_0c71c; }
    goto L_0c6e2;
L_0c6e0: /* 0x0270c6e0, 2e05 */
    r[5] = r[0];
L_0c6e2: /* 0x0270c6e2, 2235 */
    r[5] = fumu_add(c, r[5], r[3]);
L_0c6e4: /* 0x0270c6e4, 2e54 */
    r[4] = r[5];
L_0c6e6: /* 0x0270c6ea, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717a94u);
L_0c6ec: /* 0x0270c6ec, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0c6ee: /* 0x0270c6ee, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0c6f0: /* 0x0270c6f0, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_0c6f2: /* 0x0270c6f2, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0c6f4: /* 0x0270c6f4, 2e64 */
    r[4] = r[6];
L_0c6f6: /* 0x0270c6f6, a542 */
    r[2] = (unsigned char)r[4];
L_0c6f8: /* 0x0270c6fc, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717aa0u);
L_0c6fe: /* 0x0270c6fe, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0c700: /* 0x0270c700, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0c702: /* 0x0270c702, 50b5 */
    r[5] = fumu_load32(c->sp + 0x0000002cu);
L_0c704: /* 0x0270c704, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0c706: /* 0x0270c706, 2e54 */
    r[4] = r[5];
L_0c708: /* 0x0270c708, 6434 */
    r[4] = fumu_sub(c, r[4], 0x00000003u);
L_0c70a: /* 0x0270c70a, a541 */
    r[1] = (unsigned char)r[4];
L_0c70c: /* 0x0270c70c, 5c02 */
    fumu_store32(c->sp + 0x00000000u, r[2]);
L_0c70e: /* 0x0270c70e, 5c11 */
    fumu_store32(c->sp + 0x00000004u, r[1]);
L_0c710: /* 0x0270c710, 6cb6 */
    r[6] = 0x0000000bu;
L_0c712: /* 0x0270c712, 6c17 */
    r[7] = 0x00000001u;
L_0c714: /* 0x0270c718, 1dad */
    fumu_push(c, 0x0270c71cu);
    r[9] = 0x00000006u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_0c71c;
L_0c71a: /* 0x0270c71a, 6c69 */
    r[9] = 0x00000006u;
L_0c71c: /* 0x0270c71c, 2e04 */
    r[4] = r[0];
L_0c71e: /* 0x0270c71e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0c720: /* 0x0270c720, a540 */
    r[0] = (unsigned char)r[4];
L_0c722: /* 0x0270c722, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0c724: /* 0x0270c724, 16d8 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0c6d4; }
L_0c726: /* 0x0270c726, 50c5 */
    r[5] = fumu_load32(c->sp + 0x00000030u);
L_0c728: /* 0x0270c728, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_0c72a: /* 0x0270c72a, 2e54 */
    r[4] = r[5];
L_0c72c: /* 0x0270c730, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717a97u);
L_0c732: /* 0x0270c732, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0c734: /* 0x0270c734, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0c736: /* 0x0270c736, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_0c738: /* 0x0270c738, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0c73a: /* 0x0270c73e, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717aa3u);
L_0c740: /* 0x0270c740, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0c742: /* 0x0270c742, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0c744: /* 0x0270c744, 50b7 */
    r[7] = fumu_load32(c->sp + 0x0000002cu);
L_0c746: /* 0x0270c746, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0c748: /* 0x0270c748, a566 */
    r[6] = (unsigned char)r[6];
L_0c74a: /* 0x0270c74a, a577 */
    r[7] = (unsigned char)r[7];
L_0c74c: /* 0x0270c74c, a418 */
    r[8] = c->sp;
L_0c74e: /* 0x0270c752, 1df8 */
    fumu_push(c, 0x0270c756u);
    r[8] = fumu_add(c, r[8], 0x00000008u); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0c756;
L_0c754: /* 0x0270c754, 6088 */
    r[8] = fumu_add(c, r[8], 0x00000008u);
L_0c756: /* 0x0270c75a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0c75c: /* 0x0270c75c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c75e: /* 0x0270c75e, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0c768; }
L_0c760: /* 0x0270c762, 6ff4 */
    r[4] = 0x000000ffu;
L_0c764: /* 0x0270c766, 1eb2 */
    goto L_0c8ca;
L_0c768: /* 0x0270c768, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_0c76a: /* 0x0270c76a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0c76c: /* 0x0270c76c, a544 */
    r[4] = (unsigned char)r[4];
L_0c76e: /* 0x0270c76e, 5cc4 */
    fumu_store32(c->sp + 0x00000030u, r[4]);
L_0c770: /* 0x0270c770, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_0c772: /* 0x0270c772, 1699 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0c6a4; }
L_0c774: /* 0x0270c778, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0c77a: /* 0x0270c77c, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_0c77e: /* 0x0270c782, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0c784: /* 0x0270c784, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270c788u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0c788;
L_0c786: /* 0x0270c786, 6c17 */
    r[7] = 0x00000001u;
L_0c788: /* 0x0270c788, 6c00 */
    r[0] = 0x00000000u;
L_0c78a: /* 0x0270c78e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02717a97u);
L_0c790: /* 0x0270c790, 50a5 */
    r[5] = fumu_load32(c->sp + 0x00000028u);
L_0c792: /* 0x0270c792, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0c794: /* 0x0270c794, 2e54 */
    r[4] = r[5];
L_0c796: /* 0x0270c796, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0c798: /* 0x0270c798, a542 */
    r[2] = (unsigned char)r[4];
L_0c79a: /* 0x0270c79e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02717aa3u);
L_0c7a0: /* 0x0270c7a0, 50b6 */
    r[6] = fumu_load32(c->sp + 0x0000002cu);
L_0c7a2: /* 0x0270c7a2, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0c7a4: /* 0x0270c7a4, 1f78 */
    r[4] = r[6]; /* delay slot */
    goto L_0c894;
L_0c7a6: /* 0x0270c7a6, 2e64 */
    r[4] = r[6];
L_0c7a8: /* 0x0270c7a8, a417 */
    r[7] = c->sp;
L_0c7aa: /* 0x0270c7ae, 1d9b */
    fumu_push(c, 0x0270c7b2u);
    r[7] = fumu_add(c, r[7], 0x0000001cu); /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_get_touch_menu_message);
    goto L_0c7b2;
L_0c7b0: /* 0x0270c7b0, 61c7 */
    r[7] = fumu_add(c, r[7], 0x0000001cu);
L_0c7b2: /* 0x0270c7b2, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_0c7b4: /* 0x0270c7b6, 1883 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0c8bc; }
L_0c7b8: /* 0x0270c7b8, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_0c7ba: /* 0x0270c7bc, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_0c7be: /* 0x0270c7be, 1b09 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_0c7d0; }
    goto L_0c7c2;
L_0c7c0: /* 0x0270c7c0, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_0c7c2: /* 0x0270c7c4, 6fe4 */
    r[4] = 0x000000feu;
L_0c7c6: /* 0x0270c7ca, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c7cc: /* 0x0270c7ce, 1e7e */
    goto L_0c8ca;
L_0c7d0: /* 0x0270c7d0, 1a76 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0c8bc; }
L_0c7d2: /* 0x0270c7d2, 4924 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000024u);
L_0c7d4: /* 0x0270c7d4, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_0c7d6: /* 0x0270c7d6, 1914 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0c7fe; }
    goto L_0c7da;
L_0c7d8: /* 0x0270c7d8, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_0c7da: /* 0x0270c7da, 0904 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_0c7e2; }
    goto L_0c7de;
L_0c7dc: /* 0x0270c7dc, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0c7de: /* 0x0270c7de, 181e */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0c81a; }
L_0c7e0: /* 0x0270c7e0, 1e2c */
    goto L_0c838;
L_0c7e2: /* 0x0270c7e4, 6a74 */
    fumu_sub(c, r[4], 0x00000067u);
L_0c7e6: /* 0x0270c7e6, 1808 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0c7f6; }
L_0c7e8: /* 0x0270c7ea, 6ac4 */
    fumu_sub(c, r[4], 0x0000006cu);
L_0c7ec: /* 0x0270c7ec, 1b26 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0c838; }
    goto L_0c7f0;
L_0c7ee: /* 0x0270c7ee, 2e04 */
    r[4] = r[0];
L_0c7f0: /* 0x0270c7f0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0c7f2: /* 0x0270c7f2, 1f23 */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_0c838;
L_0c7f4: /* 0x0270c7f4, a540 */
    r[0] = (unsigned char)r[4];
L_0c7f6: /* 0x0270c7f6, 2e04 */
    r[4] = r[0];
L_0c7f8: /* 0x0270c7f8, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0c7fa: /* 0x0270c7fa, 1f1f */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_0c838;
L_0c7fc: /* 0x0270c7fc, a540 */
    r[0] = (unsigned char)r[4];
L_0c7fe: /* 0x0270c802, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0c804: /* 0x0270c806, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_0c808: /* 0x0270c80c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0c80e: /* 0x0270c810, 6c88 */
    r[8] = 0x000000c8u;
L_0c812: /* 0x0270c812, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270c816u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0c816;
L_0c814: /* 0x0270c814, 6c17 */
    r[7] = 0x00000001u;
L_0c816: /* 0x0270c816, 1f5a */
    r[4] = r[0]; /* delay slot */
    goto L_0c8ca;
L_0c818: /* 0x0270c818, 2e04 */
    r[4] = r[0];
L_0c81a: /* 0x0270c81e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0c820: /* 0x0270c822, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_0c824: /* 0x0270c828, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0c82a: /* 0x0270c82c, 6c88 */
    r[8] = 0x000000c8u;
L_0c82e: /* 0x0270c82e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270c832u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0c832;
L_0c830: /* 0x0270c830, 6c17 */
    r[7] = 0x00000001u;
L_0c832: /* 0x0270c834, 6fe4 */
    r[4] = 0x000000feu;
L_0c836: /* 0x0270c836, 1e4a */
    goto L_0c8ca;
L_0c838: /* 0x0270c83a, 6b00 */
    fumu_sub(c, r[0], 0x000000f0u);
L_0c83c: /* 0x0270c83c, 1602 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0c840; }
L_0c83e: /* 0x0270c83e, 6c20 */
    r[0] = 0x00000002u;
L_0c840: /* 0x0270c840, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0c842: /* 0x0270c842, 1703 */
    condition = fumu_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0c848; }
    goto L_0c846;
L_0c844: /* 0x0270c844, 2e24 */
    r[4] = r[2];
L_0c846: /* 0x0270c846, 6c00 */
    r[0] = 0x00000000u;
L_0c848: /* 0x0270c84a, 6124 */
    r[4] = fumu_add(c, r[4], 0x00000052u);
L_0c84c: /* 0x0270c84c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0c84e: /* 0x0270c84e, 2e14 */
    r[4] = r[1];
L_0c850: /* 0x0270c850, 6114 */
    r[4] = fumu_add(c, r[4], 0x00000011u);
L_0c852: /* 0x0270c852, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0c854: /* 0x0270c858, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0c85a: /* 0x0270c85e, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_0c860: /* 0x0270c860, 2e28 */
    r[8] = r[2];
L_0c862: /* 0x0270c866, 1dff */
    fumu_push(c, 0x0270c86au);
    r[9] = r[1]; /* delay slot */
    oracle_13e64(c, 0x02713e64u);
    goto L_0c86a;
L_0c868: /* 0x0270c868, 2e19 */
    r[9] = r[1];
L_0c86a: /* 0x0270c86a, 2e05 */
    r[5] = r[0];
L_0c86c: /* 0x0270c86c, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_0c86e: /* 0x0270c86e, 2e54 */
    r[4] = r[5];
L_0c870: /* 0x0270c874, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717a97u);
L_0c876: /* 0x0270c876, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0c878: /* 0x0270c878, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0c87a: /* 0x0270c87a, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_0c87c: /* 0x0270c87c, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0c87e: /* 0x0270c87e, 2e64 */
    r[4] = r[6];
L_0c880: /* 0x0270c880, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0c882: /* 0x0270c882, a542 */
    r[2] = (unsigned char)r[4];
L_0c884: /* 0x0270c888, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717aa3u);
L_0c88a: /* 0x0270c88a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0c88c: /* 0x0270c88c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0c88e: /* 0x0270c88e, 50b5 */
    r[5] = fumu_load32(c->sp + 0x0000002cu);
L_0c890: /* 0x0270c890, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0c892: /* 0x0270c892, 2e54 */
    r[4] = r[5];
L_0c894: /* 0x0270c894, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0c896: /* 0x0270c896, a541 */
    r[1] = (unsigned char)r[4];
L_0c898: /* 0x0270c898, 2e24 */
    r[4] = r[2];
L_0c89a: /* 0x0270c89c, 6124 */
    r[4] = fumu_add(c, r[4], 0x00000052u);
L_0c89e: /* 0x0270c89e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0c8a0: /* 0x0270c8a0, 2e14 */
    r[4] = r[1];
L_0c8a2: /* 0x0270c8a2, 6114 */
    r[4] = fumu_add(c, r[4], 0x00000011u);
L_0c8a4: /* 0x0270c8a4, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0c8a6: /* 0x0270c8aa, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0c8ac: /* 0x0270c8b0, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_0c8b2: /* 0x0270c8b2, 2e28 */
    r[8] = r[2];
L_0c8b4: /* 0x0270c8b8, 1dd6 */
    fumu_push(c, 0x0270c8bcu);
    r[9] = r[1]; /* delay slot */
    oracle_13e64(c, 0x02713e64u);
    goto L_0c8bc;
L_0c8ba: /* 0x0270c8ba, 2e19 */
    r[9] = r[1];
L_0c8bc: /* 0x0270c8c0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0c8c2: /* 0x0270c8c2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c8c4: /* 0x0270c8c6, 1971 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0c7a8; }
    goto L_0c8ca;
L_0c8c8: /* 0x0270c8c8, 6c06 */
    r[6] = 0x00000000u;
L_0c8ca: /* 0x0270c8ca, 800d */
    c->sp += 52;
L_0c8cc: /* 0x0270c8cc, 0243 */
    fumu_popn(c, 3);
L_0c8ce: /* 0x0270c8ce, 0640 */
    c->sp += 4;
    return;
L_0c8d0: /* 0x0270c8d0, 6c14 */
    r[4] = 0x00000001u;
L_0c8d2: /* 0x0270c8d2, 0640 */
    c->sp += 4;
    return;
    oracle_0c8d4(c, 0x0270c8d4u); return;
}
