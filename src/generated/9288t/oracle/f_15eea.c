#include "functions.h"

/* Original 0x02715eea: 数值 / int32_to_binary32_truncate */
void oracle_15eea(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715eeau: goto L_15eea;
    default: fumu_fault(entry); return;
    }
L_15eea: /* 0x02715eea, 0203 */
    fumu_pushn(c, 3);
L_15eec: /* 0x02715eec, 8405 */
    c->sp -= 20;
L_15eee: /* 0x02715eee, a400 */
    r[0] = c->psr;
L_15ef0: /* 0x02715ef0, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_15ef2: /* 0x02715ef4, 7400 */
    r[0] = r[0] | 0x00000f00u; fumu_nz(c, r[0]);
L_15ef6: /* 0x02715ef6, a000 */
    c->psr = r[0];
L_15ef8: /* 0x02715ef8, 5c1a */
    fumu_store32(c->sp + 0x00000004u, r[10]);
L_15efa: /* 0x02715efa, 5c2b */
    fumu_store32(c->sp + 0x00000008u, r[11]);
L_15efc: /* 0x02715efc, 5c3c */
    fumu_store32(c->sp + 0x0000000cu, r[12]);
L_15efe: /* 0x02715efe, 5c4d */
    fumu_store32(c->sp + 0x00000010u, r[13]);
L_15f00: /* 0x02715f00, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_15f02: /* 0x02715f02, 1924 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_15f4a; }
    goto L_15f06;
L_15f04: /* 0x02715f04, 6c04 */
    r[4] = 0x00000000u;
L_15f06: /* 0x02715f06, 6c00 */
    r[0] = 0x00000000u;
L_15f08: /* 0x02715f08, 2e64 */
    r[4] = r[6];
L_15f0a: /* 0x02715f0a, 2e6c */
    r[12] = r[6];
L_15f0c: /* 0x02715f0c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_15f0e: /* 0x02715f0e, 0b06 */
    condition = fumu_condition(c, 5);
    r[10] = 0x00000000u; /* delay slot */
    if (condition) { goto L_15f1a; }
    goto L_15f12;
L_15f10: /* 0x02715f10, 6c0a */
    r[10] = 0x00000000u;
L_15f12: /* 0x02715f12, 3e44 */
    r[4] = ~r[4]; fumu_nz(c, r[4]);
L_15f14: /* 0x02715f14, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_15f16: /* 0x02715f16, 6c10 */
    r[0] = 0x00000001u;
L_15f18: /* 0x02715f18, 2e4c */
    r[12] = r[4];
L_15f1a: /* 0x02715f1a, 8ecd */
    r[13] = fumu_scan(c, r[12], 0);
L_15f1c: /* 0x02715f1c, 1204 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_15f24; }
L_15f1e: /* 0x02715f1e, 608a */
    r[10] = fumu_add(c, r[10], 0x00000008u);
L_15f20: /* 0x02715f20, 1ffd */
    r[12] = r[12] << 8; fumu_nz(c, r[12]); /* delay slot */
    goto L_15f1a;
L_15f22: /* 0x02715f22, 8c8c */
    r[12] = r[12] << 8; fumu_nz(c, r[12]);
L_15f24: /* 0x02715f24, 22ad */
    r[13] = fumu_add(c, r[13], r[10]);
L_15f26: /* 0x02715f26, 6df1 */
    r[1] = 0x0000001fu;
L_15f28: /* 0x02715f28, 26d1 */
    r[1] = fumu_sub(c, r[1], r[13]);
L_15f2a: /* 0x02715f2a, 601d */
    r[13] = fumu_add(c, r[13], 0x00000001u);
L_15f2c: /* 0x02715f2c, 688d */
    fumu_sub(c, r[13], 0x00000008u);
L_15f2e: /* 0x02715f2e, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15f36; }
L_15f30: /* 0x02715f30, 648d */
    r[13] = fumu_sub(c, r[13], 0x00000008u);
L_15f32: /* 0x02715f32, 1ffd */
    r[4] = r[4] << 8; fumu_nz(c, r[4]); /* delay slot */
    goto L_15f2c;
L_15f34: /* 0x02715f34, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_15f36: /* 0x02715f36, 8dd4 */
    r[4] = r[4] << fumu_shift_count(r[13]); fumu_nz(c, r[4]);
L_15f38: /* 0x02715f38, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_15f3a: /* 0x02715f3a, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_15f3c: /* 0x02715f3e, 63f1 */
    r[1] = fumu_add(c, r[1], 0x0000007fu);
L_15f40: /* 0x02715f40, 9881 */
    r[1] = fumu_rotate(r[1], 8, 0); fumu_nz(c, r[1]);
L_15f42: /* 0x02715f42, 9811 */
    r[1] = fumu_rotate(r[1], 1, 0); fumu_nz(c, r[1]);
L_15f44: /* 0x02715f44, 3614 */
    r[4] = r[4] | r[1]; fumu_nz(c, r[4]);
L_15f46: /* 0x02715f46, 9810 */
    r[0] = fumu_rotate(r[0], 1, 0); fumu_nz(c, r[0]);
L_15f48: /* 0x02715f48, 3604 */
    r[4] = r[4] | r[0]; fumu_nz(c, r[4]);
L_15f4a: /* 0x02715f4a, 501a */
    r[10] = fumu_load32(c->sp + 0x00000004u);
L_15f4c: /* 0x02715f4c, 502b */
    r[11] = fumu_load32(c->sp + 0x00000008u);
L_15f4e: /* 0x02715f4e, 503c */
    r[12] = fumu_load32(c->sp + 0x0000000cu);
L_15f50: /* 0x02715f50, 504d */
    r[13] = fumu_load32(c->sp + 0x00000010u);
L_15f52: /* 0x02715f52, 5000 */
    r[0] = fumu_load32(c->sp + 0x00000000u);
L_15f54: /* 0x02715f54, a000 */
    c->psr = r[0];
L_15f56: /* 0x02715f56, 8005 */
    c->sp += 20;
L_15f58: /* 0x02715f58, 0243 */
    fumu_popn(c, 3);
L_15f5a: /* 0x02715f5a, 0640 */
    c->sp += 4;
    return;
    oracle_15f5c(c, 0x02715f5cu); return;
}
