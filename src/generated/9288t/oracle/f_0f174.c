#include "functions.h"

/* Original 0x0270f174: 场景绘制 / draw_cached_map_and_snapshot */
void oracle_0f174(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270f174u: goto L_0f174;
    default: fumu_fault(entry); return;
    }
L_0f174: /* 0x0270f174, 0203 */
    fumu_pushn(c, 3);
L_0f176: /* 0x0270f176, 8406 */
    c->sp -= 24;
L_0f178: /* 0x0270f17c, 24f6 */
    r[6] = fumu_load8(r[15] + 0x0271675cu);
L_0f17e: /* 0x0270f17e, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0f180: /* 0x0270f180, 1b5f */
    condition = fumu_condition(c, 13);
    r[3] = r[6]; /* delay slot */
    if (condition) { goto L_0f23e; }
    goto L_0f184;
L_0f182: /* 0x0270f182, 2e63 */
    r[3] = r[6];
L_0f184: /* 0x0270f188, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168e4u);
L_0f18a: /* 0x0270f18a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0f18c: /* 0x0270f18e, 7304 */
    r[4] = r[4] & 0x000000f0u; fumu_nz(c, r[4]);
L_0f190: /* 0x0270f190, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_0f192: /* 0x0270f196, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027167c0u);
L_0f198: /* 0x0270f19c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027168e8u);
L_0f19e: /* 0x0270f19e, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0f1a0: /* 0x0270f1a0, 6065 */
    r[5] = fumu_add(c, r[5], 0x00000006u);
L_0f1a2: /* 0x0270f1a2, 5c35 */
    fumu_store32(c->sp + 0x0000000cu, r[5]);
L_0f1a4: /* 0x0270f1a8, 34f6 */
    fumu_store8(r[15] + 0x02716b40u, r[6]);
L_0f1aa: /* 0x0270f1aa, 6c00 */
    r[0] = 0x00000000u;
L_0f1ac: /* 0x0270f1ac, 2e34 */
    r[4] = r[3];
L_0f1ae: /* 0x0270f1ae, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_0f1b0: /* 0x0270f1b0, a541 */
    r[1] = (unsigned char)r[4];
L_0f1b2: /* 0x0270f1b2, 2e02 */
    r[2] = r[0];
L_0f1b4: /* 0x0270f1b4, 2e34 */
    r[4] = r[3];
L_0f1b6: /* 0x0270f1b6, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_0f1b8: /* 0x0270f1b8, 5c54 */
    fumu_store32(c->sp + 0x00000014u, r[4]);
L_0f1ba: /* 0x0270f1ba, 5054 */
    r[4] = fumu_load32(c->sp + 0x00000014u);
L_0f1bc: /* 0x0270f1bc, 2634 */
    r[4] = fumu_sub(c, r[4], r[3]);
L_0f1be: /* 0x0270f1be, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0f1c0: /* 0x0270f1c0, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0f1c2: /* 0x0270f1c6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716a04u);
L_0f1c8: /* 0x0270f1c8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f1ca: /* 0x0270f1ca, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0f1cc: /* 0x0270f1ce, 6804 */
    fumu_sub(c, r[4], 0x00000080u);
L_0f1d0: /* 0x0270f1d0, 1604 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0f1d8; }
L_0f1d2: /* 0x0270f1d4, 6404 */
    r[4] = fumu_sub(c, r[4], 0x00000080u);
L_0f1d6: /* 0x0270f1d6, a544 */
    r[4] = (unsigned char)r[4];
L_0f1d8: /* 0x0270f1d8, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000010u);
L_0f1da: /* 0x0270f1da, aa64 */
    fumu_multiply(c, r[4], r[6], 2);
L_0f1dc: /* 0x0270f1dc, a425 */
    r[5] = c->alr;
L_0f1de: /* 0x0270f1de, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0f1e0: /* 0x0270f1e0, 1913 */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0f206; }
    goto L_0f1e4;
L_0f1e2: /* 0x0270f1e2, 2e06 */
    r[6] = r[0];
L_0f1e4: /* 0x0270f1e4, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_0f1e6: /* 0x0270f1e6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f1e8: /* 0x0270f1e8, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0f1ea: /* 0x0270f1ee, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_0f1f0: /* 0x0270f1f0, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0f1f2: /* 0x0270f1f2, 6c04 */
    r[4] = 0x00000000u;
L_0f1f4: /* 0x0270f1f4, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0f1f6: /* 0x0270f1f6, 2e17 */
    r[7] = r[1];
L_0f1f8: /* 0x0270f1f8, 2e08 */
    r[8] = r[0];
L_0f1fa: /* 0x0270f1fa, 60f8 */
    r[8] = fumu_add(c, r[8], 0x0000000fu);
L_0f1fc: /* 0x0270f1fc, 2e19 */
    r[9] = r[1];
L_0f1fe: /* 0x0270f202, 1de5 */
    fumu_push(c, 0x0270f206u);
    r[9] = r[9] | 0x0000000fu; fumu_nz(c, r[9]); /* delay slot */
    oracle_13bcc(c, 0x02713bccu);
    goto L_0f206;
L_0f204: /* 0x0270f204, 74f9 */
    r[9] = r[9] | 0x0000000fu; fumu_nz(c, r[9]);
L_0f206: /* 0x0270f206, 2e04 */
    r[4] = r[0];
L_0f208: /* 0x0270f208, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_0f20a: /* 0x0270f20a, a540 */
    r[0] = (unsigned char)r[4];
L_0f20c: /* 0x0270f20c, 2e24 */
    r[4] = r[2];
L_0f20e: /* 0x0270f20e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0f210: /* 0x0270f210, a542 */
    r[2] = (unsigned char)r[4];
L_0f212: /* 0x0270f212, 68e2 */
    fumu_sub(c, r[2], 0x0000000eu);
L_0f214: /* 0x0270f214, 17d3 */
    condition = fumu_condition(c, 11);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0f1ba; }
    goto L_0f218;
L_0f216: /* 0x0270f216, 2e34 */
    r[4] = r[3];
L_0f218: /* 0x0270f218, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0f21a: /* 0x0270f21a, a543 */
    r[3] = (unsigned char)r[4];
L_0f21c: /* 0x0270f21c, 6893 */
    fumu_sub(c, r[3], 0x00000009u);
L_0f21e: /* 0x0270f21e, 17c6 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0f1aa; }
    goto L_0f222;
L_0f220: /* 0x0270f220, 6c04 */
    r[4] = 0x00000000u;
L_0f222: /* 0x0270f226, 34f4 */
    fumu_store8(r[15] + 0x02716b40u, r[4]);
L_0f228: /* 0x0270f22c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167c4u);
L_0f22e: /* 0x0270f232, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716760u);
L_0f234: /* 0x0270f236, 6c08 */
    r[8] = 0x00004b00u;
L_0f238: /* 0x0270f23c, 1cfc */
    fumu_push(c, 0x0270f23eu);
    oracle_15634(c, 0x02715634u);
L_0f23e: /* 0x0270f23e, 8006 */
    c->sp += 24;
L_0f240: /* 0x0270f240, 0243 */
    fumu_popn(c, 3);
L_0f242: /* 0x0270f242, 0640 */
    c->sp += 4;
    return;
    oracle_0f244(c, 0x0270f244u); return;
}
