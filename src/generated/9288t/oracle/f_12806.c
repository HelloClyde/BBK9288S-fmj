#include "functions.h"

/* Original 0x02712806: 剧情脚本 / script_set_event */
void oracle_12806(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712806u: goto L_12806;
    default: fumu_fault(entry); return;
    }
L_12806: /* 0x0271280a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1280c: /* 0x0271280c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1280e: /* 0x02712812, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12814: /* 0x02712814, ad46 */
    r[6] = (unsigned short)r[4];
L_12816: /* 0x0271281a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_1281c: /* 0x02712820, 1d64 */
    fumu_push(c, 0x02712824u);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_12824;
L_12822: /* 0x02712822, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_12824: /* 0x02712824, ad44 */
    r[4] = (unsigned short)r[4];
L_12826: /* 0x0271282a, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_1282c: /* 0x0271282c, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_1282e: /* 0x02712832, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_12834: /* 0x02712834, 2e45 */
    r[5] = r[4];
L_12836: /* 0x02712836, 8835 */
    r[5] = r[5] >> 3; fumu_nz(c, r[5]);
L_12838: /* 0x0271283c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b58u);
L_1283e: /* 0x0271283e, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_12840: /* 0x02712840, 7074 */
    r[4] = r[4] & 0x00000007u; fumu_nz(c, r[4]);
L_12842: /* 0x02712842, 6c15 */
    r[5] = 0x00000001u;
L_12844: /* 0x02712844, 2e47 */
    r[7] = r[4];
L_12846: /* 0x02712846, 71f7 */
    r[7] = r[7] & 0x0000001fu; fumu_nz(c, r[7]);
L_12848: /* 0x02712848, 6887 */
    fumu_sub(c, r[7], 0x00000008u);
L_1284a: /* 0x0271284a, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_12852; }
L_1284c: /* 0x0271284c, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_1284e: /* 0x0271284e, 1ffd */
    r[7] = fumu_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_12848;
L_12850: /* 0x02712850, 6487 */
    r[7] = fumu_sub(c, r[7], 0x00000008u);
L_12852: /* 0x02712852, 8d75 */
    r[5] = r[5] << fumu_shift_count(r[7]); fumu_nz(c, r[5]);
L_12854: /* 0x02712854, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000000u);
L_12856: /* 0x02712856, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_12858: /* 0x02712858, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_1285a: /* 0x0271285a, 0640 */
    c->sp += 4;
    return;
    oracle_1285c(c, 0x0271285cu); return;
}
