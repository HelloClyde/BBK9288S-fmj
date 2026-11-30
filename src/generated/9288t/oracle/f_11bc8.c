#include "functions.h"

/* Original 0x02711bc8: 剧情 / script_branch_actor_attribute */
void oracle_11bc8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711bc8u: goto L_11bc8;
    case 0x02711cd2u: goto L_11cd2;
    case 0x02711cd6u: goto L_11cd6;
    case 0x02711cdcu: goto L_11cdc;
    case 0x02711ce2u: goto L_11ce2;
    case 0x02711ce8u: goto L_11ce8;
    case 0x02711ceeu: goto L_11cee;
    case 0x02711cf4u: goto L_11cf4;
    case 0x02711cfau: goto L_11cfa;
    case 0x02711d00u: goto L_11d00;
    case 0x02711d06u: goto L_11d06;
    case 0x02711d0cu: goto L_11d0c;
    case 0x02711d12u: goto L_11d12;
    case 0x02711d18u: goto L_11d18;
    case 0x02711d1eu: goto L_11d1e;
    case 0x02711d24u: goto L_11d24;
    case 0x02711d2au: goto L_11d2a;
    case 0x02711d2eu: goto L_11d2e;
    case 0x02711d34u: goto L_11d34;
    case 0x02711d3au: goto L_11d3a;
    case 0x02711d40u: goto L_11d40;
    case 0x02711d46u: goto L_11d46;
    case 0x02711d4cu: goto L_11d4c;
    case 0x02711d52u: goto L_11d52;
    case 0x02711d58u: goto L_11d58;
    case 0x02711d5eu: goto L_11d5e;
    default: fumu_fault(entry); return;
    }
L_11bc8: /* 0x02711bc8, 0203 */
    fumu_pushn(c, 3);
L_11bca: /* 0x02711bca, 8402 */
    c->sp -= 8;
L_11bcc: /* 0x02711bd0, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11bd2: /* 0x02711bd2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11bd4: /* 0x02711bd8, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11bda: /* 0x02711bda, ad45 */
    r[5] = (unsigned short)r[4];
L_11bdc: /* 0x02711be0, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_11be2: /* 0x02711be2, 2e76 */
    r[6] = r[7];
L_11be4: /* 0x02711be4, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_11be6: /* 0x02711be6, 2e65 */
    r[5] = r[6];
L_11be8: /* 0x02711be8, 2452 */
    r[2] = fumu_load8(r[5] + 0x00000000u);
L_11bea: /* 0x02711bea, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11bec: /* 0x02711bf0, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11bf2: /* 0x02711bf2, ad45 */
    r[5] = (unsigned short)r[4];
L_11bf4: /* 0x02711bf4, 2e76 */
    r[6] = r[7];
L_11bf6: /* 0x02711bf6, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_11bf8: /* 0x02711bf8, 2e65 */
    r[5] = r[6];
L_11bfa: /* 0x02711bfa, 2453 */
    r[3] = fumu_load8(r[5] + 0x00000000u);
L_11bfc: /* 0x02711bfc, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11bfe: /* 0x02711c02, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11c04: /* 0x02711c04, ad46 */
    r[6] = (unsigned short)r[4];
L_11c06: /* 0x02711c0a, 1d6f */
    fumu_push(c, 0x02711c0eu);
    r[6] = fumu_add(c, r[6], r[7]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_11c0e;
L_11c0c: /* 0x02711c0c, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_11c0e: /* 0x02711c0e, ad44 */
    r[4] = (unsigned short)r[4];
L_11c10: /* 0x02711c10, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_11c12: /* 0x02711c16, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11c18: /* 0x02711c18, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11c1a: /* 0x02711c1e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11c20: /* 0x02711c20, ad46 */
    r[6] = (unsigned short)r[4];
L_11c22: /* 0x02711c26, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_11c28: /* 0x02711c2c, 1d5e */
    fumu_push(c, 0x02711c30u);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_11c30;
L_11c2e: /* 0x02711c2e, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_11c30: /* 0x02711c30, ad44 */
    r[4] = (unsigned short)r[4];
L_11c32: /* 0x02711c32, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_11c34: /* 0x02711c38, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11c3a: /* 0x02711c3a, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11c3c: /* 0x02711c40, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11c42: /* 0x02711c42, ad46 */
    r[6] = (unsigned short)r[4];
L_11c44: /* 0x02711c48, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_11c4a: /* 0x02711c4e, 1d4d */
    fumu_push(c, 0x02711c52u);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_11c52;
L_11c50: /* 0x02711c50, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_11c52: /* 0x02711c52, ad47 */
    r[7] = (unsigned short)r[4];
L_11c54: /* 0x02711c58, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11c5a: /* 0x02711c5a, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11c5c: /* 0x02711c60, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11c62: /* 0x02711c66, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168edu);
L_11c68: /* 0x02711c68, 2a24 */
    fumu_sub(c, r[4], r[2]);
L_11c6a: /* 0x02711c6a, 1914 */
    condition = fumu_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_11c92; }
    goto L_11c6e;
L_11c6c: /* 0x02711c6c, 6c05 */
    r[5] = 0x00000000u;
L_11c6e: /* 0x02711c72, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_11c74: /* 0x02711c74, 2e54 */
    r[4] = r[5];
L_11c76: /* 0x02711c76, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11c78: /* 0x02711c78, a545 */
    r[5] = (unsigned char)r[4];
L_11c7a: /* 0x02711c7a, 6825 */
    fumu_sub(c, r[5], 0x00000002u);
L_11c7c: /* 0x02711c7c, 111c */
    condition = fumu_condition(c, 8);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_11cb4; }
    goto L_11c80;
L_11c7e: /* 0x02711c7e, 2e54 */
    r[4] = r[5];
L_11c80: /* 0x02711c80, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_11c82: /* 0x02711c82, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_11c84: /* 0x02711c84, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_11c86: /* 0x02711c86, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_11c88: /* 0x02711c8a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_11c8c: /* 0x02711c8c, 2a24 */
    fumu_sub(c, r[4], r[2]);
L_11c8e: /* 0x02711c8e, 1bf4 */
    condition = fumu_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_11c76; }
    goto L_11c92;
L_11c90: /* 0x02711c90, 2e54 */
    r[4] = r[5];
L_11c92: /* 0x02711c92, 6825 */
    fumu_sub(c, r[5], 0x00000002u);
L_11c94: /* 0x02711c94, 1110 */
    condition = fumu_condition(c, 8);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_11cb4; }
    goto L_11c98;
L_11c96: /* 0x02711c96, 2e54 */
    r[4] = r[5];
L_11c98: /* 0x02711c98, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_11c9a: /* 0x02711c9a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_11c9c: /* 0x02711c9c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_11c9e: /* 0x02711ca2, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_11ca4: /* 0x02711ca4, 2e46 */
    r[6] = r[4];
L_11ca6: /* 0x02711ca6, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_11ca8: /* 0x02711ca8, 3060 */
    r[0] = fumu_load32(r[6] + 0x00000000u);
L_11caa: /* 0x02711caa, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_11cac: /* 0x02711cae, 3051 */
    r[1] = fumu_load32(r[5] + 0x00000004u);
L_11cb0: /* 0x02711cb0, 1f07 */
    r[5] = 0x00000000u; /* delay slot */
    goto L_11cbe;
L_11cb2: /* 0x02711cb2, 6c05 */
    r[5] = 0x00000000u;
L_11cb4: /* 0x02711cb4, 6c74 */
    r[4] = 0x00000007u;
L_11cb6: /* 0x02711cba, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_11cbc: /* 0x02711cbc, 6c05 */
    r[5] = 0x00000000u;
L_11cbe: /* 0x02711cbe, 6983 */
    fumu_sub(c, r[3], 0x00000018u);
L_11cc0: /* 0x02711cc0, 1152 */
    condition = fumu_condition(c, 8);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_11d64; }
    goto L_11cc4;
L_11cc2: /* 0x02711cc2, 2e34 */
    r[4] = r[3];
L_11cc4: /* 0x02711cc4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_11cc6: /* 0x02711cca, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717eecu);
L_11ccc: /* 0x02711ccc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_11cce: /* 0x02711cce, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_11cd0: /* 0x02711cd0, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02711bc8u: goto L_11bc8;
    case 0x02711cd2u: goto L_11cd2;
    case 0x02711cd6u: goto L_11cd6;
    case 0x02711cdcu: goto L_11cdc;
    case 0x02711ce2u: goto L_11ce2;
    case 0x02711ce8u: goto L_11ce8;
    case 0x02711ceeu: goto L_11cee;
    case 0x02711cf4u: goto L_11cf4;
    case 0x02711cfau: goto L_11cfa;
    case 0x02711d00u: goto L_11d00;
    case 0x02711d06u: goto L_11d06;
    case 0x02711d0cu: goto L_11d0c;
    case 0x02711d12u: goto L_11d12;
    case 0x02711d18u: goto L_11d18;
    case 0x02711d1eu: goto L_11d1e;
    case 0x02711d24u: goto L_11d24;
    case 0x02711d2au: goto L_11d2a;
    case 0x02711d2eu: goto L_11d2e;
    case 0x02711d34u: goto L_11d34;
    case 0x02711d3au: goto L_11d3a;
    case 0x02711d40u: goto L_11d40;
    case 0x02711d46u: goto L_11d46;
    case 0x02711d4cu: goto L_11d4c;
    case 0x02711d52u: goto L_11d52;
    case 0x02711d58u: goto L_11d58;
    case 0x02711d5eu: goto L_11d5e;
    default: fumu_dispatch(c, target); return;
    }
L_11cd2: /* 0x02711cd2, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000000u);
L_11cd4: /* 0x02711cd4, 1e4c */
    goto L_11d6c;
L_11cd6: /* 0x02711cd8, 2c05 */
    r[5] = fumu_load16(r[0] + 0x0000000eu);
L_11cda: /* 0x02711cda, 1e49 */
    goto L_11d6c;
L_11cdc: /* 0x02711cde, 2c05 */
    r[5] = fumu_load16(r[0] + 0x00000010u);
L_11ce0: /* 0x02711ce0, 1e46 */
    goto L_11d6c;
L_11ce2: /* 0x02711ce4, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000016u);
L_11ce6: /* 0x02711ce6, 1e43 */
    goto L_11d6c;
L_11ce8: /* 0x02711cea, 2c05 */
    r[5] = fumu_load16(r[0] + 0x00000008u);
L_11cec: /* 0x02711cec, 1e40 */
    goto L_11d6c;
L_11cee: /* 0x02711cf0, 2c05 */
    r[5] = fumu_load16(r[0] + 0x0000000cu);
L_11cf2: /* 0x02711cf2, 1e3d */
    goto L_11d6c;
L_11cf4: /* 0x02711cf6, 2c05 */
    r[5] = fumu_load16(r[0] + 0x00000012u);
L_11cf8: /* 0x02711cf8, 1e3a */
    goto L_11d6c;
L_11cfa: /* 0x02711cfc, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000017u);
L_11cfe: /* 0x02711cfe, 1e37 */
    goto L_11d6c;
L_11d00: /* 0x02711d02, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000018u);
L_11d04: /* 0x02711d04, 1e34 */
    goto L_11d6c;
L_11d06: /* 0x02711d08, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000019u);
L_11d0a: /* 0x02711d0a, 1e31 */
    goto L_11d6c;
L_11d0c: /* 0x02711d0e, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000001u);
L_11d10: /* 0x02711d10, 1e2e */
    goto L_11d6c;
L_11d12: /* 0x02711d14, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000002u);
L_11d16: /* 0x02711d16, 1e2b */
    goto L_11d6c;
L_11d18: /* 0x02711d1a, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000003u);
L_11d1c: /* 0x02711d1c, 1e28 */
    goto L_11d6c;
L_11d1e: /* 0x02711d20, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000004u);
L_11d22: /* 0x02711d22, 1e25 */
    goto L_11d6c;
L_11d24: /* 0x02711d26, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000005u);
L_11d28: /* 0x02711d28, 1e22 */
    goto L_11d6c;
L_11d2a: /* 0x02711d2a, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000000u);
L_11d2c: /* 0x02711d2c, 1e20 */
    goto L_11d6c;
L_11d2e: /* 0x02711d30, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000001u);
L_11d32: /* 0x02711d32, 1e1d */
    goto L_11d6c;
L_11d34: /* 0x02711d36, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000002u);
L_11d38: /* 0x02711d38, 1e1a */
    goto L_11d6c;
L_11d3a: /* 0x02711d3c, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000003u);
L_11d3e: /* 0x02711d3e, 1e17 */
    goto L_11d6c;
L_11d40: /* 0x02711d42, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000004u);
L_11d44: /* 0x02711d44, 1e14 */
    goto L_11d6c;
L_11d46: /* 0x02711d48, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000005u);
L_11d4a: /* 0x02711d4a, 1e11 */
    goto L_11d6c;
L_11d4c: /* 0x02711d4e, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000006u);
L_11d50: /* 0x02711d50, 1e0e */
    goto L_11d6c;
L_11d52: /* 0x02711d54, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000007u);
L_11d56: /* 0x02711d56, 1e0b */
    goto L_11d6c;
L_11d58: /* 0x02711d5a, 2c05 */
    r[5] = fumu_load16(r[0] + 0x00000006u);
L_11d5c: /* 0x02711d5c, 1e08 */
    goto L_11d6c;
L_11d5e: /* 0x02711d60, 2c05 */
    r[5] = fumu_load16(r[0] + 0x0000000au);
L_11d62: /* 0x02711d62, 1e05 */
    goto L_11d6c;
L_11d64: /* 0x02711d64, 6c44 */
    r[4] = 0x00000004u;
L_11d66: /* 0x02711d6a, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_11d6c: /* 0x02711d6c, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000000u);
L_11d6e: /* 0x02711d6e, 2a65 */
    fumu_sub(c, r[5], r[6]);
L_11d70: /* 0x02711d70, 1307 */
    condition = fumu_condition(c, 9);
    fumu_sub(c, r[5], r[6]); /* delay slot */
    if (condition) { goto L_11d7e; }
    goto L_11d74;
L_11d72: /* 0x02711d72, 2a65 */
    fumu_sub(c, r[5], r[6]);
L_11d74: /* 0x02711d74, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_11d76: /* 0x02711d7a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11d7c: /* 0x02711d7c, 1e05 */
    goto L_11d86;
L_11d7e: /* 0x02711d7e, 1604 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_11d86; }
L_11d80: /* 0x02711d84, 38f7 */
    fumu_store16(r[15] + 0x02716b44u, r[7]);
L_11d86: /* 0x02711d86, 8002 */
    c->sp += 8;
L_11d88: /* 0x02711d88, 0243 */
    fumu_popn(c, 3);
L_11d8a: /* 0x02711d8a, 0640 */
    c->sp += 4;
    return;
    oracle_11d8c(c, 0x02711d8cu); return;
}
