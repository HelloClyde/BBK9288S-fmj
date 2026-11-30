#include "functions.h"

/* Original 0x0270093a:  */
void oracle_0093a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270093au: goto L_0093a;
    default: fumu_fault(entry); return;
    }
L_0093a: /* 0x0270093a, 0203 */
    fumu_pushn(c, 3);
L_0093c: /* 0x0270093c, 8406 */
    c->sp -= 24;
L_0093e: /* 0x02700942, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_00944: /* 0x02700944, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00946: /* 0x02700946, 190d */
    condition = fumu_condition(c, 12);
    r[2] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_00960; }
    goto L_0094a;
L_00948: /* 0x02700948, a562 */
    r[2] = (unsigned char)r[6];
L_0094a: /* 0x0270094c, 6ff4 */
    r[4] = 0x000000ffu;
L_0094e: /* 0x02700950, 1ef9 */
    goto L_00b42;
L_00952: /* 0x02700954, 6ea4 */
    r[4] = 0x000000aau;
L_00956: /* 0x02700958, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_0095a: /* 0x0270095c, 1ff3 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_00b42;
L_0095e: /* 0x0270095e, 6c04 */
    r[4] = 0x00000000u;
L_00960: /* 0x02700960, 2e24 */
    r[4] = r[2];
L_00962: /* 0x02700962, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00964: /* 0x02700964, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_00966: /* 0x02700966, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_00968: /* 0x0270096c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271690cu);
L_0096e: /* 0x0270096e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00970: /* 0x02700970, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_00972: /* 0x02700972, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_00974: /* 0x02700978, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0097a: /* 0x0270097a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0097c: /* 0x0270097e, 1be2 */
    condition = fumu_condition(c, 13);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00b42; }
    goto L_00982;
L_00980: /* 0x02700980, 6c03 */
    r[3] = 0x00000000u;
L_00982: /* 0x02700982, 2e26 */
    r[6] = r[2];
L_00984: /* 0x02700984, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_00986: /* 0x02700986, 5c46 */
    fumu_store32(c->sp + 0x00000010u, r[6]);
L_00988: /* 0x02700988, 2e24 */
    r[4] = r[2];
L_0098a: /* 0x0270098a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0098c: /* 0x0270098c, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0098e: /* 0x0270098e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_00990: /* 0x02700990, 5c54 */
    fumu_store32(c->sp + 0x00000014u, r[4]);
L_00992: /* 0x02700992, 2e24 */
    r[4] = r[2];
L_00994: /* 0x02700994, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00996: /* 0x02700996, 2e41 */
    r[1] = r[4];
L_00998: /* 0x0270099c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_0099e: /* 0x0270099e, 2251 */
    r[1] = fumu_add(c, r[1], r[5]);
L_009a0: /* 0x027009a0, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_009a2: /* 0x027009a2, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_009a4: /* 0x027009a4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_009a6: /* 0x027009aa, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_009ac: /* 0x027009ac, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_009ae: /* 0x027009ae, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_009b0: /* 0x027009b2, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000011u);
L_009b4: /* 0x027009b8, 1d8c */
    fumu_push(c, 0x027009bcu);
    r[8] = r[3]; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_battle_spell);
    goto L_009bc;
L_009ba: /* 0x027009ba, 2e38 */
    r[8] = r[3];
L_009bc: /* 0x027009bc, a543 */
    r[3] = (unsigned char)r[4];
L_009be: /* 0x027009c0, 6bf3 */
    fumu_sub(c, r[3], 0x000000ffu);
L_009c2: /* 0x027009c2, 19c4 */
    condition = fumu_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0094a; }
    goto L_009c6;
L_009c4: /* 0x027009c4, 2e34 */
    r[4] = r[3];
L_009c6: /* 0x027009c6, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_009c8: /* 0x027009c8, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_009ca: /* 0x027009ca, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_009cc: /* 0x027009cc, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_009ce: /* 0x027009d0, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_009d2: /* 0x027009d6, 1d0a */
    fumu_push(c, 0x027009dau);
    r[6] = 0x00000004u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_009da;
L_009d8: /* 0x027009d8, 6c46 */
    r[6] = 0x00000004u;
L_009da: /* 0x027009da, 2e40 */
    r[0] = r[4];
L_009dc: /* 0x027009e0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_009e2: /* 0x027009e2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_009e4: /* 0x027009e4, 1ab3 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0094a; }
L_009e6: /* 0x027009ea, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_009ec: /* 0x027009ee, 6c08 */
    r[8] = 0x00000080u;
L_009f0: /* 0x027009f4, 1d20 */
    fumu_push(c, 0x027009f8u);
    r[7] = r[0]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_009f8;
L_009f6: /* 0x027009f6, 2e07 */
    r[7] = r[0];
L_009f8: /* 0x027009fc, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027167ccu);
L_009fe: /* 0x027009fe, 5054 */
    r[4] = fumu_load32(c->sp + 0x00000014u);
L_00a00: /* 0x02700a04, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_00a06: /* 0x02700a06, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_00a08: /* 0x02700a08, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_00a0a: /* 0x02700a0c, 2455 */
    r[5] = fumu_load8(r[5] + 0x00000004u);
L_00a0e: /* 0x02700a10, 2c44 */
    r[4] = fumu_load16(r[4] + 0x0000000cu);
L_00a12: /* 0x02700a12, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_00a14: /* 0x02700a14, 162a */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_00a68; }
L_00a16: /* 0x02700a16, a416 */
    r[6] = c->sp;
L_00a18: /* 0x02700a1c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716fa4u);
L_00a1e: /* 0x02700a22, 1d09 */
    fumu_push(c, 0x02700a26u);
    r[8] = 0x0000000au; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_00a26;
L_00a24: /* 0x02700a24, 6ca8 */
    r[8] = 0x0000000au;
L_00a26: /* 0x02700a2a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_00a2c: /* 0x02700a2e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_00a30: /* 0x02700a34, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_00a36: /* 0x02700a36, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02700a3au);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_00a3a;
L_00a38: /* 0x02700a38, 6c17 */
    r[7] = 0x00000001u;
L_00a3a: /* 0x02700a3a, a416 */
    r[6] = c->sp;
L_00a3c: /* 0x02700a3e, 6e47 */
    r[7] = 0x00000064u;
L_00a40: /* 0x02700a44, 1cfc */
    fumu_push(c, 0x02700a46u);
    oracle_1383c(c, 0x0271383cu);
L_00a46: /* 0x02700a4a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_00a4c: /* 0x02700a4e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_00a50: /* 0x02700a54, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_00a56: /* 0x02700a58, 6c88 */
    r[8] = 0x000000c8u;
L_00a5a: /* 0x02700a5a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02700a5eu);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_00a5e;
L_00a5c: /* 0x02700a5c, 6c17 */
    r[7] = 0x00000001u;
L_00a5e: /* 0x02700a62, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_00a64: /* 0x02700a64, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00a66: /* 0x02700a66, 189d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_009a0; }
L_00a68: /* 0x02700a68, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_00a6a: /* 0x02700a6a, 6c24 */
    r[4] = 0x00000002u;
L_00a6c: /* 0x02700a6c, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_00a6e: /* 0x02700a6e, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000000u);
L_00a70: /* 0x02700a70, 2e35 */
    r[5] = r[3];
L_00a72: /* 0x02700a72, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_00a74: /* 0x02700a74, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_00a76: /* 0x02700a76, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_00a78: /* 0x02700a78, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_00a7a: /* 0x02700a7c, 3464 */
    fumu_store8(r[6] + 0x00000004u, r[4]);
L_00a7e: /* 0x02700a7e, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000000u);
L_00a80: /* 0x02700a82, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_00a84: /* 0x02700a86, 3464 */
    fumu_store8(r[6] + 0x00000005u, r[4]);
L_00a88: /* 0x02700a88, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_00a8a: /* 0x02700a8a, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_00a8c: /* 0x02700a8e, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_00a90: /* 0x02700a90, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_00a92: /* 0x02700a94, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000001u);
L_00a96: /* 0x02700a98, 3454 */
    fumu_store8(r[5] + 0x00000005u, r[4]);
L_00a9a: /* 0x02700a9a, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_00a9c: /* 0x02700a9e, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000002u);
L_00aa0: /* 0x02700aa2, 3454 */
    fumu_store8(r[5] + 0x00000006u, r[4]);
L_00aa4: /* 0x02700aa4, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_00aa6: /* 0x02700aa8, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000003u);
L_00aaa: /* 0x02700aac, 3454 */
    fumu_store8(r[5] + 0x00000007u, r[4]);
L_00aae: /* 0x02700aae, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_00ab0: /* 0x02700ab2, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000004u);
L_00ab4: /* 0x02700ab6, 3454 */
    fumu_store8(r[5] + 0x00000008u, r[4]);
L_00ab8: /* 0x02700ab8, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_00aba: /* 0x02700abc, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000005u);
L_00abe: /* 0x02700ac0, 3454 */
    fumu_store8(r[5] + 0x00000009u, r[4]);
L_00ac2: /* 0x02700ac2, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000000u);
L_00ac4: /* 0x02700ac4, 60a6 */
    r[6] = fumu_add(c, r[6], 0x0000000au);
L_00ac6: /* 0x02700ac6, 2e07 */
    r[7] = r[0];
L_00ac8: /* 0x02700ac8, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_00aca: /* 0x02700ace, 1db3 */
    fumu_push(c, 0x02700ad2u);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_00ad2;
L_00ad0: /* 0x02700ad0, 6cc8 */
    r[8] = 0x0000000cu;
L_00ad2: /* 0x02700ad2, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000000u);
L_00ad4: /* 0x02700ad4, 6166 */
    r[6] = fumu_add(c, r[6], 0x00000016u);
L_00ad6: /* 0x02700ad6, 2e07 */
    r[7] = r[0];
L_00ad8: /* 0x02700ad8, 6127 */
    r[7] = fumu_add(c, r[7], 0x00000012u);
L_00ada: /* 0x02700ade, 1dab */
    fumu_push(c, 0x02700ae2u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_00ae2;
L_00ae0: /* 0x02700ae0, 6c88 */
    r[8] = 0x00000008u;
L_00ae2: /* 0x02700ae2, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_00ae4: /* 0x02700ae6, 2054 */
    r[4] = (int)(signed char)fumu_load8(r[5] + 0x00000007u);
L_00ae8: /* 0x02700ae8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00aea: /* 0x02700aec, 0c33 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_00952; }
L_00aee: /* 0x02700aee, 2e24 */
    r[4] = r[2];
L_00af0: /* 0x02700af0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_00af2: /* 0x02700af6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_00af8: /* 0x02700af8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00afa: /* 0x02700afa, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_00afc: /* 0x02700afe, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_00b00: /* 0x02700b00, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_00b02: /* 0x02700b02, 1904 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000005u); /* delay slot */
    if (condition) { goto L_00b0a; }
    goto L_00b06;
L_00b04: /* 0x02700b04, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_00b06: /* 0x02700b06, 1b03 */
    condition = fumu_condition(c, 13);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_00b0c; }
    goto L_00b0a;
L_00b08: /* 0x02700b08, 6c16 */
    r[6] = 0x00000001u;
L_00b0a: /* 0x02700b0a, 6c26 */
    r[6] = 0x00000002u;
L_00b0c: /* 0x02700b0c, 2e27 */
    r[7] = r[2];
L_00b0e: /* 0x02700b12, 1dad */
    fumu_push(c, 0x02700b16u);
    r[8] = 0x00000001u; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_battle_target);
    goto L_00b16;
L_00b14: /* 0x02700b14, 6c18 */
    r[8] = 0x00000001u;
L_00b16: /* 0x02700b16, 2e26 */
    r[6] = r[2];
L_00b18: /* 0x02700b18, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_00b1a: /* 0x02700b1e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_00b20: /* 0x02700b20, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_00b22: /* 0x02700b22, 3065 */
    r[5] = fumu_load32(r[6] + 0x00000000u);
L_00b24: /* 0x02700b26, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_00b28: /* 0x02700b28, 3064 */
    r[4] = fumu_load32(r[6] + 0x00000000u);
L_00b2a: /* 0x02700b2c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_00b2e: /* 0x02700b30, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_00b32: /* 0x02700b32, 1b08 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00b42; }
    goto L_00b36;
L_00b34: /* 0x02700b34, 6c04 */
    r[4] = 0x00000000u;
L_00b36: /* 0x02700b3a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_00b3c: /* 0x02700b3c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00b3e: /* 0x02700b40, 1830 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_009a0; }
L_00b42: /* 0x02700b42, 8006 */
    c->sp += 24;
L_00b44: /* 0x02700b44, 0243 */
    fumu_popn(c, 3);
L_00b46: /* 0x02700b46, 0640 */
    c->sp += 4;
    return;
    oracle_00b48(c, 0x02700b48u); return;
}
