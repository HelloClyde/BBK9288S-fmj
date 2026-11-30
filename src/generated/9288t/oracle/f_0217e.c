#include "functions.h"

/* Original 0x0270217e: 战斗 / 检查敌方清空或我方全部倒地 */
void oracle_0217e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270217eu: goto L_0217e;
    default: fumu_fault(entry); return;
    }
L_0217e: /* 0x02702182, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_02184: /* 0x02702184, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02186: /* 0x02702186, 1905 */
    condition = fumu_condition(c, 12);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_02190; }
    goto L_0218a;
L_02188: /* 0x02702188, a566 */
    r[6] = (unsigned char)r[6];
L_0218a: /* 0x0270218c, 6ff4 */
    r[4] = 0x000000ffu;
L_0218e: /* 0x0270218e, 1e47 */
    goto L_0221c;
L_02190: /* 0x02702190, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_02192: /* 0x02702192, 1b2a */
    condition = fumu_condition(c, 13);
    r[7] = 0x00000003u; /* delay slot */
    if (condition) { goto L_021e6; }
    goto L_02196;
L_02194: /* 0x02702194, 6c37 */
    r[7] = 0x00000003u;
L_02196: /* 0x02702196, 6c06 */
    r[6] = 0x00000000u;
L_02198: /* 0x0270219c, 22f9 */
    r[9] = fumu_add(c, r[15], 0x027168ecu);
L_0219e: /* 0x027021a2, 22f8 */
    r[8] = fumu_add(c, r[15], 0x02716904u);
L_021a4: /* 0x027021a4, 2e64 */
    r[4] = r[6];
L_021a6: /* 0x027021a6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_021a8: /* 0x027021a8, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_021aa: /* 0x027021aa, 2e45 */
    r[5] = r[4];
L_021ac: /* 0x027021ac, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_021ae: /* 0x027021ae, 2e54 */
    r[4] = r[5];
L_021b0: /* 0x027021b0, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_021b2: /* 0x027021b4, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_021b6: /* 0x027021b6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_021b8: /* 0x027021b8, 1909 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_021ca; }
    goto L_021bc;
L_021ba: /* 0x027021ba, 2e54 */
    r[4] = r[5];
L_021bc: /* 0x027021bc, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_021be: /* 0x027021be, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_021c0: /* 0x027021c2, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_021c4: /* 0x027021c4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_021c6: /* 0x027021c6, 1b06 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_021d2; }
    goto L_021ca;
L_021c8: /* 0x027021c8, 2e64 */
    r[4] = r[6];
L_021ca: /* 0x027021ca, 2e74 */
    r[4] = r[7];
L_021cc: /* 0x027021cc, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_021ce: /* 0x027021ce, a547 */
    r[7] = (unsigned char)r[4];
L_021d0: /* 0x027021d0, 2e64 */
    r[4] = r[6];
L_021d2: /* 0x027021d2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_021d4: /* 0x027021d4, a546 */
    r[6] = (unsigned char)r[4];
L_021d6: /* 0x027021d6, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_021d8: /* 0x027021d8, 17e7 */
    condition = fumu_condition(c, 11);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_021a6; }
    goto L_021dc;
L_021da: /* 0x027021da, 2e64 */
    r[4] = r[6];
L_021dc: /* 0x027021dc, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_021de: /* 0x027021de, 1b1f */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0221c; }
    goto L_021e2;
L_021e0: /* 0x027021e0, 6c04 */
    r[4] = 0x00000000u;
L_021e2: /* 0x027021e2, 1f1d */
    r[4] = 0x00000002u; /* delay slot */
    goto L_0221c;
L_021e4: /* 0x027021e4, 6c24 */
    r[4] = 0x00000002u;
L_021e6: /* 0x027021e6, 6c06 */
    r[6] = 0x00000000u;
L_021e8: /* 0x027021ec, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_021ee: /* 0x027021ee, 2e64 */
    r[4] = r[6];
L_021f0: /* 0x027021f0, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_021f2: /* 0x027021f2, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_021f4: /* 0x027021f4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_021f6: /* 0x027021f6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_021f8: /* 0x027021fa, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_021fc: /* 0x027021fc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_021fe: /* 0x027021fe, 1b06 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0220a; }
    goto L_02202;
L_02200: /* 0x02702200, 2e64 */
    r[4] = r[6];
L_02202: /* 0x02702202, 2e74 */
    r[4] = r[7];
L_02204: /* 0x02702204, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_02206: /* 0x02702206, a547 */
    r[7] = (unsigned char)r[4];
L_02208: /* 0x02702208, 2e64 */
    r[4] = r[6];
L_0220a: /* 0x0270220a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0220c: /* 0x0270220c, a546 */
    r[6] = (unsigned char)r[4];
L_0220e: /* 0x0270220e, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_02210: /* 0x02702210, 17f0 */
    condition = fumu_condition(c, 11);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_021f0; }
    goto L_02214;
L_02212: /* 0x02702212, 2e64 */
    r[4] = r[6];
L_02214: /* 0x02702214, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_02216: /* 0x02702216, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0221c; }
    goto L_0221a;
L_02218: /* 0x02702218, 6c04 */
    r[4] = 0x00000000u;
L_0221a: /* 0x0270221a, 6c14 */
    r[4] = 0x00000001u;
L_0221c: /* 0x0270221c, 0640 */
    c->sp += 4;
    return;
    oracle_0221e(c, 0x0270221eu); return;
}
