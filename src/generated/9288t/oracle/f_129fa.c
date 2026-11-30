#include "functions.h"

/* Original 0x027129fa: 剧情 / 设置人物朝向与动画帧 */
void oracle_129fa(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027129fau: goto L_129fa;
    default: fumu_fault(entry); return;
    }
L_129fa: /* 0x027129fa, 0201 */
    fumu_pushn(c, 1);
L_129fc: /* 0x02712a00, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12a02: /* 0x02712a02, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12a04: /* 0x02712a08, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12a0a: /* 0x02712a0a, ad45 */
    r[5] = (unsigned short)r[4];
L_12a0c: /* 0x02712a10, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_12a12: /* 0x02712a12, 2e67 */
    r[7] = r[6];
L_12a14: /* 0x02712a14, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_12a16: /* 0x02712a16, 2e75 */
    r[5] = r[7];
L_12a18: /* 0x02712a18, 2450 */
    r[0] = fumu_load8(r[5] + 0x00000000u);
L_12a1a: /* 0x02712a1a, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12a1c: /* 0x02712a20, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12a22: /* 0x02712a22, ad45 */
    r[5] = (unsigned short)r[4];
L_12a24: /* 0x02712a24, 2e67 */
    r[7] = r[6];
L_12a26: /* 0x02712a26, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_12a28: /* 0x02712a28, 2e75 */
    r[5] = r[7];
L_12a2a: /* 0x02712a2a, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_12a2c: /* 0x02712a2c, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12a2e: /* 0x02712a32, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12a34: /* 0x02712a34, ad45 */
    r[5] = (unsigned short)r[4];
L_12a36: /* 0x02712a36, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_12a38: /* 0x02712a38, 2468 */
    r[8] = fumu_load8(r[6] + 0x00000000u);
L_12a3a: /* 0x02712a3a, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12a3c: /* 0x02712a40, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12a42: /* 0x02712a42, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_12a44: /* 0x02712a44, 1b39 */
    condition = fumu_condition(c, 13);
    r[6] = r[8]; /* delay slot */
    if (condition) { goto L_12ab6; }
    goto L_12a48;
L_12a46: /* 0x02712a46, 2e86 */
    r[6] = r[8];
L_12a48: /* 0x02712a4c, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_12a4e: /* 0x02712a4e, 2e54 */
    r[4] = r[5];
L_12a50: /* 0x02712a50, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_12a52: /* 0x02712a52, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12a54: /* 0x02712a54, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_12a56: /* 0x02712a5a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_12a5c: /* 0x02712a5c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12a5e: /* 0x02712a5e, 2e75 */
    r[5] = r[7];
L_12a60: /* 0x02712a60, 7035 */
    r[5] = r[5] & 0x00000003u; fumu_nz(c, r[5]);
L_12a62: /* 0x02712a62, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_12a64: /* 0x02712a66, 3445 */
    fumu_store8(r[4] + 0x00000002u, r[5]);
L_12a68: /* 0x02712a6c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b35u);
L_12a6e: /* 0x02712a6e, 2e40 */
    r[0] = r[4];
L_12a70: /* 0x02712a70, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_12a72: /* 0x02712a72, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_12a74: /* 0x02712a74, 8c30 */
    r[0] = r[0] << 3; fumu_nz(c, r[0]);
L_12a76: /* 0x02712a7a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_12a7c: /* 0x02712a7c, 2270 */
    r[0] = fumu_add(c, r[0], r[7]);
L_12a7e: /* 0x02712a82, 1d58 */
    fumu_push(c, 0x02712a86u);
    r[7] = 0x00000003u; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_12a86;
L_12a84: /* 0x02712a84, 6c37 */
    r[7] = 0x00000003u;
L_12a86: /* 0x02712a88, 3404 */
    fumu_store8(r[0] + 0x00000003u, r[4]);
L_12a8a: /* 0x02712a8e, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_12a90: /* 0x02712a90, 2e54 */
    r[4] = r[5];
L_12a92: /* 0x02712a92, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_12a94: /* 0x02712a94, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12a96: /* 0x02712a96, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_12a98: /* 0x02712a9c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_12a9e: /* 0x02712a9e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12aa0: /* 0x02712aa2, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000005u);
L_12aa4: /* 0x02712aa6, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000006u);
L_12aa8: /* 0x02712aac, 1c8d */
    fumu_push(c, 0x02712aaeu);
    oracle_0efc6(c, 0x0270efc6u);
L_12aae: /* 0x02712ab2, 1c41 */
    fumu_push(c, 0x02712ab4u);
    oracle_0e934(c, 0x0270e934u);
L_12ab4: /* 0x02712ab4, 1e22 */
    goto L_12af8;
L_12ab6: /* 0x02712ab8, 6a80 */
    fumu_sub(c, r[0], 0x00000028u);
L_12aba: /* 0x02712aba, 101f */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_12af8; }
L_12abc: /* 0x02712abc, 6410 */
    r[0] = fumu_sub(c, r[0], 0x00000001u);
L_12abe: /* 0x02712abe, 2e05 */
    r[5] = r[0];
L_12ac0: /* 0x02712ac0, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_12ac2: /* 0x02712ac6, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716964u);
L_12ac8: /* 0x02712ac8, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_12aca: /* 0x02712aca, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_12acc: /* 0x02712acc, 2e74 */
    r[4] = r[7];
L_12ace: /* 0x02712ace, 7034 */
    r[4] = r[4] & 0x00000003u; fumu_nz(c, r[4]);
L_12ad0: /* 0x02712ad0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12ad2: /* 0x02712ad4, 3464 */
    fumu_store8(r[6] + 0x00000002u, r[4]);
L_12ad6: /* 0x02712ad6, 3051 */
    r[1] = fumu_load32(r[5] + 0x00000000u);
L_12ad8: /* 0x02712ad8, 2e86 */
    r[6] = r[8];
L_12ada: /* 0x02712ade, 1d2a */
    fumu_push(c, 0x02712ae2u);
    r[7] = 0x00000003u; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_12ae2;
L_12ae0: /* 0x02712ae0, 6c37 */
    r[7] = 0x00000003u;
L_12ae2: /* 0x02712ae4, 3414 */
    fumu_store8(r[1] + 0x00000003u, r[4]);
L_12ae6: /* 0x02712ae6, a500 */
    r[0] = (unsigned char)r[0];
L_12ae8: /* 0x02712aec, 1dd3 */
    fumu_push(c, 0x02712af0u);
    r[6] = r[0]; /* delay slot */
    oracle_0ea92(c, 0x0270ea92u);
    goto L_12af0;
L_12aee: /* 0x02712aee, 2e06 */
    r[6] = r[0];
L_12af0: /* 0x02712af4, 1d76 */
    fumu_push(c, 0x02712af8u);
    r[6] = r[0]; /* delay slot */
    oracle_10be0(c, 0x02710be0u);
    goto L_12af8;
L_12af6: /* 0x02712af6, 2e06 */
    r[6] = r[0];
L_12af8: /* 0x02712afc, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_12afe: /* 0x02712b02, 1dda */
    fumu_push(c, 0x02712b06u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_12b06;
L_12b04: /* 0x02712b04, 6c07 */
    r[7] = 0x00000000u;
L_12b06: /* 0x02712b06, 0241 */
    fumu_popn(c, 1);
L_12b08: /* 0x02712b08, 0640 */
    c->sp += 4;
    return;
    oracle_12b0a(c, 0x02712b0au); return;
}
