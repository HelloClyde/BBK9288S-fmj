#include "functions.h"

/* Original 0x02709e64: update_item_resource_event */
void oracle_09e64(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02709e64u: goto L_09e64;
    default: fumu_fault(entry); return;
    }
L_09e64: /* 0x02709e64, 0200 */
    fumu_pushn(c, 0);
L_09e66: /* 0x02709e66, a564 */
    r[4] = (unsigned char)r[6];
L_09e68: /* 0x02709e68, a575 */
    r[5] = (unsigned char)r[7];
L_09e6a: /* 0x02709e6a, a580 */
    r[0] = (unsigned char)r[8];
L_09e6c: /* 0x02709e6c, 6c66 */
    r[6] = 0x00000006u;
L_09e6e: /* 0x02709e6e, 2e47 */
    r[7] = r[4];
L_09e70: /* 0x02709e74, 1dbb */
    fumu_push(c, 0x02709e78u);
    r[8] = r[5]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_09e78;
L_09e76: /* 0x02709e76, 2e58 */
    r[8] = r[5];
L_09e78: /* 0x02709e78, 2e47 */
    r[7] = r[4];
L_09e7a: /* 0x02709e7e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_09e80: /* 0x02709e80, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_09e82: /* 0x02709e82, 1a2b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09ed8; }
L_09e84: /* 0x02709e88, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_09e8a: /* 0x02709e8c, 6c68 */
    r[8] = 0x00000086u;
L_09e8e: /* 0x02709e92, 1cd1 */
    fumu_push(c, 0x02709e94u);
    oracle_15634(c, 0x02715634u);
L_09e94: /* 0x02709e98, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167ccu);
L_09e9a: /* 0x02709e9c, 2c45 */
    r[5] = fumu_load16(r[4] + 0x00000084u);
L_09e9e: /* 0x02709e9e, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_09ea0: /* 0x02709ea0, 191c */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_09ed8; }
    goto L_09ea4;
L_09ea2: /* 0x02709ea2, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_09ea4: /* 0x02709ea4, 1916 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_09ed0; }
    goto L_09ea8;
L_09ea6: /* 0x02709ea6, 2e54 */
    r[4] = r[5];
L_09ea8: /* 0x02709ea8, 8834 */
    r[4] = r[4] >> 3; fumu_nz(c, r[4]);
L_09eaa: /* 0x02709eae, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b58u);
L_09eb0: /* 0x02709eb0, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_09eb2: /* 0x02709eb2, 2e54 */
    r[4] = r[5];
L_09eb4: /* 0x02709eb4, 7074 */
    r[4] = r[4] & 0x00000007u; fumu_nz(c, r[4]);
L_09eb6: /* 0x02709eb6, 6c15 */
    r[5] = 0x00000001u;
L_09eb8: /* 0x02709eb8, 2e47 */
    r[7] = r[4];
L_09eba: /* 0x02709eba, 71f7 */
    r[7] = r[7] & 0x0000001fu; fumu_nz(c, r[7]);
L_09ebc: /* 0x02709ebc, 6887 */
    fumu_sub(c, r[7], 0x00000008u);
L_09ebe: /* 0x02709ebe, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_09ec6; }
L_09ec0: /* 0x02709ec0, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_09ec2: /* 0x02709ec2, 1ffd */
    r[7] = fumu_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_09ebc;
L_09ec4: /* 0x02709ec4, 6487 */
    r[7] = fumu_sub(c, r[7], 0x00000008u);
L_09ec6: /* 0x02709ec6, 8d75 */
    r[5] = r[5] << fumu_shift_count(r[7]); fumu_nz(c, r[5]);
L_09ec8: /* 0x02709ec8, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000000u);
L_09eca: /* 0x02709eca, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_09ecc: /* 0x02709ecc, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_09ece: /* 0x02709ece, 1e05 */
    goto L_09ed8;
L_09ed0: /* 0x02709ed4, 1d04 */
    fumu_push(c, 0x02709ed8u);
    r[6] = r[5]; /* delay slot */
    oracle_09edc(c, 0x02709edcu);
    goto L_09ed8;
L_09ed6: /* 0x02709ed6, 2e56 */
    r[6] = r[5];
L_09ed8: /* 0x02709ed8, 0240 */
    fumu_popn(c, 0);
L_09eda: /* 0x02709eda, 0640 */
    c->sp += 4;
    return;
    oracle_09edc(c, 0x02709edcu); return;
}
