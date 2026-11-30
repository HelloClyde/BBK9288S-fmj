#include "functions.h"

/* Original 0x027008b8:  */
void oracle_008b8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027008b8u: goto L_008b8;
    default: fumu_fault(entry); return;
    }
L_008b8: /* 0x027008b8, 0200 */
    fumu_pushn(c, 0);
L_008ba: /* 0x027008be, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_008c0: /* 0x027008c0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_008c2: /* 0x027008c2, 1905 */
    condition = fumu_condition(c, 12);
    r[0] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_008cc; }
    goto L_008c6;
L_008c4: /* 0x027008c4, a560 */
    r[0] = (unsigned char)r[6];
L_008c6: /* 0x027008c8, 6ff4 */
    r[4] = 0x000000ffu;
L_008ca: /* 0x027008ca, 1e36 */
    goto L_00936;
L_008cc: /* 0x027008cc, 2e04 */
    r[4] = r[0];
L_008ce: /* 0x027008ce, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_008d0: /* 0x027008d0, 2e47 */
    r[7] = r[4];
L_008d2: /* 0x027008d6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_008d8: /* 0x027008d8, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_008da: /* 0x027008da, 3076 */
    r[6] = fumu_load32(r[7] + 0x00000000u);
L_008dc: /* 0x027008dc, 6c15 */
    r[5] = 0x00000001u;
L_008de: /* 0x027008de, 3465 */
    fumu_store8(r[6] + 0x00000000u, r[5]);
L_008e0: /* 0x027008e0, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_008e2: /* 0x027008e2, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_008e4: /* 0x027008e8, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_008ea: /* 0x027008ea, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_008ec: /* 0x027008ec, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_008ee: /* 0x027008f0, a844 */
    c->psr = (c->psr & ~2u) | ((fumu_load8(r[4] + 0x00000002u) & 16) ? 0 : 2);
L_008f2: /* 0x027008f2, 1808 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_00902; }
L_008f4: /* 0x027008f4, 3075 */
    r[5] = fumu_load32(r[7] + 0x00000000u);
L_008f6: /* 0x027008f8, 6ea4 */
    r[4] = 0x000000aau;
L_008fa: /* 0x027008fc, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_008fe: /* 0x027008fe, 1f1c */
    r[4] = 0x00000000u; /* delay slot */
    goto L_00936;
L_00900: /* 0x02700900, 6c04 */
    r[4] = 0x00000000u;
L_00902: /* 0x02700906, 24f8 */
    r[8] = fumu_load8(r[15] + 0x0271675cu);
L_00908: /* 0x02700908, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_0090a: /* 0x0270090a, 1b16 */
    condition = fumu_condition(c, 13);
    r[6] = 0x00000002u; /* delay slot */
    if (condition) { goto L_00936; }
    goto L_0090e;
L_0090c: /* 0x0270090c, 6c26 */
    r[6] = 0x00000002u;
L_0090e: /* 0x02700912, 1dad */
    fumu_push(c, 0x02700916u);
    r[7] = r[0]; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_battle_target);
    goto L_00916;
L_00914: /* 0x02700914, 2e07 */
    r[7] = r[0];
L_00916: /* 0x02700916, 2e05 */
    r[5] = r[0];
L_00918: /* 0x02700918, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_0091a: /* 0x0270091e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_00920: /* 0x02700920, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_00922: /* 0x02700922, 3056 */
    r[6] = fumu_load32(r[5] + 0x00000000u);
L_00924: /* 0x02700926, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_00928: /* 0x02700928, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_0092a: /* 0x0270092c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0092e: /* 0x02700930, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_00932: /* 0x02700932, 1802 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_00936; }
L_00934: /* 0x02700934, 6c04 */
    r[4] = 0x00000000u;
L_00936: /* 0x02700936, 0240 */
    fumu_popn(c, 0);
L_00938: /* 0x02700938, 0640 */
    c->sp += 4;
    return;
    oracle_0093a(c, 0x0270093au); return;
}
