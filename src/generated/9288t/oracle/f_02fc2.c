#include "functions.h"

/* Original 0x02702fc2: 战斗 / update_poses_with_neutral_actions */
void oracle_02fc2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02702fc2u: goto L_02fc2;
    default: fumu_fault(entry); return;
    }
L_02fc2: /* 0x02702fc2, 8401 */
    c->sp -= 4;
L_02fc4: /* 0x02702fc8, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_02fca: /* 0x02702fca, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02fcc: /* 0x02702fcc, 1b29 */
    condition = fumu_condition(c, 13);
    r[7] = r[4]; /* delay slot */
    if (condition) { goto L_0301e; }
    goto L_02fd0;
L_02fce: /* 0x02702fce, 2e47 */
    r[7] = r[4];
L_02fd0: /* 0x02702fd4, 22f9 */
    r[9] = fumu_add(c, r[15], 0x027163c8u);
L_02fd6: /* 0x02702fd6, 6c18 */
    r[8] = 0x00000001u;
L_02fd8: /* 0x02702fd8, a416 */
    r[6] = c->sp;
L_02fda: /* 0x02702fda, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_02fdc: /* 0x02702fdc, 2e74 */
    r[4] = r[7];
L_02fde: /* 0x02702fde, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_02fe0: /* 0x02702fe0, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_02fe2: /* 0x02702fe2, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_02fe4: /* 0x02702fe4, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_02fe6: /* 0x02702fe6, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_02fe8: /* 0x02702fe8, 3458 */
    fumu_store8(r[5] + 0x00000000u, r[8]);
L_02fea: /* 0x02702fea, 2e74 */
    r[4] = r[7];
L_02fec: /* 0x02702fec, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_02fee: /* 0x02702fee, a547 */
    r[7] = (unsigned char)r[4];
L_02ff0: /* 0x02702ff0, 6827 */
    fumu_sub(c, r[7], 0x00000002u);
L_02ff2: /* 0x02702ff2, 16f3 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_02fd8; }
L_02ff4: /* 0x02702ff8, 1c17 */
    fumu_push(c, 0x02702ffau);
    oracle_04226(c, 0x02704226u);
L_02ffa: /* 0x02702ffa, 6c07 */
    r[7] = 0x00000000u;
L_02ffc: /* 0x02703000, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163c8u);
L_03002: /* 0x02703002, 2e74 */
    r[4] = r[7];
L_03004: /* 0x02703004, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_03006: /* 0x02703006, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03008: /* 0x02703008, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_0300a: /* 0x0270300a, a414 */
    r[4] = c->sp;
L_0300c: /* 0x0270300c, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0300e: /* 0x0270300e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_03010: /* 0x02703010, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_03012: /* 0x02703012, 2e74 */
    r[4] = r[7];
L_03014: /* 0x02703014, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_03016: /* 0x02703016, a547 */
    r[7] = (unsigned char)r[4];
L_03018: /* 0x02703018, 6827 */
    fumu_sub(c, r[7], 0x00000002u);
L_0301a: /* 0x0270301a, 17f5 */
    condition = fumu_condition(c, 11);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_03004; }
    goto L_0301e;
L_0301c: /* 0x0270301c, 2e74 */
    r[4] = r[7];
L_0301e: /* 0x0270301e, 8001 */
    c->sp += 4;
L_03020: /* 0x02703020, 0640 */
    c->sp += 4;
    return;
    oracle_03022(c, 0x02703022u); return;
}
