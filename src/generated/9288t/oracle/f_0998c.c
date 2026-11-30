#include "functions.h"

/* Original 0x0270998c:  */
void oracle_0998c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270998cu: goto L_0998c;
    default: fumu_fault(entry); return;
    }
L_0998c: /* 0x0270998c, 0203 */
    fumu_pushn(c, 3);
L_0998e: /* 0x0270998e, 840e */
    c->sp -= 56;
L_09990: /* 0x02709990, 2e80 */
    r[0] = r[8];
L_09992: /* 0x02709992, a566 */
    r[6] = (unsigned char)r[6];
L_09994: /* 0x02709994, 5cb6 */
    fumu_store32(c->sp + 0x0000002cu, r[6]);
L_09996: /* 0x0270999a, 30f1 */
    r[1] = fumu_load32(r[15] + 0x02716b30u);
L_0999c: /* 0x0270999c, 5cd1 */
    fumu_store32(c->sp + 0x00000034u, r[1]);
L_0999e: /* 0x0270999e, 5cc9 */
    fumu_store32(c->sp + 0x00000030u, r[9]);
L_099a0: /* 0x027099a0, a572 */
    r[2] = (unsigned char)r[7];
L_099a2: /* 0x027099a2, 6c03 */
    r[3] = 0x00000000u;
L_099a4: /* 0x027099a8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_099aa: /* 0x027099ac, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_099ae: /* 0x027099ae, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027099b2u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_099b2;
L_099b0: /* 0x027099b0, 6cf6 */
    r[6] = 0x0000000fu;
L_099b2: /* 0x027099b2, a944 */
    r[4] = (int)(short)r[4];
L_099b4: /* 0x027099b4, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_099b6: /* 0x027099b8, 6f46 */
    r[6] = 0x00000034u;
L_099ba: /* 0x027099bc, 6f57 */
    r[7] = 0x00000035u;
L_099be: /* 0x027099c0, 6fb8 */
    r[8] = 0x000000bbu;
L_099c2: /* 0x027099c4, 6eb9 */
    r[9] = 0x0000006bu;
L_099c6: /* 0x027099ca, 1c7d */
    fumu_push(c, 0x027099ccu);
    oracle_13ac4(c, 0x02713ac4u);
L_099cc: /* 0x027099d0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_099d2: /* 0x027099d4, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_099d6: /* 0x027099d6, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027099dau);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_099da;
L_099d8: /* 0x027099d8, 6d06 */
    r[6] = 0x00000010u;
L_099da: /* 0x027099dc, 6ea5 */
    r[5] = 0x0000006au;
L_099de: /* 0x027099de, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_099e0: /* 0x027099e0, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_099e2: /* 0x027099e2, 5c23 */
    fumu_store32(c->sp + 0x00000008u, r[3]);
L_099e4: /* 0x027099e6, 6f57 */
    r[7] = 0x00000035u;
L_099e8: /* 0x027099ea, 6f68 */
    r[8] = 0x00000036u;
L_099ec: /* 0x027099ee, 6fa9 */
    r[9] = 0x000000bau;
L_099f0: /* 0x027099f4, 1d29 */
    fumu_push(c, 0x027099f8u);
    r[6] = r[3]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_099f8;
L_099f6: /* 0x027099f6, 2e36 */
    r[6] = r[3];
L_099f8: /* 0x027099f8, a416 */
    r[6] = c->sp;
L_099fa: /* 0x027099fa, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_099fc: /* 0x02709a00, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717934u);
L_09a02: /* 0x02709a06, 1d17 */
    fumu_push(c, 0x02709a0au);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_09a0a;
L_09a08: /* 0x02709a08, 6cc8 */
    r[8] = 0x0000000cu;
L_09a0a: /* 0x02709a0c, 6f76 */
    r[6] = 0x00000037u;
L_09a0e: /* 0x02709a10, 6f87 */
    r[7] = 0x00000038u;
L_09a12: /* 0x02709a12, a418 */
    r[8] = c->sp;
L_09a14: /* 0x02709a18, 1d95 */
    fumu_push(c, 0x02709a1cu);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_09a1c;
L_09a1a: /* 0x02709a1a, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_09a1c: /* 0x02709a1c, a416 */
    r[6] = c->sp;
L_09a1e: /* 0x02709a1e, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_09a20: /* 0x02709a20, 2e07 */
    r[7] = r[0];
L_09a22: /* 0x02709a26, 1d07 */
    fumu_push(c, 0x02709a2au);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_09a2a;
L_09a28: /* 0x02709a28, 6cc8 */
    r[8] = 0x0000000cu;
L_09a2a: /* 0x02709a2c, 6f76 */
    r[6] = 0x00000037u;
L_09a2e: /* 0x02709a30, 6c87 */
    r[7] = 0x00000048u;
L_09a32: /* 0x02709a32, a418 */
    r[8] = c->sp;
L_09a34: /* 0x02709a38, 1d85 */
    fumu_push(c, 0x02709a3cu);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_09a3c;
L_09a3a: /* 0x02709a3a, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_09a3c: /* 0x02709a3c, a416 */
    r[6] = c->sp;
L_09a3e: /* 0x02709a3e, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_09a40: /* 0x02709a44, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271793cu);
L_09a46: /* 0x02709a4a, 1df5 */
    fumu_push(c, 0x02709a4eu);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_09a4e;
L_09a4c: /* 0x02709a4c, 6cc8 */
    r[8] = 0x0000000cu;
L_09a4e: /* 0x02709a50, 6c56 */
    r[6] = 0x00000085u;
L_09a52: /* 0x02709a54, 6c87 */
    r[7] = 0x00000048u;
L_09a56: /* 0x02709a56, a418 */
    r[8] = c->sp;
L_09a58: /* 0x02709a5c, 1d73 */
    fumu_push(c, 0x02709a60u);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_09a60;
L_09a5e: /* 0x02709a5e, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_09a60: /* 0x02709a60, 50b4 */
    r[4] = fumu_load32(c->sp + 0x0000002cu);
L_09a62: /* 0x02709a62, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_09a64: /* 0x02709a64, 1a12 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09a88; }
L_09a66: /* 0x02709a66, a416 */
    r[6] = c->sp;
L_09a68: /* 0x02709a68, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_09a6a: /* 0x02709a6e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717940u);
L_09a70: /* 0x02709a74, 1de0 */
    fumu_push(c, 0x02709a78u);
    r[8] = 0x00000010u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_09a78;
L_09a76: /* 0x02709a76, 6d08 */
    r[8] = 0x00000010u;
L_09a78: /* 0x02709a78, 1e11 */
    goto L_09a9a;
L_09a7a: /* 0x02709a7c, 6fe4 */
    r[4] = 0x000000feu;
L_09a7e: /* 0x02709a82, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_09a84: /* 0x02709a86, 1eea */
    goto L_09c5a;
L_09a88: /* 0x02709a88, a416 */
    r[6] = c->sp;
L_09a8a: /* 0x02709a8a, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_09a8c: /* 0x02709a90, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717950u);
L_09a92: /* 0x02709a96, 1dcf */
    fumu_push(c, 0x02709a9au);
    r[8] = 0x00000010u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_09a9a;
L_09a98: /* 0x02709a98, 6d08 */
    r[8] = 0x00000010u;
L_09a9a: /* 0x02709a9c, 6f76 */
    r[6] = 0x00000037u;
L_09a9e: /* 0x02709aa0, 6d87 */
    r[7] = 0x00000058u;
L_09aa2: /* 0x02709aa2, a418 */
    r[8] = c->sp;
L_09aa4: /* 0x02709aa8, 1d4d */
    fumu_push(c, 0x02709aacu);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_09aac;
L_09aaa: /* 0x02709aaa, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_09aac: /* 0x02709aac, 6c10 */
    r[0] = 0x00000001u;
L_09aae: /* 0x02709aae, 6810 */
    fumu_sub(c, r[0], 0x00000001u);
L_09ab0: /* 0x02709ab0, 1a48 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09b40; }
L_09ab2: /* 0x02709ab6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09ab8: /* 0x02709aba, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09abc: /* 0x02709abc, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709ac0u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_09ac0;
L_09abe: /* 0x02709abe, 6cf6 */
    r[6] = 0x0000000fu;
L_09ac0: /* 0x02709ac0, a944 */
    r[4] = (int)(short)r[4];
L_09ac2: /* 0x02709ac2, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09ac4: /* 0x02709ac6, 6e86 */
    r[6] = 0x00000068u;
L_09ac8: /* 0x02709aca, 6f87 */
    r[7] = 0x00000038u;
L_09acc: /* 0x02709ace, 6f48 */
    r[8] = 0x000000b4u;
L_09ad0: /* 0x02709ad2, 6c79 */
    r[9] = 0x00000047u;
L_09ad4: /* 0x02709ad8, 1cf6 */
    fumu_push(c, 0x02709adau);
    oracle_13ac4(c, 0x02713ac4u);
L_09ada: /* 0x02709ade, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09ae0: /* 0x02709ae2, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09ae4: /* 0x02709ae4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709ae8u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_09ae8;
L_09ae6: /* 0x02709ae6, 6cf6 */
    r[6] = 0x0000000fu;
L_09ae8: /* 0x02709ae8, a944 */
    r[4] = (int)(short)r[4];
L_09aea: /* 0x02709aea, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09aec: /* 0x02709aee, 6d56 */
    r[6] = 0x00000095u;
L_09af0: /* 0x02709af2, 6c87 */
    r[7] = 0x00000048u;
L_09af4: /* 0x02709af6, 6f98 */
    r[8] = 0x000000b9u;
L_09af8: /* 0x02709afa, 6e99 */
    r[9] = 0x00000069u;
L_09afc: /* 0x02709b00, 1ce2 */
    fumu_push(c, 0x02709b02u);
    oracle_13ac4(c, 0x02713ac4u);
L_09b02: /* 0x02709b02, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_09b04: /* 0x02709b06, 6e86 */
    r[6] = 0x00000068u;
L_09b08: /* 0x02709b0a, 6f87 */
    r[7] = 0x00000038u;
L_09b0c: /* 0x02709b0c, 2e18 */
    r[8] = r[1];
L_09b0e: /* 0x02709b12, 1d68 */
    fumu_push(c, 0x02709b16u);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_09b16;
L_09b14: /* 0x02709b14, 6ca9 */
    r[9] = 0x0000000au;
L_09b16: /* 0x02709b16, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_09b18: /* 0x02709b1a, 6d56 */
    r[6] = 0x00000095u;
L_09b1c: /* 0x02709b1e, 6c87 */
    r[7] = 0x00000048u;
L_09b20: /* 0x02709b20, 2e28 */
    r[8] = r[2];
L_09b22: /* 0x02709b26, 1d5e */
    fumu_push(c, 0x02709b2au);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_09b2a;
L_09b28: /* 0x02709b28, 6ca9 */
    r[9] = 0x0000000au;
L_09b2a: /* 0x02709b2a, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_09b2c: /* 0x02709b2e, 6d56 */
    r[6] = 0x00000095u;
L_09b30: /* 0x02709b32, 6d87 */
    r[7] = 0x00000058u;
L_09b34: /* 0x02709b34, 2e38 */
    r[8] = r[3];
L_09b36: /* 0x02709b3a, 1d54 */
    fumu_push(c, 0x02709b3eu);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_09b3e;
L_09b3c: /* 0x02709b3c, 6ca9 */
    r[9] = 0x0000000au;
L_09b3e: /* 0x02709b3e, 6c00 */
    r[0] = 0x00000000u;
L_09b40: /* 0x02709b40, a417 */
    r[7] = c->sp;
L_09b42: /* 0x02709b42, 6207 */
    r[7] = fumu_add(c, r[7], 0x00000020u);
L_09b44: /* 0x02709b48, 1dce */
    fumu_push(c, 0x02709b4cu);
    r[6] = 0x00000000u; /* delay slot */
    oracle_140e4(c, 0x027140e4u);
    goto L_09b4c;
L_09b4a: /* 0x02709b4a, 6c06 */
    r[6] = 0x00000000u;
L_09b4c: /* 0x02709b4c, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_09b4e: /* 0x02709b4e, 18b0 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_09aae; }
L_09b50: /* 0x02709b50, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_09b52: /* 0x02709b54, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_09b56: /* 0x02709b56, 1992 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_09a7a; }
    goto L_09b5a;
L_09b58: /* 0x02709b58, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_09b5a: /* 0x02709b5a, 1a75 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09c44; }
L_09b5c: /* 0x02709b5c, 4944 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000028u);
L_09b5e: /* 0x02709b60, 6a74 */
    fumu_sub(c, r[4], 0x00000067u);
L_09b62: /* 0x02709b62, 1a39 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09bd4; }
L_09b64: /* 0x02709b64, 50b4 */
    r[4] = fumu_load32(c->sp + 0x0000002cu);
L_09b66: /* 0x02709b66, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_09b68: /* 0x02709b68, 1b14 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[3], 0x00000000u); /* delay slot */
    if (condition) { goto L_09b90; }
    goto L_09b6c;
L_09b6a: /* 0x02709b6a, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_09b6c: /* 0x02709b6c, 19a1 */
    condition = fumu_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_09aae; }
    goto L_09b70;
L_09b6e: /* 0x02709b6e, 2e34 */
    r[4] = r[3];
L_09b70: /* 0x02709b70, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_09b72: /* 0x02709b72, a543 */
    r[3] = (unsigned char)r[4];
L_09b74: /* 0x02709b74, 2e24 */
    r[4] = r[2];
L_09b76: /* 0x02709b76, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_09b78: /* 0x02709b78, a542 */
    r[2] = (unsigned char)r[4];
L_09b7a: /* 0x02709b7a, 50d1 */
    r[1] = fumu_load32(c->sp + 0x00000034u);
L_09b7c: /* 0x02709b7c, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_09b7e: /* 0x02709b7e, 2641 */
    r[1] = fumu_sub(c, r[1], r[4]);
L_09b80: /* 0x02709b80, 5cd1 */
    fumu_store32(c->sp + 0x00000034u, r[1]);
L_09b82: /* 0x02709b84, 69f1 */
    fumu_sub(c, r[1], 0x0001869fu);
L_09b86: /* 0x02709b86, 1794 */
    condition = fumu_condition(c, 11);
    r[0] = 0x00000001u; /* delay slot */
    if (condition) { goto L_09aae; }
    goto L_09b8a;
L_09b88: /* 0x02709b88, 6c10 */
    r[0] = 0x00000001u;
L_09b8a: /* 0x02709b8c, 6df1 */
    r[1] = 0x0001869fu;
L_09b8e: /* 0x02709b8e, 1e90 */
    goto L_09aae;
L_09b90: /* 0x02709b90, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_09b92: /* 0x02709b92, 2a41 */
    fumu_sub(c, r[1], r[4]);
L_09b94: /* 0x02709b94, 140e */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_09bb0; }
L_09b96: /* 0x02709b98, 6a22 */
    fumu_sub(c, r[2], 0x00000062u);
L_09b9a: /* 0x02709b9a, 118a */
    condition = fumu_condition(c, 8);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_09aae; }
    goto L_09b9e;
L_09b9c: /* 0x02709b9c, 2e24 */
    r[4] = r[2];
L_09b9e: /* 0x02709b9e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_09ba0: /* 0x02709ba0, a542 */
    r[2] = (unsigned char)r[4];
L_09ba2: /* 0x02709ba2, 2e34 */
    r[4] = r[3];
L_09ba4: /* 0x02709ba4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_09ba6: /* 0x02709ba6, a543 */
    r[3] = (unsigned char)r[4];
L_09ba8: /* 0x02709ba8, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_09baa: /* 0x02709bac, 1f80 */
    r[1] = fumu_sub(c, r[1], r[4]); /* delay slot */
    goto L_09aac;
L_09bae: /* 0x02709bae, 2641 */
    r[1] = fumu_sub(c, r[1], r[4]);
L_09bb0: /* 0x02709bb0, a416 */
    r[6] = c->sp;
L_09bb2: /* 0x02709bb2, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_09bb4: /* 0x02709bb8, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717960u);
L_09bba: /* 0x02709bbe, 1d3b */
    fumu_push(c, 0x02709bc2u);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_09bc2;
L_09bc0: /* 0x02709bc0, 6cc8 */
    r[8] = 0x0000000cu;
L_09bc2: /* 0x02709bc2, a416 */
    r[6] = c->sp;
L_09bc4: /* 0x02709bc6, 6e47 */
    r[7] = 0x00000064u;
L_09bc8: /* 0x02709bcc, 1d38 */
    fumu_push(c, 0x02709bd0u);
    r[6] = fumu_add(c, r[6], 0x0000000cu); /* delay slot */
    oracle_1383c(c, 0x0271383cu);
    goto L_09bd0;
L_09bce: /* 0x02709bce, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_09bd0: /* 0x02709bd2, 1e6e */
    goto L_09aae;
L_09bd4: /* 0x02709bd6, 6ac4 */
    fumu_sub(c, r[4], 0x0000006cu);
L_09bd8: /* 0x02709bd8, 1a27 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09c26; }
L_09bda: /* 0x02709bda, 50b4 */
    r[4] = fumu_load32(c->sp + 0x0000002cu);
L_09bdc: /* 0x02709bdc, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_09bde: /* 0x02709bde, 1b18 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[3], 0x00000000u); /* delay slot */
    if (condition) { goto L_09c0e; }
    goto L_09be2;
L_09be0: /* 0x02709be0, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_09be2: /* 0x02709be2, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_09be4: /* 0x02709be6, 1964 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_09aae; }
    goto L_09bea;
L_09be8: /* 0x02709be8, 2e24 */
    r[4] = r[2];
L_09bea: /* 0x02709bea, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_09bec: /* 0x02709bec, a542 */
    r[2] = (unsigned char)r[4];
L_09bee: /* 0x02709bee, 2e34 */
    r[4] = r[3];
L_09bf0: /* 0x02709bf0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_09bf2: /* 0x02709bf2, a543 */
    r[3] = (unsigned char)r[4];
L_09bf4: /* 0x02709bf4, 50d1 */
    r[1] = fumu_load32(c->sp + 0x00000034u);
L_09bf6: /* 0x02709bf6, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_09bf8: /* 0x02709bf8, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_09bfa: /* 0x02709bfa, 5cd1 */
    fumu_store32(c->sp + 0x00000034u, r[1]);
L_09bfc: /* 0x02709bfe, 69f1 */
    fumu_sub(c, r[1], 0x0001869fu);
L_09c00: /* 0x02709c02, 1756 */
    condition = fumu_condition(c, 11);
    r[0] = 0x00000001u; /* delay slot */
    if (condition) { goto L_09aae; }
    goto L_09c06;
L_09c04: /* 0x02709c04, 6c10 */
    r[0] = 0x00000001u;
L_09c06: /* 0x02709c08, 6df1 */
    r[1] = 0x0001869fu;
L_09c0a: /* 0x02709c0c, 1e51 */
    goto L_09aae;
L_09c0e: /* 0x02709c10, 194f */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_09aae; }
    goto L_09c14;
L_09c12: /* 0x02709c12, 2e24 */
    r[4] = r[2];
L_09c14: /* 0x02709c14, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_09c16: /* 0x02709c16, a542 */
    r[2] = (unsigned char)r[4];
L_09c18: /* 0x02709c18, 2e34 */
    r[4] = r[3];
L_09c1a: /* 0x02709c1a, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_09c1c: /* 0x02709c1c, a543 */
    r[3] = (unsigned char)r[4];
L_09c1e: /* 0x02709c1e, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_09c20: /* 0x02709c22, 1f45 */
    r[1] = fumu_add(c, r[1], r[4]); /* delay slot */
    goto L_09aac;
L_09c24: /* 0x02709c24, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_09c26: /* 0x02709c26, 4944 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000028u);
L_09c28: /* 0x02709c28, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_09c2a: /* 0x02709c2a, 1b08 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_09c3a; }
    goto L_09c2e;
L_09c2c: /* 0x02709c2c, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_09c2e: /* 0x02709c30, 6ff4 */
    r[4] = 0x000000ffu;
L_09c32: /* 0x02709c32, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_09c34: /* 0x02709c34, 1813 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_09c5a; }
L_09c36: /* 0x02709c36, 1f12 */
    r[4] = r[3]; /* delay slot */
    goto L_09c5a;
L_09c38: /* 0x02709c38, 2e34 */
    r[4] = r[3];
L_09c3a: /* 0x02709c3c, 1a39 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09aae; }
L_09c3e: /* 0x02709c40, 6ff4 */
    r[4] = 0x000000ffu;
L_09c42: /* 0x02709c42, 1e0c */
    goto L_09c5a;
L_09c44: /* 0x02709c46, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_09c48: /* 0x02709c4a, 1a32 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09aae; }
L_09c4c: /* 0x02709c4e, 6fe4 */
    r[4] = 0x000000feu;
L_09c50: /* 0x02709c54, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_09c56: /* 0x02709c58, 6ff4 */
    r[4] = 0x000000ffu;
L_09c5a: /* 0x02709c5a, 800e */
    c->sp += 56;
L_09c5c: /* 0x02709c5c, 0243 */
    fumu_popn(c, 3);
L_09c5e: /* 0x02709c5e, 0640 */
    c->sp += 4;
    return;
    oracle_09c60(c, 0x02709c60u); return;
}
