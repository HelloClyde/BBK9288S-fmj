#include "functions.h"

/* Original 0x0270c1ca: 生命周期 / cleanup_game_resources */
void oracle_0c1ca(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270c1cau: goto L_0c1ca;
    default: fumu_fault(entry); return;
    }
L_0c1ca: /* 0x0270c1ca, 0201 */
    fumu_pushn(c, 1);
L_0c1cc: /* 0x0270c1cc, a561 */
    r[1] = (unsigned char)r[6];
L_0c1ce: /* 0x0270c1d2, 24f6 */
    r[6] = fumu_load8(r[15] + 0x0271675cu);
L_0c1d4: /* 0x0270c1d4, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0c1d6: /* 0x0270c1d8, 1be5 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0c3a2; }
    goto L_0c1dc;
L_0c1da: /* 0x0270c1da, 2e14 */
    r[4] = r[1];
L_0c1dc: /* 0x0270c1dc, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_0c1de: /* 0x0270c1de, 1919 */
    condition = fumu_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0c210; }
    goto L_0c1e2;
L_0c1e0: /* 0x0270c1e0, 2e14 */
    r[4] = r[1];
L_0c1e2: /* 0x0270c1e2, 2e60 */
    r[0] = r[6];
L_0c1e4: /* 0x0270c1e4, 2e04 */
    r[4] = r[0];
L_0c1e6: /* 0x0270c1e6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0c1e8: /* 0x0270c1ec, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0c1ee: /* 0x0270c1ee, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0c1f0: /* 0x0270c1f0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0c1f2: /* 0x0270c1f2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c1f4: /* 0x0270c1f4, 1907 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0c202; }
    goto L_0c1f8;
L_0c1f6: /* 0x0270c1f6, 2e04 */
    r[4] = r[0];
L_0c1f8: /* 0x0270c1fc, 1d68 */
    fumu_push(c, 0x0270c200u);
    r[6] = r[0]; /* delay slot */
    oracle_05acc(c, 0x02705accu);
    goto L_0c200;
L_0c1fe: /* 0x0270c1fe, 2e06 */
    r[6] = r[0];
L_0c200: /* 0x0270c200, 2e04 */
    r[4] = r[0];
L_0c202: /* 0x0270c202, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0c204: /* 0x0270c204, a540 */
    r[0] = (unsigned char)r[4];
L_0c206: /* 0x0270c208, 6a70 */
    fumu_sub(c, r[0], 0x00000027u);
L_0c20a: /* 0x0270c20a, 17ee */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0c1e6; }
    goto L_0c20e;
L_0c20c: /* 0x0270c20c, 2e04 */
    r[4] = r[0];
L_0c20e: /* 0x0270c20e, 2e14 */
    r[4] = r[1];
L_0c210: /* 0x0270c210, 7024 */
    r[4] = r[4] & 0x00000002u; fumu_nz(c, r[4]);
L_0c212: /* 0x0270c212, 191a */
    condition = fumu_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0c246; }
    goto L_0c216;
L_0c214: /* 0x0270c214, 2e14 */
    r[4] = r[1];
L_0c216: /* 0x0270c216, 6c00 */
    r[0] = 0x00000000u;
L_0c218: /* 0x0270c218, 2e04 */
    r[4] = r[0];
L_0c21a: /* 0x0270c21a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0c21c: /* 0x0270c21c, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0c21e: /* 0x0270c21e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0c220: /* 0x0270c224, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0c226: /* 0x0270c226, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0c228: /* 0x0270c22a, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000001u);
L_0c22c: /* 0x0270c22c, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0c22e: /* 0x0270c22e, 1906 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0c23a; }
    goto L_0c232;
L_0c230: /* 0x0270c230, 2e04 */
    r[4] = r[0];
L_0c232: /* 0x0270c236, 1cd2 */
    fumu_push(c, 0x0270c238u);
    oracle_059da(c, 0x027059dau);
L_0c238: /* 0x0270c238, 2e04 */
    r[4] = r[0];
L_0c23a: /* 0x0270c23a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0c23c: /* 0x0270c23c, a540 */
    r[0] = (unsigned char)r[4];
L_0c23e: /* 0x0270c23e, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0c240: /* 0x0270c240, 17ed */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0c21a; }
    goto L_0c244;
L_0c242: /* 0x0270c242, 2e04 */
    r[4] = r[0];
L_0c244: /* 0x0270c244, 2e14 */
    r[4] = r[1];
L_0c246: /* 0x0270c246, 7044 */
    r[4] = r[4] & 0x00000004u; fumu_nz(c, r[4]);
L_0c248: /* 0x0270c24a, 18ac */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0c3a2; }
L_0c24c: /* 0x0270c250, 1c2f */
    fumu_push(c, 0x0270c252u);
    oracle_0ceae(c, 0x0270ceaeu);
L_0c252: /* 0x0270c256, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0c258: /* 0x0270c25c, 1cfd */
    fumu_push(c, 0x0270c25eu);
    oracle_13656(c, 0x02713656u);
L_0c25e: /* 0x0270c25e, a544 */
    r[4] = (unsigned char)r[4];
L_0c260: /* 0x0270c260, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c262: /* 0x0270c262, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0c26c; }
    goto L_0c266;
L_0c264: /* 0x0270c264, 6c14 */
    r[4] = 0x00000001u;
L_0c266: /* 0x0270c26a, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c26c: /* 0x0270c270, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167c0u);
L_0c272: /* 0x0270c276, 1cf0 */
    fumu_push(c, 0x0270c278u);
    oracle_13656(c, 0x02713656u);
L_0c278: /* 0x0270c278, a544 */
    r[4] = (unsigned char)r[4];
L_0c27a: /* 0x0270c27a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c27c: /* 0x0270c27c, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0c286; }
    goto L_0c280;
L_0c27e: /* 0x0270c27e, 6c14 */
    r[4] = 0x00000001u;
L_0c280: /* 0x0270c284, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c286: /* 0x0270c28a, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167bcu);
L_0c28c: /* 0x0270c290, 1ce3 */
    fumu_push(c, 0x0270c292u);
    oracle_13656(c, 0x02713656u);
L_0c292: /* 0x0270c292, a544 */
    r[4] = (unsigned char)r[4];
L_0c294: /* 0x0270c294, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c296: /* 0x0270c296, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0c2a0; }
    goto L_0c29a;
L_0c298: /* 0x0270c298, 6c14 */
    r[4] = 0x00000001u;
L_0c29a: /* 0x0270c29e, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c2a0: /* 0x0270c2a4, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167c4u);
L_0c2a6: /* 0x0270c2aa, 1cd6 */
    fumu_push(c, 0x0270c2acu);
    oracle_13656(c, 0x02713656u);
L_0c2ac: /* 0x0270c2ac, a544 */
    r[4] = (unsigned char)r[4];
L_0c2ae: /* 0x0270c2ae, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c2b0: /* 0x0270c2b0, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0c2ba; }
    goto L_0c2b4;
L_0c2b2: /* 0x0270c2b2, 6c14 */
    r[4] = 0x00000001u;
L_0c2b4: /* 0x0270c2b8, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c2ba: /* 0x0270c2be, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167c8u);
L_0c2c0: /* 0x0270c2c4, 1cc9 */
    fumu_push(c, 0x0270c2c6u);
    oracle_13656(c, 0x02713656u);
L_0c2c6: /* 0x0270c2c6, a544 */
    r[4] = (unsigned char)r[4];
L_0c2c8: /* 0x0270c2c8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c2ca: /* 0x0270c2ca, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0c2d4; }
    goto L_0c2ce;
L_0c2cc: /* 0x0270c2cc, 6c14 */
    r[4] = 0x00000001u;
L_0c2ce: /* 0x0270c2d2, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c2d4: /* 0x0270c2d8, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_0c2da: /* 0x0270c2de, 1cbc */
    fumu_push(c, 0x0270c2e0u);
    oracle_13656(c, 0x02713656u);
L_0c2e0: /* 0x0270c2e0, a544 */
    r[4] = (unsigned char)r[4];
L_0c2e2: /* 0x0270c2e2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c2e4: /* 0x0270c2e4, 1b06 */
    condition = fumu_condition(c, 13);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0c2f0; }
    goto L_0c2e8;
L_0c2e6: /* 0x0270c2e6, 6c00 */
    r[0] = 0x00000000u;
L_0c2e8: /* 0x0270c2e8, 6c14 */
    r[4] = 0x00000001u;
L_0c2ea: /* 0x0270c2ee, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c2f0: /* 0x0270c2f0, 2e04 */
    r[4] = r[0];
L_0c2f2: /* 0x0270c2f2, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0c2f4: /* 0x0270c2f4, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_0c2f6: /* 0x0270c2f6, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0c2f8: /* 0x0270c2fc, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271640cu);
L_0c2fe: /* 0x0270c2fe, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0c300: /* 0x0270c300, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_0c302: /* 0x0270c302, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0c304: /* 0x0270c304, 190e */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0c320; }
    goto L_0c308;
L_0c306: /* 0x0270c306, 2e04 */
    r[4] = r[0];
L_0c308: /* 0x0270c30c, 1ca5 */
    fumu_push(c, 0x0270c30eu);
    oracle_13656(c, 0x02713656u);
L_0c30e: /* 0x0270c30e, a544 */
    r[4] = (unsigned char)r[4];
L_0c310: /* 0x0270c310, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c312: /* 0x0270c312, 1b07 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0c320; }
    goto L_0c316;
L_0c314: /* 0x0270c314, 2e04 */
    r[4] = r[0];
L_0c316: /* 0x0270c316, 6c14 */
    r[4] = 0x00000001u;
L_0c318: /* 0x0270c31c, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c31e: /* 0x0270c31e, 2e04 */
    r[4] = r[0];
L_0c320: /* 0x0270c320, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0c322: /* 0x0270c322, a540 */
    r[0] = (unsigned char)r[4];
L_0c324: /* 0x0270c324, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0c326: /* 0x0270c326, 17e6 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0c2f2; }
    goto L_0c32a;
L_0c328: /* 0x0270c328, 2e04 */
    r[4] = r[0];
L_0c32a: /* 0x0270c32e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b54u);
L_0c330: /* 0x0270c334, 1c91 */
    fumu_push(c, 0x0270c336u);
    oracle_13656(c, 0x02713656u);
L_0c336: /* 0x0270c336, a544 */
    r[4] = (unsigned char)r[4];
L_0c338: /* 0x0270c338, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c33a: /* 0x0270c33a, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0c344; }
    goto L_0c33e;
L_0c33c: /* 0x0270c33c, 6c14 */
    r[4] = 0x00000001u;
L_0c33e: /* 0x0270c342, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c344: /* 0x0270c348, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b58u);
L_0c34a: /* 0x0270c34e, 1c84 */
    fumu_push(c, 0x0270c350u);
    oracle_13656(c, 0x02713656u);
L_0c350: /* 0x0270c350, a544 */
    r[4] = (unsigned char)r[4];
L_0c352: /* 0x0270c352, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c354: /* 0x0270c354, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0c35e; }
    goto L_0c358;
L_0c356: /* 0x0270c356, 6c14 */
    r[4] = 0x00000001u;
L_0c358: /* 0x0270c35c, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c35e: /* 0x0270c362, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0c364: /* 0x0270c366, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_0c368: /* 0x0270c36c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0c36e: /* 0x0270c36e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270c372u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0c372;
L_0c370: /* 0x0270c370, 6c17 */
    r[7] = 0x00000001u;
L_0c372: /* 0x0270c376, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0c378: /* 0x0270c37a, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000030cu);
L_0c37c: /* 0x0270c380, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_0c382: /* 0x0270c382, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270c384u);
    fumu_indirect_call(c, target);
L_0c384: /* 0x0270c388, 1c3c */
    fumu_push(c, 0x0270c38au);
    oracle_13c00(c, 0x02713c00u);
L_0c38a: /* 0x0270c38e, 24f6 */
    r[6] = fumu_load8(r[15] + 0x027164fcu);
L_0c390: /* 0x0270c394, 1c39 */
    fumu_push(c, 0x0270c396u);
    oracle_13c06(c, 0x02713c06u);
L_0c396: /* 0x0270c39a, 2cf6 */
    r[6] = fumu_load16(r[15] + 0x0271675au);
L_0c39c: /* 0x0270c3a0, 1c34 */
    fumu_push(c, 0x0270c3a2u);
    oracle_13c08(c, 0x02713c08u);
L_0c3a2: /* 0x0270c3a2, 0241 */
    fumu_popn(c, 1);
L_0c3a4: /* 0x0270c3a4, 0640 */
    c->sp += 4;
    return;
    oracle_0c3a6(c, 0x0270c3a6u); return;
}
