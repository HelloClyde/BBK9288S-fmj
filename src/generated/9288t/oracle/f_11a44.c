#include "functions.h"

/* Original 0x02711a44: 剧情 / script_set_npc_motion_mode */
void oracle_11a44(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711a44u: goto L_11a44;
    default: fumu_fault(entry); return;
    }
L_11a44: /* 0x02711a48, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11a4a: /* 0x02711a4a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11a4c: /* 0x02711a50, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11a52: /* 0x02711a52, ad45 */
    r[5] = (unsigned short)r[4];
L_11a54: /* 0x02711a58, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_11a5a: /* 0x02711a5a, 2e67 */
    r[7] = r[6];
L_11a5c: /* 0x02711a5c, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_11a5e: /* 0x02711a5e, 2e75 */
    r[5] = r[7];
L_11a60: /* 0x02711a60, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_11a62: /* 0x02711a62, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11a64: /* 0x02711a68, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11a6a: /* 0x02711a6a, ad45 */
    r[5] = (unsigned short)r[4];
L_11a6c: /* 0x02711a6c, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_11a6e: /* 0x02711a6e, 2466 */
    r[6] = fumu_load8(r[6] + 0x00000000u);
L_11a70: /* 0x02711a70, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11a72: /* 0x02711a76, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11a78: /* 0x02711a78, 2e74 */
    r[4] = r[7];
L_11a7a: /* 0x02711a7a, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_11a7c: /* 0x02711a7c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_11a7e: /* 0x02711a82, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_11a84: /* 0x02711a84, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_11a86: /* 0x02711a86, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_11a88: /* 0x02711a88, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_11a8a: /* 0x02711a8a, 1920 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[6], 0x00000000u); /* delay slot */
    if (condition) { goto L_11aca; }
    goto L_11a8e;
L_11a8c: /* 0x02711a8c, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_11a8e: /* 0x02711a8e, 1b06 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[6], 0x00000001u); /* delay slot */
    if (condition) { goto L_11a9a; }
    goto L_11a92;
L_11a90: /* 0x02711a90, 6816 */
    fumu_sub(c, r[6], 0x00000001u);
L_11a92: /* 0x02711a92, 6c04 */
    r[4] = 0x00000000u;
L_11a94: /* 0x02711a96, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_11a98: /* 0x02711a98, 1e1d */
    goto L_11ad2;
L_11a9a: /* 0x02711a9a, 1b0d */
    condition = fumu_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_11ab4; }
    goto L_11a9e;
L_11a9c: /* 0x02711a9c, 2e74 */
    r[4] = r[7];
L_11a9e: /* 0x02711a9e, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_11aa0: /* 0x02711aa0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_11aa2: /* 0x02711aa6, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716964u);
L_11aa8: /* 0x02711aa8, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_11aaa: /* 0x02711aaa, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_11aac: /* 0x02711aac, 6c34 */
    r[4] = 0x00000003u;
L_11aae: /* 0x02711ab0, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_11ab2: /* 0x02711ab2, 1e10 */
    goto L_11ad2;
L_11ab4: /* 0x02711ab4, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_11ab6: /* 0x02711ab6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_11ab8: /* 0x02711abc, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_11abe: /* 0x02711abe, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_11ac0: /* 0x02711ac0, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_11ac2: /* 0x02711ac2, 6c44 */
    r[4] = 0x00000004u;
L_11ac4: /* 0x02711ac6, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_11ac8: /* 0x02711ac8, 1e05 */
    goto L_11ad2;
L_11aca: /* 0x02711aca, 6cb4 */
    r[4] = 0x0000000bu;
L_11acc: /* 0x02711ad0, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_11ad2: /* 0x02711ad2, 0640 */
    c->sp += 4;
    return;
    oracle_11ad4(c, 0x02711ad4u); return;
}
