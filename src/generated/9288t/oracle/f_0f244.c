#include "functions.h"

/* Original 0x0270f244: 地图 / 刷新 15×10 格缓存并填充地图外边框 */
void oracle_0f244(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270f244u: goto L_0f244;
    default: fumu_fault(entry); return;
    }
L_0f244: /* 0x0270f244, 0203 */
    fumu_pushn(c, 3);
L_0f246: /* 0x0270f246, 8403 */
    c->sp -= 12;
L_0f248: /* 0x0270f24c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0f24e: /* 0x0270f24e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0f250: /* 0x0270f250, 1a76 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0f33c; }
L_0f252: /* 0x0270f256, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168dau);
L_0f258: /* 0x0270f25c, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027168d8u);
L_0f25e: /* 0x0270f25e, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0f260: /* 0x0270f260, a547 */
    r[7] = (unsigned char)r[4];
L_0f262: /* 0x0270f266, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168dbu);
L_0f268: /* 0x0270f26c, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027168d9u);
L_0f26e: /* 0x0270f26e, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0f270: /* 0x0270f270, 68b7 */
    fumu_sub(c, r[7], 0x0000000bu);
L_0f272: /* 0x0270f272, 1705 */
    condition = fumu_condition(c, 11);
    r[10] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_0f27c; }
    goto L_0f276;
L_0f274: /* 0x0270f274, a54a */
    r[10] = (unsigned char)r[4];
L_0f276: /* 0x0270f276, 687a */
    fumu_sub(c, r[10], 0x00000007u);
L_0f278: /* 0x0270f278, 1107 */
    condition = fumu_condition(c, 8);
    r[11] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0f286; }
    goto L_0f27c;
L_0f27a: /* 0x0270f27a, 6c0b */
    r[11] = 0x00000000u;
L_0f27c: /* 0x0270f27c, 6c64 */
    r[4] = 0x00000006u;
L_0f27e: /* 0x0270f282, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0f284: /* 0x0270f284, 1e5c */
    goto L_0f33c;
L_0f286: /* 0x0270f28a, 22fe */
    r[14] = fumu_add(c, r[15], 0x02716a04u);
L_0f28c: /* 0x0270f290, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027167c0u);
L_0f292: /* 0x0270f296, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027168e0u);
L_0f298: /* 0x0270f298, 2e51 */
    r[1] = r[5];
L_0f29a: /* 0x0270f29a, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_0f29c: /* 0x0270f29c, 6121 */
    r[1] = fumu_add(c, r[1], 0x00000012u);
L_0f29e: /* 0x0270f2a2, 24f2 */
    r[2] = fumu_load8(r[15] + 0x027168dau);
L_0f2a4: /* 0x0270f2a4, 5802 */
    fumu_store16(c->sp + 0x00000000u, r[2]);
L_0f2a6: /* 0x0270f2a8, 6c0c */
    r[12] = 0x00000080u;
L_0f2aa: /* 0x0270f2ae, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d9u);
L_0f2b0: /* 0x0270f2b0, 5444 */
    fumu_store8(c->sp + 0x00000004u, r[4]);
L_0f2b2: /* 0x0270f2b6, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027168d8u);
L_0f2b8: /* 0x0270f2b8, 5485 */
    fumu_store8(c->sp + 0x00000008u, r[5]);
L_0f2ba: /* 0x0270f2be, 24f3 */
    r[3] = fumu_load8(r[15] + 0x027168dbu);
L_0f2c0: /* 0x0270f2c0, 4444 */
    r[4] = fumu_load8(c->sp + 0x00000004u);
L_0f2c2: /* 0x0270f2c2, 22b4 */
    r[4] = fumu_add(c, r[4], r[11]);
L_0f2c4: /* 0x0270f2c4, a54a */
    r[10] = (unsigned char)r[4];
L_0f2c6: /* 0x0270f2c6, 4c04 */
    r[4] = fumu_load16(c->sp + 0x00000000u);
L_0f2c8: /* 0x0270f2c8, aaa4 */
    fumu_multiply(c, r[4], r[10], 2);
L_0f2ca: /* 0x0270f2ca, a420 */
    r[0] = c->alr;
L_0f2cc: /* 0x0270f2cc, 2eb4 */
    r[4] = r[11];
L_0f2ce: /* 0x0270f2ce, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_0f2d0: /* 0x0270f2d0, 26b4 */
    r[4] = fumu_sub(c, r[4], r[11]);
L_0f2d2: /* 0x0270f2d2, a549 */
    r[9] = (unsigned char)r[4];
L_0f2d4: /* 0x0270f2d4, 6c08 */
    r[8] = 0x00000000u;
L_0f2d6: /* 0x0270f2d6, 2ea4 */
    r[4] = r[10];
L_0f2d8: /* 0x0270f2d8, 32c4 */
    r[4] = r[4] & r[12]; fumu_nz(c, r[4]);
L_0f2da: /* 0x0270f2da, a54d */
    r[13] = (unsigned char)r[4];
L_0f2dc: /* 0x0270f2dc, 4484 */
    r[4] = fumu_load8(c->sp + 0x00000008u);
L_0f2de: /* 0x0270f2de, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_0f2e0: /* 0x0270f2e0, a547 */
    r[7] = (unsigned char)r[4];
L_0f2e2: /* 0x0270f2e2, 2e74 */
    r[4] = r[7];
L_0f2e4: /* 0x0270f2e4, 32c4 */
    r[4] = r[4] & r[12]; fumu_nz(c, r[4]);
L_0f2e6: /* 0x0270f2e6, 1b0a */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[13], 0x00000000u); /* delay slot */
    if (condition) { goto L_0f2fa; }
    goto L_0f2ea;
L_0f2e8: /* 0x0270f2e8, 680d */
    fumu_sub(c, r[13], 0x00000000u);
L_0f2ea: /* 0x0270f2ea, 1b09 */
    condition = fumu_condition(c, 13);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_0f2fc; }
    goto L_0f2ee;
L_0f2ec: /* 0x0270f2ec, 2e94 */
    r[4] = r[9];
L_0f2ee: /* 0x0270f2ee, 2a27 */
    fumu_sub(c, r[7], r[2]);
L_0f2f0: /* 0x0270f2f0, 1305 */
    condition = fumu_condition(c, 9);
    r[4] = (unsigned char)r[3]; /* delay slot */
    if (condition) { goto L_0f2fa; }
    goto L_0f2f4;
L_0f2f2: /* 0x0270f2f2, a534 */
    r[4] = (unsigned char)r[3];
L_0f2f4: /* 0x0270f2f4, 2a4a */
    fumu_sub(c, r[10], r[4]);
L_0f2f6: /* 0x0270f2f6, 150c */
    condition = fumu_condition(c, 10);
    r[6] = r[9]; /* delay slot */
    if (condition) { goto L_0f30e; }
    goto L_0f2fa;
L_0f2f8: /* 0x0270f2f8, 2e96 */
    r[6] = r[9];
L_0f2fa: /* 0x0270f2fa, 2e94 */
    r[4] = r[9];
L_0f2fc: /* 0x0270f2fc, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_0f2fe: /* 0x0270f2fe, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0f300: /* 0x0270f300, 22e4 */
    r[4] = fumu_add(c, r[4], r[14]);
L_0f302: /* 0x0270f302, 344c */
    fumu_store8(r[4] + 0x00000000u, r[12]);
L_0f304: /* 0x0270f304, 6c05 */
    r[5] = 0x00000000u;
L_0f306: /* 0x0270f308, 3445 */
    fumu_store8(r[4] + 0x00000001u, r[5]);
L_0f30a: /* 0x0270f30a, 1f10 */
    r[4] = r[8]; /* delay slot */
    goto L_0f32a;
L_0f30c: /* 0x0270f30c, 2e84 */
    r[4] = r[8];
L_0f30e: /* 0x0270f30e, 2286 */
    r[6] = fumu_add(c, r[6], r[8]);
L_0f310: /* 0x0270f310, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0f312: /* 0x0270f312, 22e6 */
    r[6] = fumu_add(c, r[6], r[14]);
L_0f314: /* 0x0270f314, 2e04 */
    r[4] = r[0];
L_0f316: /* 0x0270f316, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0f318: /* 0x0270f318, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0f31a: /* 0x0270f31a, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0f31c: /* 0x0270f31c, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_0f31e: /* 0x0270f31e, 3465 */
    fumu_store8(r[6] + 0x00000000u, r[5]);
L_0f320: /* 0x0270f322, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0f324: /* 0x0270f326, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_0f328: /* 0x0270f328, 2e84 */
    r[4] = r[8];
L_0f32a: /* 0x0270f32a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0f32c: /* 0x0270f32c, a548 */
    r[8] = (unsigned char)r[4];
L_0f32e: /* 0x0270f32e, 68e8 */
    fumu_sub(c, r[8], 0x0000000eu);
L_0f330: /* 0x0270f330, 17d6 */
    condition = fumu_condition(c, 11);
    r[4] = r[11]; /* delay slot */
    if (condition) { goto L_0f2dc; }
    goto L_0f334;
L_0f332: /* 0x0270f332, 2eb4 */
    r[4] = r[11];
L_0f334: /* 0x0270f334, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0f336: /* 0x0270f336, a54b */
    r[11] = (unsigned char)r[4];
L_0f338: /* 0x0270f338, 689b */
    fumu_sub(c, r[11], 0x00000009u);
L_0f33a: /* 0x0270f33a, 16c3 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0f2c0; }
L_0f33c: /* 0x0270f33c, 8003 */
    c->sp += 12;
L_0f33e: /* 0x0270f33e, 0243 */
    fumu_popn(c, 3);
L_0f340: /* 0x0270f340, 0640 */
    c->sp += 4;
    return;
    oracle_0f342(c, 0x0270f342u); return;
}
