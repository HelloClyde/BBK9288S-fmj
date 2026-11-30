#include "functions.h"

/* Original 0x027023e0: 战斗 / 我方物理命中、伤害及敌方生命扣减 */
void oracle_023e0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027023e0u: goto L_023e0;
    default: fumu_fault(entry); return;
    }
L_023e0: /* 0x027023e0, 0203 */
    fumu_pushn(c, 3);
L_023e2: /* 0x027023e2, 8403 */
    c->sp -= 12;
L_023e4: /* 0x027023e4, 5c19 */
    fumu_store32(c->sp + 0x00000004u, r[9]);
L_023e6: /* 0x027023e6, a562 */
    r[2] = (unsigned char)r[6];
L_023e8: /* 0x027023e8, ad88 */
    r[8] = (unsigned short)r[8];
L_023ea: /* 0x027023ea, 5c08 */
    fumu_store32(c->sp + 0x00000000u, r[8]);
L_023ec: /* 0x027023f0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_023f2: /* 0x027023f2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_023f4: /* 0x027023f6, 1b8f */
    condition = fumu_condition(c, 13);
    r[1] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_02514; }
    goto L_023fa;
L_023f8: /* 0x027023f8, a571 */
    r[1] = (unsigned char)r[7];
L_023fa: /* 0x027023fa, 2e14 */
    r[4] = r[1];
L_023fc: /* 0x027023fc, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_023fe: /* 0x027023fe, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_02400: /* 0x02702400, 2e40 */
    r[0] = r[4];
L_02402: /* 0x02702402, 8c30 */
    r[0] = r[0] << 3; fumu_nz(c, r[0]);
L_02404: /* 0x02702404, 2e04 */
    r[4] = r[0];
L_02406: /* 0x0270240a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_0240c: /* 0x0270240c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0240e: /* 0x02702410, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_02412: /* 0x02702412, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02414: /* 0x02702416, 187f */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_02514; }
L_02418: /* 0x0270241c, 1dd0 */
    fumu_push(c, 0x02702420u);
    r[3] = r[0]; /* delay slot */
    oracle_155bc(c, 0x027155bcu);
    goto L_02420;
L_0241e: /* 0x0270241e, 2e03 */
    r[3] = r[0];
L_02420: /* 0x02702420, ad44 */
    r[4] = (unsigned short)r[4];
L_02422: /* 0x02702422, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_02424: /* 0x02702428, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163eau);
L_0242a: /* 0x0270242e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f7u);
L_02430: /* 0x02702430, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02432: /* 0x02702432, 1940 */
    condition = fumu_condition(c, 12);
    r[3] = fumu_add(c, r[3], r[6]); /* delay slot */
    if (condition) { goto L_024b2; }
    goto L_02436;
L_02434: /* 0x02702434, 2263 */
    r[3] = fumu_add(c, r[3], r[6]);
L_02436: /* 0x02702436, 2e14 */
    r[4] = r[1];
L_02438: /* 0x02702438, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0243a: /* 0x0270243a, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0243c: /* 0x0270243c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0243e: /* 0x02702442, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163b4u);
L_02444: /* 0x02702444, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02446: /* 0x02702448, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000004u);
L_0244a: /* 0x0270244a, 6325 */
    r[5] = fumu_add(c, r[5], 0x00000032u);
L_0244c: /* 0x0270244e, 2434 */
    r[4] = fumu_load8(r[3] + 0x00000001u);
L_02450: /* 0x02702450, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02452: /* 0x02702452, a540 */
    r[0] = (unsigned char)r[4];
L_02454: /* 0x02702454, 2e24 */
    r[4] = r[2];
L_02456: /* 0x02702456, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_02458: /* 0x02702458, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0245a: /* 0x0270245a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0245c: /* 0x02702460, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_02462: /* 0x02702462, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02464: /* 0x02702464, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_02466: /* 0x02702466, 2e24 */
    r[4] = r[2];
L_02468: /* 0x02702468, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0246a: /* 0x0270246a, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0246c: /* 0x0270246c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0246e: /* 0x02702472, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163a0u);
L_02474: /* 0x02702474, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02476: /* 0x02702478, 2455 */
    r[5] = fumu_load8(r[5] + 0x00000016u);
L_0247a: /* 0x0270247c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_0247e: /* 0x0270247e, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_02480: /* 0x02702480, a554 */
    r[4] = (unsigned char)r[5];
L_02482: /* 0x02702482, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_02484: /* 0x02702484, 1705 */
    condition = fumu_condition(c, 11);
    r[0] = fumu_sub(c, r[0], r[4]); /* delay slot */
    if (condition) { goto L_0248e; }
    goto L_02488;
L_02486: /* 0x02702486, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_02488: /* 0x02702488, 2e04 */
    r[4] = r[0];
L_0248a: /* 0x0270248a, 1f03 */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_02490;
L_0248c: /* 0x0270248c, a540 */
    r[0] = (unsigned char)r[4];
L_0248e: /* 0x0270248e, 6ca0 */
    r[0] = 0x0000000au;
L_02490: /* 0x02702490, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_02492: /* 0x02702494, 6c87 */
    r[7] = 0x000000c8u;
L_02496: /* 0x0270249a, 1c4c */
    fumu_push(c, 0x0270249cu);
    oracle_16332(c, 0x02716332u);
L_0249c: /* 0x0270249c, ad44 */
    r[4] = (unsigned short)r[4];
L_0249e: /* 0x0270249e, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_024a0: /* 0x027024a0, 1309 */
    condition = fumu_condition(c, 9);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_024b2; }
    goto L_024a4;
L_024a2: /* 0x027024a2, 2e14 */
    r[4] = r[1];
L_024a4: /* 0x027024a4, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_024a6: /* 0x027024a6, 5015 */
    r[5] = fumu_load32(c->sp + 0x00000004u);
L_024a8: /* 0x027024a8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_024aa: /* 0x027024ac, 6ff5 */
    r[5] = 0x0000ffffu;
L_024ae: /* 0x027024ae, 3845 */
    fumu_store16(r[4] + 0x00000000u, r[5]);
L_024b0: /* 0x027024b0, 1e32 */
    goto L_02514;
L_024b2: /* 0x027024b4, 2c34 */
    r[4] = fumu_load16(r[3] + 0x00000010u);
L_024b6: /* 0x027024b6, 2e15 */
    r[5] = r[1];
L_024b8: /* 0x027024b8, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_024ba: /* 0x027024ba, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_024bc: /* 0x027024bc, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_024be: /* 0x027024c2, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163b6u);
L_024c4: /* 0x027024c4, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_024c6: /* 0x027024c6, 2c55 */
    r[5] = fumu_load16(r[5] + 0x00000000u);
L_024c8: /* 0x027024c8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_024ca: /* 0x027024ca, ad44 */
    r[4] = (unsigned short)r[4];
L_024cc: /* 0x027024ce, 2c32 */
    r[2] = fumu_load16(r[3] + 0x00000008u);
L_024d0: /* 0x027024d0, 2e47 */
    r[7] = r[4];
L_024d2: /* 0x027024d2, 8837 */
    r[7] = r[7] >> 3; fumu_nz(c, r[7]);
L_024d4: /* 0x027024d4, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_024d8; }
L_024d6: /* 0x027024d6, 6c17 */
    r[7] = 0x00000001u;
L_024d8: /* 0x027024d8, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000000u);
L_024da: /* 0x027024de, 1c08 */
    fumu_push(c, 0x027024e0u);
    oracle_162ee(c, 0x027162eeu);
L_024e0: /* 0x027024e0, 5007 */
    r[7] = fumu_load32(c->sp + 0x00000000u);
L_024e2: /* 0x027024e2, 8827 */
    r[7] = r[7] >> 2; fumu_nz(c, r[7]);
L_024e4: /* 0x027024e4, 1b03 */
    condition = fumu_condition(c, 13);
    r[0] = (unsigned short)r[4]; /* delay slot */
    if (condition) { goto L_024ea; }
    goto L_024e8;
L_024e6: /* 0x027024e6, ad40 */
    r[0] = (unsigned short)r[4];
L_024e8: /* 0x027024e8, 6ca7 */
    r[7] = 0x0000000au;
L_024ea: /* 0x027024ea, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_024ec: /* 0x027024f0, 1c21 */
    fumu_push(c, 0x027024f2u);
    oracle_16332(c, 0x02716332u);
L_024f2: /* 0x027024f2, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_024f4: /* 0x027024f4, 2e04 */
    r[4] = r[0];
L_024f6: /* 0x027024f6, ad40 */
    r[0] = (unsigned short)r[4];
L_024f8: /* 0x027024f8, 2a02 */
    fumu_sub(c, r[2], r[0]);
L_024fa: /* 0x027024fa, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_02504; }
L_024fc: /* 0x027024fe, 2c34 */
    r[4] = fumu_load16(r[3] + 0x00000008u);
L_02500: /* 0x02702500, 1f03 */
    r[4] = fumu_sub(c, r[4], r[0]); /* delay slot */
    goto L_02506;
L_02502: /* 0x02702502, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_02504: /* 0x02702504, 6c04 */
    r[4] = 0x00000000u;
L_02506: /* 0x02702508, 3834 */
    fumu_store16(r[3] + 0x00000008u, r[4]);
L_0250a: /* 0x0270250a, 2e14 */
    r[4] = r[1];
L_0250c: /* 0x0270250c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0250e: /* 0x0270250e, 5015 */
    r[5] = fumu_load32(c->sp + 0x00000004u);
L_02510: /* 0x02702510, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02512: /* 0x02702512, 3840 */
    fumu_store16(r[4] + 0x00000000u, r[0]);
L_02514: /* 0x02702514, 8003 */
    c->sp += 12;
L_02516: /* 0x02702516, 0243 */
    fumu_popn(c, 3);
L_02518: /* 0x02702518, 0640 */
    c->sp += 4;
    return;
    oracle_0251a(c, 0x0270251au); return;
}
