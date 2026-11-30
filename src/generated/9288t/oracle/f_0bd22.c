#include "functions.h"

/* Original 0x0270bd22:  */
void oracle_0bd22(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270bd22u: goto L_0bd22;
    default: fumu_fault(entry); return;
    }
L_0bd22: /* 0x0270bd22, 0203 */
    fumu_pushn(c, 3);
L_0bd24: /* 0x0270bd24, 84c2 */
    c->sp -= 776;
L_0bd26: /* 0x0270bd2a, 1c80 */
    fumu_push(c, 0x0270bd2cu);
    oracle_13a2a(c, 0x02713a2au);
L_0bd2c: /* 0x0270bd2c, a410 */
    r[0] = c->sp;
L_0bd2e: /* 0x0270bd30, 6100 */
    r[0] = fumu_add(c, r[0], 0x00000050u);
L_0bd32: /* 0x0270bd32, 2e06 */
    r[6] = r[0];
L_0bd34: /* 0x0270bd34, 6c07 */
    r[7] = 0x00000000u;
L_0bd36: /* 0x0270bd3a, 1d85 */
    fumu_push(c, 0x0270bd3eu);
    r[8] = 0x00000019u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0bd3e;
L_0bd3c: /* 0x0270bd3c, 6d98 */
    r[8] = 0x00000019u;
L_0bd3e: /* 0x0270bd42, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717a64u);
L_0bd44: /* 0x0270bd48, 1d70 */
    fumu_push(c, 0x0270bd4cu);
    r[6] = r[0]; /* delay slot */
    oracle_15628(c, 0x02715628u);
    goto L_0bd4c;
L_0bd4a: /* 0x0270bd4a, 2e06 */
    r[6] = r[0];
L_0bd4c: /* 0x0270bd50, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0bd52: /* 0x0270bd52, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0bd54: /* 0x0270bd58, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717a7cu);
L_0bd5a: /* 0x0270bd5a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bd5eu);
    r[6] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0bd5e;
L_0bd5c: /* 0x0270bd5c, 2e06 */
    r[6] = r[0];
L_0bd5e: /* 0x0270bd5e, 2e41 */
    r[1] = r[4];
L_0bd60: /* 0x0270bd60, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_0bd62: /* 0x0270bd64, 1930 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0c1c4; }
    goto L_0bd68;
L_0bd66: /* 0x0270bd66, 2e16 */
    r[6] = r[1];
L_0bd68: /* 0x0270bd6c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0bd6e: /* 0x0270bd70, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000010u);
L_0bd72: /* 0x0270bd72, 6fc7 */
    r[7] = 0xfffffffcu;
L_0bd74: /* 0x0270bd74, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bd78u);
    r[8] = 0x00000002u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0bd78;
L_0bd76: /* 0x0270bd76, 6c28 */
    r[8] = 0x00000002u;
L_0bd78: /* 0x0270bd7c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0bd7e: /* 0x0270bd80, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000008u);
L_0bd82: /* 0x0270bd82, a416 */
    r[6] = c->sp;
L_0bd84: /* 0x0270bd86, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000304u);
L_0bd88: /* 0x0270bd88, 6c47 */
    r[7] = 0x00000004u;
L_0bd8a: /* 0x0270bd8a, 6c18 */
    r[8] = 0x00000001u;
L_0bd8c: /* 0x0270bd8c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bd90u);
    r[9] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0bd90;
L_0bd8e: /* 0x0270bd8e, 2e19 */
    r[9] = r[1];
L_0bd90: /* 0x0270bd94, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0bd96: /* 0x0270bd98, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000004u);
L_0bd9a: /* 0x0270bd9a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bd9eu);
    r[6] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0bd9e;
L_0bd9c: /* 0x0270bd9c, 2e16 */
    r[6] = r[1];
L_0bd9e: /* 0x0270bda2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0bda4: /* 0x0270bda4, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0bda6: /* 0x0270bdaa, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717a7cu);
L_0bdac: /* 0x0270bdac, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bdb0u);
    r[6] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0bdb0;
L_0bdae: /* 0x0270bdae, 2e06 */
    r[6] = r[0];
L_0bdb0: /* 0x0270bdb0, 2e41 */
    r[1] = r[4];
L_0bdb2: /* 0x0270bdb6, 1d56 */
    fumu_push(c, 0x0270bdbau);
    r[6] = r[1]; /* delay slot */
    oracle_14462(c, 0x02714462u);
    goto L_0bdba;
L_0bdb8: /* 0x0270bdb8, 2e16 */
    r[6] = r[1];
L_0bdba: /* 0x0270bdba, 2e45 */
    r[5] = r[4];
L_0bdbc: /* 0x0270bdbc, 8885 */
    r[5] = r[5] >> 8; fumu_nz(c, r[5]);
L_0bdbe: /* 0x0270bdbe, 8825 */
    r[5] = r[5] >> 2; fumu_nz(c, r[5]);
L_0bdc0: /* 0x0270bdc0, ad52 */
    r[2] = (unsigned short)r[5];
L_0bdc2: /* 0x0270bdc2, 2e25 */
    r[5] = r[2];
L_0bdc4: /* 0x0270bdc4, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_0bdc6: /* 0x0270bdc6, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_0bdc8: /* 0x0270bdc8, 2e46 */
    r[6] = r[4];
L_0bdca: /* 0x0270bdca, 2656 */
    r[6] = fumu_sub(c, r[6], r[5]);
L_0bdcc: /* 0x0270bdcc, 2e65 */
    r[5] = r[6];
L_0bdce: /* 0x0270bdce, ad53 */
    r[3] = (unsigned short)r[5];
L_0bdd0: /* 0x0270bdd4, 30f5 */
    r[5] = fumu_load32(r[15] + 0x02716388u);
L_0bdd6: /* 0x0270bdd6, 3055 */
    r[5] = fumu_load32(r[5] + 0x00000000u);
L_0bdd8: /* 0x0270bdd8, 2e46 */
    r[6] = r[4];
L_0bdda: /* 0x0270bddc, 6006 */
    r[6] = fumu_add(c, r[6], 0x00000400u);
L_0bdde: /* 0x0270bdde, 0705 */
    target = r[5] & 0x0ffffffeu;
    fumu_push(c, 0x0270bde2u);
    r[0] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0bde2;
L_0bde0: /* 0x0270bde0, 6c00 */
    r[0] = 0x00000000u;
L_0bde2: /* 0x0270bde6, 3cf4 */
    fumu_store32(r[15] + 0x027167c0u, r[4]);
L_0bde8: /* 0x0270bdec, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0bdee: /* 0x0270bdf0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000010u);
L_0bdf2: /* 0x0270bdf2, 2e16 */
    r[6] = r[1];
L_0bdf4: /* 0x0270bdf6, 5047 */
    r[7] = fumu_load32(c->sp + 0x00000304u);
L_0bdf8: /* 0x0270bdf8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bdfcu);
    r[8] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0bdfc;
L_0bdfa: /* 0x0270bdfa, 6c08 */
    r[8] = 0x00000000u;
L_0bdfc: /* 0x0270bdfc, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_0bdfe: /* 0x0270bdfe, 1316 */
    condition = fumu_condition(c, 9);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0be2a; }
    goto L_0be02;
L_0be00: /* 0x0270be00, 2e26 */
    r[6] = r[2];
L_0be02: /* 0x0270be02, 2e06 */
    r[6] = r[0];
L_0be04: /* 0x0270be04, 8c86 */
    r[6] = r[6] << 8; fumu_nz(c, r[6]);
L_0be06: /* 0x0270be06, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_0be08: /* 0x0270be0c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167c0u);
L_0be0e: /* 0x0270be0e, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0be10: /* 0x0270be10, 6c17 */
    r[7] = 0x00000001u;
L_0be12: /* 0x0270be14, 6c08 */
    r[8] = 0x00000400u;
L_0be16: /* 0x0270be1a, 1dde */
    fumu_push(c, 0x0270be1eu);
    r[9] = r[1]; /* delay slot */
    oracle_13dd6(c, 0x02713dd6u);
    goto L_0be1e;
L_0be1c: /* 0x0270be1c, 2e19 */
    r[9] = r[1];
L_0be1e: /* 0x0270be1e, 2e04 */
    r[4] = r[0];
L_0be20: /* 0x0270be20, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0be22: /* 0x0270be22, ad40 */
    r[0] = (unsigned short)r[4];
L_0be24: /* 0x0270be24, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_0be26: /* 0x0270be26, 15ee */
    condition = fumu_condition(c, 10);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0be02; }
    goto L_0be2a;
L_0be28: /* 0x0270be28, 2e26 */
    r[6] = r[2];
L_0be2a: /* 0x0270be2a, 8c86 */
    r[6] = r[6] << 8; fumu_nz(c, r[6]);
L_0be2c: /* 0x0270be2c, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_0be2e: /* 0x0270be32, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167c0u);
L_0be34: /* 0x0270be34, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0be36: /* 0x0270be36, 6c17 */
    r[7] = 0x00000001u;
L_0be38: /* 0x0270be38, 2e38 */
    r[8] = r[3];
L_0be3a: /* 0x0270be3e, 1dcc */
    fumu_push(c, 0x0270be42u);
    r[9] = r[1]; /* delay slot */
    oracle_13dd6(c, 0x02713dd6u);
    goto L_0be42;
L_0be40: /* 0x0270be40, 2e19 */
    r[9] = r[1];
L_0be42: /* 0x0270be46, 1dea */
    fumu_push(c, 0x0270be4au);
    r[6] = r[1]; /* delay slot */
    oracle_13e1a(c, 0x02713e1au);
    goto L_0be4a;
L_0be48: /* 0x0270be48, 2e16 */
    r[6] = r[1];
L_0be4a: /* 0x0270be4e, 1dda */
    fumu_push(c, 0x0270be52u);
    r[0] = 0x00000000u; /* delay slot */
    oracle_13c02(c, 0x02713c02u);
    goto L_0be52;
L_0be50: /* 0x0270be50, 6c00 */
    r[0] = 0x00000000u;
L_0be52: /* 0x0270be56, 34f4 */
    fumu_store8(r[15] + 0x027164fcu, r[4]);
L_0be58: /* 0x0270be5c, 1dd5 */
    fumu_push(c, 0x0270be60u);
    r[6] = 0x00000000u; /* delay slot */
    oracle_13c06(c, 0x02713c06u);
    goto L_0be60;
L_0be5e: /* 0x0270be5e, 6c06 */
    r[6] = 0x00000000u;
L_0be60: /* 0x0270be64, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0be66: /* 0x0270be68, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_0be6a: /* 0x0270be6e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0be70: /* 0x0270be70, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270be74u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0be74;
L_0be72: /* 0x0270be72, 6c17 */
    r[7] = 0x00000001u;
L_0be74: /* 0x0270be78, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0be7a: /* 0x0270be7c, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_0be7e: /* 0x0270be82, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0be84: /* 0x0270be86, 6c88 */
    r[8] = 0x000000c8u;
L_0be88: /* 0x0270be88, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270be8cu);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0be8c;
L_0be8a: /* 0x0270be8a, 6c17 */
    r[7] = 0x00000001u;
L_0be8c: /* 0x0270be90, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716764u);
L_0be92: /* 0x0270be96, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717a80u);
L_0be98: /* 0x0270be9c, 1cc6 */
    fumu_push(c, 0x0270be9eu);
    oracle_15628(c, 0x02715628u);
L_0be9e: /* 0x0270be9e, 6c04 */
    r[4] = 0x00000000u;
L_0bea0: /* 0x0270bea4, 34f4 */
    fumu_store8(r[15] + 0x02716b35u, r[4]);
L_0bea6: /* 0x0270beaa, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0beac: /* 0x0270beae, 6e81 */
    r[1] = 0x00000028u;
L_0beb0: /* 0x0270beb4, 1cab */
    fumu_push(c, 0x0270beb6u);
    oracle_13c0a(c, 0x02713c0au);
L_0beb6: /* 0x0270beba, 1d96 */
    fumu_push(c, 0x0270bebeu);
    r[6] = (unsigned char)r[4]; /* delay slot */
    oracle_155e6(c, 0x027155e6u);
    goto L_0bebe;
L_0bebc: /* 0x0270bebc, a546 */
    r[6] = (unsigned char)r[4];
L_0bebe: /* 0x0270bebe, 2e06 */
    r[6] = r[0];
L_0bec0: /* 0x0270bec0, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_0bec2: /* 0x0270bec2, 2206 */
    r[6] = fumu_add(c, r[6], r[0]);
L_0bec4: /* 0x0270bec4, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_0bec6: /* 0x0270beca, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168ecu);
L_0becc: /* 0x0270becc, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0bece: /* 0x0270bece, 6c07 */
    r[7] = 0x00000000u;
L_0bed0: /* 0x0270bed4, 1db8 */
    fumu_push(c, 0x0270bed8u);
    r[8] = r[1]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0bed8;
L_0bed6: /* 0x0270bed6, 2e18 */
    r[8] = r[1];
L_0bed8: /* 0x0270bed8, 2e04 */
    r[4] = r[0];
L_0beda: /* 0x0270beda, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0bedc: /* 0x0270bedc, a540 */
    r[0] = (unsigned char)r[4];
L_0bede: /* 0x0270bede, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0bee0: /* 0x0270bee0, 17f0 */
    condition = fumu_condition(c, 11);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0bec0; }
    goto L_0bee4;
L_0bee2: /* 0x0270bee2, 2e06 */
    r[6] = r[0];
L_0bee4: /* 0x0270bee4, 6c00 */
    r[0] = 0x00000000u;
L_0bee6: /* 0x0270beea, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716964u);
L_0beec: /* 0x0270beec, 2e06 */
    r[6] = r[0];
L_0beee: /* 0x0270bef0, 6e75 */
    r[5] = 0x00000027u;
L_0bef2: /* 0x0270bef2, 2e04 */
    r[4] = r[0];
L_0bef4: /* 0x0270bef4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0bef6: /* 0x0270bef6, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0bef8: /* 0x0270bef8, 3c46 */
    fumu_store32(r[4] + 0x00000000u, r[6]);
L_0befa: /* 0x0270befa, 2e04 */
    r[4] = r[0];
L_0befc: /* 0x0270befc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0befe: /* 0x0270befe, a540 */
    r[0] = (unsigned char)r[4];
L_0bf00: /* 0x0270bf00, 2a50 */
    fumu_sub(c, r[0], r[5]);
L_0bf02: /* 0x0270bf02, 17f9 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0bef4; }
    goto L_0bf06;
L_0bf04: /* 0x0270bf04, 2e04 */
    r[4] = r[0];
L_0bf06: /* 0x0270bf08, 6f81 */
    r[1] = 0x00000038u;
L_0bf0a: /* 0x0270bf0a, 6c00 */
    r[0] = 0x00000000u;
L_0bf0c: /* 0x0270bf0c, 2e06 */
    r[6] = r[0];
L_0bf0e: /* 0x0270bf0e, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_0bf10: /* 0x0270bf10, 2606 */
    r[6] = fumu_sub(c, r[6], r[0]);
L_0bf12: /* 0x0270bf12, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_0bf14: /* 0x0270bf18, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027163d8u);
L_0bf1a: /* 0x0270bf1a, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0bf1c: /* 0x0270bf1c, 6c07 */
    r[7] = 0x00000000u;
L_0bf1e: /* 0x0270bf22, 1d91 */
    fumu_push(c, 0x0270bf26u);
    r[8] = r[1]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0bf26;
L_0bf24: /* 0x0270bf24, 2e18 */
    r[8] = r[1];
L_0bf26: /* 0x0270bf26, 2e04 */
    r[4] = r[0];
L_0bf28: /* 0x0270bf28, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0bf2a: /* 0x0270bf2a, a540 */
    r[0] = (unsigned char)r[4];
L_0bf2c: /* 0x0270bf2c, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0bf2e: /* 0x0270bf2e, 17f0 */
    condition = fumu_condition(c, 11);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0bf0e; }
    goto L_0bf32;
L_0bf30: /* 0x0270bf30, 2e06 */
    r[6] = r[0];
L_0bf32: /* 0x0270bf36, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027164a8u);
L_0bf38: /* 0x0270bf38, 6c07 */
    r[7] = 0x00000000u;
L_0bf3a: /* 0x0270bf3e, 1d83 */
    fumu_push(c, 0x0270bf42u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0bf42;
L_0bf40: /* 0x0270bf40, 6c88 */
    r[8] = 0x00000008u;
L_0bf42: /* 0x0270bf46, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0bf48: /* 0x0270bf48, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0bf4a: /* 0x0270bf4c, 6ee6 */
    r[6] = 0x0000012eu;
L_0bf4e: /* 0x0270bf4e, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bf50u);
    fumu_indirect_call(c, target);
L_0bf50: /* 0x0270bf54, 3cf4 */
    fumu_store32(r[15] + 0x02716b58u, r[4]);
L_0bf56: /* 0x0270bf56, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0bf58: /* 0x0270bf58, 1b06 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0bf64; }
    goto L_0bf5c;
L_0bf5a: /* 0x0270bf5a, 6c14 */
    r[4] = 0x00000001u;
L_0bf5c: /* 0x0270bf60, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0bf62: /* 0x0270bf62, 1e0a */
    goto L_0bf76;
L_0bf64: /* 0x0270bf68, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b58u);
L_0bf6a: /* 0x0270bf6c, 6ec8 */
    r[8] = 0x0000012cu;
L_0bf6e: /* 0x0270bf72, 1d69 */
    fumu_push(c, 0x0270bf76u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0bf76;
L_0bf74: /* 0x0270bf74, 6c07 */
    r[7] = 0x00000000u;
L_0bf76: /* 0x0270bf7a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0bf7c: /* 0x0270bf7c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0bf7e: /* 0x0270bf80, 6c06 */
    r[6] = 0x00000100u;
L_0bf82: /* 0x0270bf82, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bf84u);
    fumu_indirect_call(c, target);
L_0bf84: /* 0x0270bf88, 3cf4 */
    fumu_store32(r[15] + 0x02716b54u, r[4]);
L_0bf8a: /* 0x0270bf8a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0bf8c: /* 0x0270bf8c, 1b06 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0bf98; }
    goto L_0bf90;
L_0bf8e: /* 0x0270bf8e, 6c14 */
    r[4] = 0x00000001u;
L_0bf90: /* 0x0270bf94, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0bf96: /* 0x0270bf96, 1e0a */
    goto L_0bfaa;
L_0bf98: /* 0x0270bf9c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b54u);
L_0bf9e: /* 0x0270bfa0, 6c08 */
    r[8] = 0x00000100u;
L_0bfa2: /* 0x0270bfa6, 1d4f */
    fumu_push(c, 0x0270bfaau);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0bfaa;
L_0bfa8: /* 0x0270bfa8, 6c07 */
    r[7] = 0x00000000u;
L_0bfaa: /* 0x0270bfae, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0bfb0: /* 0x0270bfb0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0bfb2: /* 0x0270bfb4, 6d46 */
    r[6] = 0x00004b14u;
L_0bfb6: /* 0x0270bfb6, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bfb8u);
    fumu_indirect_call(c, target);
L_0bfb8: /* 0x0270bfbc, 3cf4 */
    fumu_store32(r[15] + 0x02716760u, r[4]);
L_0bfbe: /* 0x0270bfbe, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0bfc0: /* 0x0270bfc0, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0bfca; }
    goto L_0bfc4;
L_0bfc2: /* 0x0270bfc2, 6c14 */
    r[4] = 0x00000001u;
L_0bfc4: /* 0x0270bfc8, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0bfca: /* 0x0270bfce, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0bfd0: /* 0x0270bfd2, 6d48 */
    r[8] = 0x00004b14u;
L_0bfd4: /* 0x0270bfd8, 1d36 */
    fumu_push(c, 0x0270bfdcu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0bfdc;
L_0bfda: /* 0x0270bfda, 6c07 */
    r[7] = 0x00000000u;
L_0bfdc: /* 0x0270bfe0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0bfe2: /* 0x0270bfe2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0bfe4: /* 0x0270bfe6, 6d46 */
    r[6] = 0x00004b14u;
L_0bfe8: /* 0x0270bfe8, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bfeau);
    fumu_indirect_call(c, target);
L_0bfea: /* 0x0270bfee, 3cf4 */
    fumu_store32(r[15] + 0x027167bcu, r[4]);
L_0bff0: /* 0x0270bff0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0bff2: /* 0x0270bff2, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0bffc; }
    goto L_0bff6;
L_0bff4: /* 0x0270bff4, 6c14 */
    r[4] = 0x00000001u;
L_0bff6: /* 0x0270bffa, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0bffc: /* 0x0270c000, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167bcu);
L_0c002: /* 0x0270c004, 6d48 */
    r[8] = 0x00004b14u;
L_0c006: /* 0x0270c00a, 1d1d */
    fumu_push(c, 0x0270c00eu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0c00e;
L_0c00c: /* 0x0270c00c, 6c07 */
    r[7] = 0x00000000u;
L_0c00e: /* 0x0270c012, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0c014: /* 0x0270c014, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0c016: /* 0x0270c018, 6d46 */
    r[6] = 0x00004b14u;
L_0c01a: /* 0x0270c01a, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270c01cu);
    fumu_indirect_call(c, target);
L_0c01c: /* 0x0270c020, 3cf4 */
    fumu_store32(r[15] + 0x027167c4u, r[4]);
L_0c022: /* 0x0270c022, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c024: /* 0x0270c024, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0c02e; }
    goto L_0c028;
L_0c026: /* 0x0270c026, 6c14 */
    r[4] = 0x00000001u;
L_0c028: /* 0x0270c02c, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c02e: /* 0x0270c032, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167c4u);
L_0c034: /* 0x0270c036, 6d48 */
    r[8] = 0x00004b14u;
L_0c038: /* 0x0270c03c, 1d04 */
    fumu_push(c, 0x0270c040u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0c040;
L_0c03e: /* 0x0270c03e, 6c07 */
    r[7] = 0x00000000u;
L_0c040: /* 0x0270c044, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0c046: /* 0x0270c046, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0c048: /* 0x0270c04a, 6dc6 */
    r[6] = 0x000005dcu;
L_0c04c: /* 0x0270c04c, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270c04eu);
    fumu_indirect_call(c, target);
L_0c04e: /* 0x0270c052, 3cf4 */
    fumu_store32(r[15] + 0x027167ccu, r[4]);
L_0c054: /* 0x0270c054, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c056: /* 0x0270c058, 19b6 */
    condition = fumu_condition(c, 12);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_0c1c4; }
    goto L_0c05c;
L_0c05a: /* 0x0270c05a, 2e46 */
    r[6] = r[4];
L_0c05c: /* 0x0270c05e, 6dc8 */
    r[8] = 0x000005dcu;
L_0c060: /* 0x0270c064, 1df0 */
    fumu_push(c, 0x0270c068u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0c068;
L_0c066: /* 0x0270c066, 6c07 */
    r[7] = 0x00000000u;
L_0c068: /* 0x0270c06a, 6f61 */
    r[1] = 0x00000036u;
L_0c06c: /* 0x0270c070, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0c072: /* 0x0270c072, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0c074: /* 0x0270c074, 2e16 */
    r[6] = r[1];
L_0c076: /* 0x0270c076, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270c07au);
    r[6] = r[6] << 2; fumu_nz(c, r[6]); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0c07a;
L_0c078: /* 0x0270c078, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_0c07a: /* 0x0270c07e, 3cf4 */
    fumu_store32(r[15] + 0x027167c8u, r[4]);
L_0c080: /* 0x0270c080, 6c00 */
    r[0] = 0x00000000u;
L_0c082: /* 0x0270c082, 2e05 */
    r[5] = r[0];
L_0c084: /* 0x0270c084, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_0c086: /* 0x0270c08a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_0c08c: /* 0x0270c08c, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_0c08e: /* 0x0270c08e, aa10 */
    fumu_multiply(c, r[0], r[1], 2);
L_0c090: /* 0x0270c090, a426 */
    r[6] = c->alr;
L_0c092: /* 0x0270c096, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167c8u);
L_0c098: /* 0x0270c098, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0c09a: /* 0x0270c09a, 3c56 */
    fumu_store32(r[5] + 0x00000000u, r[6]);
L_0c09c: /* 0x0270c09c, 6c07 */
    r[7] = 0x00000000u;
L_0c09e: /* 0x0270c0a2, 1dd1 */
    fumu_push(c, 0x0270c0a6u);
    r[8] = r[1]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0c0a6;
L_0c0a4: /* 0x0270c0a4, 2e18 */
    r[8] = r[1];
L_0c0a6: /* 0x0270c0a6, 2e04 */
    r[4] = r[0];
L_0c0a8: /* 0x0270c0a8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0c0aa: /* 0x0270c0aa, a540 */
    r[0] = (unsigned char)r[4];
L_0c0ac: /* 0x0270c0ac, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0c0ae: /* 0x0270c0ae, 17eb */
    condition = fumu_condition(c, 11);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_0c084; }
    goto L_0c0b2;
L_0c0b0: /* 0x0270c0b0, 2e05 */
    r[5] = r[0];
L_0c0b2: /* 0x0270c0b2, aa10 */
    fumu_multiply(c, r[0], r[1], 2);
L_0c0b4: /* 0x0270c0b4, a426 */
    r[6] = c->alr;
L_0c0b6: /* 0x0270c0ba, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167c8u);
L_0c0bc: /* 0x0270c0bc, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0c0be: /* 0x0270c0c2, 3cf6 */
    fumu_store32(r[15] + 0x027163d4u, r[6]);
L_0c0c4: /* 0x0270c0c4, 6c07 */
    r[7] = 0x00000000u;
L_0c0c6: /* 0x0270c0ca, 1dbd */
    fumu_push(c, 0x0270c0ceu);
    r[8] = r[1]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0c0ce;
L_0c0cc: /* 0x0270c0cc, 2e18 */
    r[8] = r[1];
L_0c0ce: /* 0x0270c0ce, 6c16 */
    r[6] = 0x00000001u;
L_0c0d0: /* 0x0270c0d4, 34f6 */
    fumu_store8(r[15] + 0x02716b5du, r[6]);
L_0c0d6: /* 0x0270c0da, 34f6 */
    fumu_store8(r[15] + 0x02716b5cu, r[6]);
L_0c0dc: /* 0x0270c0dc, 6c04 */
    r[4] = 0x00000000u;
L_0c0de: /* 0x0270c0e2, 34f4 */
    fumu_store8(r[15] + 0x02716b37u, r[4]);
L_0c0e4: /* 0x0270c0e4, 6c04 */
    r[4] = 0x00000000u;
L_0c0e6: /* 0x0270c0ea, 3cf4 */
    fumu_store32(r[15] + 0x02716b30u, r[4]);
L_0c0ec: /* 0x0270c0f0, 34f4 */
    fumu_store8(r[15] + 0x02716b36u, r[4]);
L_0c0f2: /* 0x0270c0f6, 34f4 */
    fumu_store8(r[15] + 0x02716b34u, r[4]);
L_0c0f8: /* 0x0270c0fc, 34f4 */
    fumu_store8(r[15] + 0x02716b38u, r[4]);
L_0c0fe: /* 0x0270c102, 34f4 */
    fumu_store8(r[15] + 0x02716b39u, r[4]);
L_0c104: /* 0x0270c108, 34f6 */
    fumu_store8(r[15] + 0x02716b61u, r[6]);
L_0c10a: /* 0x0270c10c, 6ff5 */
    r[5] = 0x000000ffu;
L_0c10e: /* 0x0270c112, 34f5 */
    fumu_store8(r[15] + 0x0271678bu, r[5]);
L_0c114: /* 0x0270c118, 34f4 */
    fumu_store8(r[15] + 0x02716b3au, r[4]);
L_0c11a: /* 0x0270c11e, 34f4 */
    fumu_store8(r[15] + 0x027167b9u, r[4]);
L_0c120: /* 0x0270c124, 34f6 */
    fumu_store8(r[15] + 0x02716b3cu, r[6]);
L_0c126: /* 0x0270c12a, 34f4 */
    fumu_store8(r[15] + 0x02716b3du, r[4]);
L_0c12c: /* 0x0270c12c, ad45 */
    r[5] = (unsigned short)r[4];
L_0c12e: /* 0x0270c132, 38f4 */
    fumu_store16(r[15] + 0x02716b3eu, r[4]);
L_0c134: /* 0x0270c138, 34f5 */
    fumu_store8(r[15] + 0x02716b40u, r[5]);
L_0c13a: /* 0x0270c13a, 2e46 */
    r[6] = r[4];
L_0c13c: /* 0x0270c140, 22f8 */
    r[8] = fumu_add(c, r[15], 0x02716964u);
L_0c142: /* 0x0270c142, 2e47 */
    r[7] = r[4];
L_0c144: /* 0x0270c146, 6e75 */
    r[5] = 0x00000027u;
L_0c148: /* 0x0270c148, 2e64 */
    r[4] = r[6];
L_0c14a: /* 0x0270c14a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0c14c: /* 0x0270c14c, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_0c14e: /* 0x0270c14e, 3c47 */
    fumu_store32(r[4] + 0x00000000u, r[7]);
L_0c150: /* 0x0270c150, 2e64 */
    r[4] = r[6];
L_0c152: /* 0x0270c152, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0c154: /* 0x0270c154, a546 */
    r[6] = (unsigned char)r[4];
L_0c156: /* 0x0270c156, 2a56 */
    fumu_sub(c, r[6], r[5]);
L_0c158: /* 0x0270c158, 17f9 */
    condition = fumu_condition(c, 11);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0c14a; }
    goto L_0c15c;
L_0c15a: /* 0x0270c15a, 2e64 */
    r[4] = r[6];
L_0c15c: /* 0x0270c15c, 6c06 */
    r[6] = 0x00000000u;
L_0c15e: /* 0x0270c162, 22f1 */
    r[1] = fumu_add(c, r[15], 0x02716900u);
L_0c164: /* 0x0270c164, 2e67 */
    r[7] = r[6];
L_0c166: /* 0x0270c16a, 22f0 */
    r[0] = fumu_add(c, r[15], 0x02716904u);
L_0c16c: /* 0x0270c170, 22f9 */
    r[9] = fumu_add(c, r[15], 0x02716908u);
L_0c172: /* 0x0270c176, 22f8 */
    r[8] = fumu_add(c, r[15], 0x0271690cu);
L_0c178: /* 0x0270c178, 2e64 */
    r[4] = r[6];
L_0c17a: /* 0x0270c17a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0c17c: /* 0x0270c17c, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0c17e: /* 0x0270c17e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0c180: /* 0x0270c180, 2e45 */
    r[5] = r[4];
L_0c182: /* 0x0270c182, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_0c184: /* 0x0270c184, 3c57 */
    fumu_store32(r[5] + 0x00000000u, r[7]);
L_0c186: /* 0x0270c186, 2e45 */
    r[5] = r[4];
L_0c188: /* 0x0270c188, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_0c18a: /* 0x0270c18a, 3c57 */
    fumu_store32(r[5] + 0x00000000u, r[7]);
L_0c18c: /* 0x0270c18c, 2e45 */
    r[5] = r[4];
L_0c18e: /* 0x0270c18e, 2295 */
    r[5] = fumu_add(c, r[5], r[9]);
L_0c190: /* 0x0270c190, 3c57 */
    fumu_store32(r[5] + 0x00000000u, r[7]);
L_0c192: /* 0x0270c192, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_0c194: /* 0x0270c194, 3c47 */
    fumu_store32(r[4] + 0x00000000u, r[7]);
L_0c196: /* 0x0270c196, 2e64 */
    r[4] = r[6];
L_0c198: /* 0x0270c198, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0c19a: /* 0x0270c19a, a546 */
    r[6] = (unsigned char)r[4];
L_0c19c: /* 0x0270c19c, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_0c19e: /* 0x0270c19e, 17ee */
    condition = fumu_condition(c, 11);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0c17a; }
    goto L_0c1a2;
L_0c1a0: /* 0x0270c1a0, 2e64 */
    r[4] = r[6];
L_0c1a2: /* 0x0270c1a2, 6c06 */
    r[6] = 0x00000000u;
L_0c1a4: /* 0x0270c1a8, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271640cu);
L_0c1aa: /* 0x0270c1aa, 2e65 */
    r[5] = r[6];
L_0c1ac: /* 0x0270c1ac, 2e64 */
    r[4] = r[6];
L_0c1ae: /* 0x0270c1ae, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0c1b0: /* 0x0270c1b0, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_0c1b2: /* 0x0270c1b2, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0c1b4: /* 0x0270c1b4, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0c1b6: /* 0x0270c1b6, 3c45 */
    fumu_store32(r[4] + 0x00000000u, r[5]);
L_0c1b8: /* 0x0270c1b8, 2e64 */
    r[4] = r[6];
L_0c1ba: /* 0x0270c1ba, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0c1bc: /* 0x0270c1bc, a546 */
    r[6] = (unsigned char)r[4];
L_0c1be: /* 0x0270c1be, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_0c1c0: /* 0x0270c1c0, 17f7 */
    condition = fumu_condition(c, 11);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0c1ae; }
    goto L_0c1c4;
L_0c1c2: /* 0x0270c1c2, 2e64 */
    r[4] = r[6];
L_0c1c4: /* 0x0270c1c4, 80c2 */
    c->sp += 776;
L_0c1c6: /* 0x0270c1c6, 0243 */
    fumu_popn(c, 3);
L_0c1c8: /* 0x0270c1c8, 0640 */
    c->sp += 4;
    return;
    oracle_0c1ca(c, 0x0270c1cau); return;
}
