#include "functions.h"

/* Original 0x02711ad4: 剧情 / script_restore_hp_percent */
void oracle_11ad4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711ad4u: goto L_11ad4;
    default: fumu_fault(entry); return;
    }
L_11ad4: /* 0x02711ad4, 0200 */
    fumu_pushn(c, 0);
L_11ad6: /* 0x02711ada, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_11adc: /* 0x02711adc, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_11ade: /* 0x02711ae2, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_11ae4: /* 0x02711ae4, ad54 */
    r[4] = (unsigned short)r[5];
L_11ae6: /* 0x02711aea, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_11aec: /* 0x02711aec, 2e76 */
    r[6] = r[7];
L_11aee: /* 0x02711aee, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_11af0: /* 0x02711af0, 2e64 */
    r[4] = r[6];
L_11af2: /* 0x02711af2, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000000u);
L_11af4: /* 0x02711af4, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_11af6: /* 0x02711afa, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_11afc: /* 0x02711afc, ad56 */
    r[6] = (unsigned short)r[5];
L_11afe: /* 0x02711b02, 1df3 */
    fumu_push(c, 0x02711b06u);
    r[6] = fumu_add(c, r[6], r[7]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_11b06;
L_11b04: /* 0x02711b04, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_11b06: /* 0x02711b06, ad47 */
    r[7] = (unsigned short)r[4];
L_11b08: /* 0x02711b0c, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11b0e: /* 0x02711b0e, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11b10: /* 0x02711b14, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11b16: /* 0x02711b16, 2e74 */
    r[4] = r[7];
L_11b18: /* 0x02711b18, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_11b1a: /* 0x02711b1c, 6a34 */
    fumu_sub(c, r[4], 0x00000063u);
L_11b1e: /* 0x02711b1e, 1047 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_11bac; }
L_11b20: /* 0x02711b24, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168edu);
L_11b26: /* 0x02711b26, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_11b28: /* 0x02711b28, 1914 */
    condition = fumu_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_11b50; }
    goto L_11b2c;
L_11b2a: /* 0x02711b2a, 6c05 */
    r[5] = 0x00000000u;
L_11b2c: /* 0x02711b30, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_11b32: /* 0x02711b32, 2e54 */
    r[4] = r[5];
L_11b34: /* 0x02711b34, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11b36: /* 0x02711b36, a545 */
    r[5] = (unsigned char)r[4];
L_11b38: /* 0x02711b38, 6825 */
    fumu_sub(c, r[5], 0x00000002u);
L_11b3a: /* 0x02711b3a, 110e */
    condition = fumu_condition(c, 8);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_11b56; }
    goto L_11b3e;
L_11b3c: /* 0x02711b3c, 2e54 */
    r[4] = r[5];
L_11b3e: /* 0x02711b3e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_11b40: /* 0x02711b40, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_11b42: /* 0x02711b42, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_11b44: /* 0x02711b44, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_11b46: /* 0x02711b48, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_11b4a: /* 0x02711b4a, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_11b4c: /* 0x02711b4c, 1bf4 */
    condition = fumu_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_11b34; }
    goto L_11b50;
L_11b4e: /* 0x02711b4e, 2e54 */
    r[4] = r[5];
L_11b50: /* 0x02711b50, 6825 */
    fumu_sub(c, r[5], 0x00000002u);
L_11b52: /* 0x02711b52, 1707 */
    condition = fumu_condition(c, 11);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_11b60; }
    goto L_11b56;
L_11b54: /* 0x02711b54, 2e54 */
    r[4] = r[5];
L_11b56: /* 0x02711b56, 6c84 */
    r[4] = 0x00000008u;
L_11b58: /* 0x02711b5c, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_11b5e: /* 0x02711b5e, 1e27 */
    goto L_11bac;
L_11b60: /* 0x02711b60, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_11b62: /* 0x02711b62, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_11b64: /* 0x02711b64, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_11b66: /* 0x02711b6a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_11b6c: /* 0x02711b6c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_11b6e: /* 0x02711b6e, 3040 */
    r[0] = fumu_load32(r[4] + 0x00000000u);
L_11b70: /* 0x02711b72, 2c06 */
    r[6] = fumu_load16(r[0] + 0x00000006u);
L_11b74: /* 0x02711b74, a676 */
    fumu_multiply(c, r[6], r[7], 1);
L_11b76: /* 0x02711b76, a426 */
    r[6] = c->alr;
L_11b78: /* 0x02711b7a, 6e47 */
    r[7] = 0x00000064u;
L_11b7c: /* 0x02711b80, 1ca4 */
    fumu_push(c, 0x02711b82u);
    oracle_162c8(c, 0x027162c8u);
L_11b82: /* 0x02711b82, ad45 */
    r[5] = (unsigned short)r[4];
L_11b84: /* 0x02711b84, 2e54 */
    r[4] = r[5];
L_11b86: /* 0x02711b86, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11b88: /* 0x02711b88, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_11b8a: /* 0x02711b8a, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_11b8e; }
L_11b8c: /* 0x02711b8c, 2e45 */
    r[5] = r[4];
L_11b8e: /* 0x02711b90, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_11b92: /* 0x02711b92, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_11b94: /* 0x02711b94, 2e54 */
    r[4] = r[5];
L_11b96: /* 0x02711b98, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_11b9a: /* 0x02711b9a, ad45 */
    r[5] = (unsigned short)r[4];
L_11b9c: /* 0x02711b9e, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000006u);
L_11ba0: /* 0x02711ba0, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_11ba2: /* 0x02711ba2, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_11bac; }
L_11ba4: /* 0x02711ba6, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000006u);
L_11ba8: /* 0x02711baa, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_11bac: /* 0x02711bac, 0240 */
    fumu_popn(c, 0);
L_11bae: /* 0x02711bae, 0640 */
    c->sp += 4;
    return;
    oracle_11bb0(c, 0x02711bb0u); return;
}
