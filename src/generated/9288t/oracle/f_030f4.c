#include "functions.h"

/* Original 0x027030f4: 战斗 / 按掩码解除双方七种持续状态 */
void oracle_030f4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027030f4u: goto L_030f4;
    default: fumu_fault(entry); return;
    }
L_030f4: /* 0x027030f4, a566 */
    r[6] = (unsigned char)r[6];
L_030f6: /* 0x027030f6, a577 */
    r[7] = (unsigned char)r[7];
L_030f8: /* 0x027030fc, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_030fe: /* 0x027030fe, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03100: /* 0x02703100, 1b41 */
    condition = fumu_condition(c, 13);
    r[8] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_03182; }
    goto L_03104;
L_03102: /* 0x02703102, a588 */
    r[8] = (unsigned char)r[8];
L_03104: /* 0x02703104, 6818 */
    fumu_sub(c, r[8], 0x00000001u);
L_03106: /* 0x02703106, 1b0c */
    condition = fumu_condition(c, 13);
    r[10] = r[4]; /* delay slot */
    if (condition) { goto L_0311e; }
    goto L_0310a;
L_03108: /* 0x02703108, 2e4a */
    r[10] = r[4];
L_0310a: /* 0x0270310a, 2e64 */
    r[4] = r[6];
L_0310c: /* 0x0270310c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0310e: /* 0x0270310e, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_03110: /* 0x02703110, 2e49 */
    r[9] = r[4];
L_03112: /* 0x02703116, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164b0u);
L_03118: /* 0x02703118, 2259 */
    r[9] = fumu_add(c, r[9], r[5]);
L_0311a: /* 0x0270311a, 1f0a */
    r[10] = r[8]; /* delay slot */
    goto L_0312e;
L_0311c: /* 0x0270311c, 2e8a */
    r[10] = r[8];
L_0311e: /* 0x0270311e, 2e64 */
    r[4] = r[6];
L_03120: /* 0x02703120, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03122: /* 0x02703122, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_03124: /* 0x02703124, 2e49 */
    r[9] = r[4];
L_03126: /* 0x0270312a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164c8u);
L_0312c: /* 0x0270312c, 2259 */
    r[9] = fumu_add(c, r[9], r[5]);
L_0312e: /* 0x0270312e, 6c08 */
    r[8] = 0x00000000u;
L_03130: /* 0x02703134, 22fd */
    r[13] = fumu_add(c, r[15], 0x02716ff8u);
L_03136: /* 0x02703138, 6ffc */
    r[12] = 0x000000ffu;
L_0313a: /* 0x0270313c, 6ffb */
    r[11] = 0x000000ffu;
L_0313e: /* 0x0270313e, 2e64 */
    r[4] = r[6];
L_03140: /* 0x02703140, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_03142: /* 0x02703142, 2e46 */
    r[6] = r[4];
L_03144: /* 0x02703148, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_0314a: /* 0x0270314a, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_0314c: /* 0x0270314c, 2e84 */
    r[4] = r[8];
L_0314e: /* 0x0270314e, 22d4 */
    r[4] = fumu_add(c, r[4], r[13]);
L_03150: /* 0x02703150, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_03152: /* 0x02703152, 3274 */
    r[4] = r[4] & r[7]; fumu_nz(c, r[4]);
L_03154: /* 0x02703154, 1911 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[10], 0x00000000u); /* delay slot */
    if (condition) { goto L_03176; }
    goto L_03158;
L_03156: /* 0x02703156, 680a */
    fumu_sub(c, r[10], 0x00000000u);
L_03158: /* 0x02703158, 190c */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[8], 0x00000004u); /* delay slot */
    if (condition) { goto L_03170; }
    goto L_0315c;
L_0315a: /* 0x0270315a, 6848 */
    fumu_sub(c, r[8], 0x00000004u);
L_0315c: /* 0x0270315c, 1b0b */
    condition = fumu_condition(c, 13);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_03172; }
    goto L_03160;
L_0315e: /* 0x0270315e, 2e94 */
    r[4] = r[9];
L_03160: /* 0x02703160, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_03162: /* 0x02703162, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_03164: /* 0x02703164, 2ab4 */
    fumu_sub(c, r[4], r[11]);
L_03166: /* 0x02703166, 1905 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_03170; }
    goto L_0316a;
L_03168: /* 0x02703168, 6c04 */
    r[4] = 0x00000000u;
L_0316a: /* 0x0270316a, 3065 */
    r[5] = fumu_load32(r[6] + 0x00000000u);
L_0316c: /* 0x0270316e, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_03170: /* 0x02703170, 2e94 */
    r[4] = r[9];
L_03172: /* 0x02703172, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_03174: /* 0x02703174, 344c */
    fumu_store8(r[4] + 0x00000000u, r[12]);
L_03176: /* 0x02703176, 2e84 */
    r[4] = r[8];
L_03178: /* 0x02703178, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0317a: /* 0x0270317a, a548 */
    r[8] = (unsigned char)r[4];
L_0317c: /* 0x0270317c, 6868 */
    fumu_sub(c, r[8], 0x00000006u);
L_0317e: /* 0x0270317e, 17e8 */
    condition = fumu_condition(c, 11);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_0314e; }
    goto L_03182;
L_03180: /* 0x02703180, 2e84 */
    r[4] = r[8];
L_03182: /* 0x02703182, 0640 */
    c->sp += 4;
    return;
    oracle_03184(c, 0x02703184u); return;
}
