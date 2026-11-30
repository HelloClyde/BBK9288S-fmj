#include "functions.h"

/* Original 0x02715df2: 数值 / binary64_integer_bits */
void oracle_15df2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715df2u: goto L_15df2;
    default: fumu_fault(entry); return;
    }
L_15df2: /* 0x02715df2, 0203 */
    fumu_pushn(c, 3);
L_15df4: /* 0x02715df4, 2e70 */
    r[0] = r[7];
L_15df6: /* 0x02715df6, 9c10 */
    r[0] = fumu_rotate(r[0], 1, 1); fumu_nz(c, r[0]);
L_15df8: /* 0x02715df8, 7010 */
    r[0] = r[0] & 0x00000001u; fumu_nz(c, r[0]);
L_15dfa: /* 0x02715dfa, 2e71 */
    r[1] = r[7];
L_15dfc: /* 0x02715dfc, 8c11 */
    r[1] = r[1] << 1; fumu_nz(c, r[1]);
L_15dfe: /* 0x02715dfe, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15e00: /* 0x02715e00, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15e02: /* 0x02715e02, 8851 */
    r[1] = r[1] >> 5; fumu_nz(c, r[1]);
L_15e04: /* 0x02715e06, 6bf1 */
    fumu_sub(c, r[1], 0x000003ffu);
L_15e08: /* 0x02715e08, 0d31 */
    condition = fumu_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_15e6a; }
    goto L_15e0c;
L_15e0a: /* 0x02715e0a, 6c04 */
    r[4] = 0x00000000u;
L_15e0c: /* 0x02715e0e, 69f1 */
    fumu_sub(c, r[1], 0x0000041fu);
L_15e10: /* 0x02715e10, 6c14 */
    r[4] = 0x00000001u;
L_15e12: /* 0x02715e12, 0b29 */
    condition = fumu_condition(c, 5);
    r[4] = fumu_rotate(r[4], 1, 0); fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_15e64; }
    goto L_15e16;
L_15e14: /* 0x02715e14, 9814 */
    r[4] = fumu_rotate(r[4], 1, 0); fumu_nz(c, r[4]);
L_15e16: /* 0x02715e1a, 3274 */
    r[4] = r[7] & 0x000fffffu; fumu_nz(c, r[4]);
L_15e1c: /* 0x02715e20, 7404 */
    r[4] = r[4] | 0x00100000u; fumu_nz(c, r[4]);
L_15e22: /* 0x02715e24, 6d33 */
    r[3] = 0x00000413u;
L_15e26: /* 0x02715e26, 2a31 */
    fumu_sub(c, r[1], r[3]);
L_15e28: /* 0x02715e28, 0809 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_15e3a; }
L_15e2a: /* 0x02715e2a, 2613 */
    r[3] = fumu_sub(c, r[3], r[1]);
L_15e2c: /* 0x02715e2c, 6883 */
    fumu_sub(c, r[3], 0x00000008u);
L_15e2e: /* 0x02715e2e, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15e36; }
L_15e30: /* 0x02715e30, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_15e32: /* 0x02715e32, 1ffd */
    r[3] = fumu_sub(c, r[3], 0x00000008u); /* delay slot */
    goto L_15e2c;
L_15e34: /* 0x02715e34, 6483 */
    r[3] = fumu_sub(c, r[3], 0x00000008u);
L_15e36: /* 0x02715e36, 1f12 */
    r[4] = r[4] >> fumu_shift_count(r[3]); fumu_nz(c, r[4]); /* delay slot */
    goto L_15e5a;
L_15e38: /* 0x02715e38, 8934 */
    r[4] = r[4] >> fumu_shift_count(r[3]); fumu_nz(c, r[4]);
L_15e3a: /* 0x02715e3a, 2631 */
    r[1] = fumu_sub(c, r[1], r[3]);
L_15e3c: /* 0x02715e3c, 6ff2 */
    r[2] = 0xffffffffu;
L_15e3e: /* 0x02715e3e, 6881 */
    fumu_sub(c, r[1], 0x00000008u);
L_15e40: /* 0x02715e40, 0e06 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15e4c; }
L_15e42: /* 0x02715e42, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_15e44: /* 0x02715e44, 9c86 */
    r[6] = fumu_rotate(r[6], 8, 1); fumu_nz(c, r[6]);
L_15e46: /* 0x02715e46, 8c82 */
    r[2] = r[2] << 8; fumu_nz(c, r[2]);
L_15e48: /* 0x02715e48, 1ffb */
    r[1] = fumu_sub(c, r[1], 0x00000008u); /* delay slot */
    goto L_15e3e;
L_15e4a: /* 0x02715e4a, 6481 */
    r[1] = fumu_sub(c, r[1], 0x00000008u);
L_15e4c: /* 0x02715e4c, 8d14 */
    r[4] = r[4] << fumu_shift_count(r[1]); fumu_nz(c, r[4]);
L_15e4e: /* 0x02715e4e, 9d16 */
    r[6] = fumu_rotate(r[6], fumu_shift_count(r[1]), 1); fumu_nz(c, r[6]);
L_15e50: /* 0x02715e50, 8d12 */
    r[2] = r[2] << fumu_shift_count(r[1]); fumu_nz(c, r[2]);
L_15e52: /* 0x02715e52, 3e21 */
    r[1] = ~r[2]; fumu_nz(c, r[1]);
L_15e54: /* 0x02715e54, 3261 */
    r[1] = r[1] & r[6]; fumu_nz(c, r[1]);
L_15e56: /* 0x02715e56, 3614 */
    r[4] = r[4] | r[1]; fumu_nz(c, r[4]);
L_15e58: /* 0x02715e58, 3226 */
    r[6] = r[6] & r[2]; fumu_nz(c, r[6]);
L_15e5a: /* 0x02715e5a, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_15e5c: /* 0x02715e5c, 1807 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15e6a; }
L_15e5e: /* 0x02715e5e, 3e44 */
    r[4] = ~r[4]; fumu_nz(c, r[4]);
L_15e60: /* 0x02715e60, 1f05 */
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_15e6a;
L_15e62: /* 0x02715e62, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_15e64: /* 0x02715e64, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_15e66: /* 0x02715e66, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15e6a; }
L_15e68: /* 0x02715e68, 3e44 */
    r[4] = ~r[4]; fumu_nz(c, r[4]);
L_15e6a: /* 0x02715e6a, 0243 */
    fumu_popn(c, 3);
L_15e6c: /* 0x02715e6c, 0640 */
    c->sp += 4;
    return;
    oracle_15e6e(c, 0x02715e6eu); return;
}
