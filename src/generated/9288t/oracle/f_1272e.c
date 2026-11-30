#include "functions.h"

/* Original 0x0271272e: 剧情脚本 / script_branch_event_set */
void oracle_1272e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271272eu: goto L_1272e;
    default: fumu_fault(entry); return;
    }
L_1272e: /* 0x0271272e, 0200 */
    fumu_pushn(c, 0);
L_12730: /* 0x02712734, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12736: /* 0x02712736, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12738: /* 0x0271273c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1273e: /* 0x0271273e, ad46 */
    r[6] = (unsigned short)r[4];
L_12740: /* 0x02712744, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_12746: /* 0x0271274a, 1dcf */
    fumu_push(c, 0x0271274eu);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_1274e;
L_1274c: /* 0x0271274c, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_1274e: /* 0x0271274e, ad40 */
    r[0] = (unsigned short)r[4];
L_12750: /* 0x02712754, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12756: /* 0x02712756, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12758: /* 0x0271275c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1275e: /* 0x0271275e, ad46 */
    r[6] = (unsigned short)r[4];
L_12760: /* 0x02712764, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_12766: /* 0x0271276a, 1dbf */
    fumu_push(c, 0x0271276eu);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_1276e;
L_1276c: /* 0x0271276c, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_1276e: /* 0x0271276e, ad46 */
    r[6] = (unsigned short)r[4];
L_12770: /* 0x02712774, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12776: /* 0x02712776, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12778: /* 0x0271277c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1277e: /* 0x0271277e, 2e05 */
    r[5] = r[0];
L_12780: /* 0x02712780, 8835 */
    r[5] = r[5] >> 3; fumu_nz(c, r[5]);
L_12782: /* 0x02712786, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b58u);
L_12788: /* 0x02712788, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_1278a: /* 0x0271278a, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_1278c: /* 0x0271278c, 7070 */
    r[0] = r[0] & 0x00000007u; fumu_nz(c, r[0]);
L_1278e: /* 0x0271278e, 6c14 */
    r[4] = 0x00000001u;
L_12790: /* 0x02712790, 2e07 */
    r[7] = r[0];
L_12792: /* 0x02712792, 71f7 */
    r[7] = r[7] & 0x0000001fu; fumu_nz(c, r[7]);
L_12794: /* 0x02712794, 6887 */
    fumu_sub(c, r[7], 0x00000008u);
L_12796: /* 0x02712796, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_1279e; }
L_12798: /* 0x02712798, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_1279a: /* 0x0271279a, 1ffd */
    r[7] = fumu_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_12794;
L_1279c: /* 0x0271279c, 6487 */
    r[7] = fumu_sub(c, r[7], 0x00000008u);
L_1279e: /* 0x0271279e, 8d74 */
    r[4] = r[4] << fumu_shift_count(r[7]); fumu_nz(c, r[4]);
L_127a0: /* 0x027127a0, 3245 */
    r[5] = r[5] & r[4]; fumu_nz(c, r[5]);
L_127a2: /* 0x027127a2, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_127aa; }
L_127a4: /* 0x027127a8, 38f6 */
    fumu_store16(r[15] + 0x02716b44u, r[6]);
L_127aa: /* 0x027127aa, 0240 */
    fumu_popn(c, 0);
L_127ac: /* 0x027127ac, 0640 */
    c->sp += 4;
    return;
    oracle_127ae(c, 0x027127aeu); return;
}
