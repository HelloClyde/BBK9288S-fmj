#include "functions.h"

/* Original 0x02703184: 战斗 / 判断动作的特殊目标规则 */
void oracle_03184(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02703184u: goto L_03184;
    default: fumu_fault(entry); return;
    }
L_03184: /* 0x02703184, a566 */
    r[6] = (unsigned char)r[6];
L_03186: /* 0x02703186, 2e64 */
    r[4] = r[6];
L_03188: /* 0x02703188, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0318a: /* 0x0270318e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_03190: /* 0x02703190, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03192: /* 0x02703192, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_03194: /* 0x02703194, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_03196: /* 0x02703196, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_03198: /* 0x02703198, 1905 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000008u); /* delay slot */
    if (condition) { goto L_031a2; }
    goto L_0319c;
L_0319a: /* 0x0270319a, 6884 */
    fumu_sub(c, r[4], 0x00000008u);
L_0319c: /* 0x0270319c, 1911 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_031be; }
    goto L_031a0;
L_0319e: /* 0x0270319e, 6c04 */
    r[4] = 0x00000000u;
L_031a0: /* 0x027031a0, 1e12 */
    goto L_031c4;
L_031a2: /* 0x027031a2, 2e64 */
    r[4] = r[6];
L_031a4: /* 0x027031a4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_031a6: /* 0x027031aa, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_031ac: /* 0x027031ac, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_031ae: /* 0x027031ae, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_031b0: /* 0x027031b2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_031b4: /* 0x027031b4, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_031b6: /* 0x027031b6, 1906 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000005u); /* delay slot */
    if (condition) { goto L_031c2; }
    goto L_031ba;
L_031b8: /* 0x027031b8, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_031ba: /* 0x027031ba, 1905 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_031c4; }
    goto L_031be;
L_031bc: /* 0x027031bc, 6c04 */
    r[4] = 0x00000000u;
L_031be: /* 0x027031be, 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_031c4;
L_031c0: /* 0x027031c0, 6c14 */
    r[4] = 0x00000001u;
L_031c2: /* 0x027031c2, 6c04 */
    r[4] = 0x00000000u;
L_031c4: /* 0x027031c4, 0640 */
    c->sp += 4;
    return;
    oracle_031c6(c, 0x027031c6u); return;
}
