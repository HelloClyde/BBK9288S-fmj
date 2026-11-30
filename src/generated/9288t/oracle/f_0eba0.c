#include "functions.h"

/* Original 0x0270eba0: 地图 / 检查指定格子有无人物 */
void oracle_0eba0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270eba0u: goto L_0eba0;
    default: fumu_fault(entry); return;
    }
L_0eba0: /* 0x0270eba0, a566 */
    r[6] = (unsigned char)r[6];
L_0eba2: /* 0x0270eba2, a577 */
    r[7] = (unsigned char)r[7];
L_0eba4: /* 0x0270eba4, 6c08 */
    r[8] = 0x00000000u;
L_0eba6: /* 0x0270ebaa, 22fa */
    r[10] = fumu_add(c, r[15], 0x02716964u);
L_0ebac: /* 0x0270ebae, 6e79 */
    r[9] = 0x00000027u;
L_0ebb0: /* 0x0270ebb0, 2e84 */
    r[4] = r[8];
L_0ebb2: /* 0x0270ebb2, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ebb4: /* 0x0270ebb4, 22a4 */
    r[4] = fumu_add(c, r[4], r[10]);
L_0ebb6: /* 0x0270ebb6, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_0ebb8: /* 0x0270ebb8, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0ebba: /* 0x0270ebba, 190f */
    condition = fumu_condition(c, 12);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_0ebd8; }
    goto L_0ebbe;
L_0ebbc: /* 0x0270ebbc, 2e84 */
    r[4] = r[8];
L_0ebbe: /* 0x0270ebc0, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000005u);
L_0ebc2: /* 0x0270ebc2, 2a64 */
    fumu_sub(c, r[4], r[6]);
L_0ebc4: /* 0x0270ebc4, 1b0a */
    condition = fumu_condition(c, 13);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_0ebd8; }
    goto L_0ebc8;
L_0ebc6: /* 0x0270ebc6, 2e84 */
    r[4] = r[8];
L_0ebc8: /* 0x0270ebca, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_0ebcc: /* 0x0270ebcc, 2a74 */
    fumu_sub(c, r[4], r[7]);
L_0ebce: /* 0x0270ebce, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_0ebd8; }
    goto L_0ebd2;
L_0ebd0: /* 0x0270ebd0, 2e84 */
    r[4] = r[8];
L_0ebd2: /* 0x0270ebd2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ebd4: /* 0x0270ebd4, 1f08 */
    r[4] = (unsigned char)r[4]; /* delay slot */
    goto L_0ebe4;
L_0ebd6: /* 0x0270ebd6, a544 */
    r[4] = (unsigned char)r[4];
L_0ebd8: /* 0x0270ebd8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ebda: /* 0x0270ebda, a548 */
    r[8] = (unsigned char)r[4];
L_0ebdc: /* 0x0270ebdc, 2a98 */
    fumu_sub(c, r[8], r[9]);
L_0ebde: /* 0x0270ebde, 17ea */
    condition = fumu_condition(c, 11);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_0ebb2; }
    goto L_0ebe2;
L_0ebe0: /* 0x0270ebe0, 2e84 */
    r[4] = r[8];
L_0ebe2: /* 0x0270ebe2, 6c04 */
    r[4] = 0x00000000u;
L_0ebe4: /* 0x0270ebe4, 0640 */
    c->sp += 4;
    return;
    oracle_0ebe6(c, 0x0270ebe6u); return;
}
