#include "functions.h"

/* Original 0x0270ac84: script_start_npc_animation */
void oracle_0ac84(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ac84u: goto L_0ac84;
    default: fumu_fault(entry); return;
    }
L_0ac84: /* 0x0270ac88, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_0ac8a: /* 0x0270ac8a, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_0ac8c: /* 0x0270ac90, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_0ac92: /* 0x0270ac92, ad56 */
    r[6] = (unsigned short)r[5];
L_0ac94: /* 0x0270ac98, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_0ac9a: /* 0x0270ac9a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0ac9c: /* 0x0270ac9c, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000000u);
L_0ac9e: /* 0x0270ac9e, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_0aca0: /* 0x0270aca4, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_0aca6: /* 0x0270aca6, 2e65 */
    r[5] = r[6];
L_0aca8: /* 0x0270aca8, 6415 */
    r[5] = fumu_sub(c, r[5], 0x00000001u);
L_0acaa: /* 0x0270acaa, a554 */
    r[4] = (unsigned char)r[5];
L_0acac: /* 0x0270acae, 6a74 */
    fumu_sub(c, r[4], 0x00000027u);
L_0acb0: /* 0x0270acb0, 111e */
    condition = fumu_condition(c, 8);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0acec; }
    goto L_0acb4;
L_0acb2: /* 0x0270acb2, 2e54 */
    r[4] = r[5];
L_0acb4: /* 0x0270acb4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0acb6: /* 0x0270acba, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0acbc: /* 0x0270acbc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0acbe: /* 0x0270acbe, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0acc0: /* 0x0270acc0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0acc2: /* 0x0270acc2, 1b07 */
    condition = fumu_condition(c, 13);
    r[6] = fumu_sub(c, r[6], 0x00000001u); /* delay slot */
    if (condition) { goto L_0acd0; }
    goto L_0acc6;
L_0acc4: /* 0x0270acc4, 6416 */
    r[6] = fumu_sub(c, r[6], 0x00000001u);
L_0acc6: /* 0x0270acc6, 6cb4 */
    r[4] = 0x0000000bu;
L_0acc8: /* 0x0270accc, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0acce: /* 0x0270acce, 1e16 */
    goto L_0acfa;
L_0acd0: /* 0x0270acd0, 2e64 */
    r[4] = r[6];
L_0acd2: /* 0x0270acd2, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0acd4: /* 0x0270acd8, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0acda: /* 0x0270acda, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0acdc: /* 0x0270acdc, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_0acde: /* 0x0270acde, 6c14 */
    r[4] = 0x00000001u;
L_0ace0: /* 0x0270ace2, 3454 */
    fumu_store8(r[5] + 0x00000003u, r[4]);
L_0ace4: /* 0x0270ace8, 1d7c */
    fumu_push(c, 0x0270acecu);
    r[6] = (unsigned char)r[6]; /* delay slot */
    oracle_10be0(c, 0x02710be0u);
    goto L_0acec;
L_0acea: /* 0x0270acea, a566 */
    r[6] = (unsigned char)r[6];
L_0acec: /* 0x0270acf0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0acf2: /* 0x0270acf6, 1de0 */
    fumu_push(c, 0x0270acfau);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_0acfa;
L_0acf8: /* 0x0270acf8, 6c07 */
    r[7] = 0x00000000u;
L_0acfa: /* 0x0270acfa, 0640 */
    c->sp += 4;
    return;
    oracle_0acfc(c, 0x0270acfcu); return;
}
