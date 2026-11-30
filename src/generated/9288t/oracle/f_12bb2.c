#include "functions.h"

/* Original 0x02712bb2: 剧情 / script_assign_actor_attribute */
void oracle_12bb2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712bb2u: goto L_12bb2;
    case 0x02712c6au: goto L_12c6a;
    case 0x02712c6eu: goto L_12c6e;
    case 0x02712c74u: goto L_12c74;
    case 0x02712c7au: goto L_12c7a;
    case 0x02712c80u: goto L_12c80;
    case 0x02712c86u: goto L_12c86;
    case 0x02712c8cu: goto L_12c8c;
    case 0x02712c92u: goto L_12c92;
    case 0x02712c98u: goto L_12c98;
    case 0x02712c9eu: goto L_12c9e;
    case 0x02712ca4u: goto L_12ca4;
    case 0x02712caau: goto L_12caa;
    case 0x02712cb0u: goto L_12cb0;
    case 0x02712cb6u: goto L_12cb6;
    case 0x02712cbcu: goto L_12cbc;
    case 0x02712cc2u: goto L_12cc2;
    case 0x02712cc8u: goto L_12cc8;
    default: fumu_fault(entry); return;
    }
L_12bb2: /* 0x02712bb2, 0202 */
    fumu_pushn(c, 2);
L_12bb4: /* 0x02712bb8, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12bba: /* 0x02712bba, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12bbc: /* 0x02712bc0, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12bc2: /* 0x02712bc2, ad45 */
    r[5] = (unsigned short)r[4];
L_12bc4: /* 0x02712bc8, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_12bca: /* 0x02712bca, 2e76 */
    r[6] = r[7];
L_12bcc: /* 0x02712bcc, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_12bce: /* 0x02712bce, 2e65 */
    r[5] = r[6];
L_12bd0: /* 0x02712bd0, 2451 */
    r[1] = fumu_load8(r[5] + 0x00000000u);
L_12bd2: /* 0x02712bd2, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12bd4: /* 0x02712bd8, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12bda: /* 0x02712bda, ad45 */
    r[5] = (unsigned short)r[4];
L_12bdc: /* 0x02712bdc, 2e76 */
    r[6] = r[7];
L_12bde: /* 0x02712bde, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_12be0: /* 0x02712be0, 2e65 */
    r[5] = r[6];
L_12be2: /* 0x02712be2, 2452 */
    r[2] = fumu_load8(r[5] + 0x00000000u);
L_12be4: /* 0x02712be4, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12be6: /* 0x02712bea, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12bec: /* 0x02712bec, ad46 */
    r[6] = (unsigned short)r[4];
L_12bee: /* 0x02712bf2, 1d7b */
    fumu_push(c, 0x02712bf6u);
    r[6] = fumu_add(c, r[6], r[7]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_12bf6;
L_12bf4: /* 0x02712bf4, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_12bf6: /* 0x02712bf6, ad45 */
    r[5] = (unsigned short)r[4];
L_12bf8: /* 0x02712bfc, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12bfe: /* 0x02712bfe, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12c00: /* 0x02712c04, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12c06: /* 0x02712c0a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168edu);
L_12c0c: /* 0x02712c0c, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_12c0e: /* 0x02712c0e, 1914 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_12c36; }
    goto L_12c12;
L_12c10: /* 0x02712c10, 6c06 */
    r[6] = 0x00000000u;
L_12c12: /* 0x02712c16, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_12c18: /* 0x02712c18, 2e64 */
    r[4] = r[6];
L_12c1a: /* 0x02712c1a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12c1c: /* 0x02712c1c, a546 */
    r[6] = (unsigned char)r[4];
L_12c1e: /* 0x02712c1e, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_12c20: /* 0x02712c20, 1117 */
    condition = fumu_condition(c, 8);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_12c4e; }
    goto L_12c24;
L_12c22: /* 0x02712c22, 2e64 */
    r[4] = r[6];
L_12c24: /* 0x02712c24, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_12c26: /* 0x02712c26, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_12c28: /* 0x02712c28, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_12c2a: /* 0x02712c2a, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_12c2c: /* 0x02712c2e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_12c30: /* 0x02712c30, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_12c32: /* 0x02712c32, 1bf4 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_12c1a; }
    goto L_12c36;
L_12c34: /* 0x02712c34, 2e64 */
    r[4] = r[6];
L_12c36: /* 0x02712c36, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_12c38: /* 0x02712c38, 110b */
    condition = fumu_condition(c, 8);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_12c4e; }
    goto L_12c3c;
L_12c3a: /* 0x02712c3a, 2e64 */
    r[4] = r[6];
L_12c3c: /* 0x02712c3c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_12c3e: /* 0x02712c3e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_12c40: /* 0x02712c40, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_12c42: /* 0x02712c46, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_12c48: /* 0x02712c48, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_12c4a: /* 0x02712c4a, 3040 */
    r[0] = fumu_load32(r[4] + 0x00000000u);
L_12c4c: /* 0x02712c4c, 1e05 */
    goto L_12c56;
L_12c4e: /* 0x02712c4e, 6c74 */
    r[4] = 0x00000007u;
L_12c50: /* 0x02712c54, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_12c56: /* 0x02712c56, 6902 */
    fumu_sub(c, r[2], 0x00000010u);
L_12c58: /* 0x02712c58, 113b */
    condition = fumu_condition(c, 8);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_12cce; }
    goto L_12c5c;
L_12c5a: /* 0x02712c5a, 2e24 */
    r[4] = r[2];
L_12c5c: /* 0x02712c5c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_12c5e: /* 0x02712c62, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717f50u);
L_12c64: /* 0x02712c64, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_12c66: /* 0x02712c66, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_12c68: /* 0x02712c68, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02712bb2u: goto L_12bb2;
    case 0x02712c6au: goto L_12c6a;
    case 0x02712c6eu: goto L_12c6e;
    case 0x02712c74u: goto L_12c74;
    case 0x02712c7au: goto L_12c7a;
    case 0x02712c80u: goto L_12c80;
    case 0x02712c86u: goto L_12c86;
    case 0x02712c8cu: goto L_12c8c;
    case 0x02712c92u: goto L_12c92;
    case 0x02712c98u: goto L_12c98;
    case 0x02712c9eu: goto L_12c9e;
    case 0x02712ca4u: goto L_12ca4;
    case 0x02712caau: goto L_12caa;
    case 0x02712cb0u: goto L_12cb0;
    case 0x02712cb6u: goto L_12cb6;
    case 0x02712cbcu: goto L_12cbc;
    case 0x02712cc2u: goto L_12cc2;
    case 0x02712cc8u: goto L_12cc8;
    default: fumu_dispatch(c, target); return;
    }
L_12c6a: /* 0x02712c6a, 3405 */
    fumu_store8(r[0] + 0x00000000u, r[5]);
L_12c6c: /* 0x02712c6c, 1e35 */
    goto L_12cd6;
L_12c6e: /* 0x02712c70, 3805 */
    fumu_store16(r[0] + 0x0000000eu, r[5]);
L_12c72: /* 0x02712c72, 1e32 */
    goto L_12cd6;
L_12c74: /* 0x02712c76, 3805 */
    fumu_store16(r[0] + 0x00000010u, r[5]);
L_12c78: /* 0x02712c78, 1e2f */
    goto L_12cd6;
L_12c7a: /* 0x02712c7c, 3405 */
    fumu_store8(r[0] + 0x00000016u, r[5]);
L_12c7e: /* 0x02712c7e, 1e2c */
    goto L_12cd6;
L_12c80: /* 0x02712c82, 3805 */
    fumu_store16(r[0] + 0x00000008u, r[5]);
L_12c84: /* 0x02712c84, 1e29 */
    goto L_12cd6;
L_12c86: /* 0x02712c88, 3805 */
    fumu_store16(r[0] + 0x0000000cu, r[5]);
L_12c8a: /* 0x02712c8a, 1e26 */
    goto L_12cd6;
L_12c8c: /* 0x02712c8e, 3805 */
    fumu_store16(r[0] + 0x00000012u, r[5]);
L_12c90: /* 0x02712c90, 1e23 */
    goto L_12cd6;
L_12c92: /* 0x02712c94, 3405 */
    fumu_store8(r[0] + 0x00000017u, r[5]);
L_12c96: /* 0x02712c96, 1e20 */
    goto L_12cd6;
L_12c98: /* 0x02712c9a, 3405 */
    fumu_store8(r[0] + 0x00000018u, r[5]);
L_12c9c: /* 0x02712c9c, 1e1d */
    goto L_12cd6;
L_12c9e: /* 0x02712ca0, 3405 */
    fumu_store8(r[0] + 0x00000019u, r[5]);
L_12ca2: /* 0x02712ca2, 1e1a */
    goto L_12cd6;
L_12ca4: /* 0x02712ca6, 3405 */
    fumu_store8(r[0] + 0x00000001u, r[5]);
L_12ca8: /* 0x02712ca8, 1e17 */
    goto L_12cd6;
L_12caa: /* 0x02712cac, 3405 */
    fumu_store8(r[0] + 0x00000002u, r[5]);
L_12cae: /* 0x02712cae, 1e14 */
    goto L_12cd6;
L_12cb0: /* 0x02712cb2, 3405 */
    fumu_store8(r[0] + 0x00000003u, r[5]);
L_12cb4: /* 0x02712cb4, 1e11 */
    goto L_12cd6;
L_12cb6: /* 0x02712cb8, 3405 */
    fumu_store8(r[0] + 0x00000004u, r[5]);
L_12cba: /* 0x02712cba, 1e0e */
    goto L_12cd6;
L_12cbc: /* 0x02712cbe, 3405 */
    fumu_store8(r[0] + 0x00000005u, r[5]);
L_12cc0: /* 0x02712cc0, 1e0b */
    goto L_12cd6;
L_12cc2: /* 0x02712cc4, 3805 */
    fumu_store16(r[0] + 0x00000006u, r[5]);
L_12cc6: /* 0x02712cc6, 1e08 */
    goto L_12cd6;
L_12cc8: /* 0x02712cca, 3805 */
    fumu_store16(r[0] + 0x0000000au, r[5]);
L_12ccc: /* 0x02712ccc, 1e05 */
    goto L_12cd6;
L_12cce: /* 0x02712cce, 6c44 */
    r[4] = 0x00000004u;
L_12cd0: /* 0x02712cd4, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_12cd6: /* 0x02712cd6, 0242 */
    fumu_popn(c, 2);
L_12cd8: /* 0x02712cd8, 0640 */
    c->sp += 4;
    return;
    oracle_12cda(c, 0x02712cdau); return;
}
