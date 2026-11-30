#include "functions.h"

/* Original 0x02715e6e: 数值 / int32_to_binary64 */
void oracle_15e6e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715e6eu: goto L_15e6e;
    default: fumu_fault(entry); return;
    }
L_15e6e: /* 0x02715e6e, 0203 */
    fumu_pushn(c, 3);
L_15e70: /* 0x02715e70, 8405 */
    c->sp -= 20;
L_15e72: /* 0x02715e72, a400 */
    r[0] = c->psr;
L_15e74: /* 0x02715e74, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_15e76: /* 0x02715e78, 7400 */
    r[0] = r[0] | 0x00000f00u; fumu_nz(c, r[0]);
L_15e7a: /* 0x02715e7a, a000 */
    c->psr = r[0];
L_15e7c: /* 0x02715e7c, 5c1a */
    fumu_store32(c->sp + 0x00000004u, r[10]);
L_15e7e: /* 0x02715e7e, 5c2b */
    fumu_store32(c->sp + 0x00000008u, r[11]);
L_15e80: /* 0x02715e80, 5c3c */
    fumu_store32(c->sp + 0x0000000cu, r[12]);
L_15e82: /* 0x02715e82, 5c4d */
    fumu_store32(c->sp + 0x00000010u, r[13]);
L_15e84: /* 0x02715e84, 6c05 */
    r[5] = 0x00000000u;
L_15e86: /* 0x02715e86, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_15e88: /* 0x02715e88, 1928 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_15ed8; }
    goto L_15e8c;
L_15e8a: /* 0x02715e8a, 6c04 */
    r[4] = 0x00000000u;
L_15e8c: /* 0x02715e8c, 6c00 */
    r[0] = 0x00000000u;
L_15e8e: /* 0x02715e8e, 2e65 */
    r[5] = r[6];
L_15e90: /* 0x02715e90, 2e5c */
    r[12] = r[5];
L_15e92: /* 0x02715e92, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_15e94: /* 0x02715e94, 0b06 */
    condition = fumu_condition(c, 5);
    r[10] = 0x00000000u; /* delay slot */
    if (condition) { goto L_15ea0; }
    goto L_15e98;
L_15e96: /* 0x02715e96, 6c0a */
    r[10] = 0x00000000u;
L_15e98: /* 0x02715e98, 3e55 */
    r[5] = ~r[5]; fumu_nz(c, r[5]);
L_15e9a: /* 0x02715e9a, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_15e9c: /* 0x02715e9c, 6c10 */
    r[0] = 0x00000001u;
L_15e9e: /* 0x02715e9e, 2e5c */
    r[12] = r[5];
L_15ea0: /* 0x02715ea0, 8ecd */
    r[13] = fumu_scan(c, r[12], 0);
L_15ea2: /* 0x02715ea2, 1204 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_15eaa; }
L_15ea4: /* 0x02715ea4, 608a */
    r[10] = fumu_add(c, r[10], 0x00000008u);
L_15ea6: /* 0x02715ea6, 1ffd */
    r[12] = r[12] << 8; fumu_nz(c, r[12]); /* delay slot */
    goto L_15ea0;
L_15ea8: /* 0x02715ea8, 8c8c */
    r[12] = r[12] << 8; fumu_nz(c, r[12]);
L_15eaa: /* 0x02715eaa, 22ad */
    r[13] = fumu_add(c, r[13], r[10]);
L_15eac: /* 0x02715eac, 6df1 */
    r[1] = 0x0000001fu;
L_15eae: /* 0x02715eae, 26d1 */
    r[1] = fumu_sub(c, r[1], r[13]);
L_15eb0: /* 0x02715eb0, 601d */
    r[13] = fumu_add(c, r[13], 0x00000001u);
L_15eb2: /* 0x02715eb2, 688d */
    fumu_sub(c, r[13], 0x00000008u);
L_15eb4: /* 0x02715eb4, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15ebc; }
L_15eb6: /* 0x02715eb6, 648d */
    r[13] = fumu_sub(c, r[13], 0x00000008u);
L_15eb8: /* 0x02715eb8, 1ffd */
    r[5] = r[5] << 8; fumu_nz(c, r[5]); /* delay slot */
    goto L_15eb2;
L_15eba: /* 0x02715eba, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_15ebc: /* 0x02715ebc, 8dd5 */
    r[5] = r[5] << fumu_shift_count(r[13]); fumu_nz(c, r[5]);
L_15ebe: /* 0x02715ebe, 2e54 */
    r[4] = r[5];
L_15ec0: /* 0x02715ec0, 8885 */
    r[5] = r[5] >> 8; fumu_nz(c, r[5]);
L_15ec2: /* 0x02715ec2, 8845 */
    r[5] = r[5] >> 4; fumu_nz(c, r[5]);
L_15ec4: /* 0x02715ec4, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_15ec6: /* 0x02715ec6, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_15ec8: /* 0x02715ec8, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_15eca: /* 0x02715ecc, 63f1 */
    r[1] = fumu_add(c, r[1], 0x000003ffu);
L_15ece: /* 0x02715ece, 9881 */
    r[1] = fumu_rotate(r[1], 8, 0); fumu_nz(c, r[1]);
L_15ed0: /* 0x02715ed0, 9841 */
    r[1] = fumu_rotate(r[1], 4, 0); fumu_nz(c, r[1]);
L_15ed2: /* 0x02715ed2, 3615 */
    r[5] = r[5] | r[1]; fumu_nz(c, r[5]);
L_15ed4: /* 0x02715ed4, 9810 */
    r[0] = fumu_rotate(r[0], 1, 0); fumu_nz(c, r[0]);
L_15ed6: /* 0x02715ed6, 3605 */
    r[5] = r[5] | r[0]; fumu_nz(c, r[5]);
L_15ed8: /* 0x02715ed8, 501a */
    r[10] = fumu_load32(c->sp + 0x00000004u);
L_15eda: /* 0x02715eda, 502b */
    r[11] = fumu_load32(c->sp + 0x00000008u);
L_15edc: /* 0x02715edc, 503c */
    r[12] = fumu_load32(c->sp + 0x0000000cu);
L_15ede: /* 0x02715ede, 504d */
    r[13] = fumu_load32(c->sp + 0x00000010u);
L_15ee0: /* 0x02715ee0, 5000 */
    r[0] = fumu_load32(c->sp + 0x00000000u);
L_15ee2: /* 0x02715ee2, a000 */
    c->psr = r[0];
L_15ee4: /* 0x02715ee4, 8005 */
    c->sp += 20;
L_15ee6: /* 0x02715ee6, 0243 */
    fumu_popn(c, 3);
L_15ee8: /* 0x02715ee8, 0640 */
    c->sp += 4;
    return;
    oracle_15eea(c, 0x02715eeau); return;
}
