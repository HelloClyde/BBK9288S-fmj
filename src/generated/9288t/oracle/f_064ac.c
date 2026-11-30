#include "functions.h"

/* Original 0x027064ac: 人物管理 / allocate_actor_blocks */
void oracle_064ac(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027064acu: goto L_064ac;
    default: fumu_fault(entry); return;
    }
L_064ac: /* 0x027064ac, 0200 */
    fumu_pushn(c, 0);
L_064ae: /* 0x027064ae, a560 */
    r[0] = (unsigned char)r[6];
L_064b0: /* 0x027064b4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_064b6: /* 0x027064b6, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_064b8: /* 0x027064b8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027064bcu);
    r[6] = 0x0000000eu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_064bc;
L_064ba: /* 0x027064ba, 6ce6 */
    r[6] = 0x0000000eu;
L_064bc: /* 0x027064bc, 2e45 */
    r[5] = r[4];
L_064be: /* 0x027064be, 2e04 */
    r[4] = r[0];
L_064c0: /* 0x027064c0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_064c2: /* 0x027064c2, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_064c4: /* 0x027064c4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_064c6: /* 0x027064ca, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716900u);
L_064cc: /* 0x027064cc, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_064ce: /* 0x027064ce, 3c45 */
    fumu_store32(r[4] + 0x00000000u, r[5]);
L_064d0: /* 0x027064d0, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_064d2: /* 0x027064d2, 193c */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0654a; }
    goto L_064d6;
L_064d4: /* 0x027064d4, 6c14 */
    r[4] = 0x00000001u;
L_064d6: /* 0x027064da, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_064dc: /* 0x027064dc, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_064de: /* 0x027064de, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027064e2u);
    r[6] = 0x0000001cu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_064e2;
L_064e0: /* 0x027064e0, 6dc6 */
    r[6] = 0x0000001cu;
L_064e2: /* 0x027064e2, 2e45 */
    r[5] = r[4];
L_064e4: /* 0x027064e4, 2e04 */
    r[4] = r[0];
L_064e6: /* 0x027064e6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_064e8: /* 0x027064e8, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_064ea: /* 0x027064ea, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_064ec: /* 0x027064f0, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_064f2: /* 0x027064f2, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_064f4: /* 0x027064f4, 3c45 */
    fumu_store32(r[4] + 0x00000000u, r[5]);
L_064f6: /* 0x027064f6, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_064f8: /* 0x027064f8, 1929 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0654a; }
    goto L_064fc;
L_064fa: /* 0x027064fa, 6c14 */
    r[4] = 0x00000001u;
L_064fc: /* 0x02706500, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_06502: /* 0x02706502, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_06504: /* 0x02706504, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706508u);
    r[6] = 0x0000000au; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06508;
L_06506: /* 0x02706506, 6ca6 */
    r[6] = 0x0000000au;
L_06508: /* 0x02706508, 2e45 */
    r[5] = r[4];
L_0650a: /* 0x0270650a, 2e04 */
    r[4] = r[0];
L_0650c: /* 0x0270650c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0650e: /* 0x0270650e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_06510: /* 0x02706510, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_06512: /* 0x02706516, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716908u);
L_06518: /* 0x02706518, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0651a: /* 0x0270651a, 3c45 */
    fumu_store32(r[4] + 0x00000000u, r[5]);
L_0651c: /* 0x0270651c, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0651e: /* 0x0270651e, 1916 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0654a; }
    goto L_06522;
L_06520: /* 0x02706520, 6c14 */
    r[4] = 0x00000001u;
L_06522: /* 0x02706526, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_06528: /* 0x02706528, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0652a: /* 0x0270652c, 6e86 */
    r[6] = 0x00000068u;
L_0652e: /* 0x0270652e, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706530u);
    fumu_indirect_call(c, target);
L_06530: /* 0x02706530, 2e05 */
    r[5] = r[0];
L_06532: /* 0x02706532, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_06534: /* 0x02706534, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_06536: /* 0x02706536, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_06538: /* 0x0270653c, 22f6 */
    r[6] = fumu_add(c, r[15], 0x0271690cu);
L_0653e: /* 0x0270653e, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_06540: /* 0x02706540, 3c54 */
    fumu_store32(r[5] + 0x00000000u, r[4]);
L_06542: /* 0x02706542, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06544: /* 0x02706544, 1b07 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_06552; }
    goto L_06548;
L_06546: /* 0x02706546, 6c14 */
    r[4] = 0x00000001u;
L_06548: /* 0x02706548, 6c14 */
    r[4] = 0x00000001u;
L_0654a: /* 0x0270654e, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_06550: /* 0x02706550, 6c04 */
    r[4] = 0x00000000u;
L_06552: /* 0x02706552, 0240 */
    fumu_popn(c, 0);
L_06554: /* 0x02706554, 0640 */
    c->sp += 4;
    return;
    oracle_06556(c, 0x02706556u); return;
}
