#include "functions.h"

/* Original 0x02711f26: 剧情 / script_branch_variable_order */
void oracle_11f26(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711f26u: goto L_11f26;
    default: fumu_fault(entry); return;
    }
L_11f26: /* 0x02711f26, 0202 */
    fumu_pushn(c, 2);
L_11f28: /* 0x02711f2c, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11f2e: /* 0x02711f2e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11f30: /* 0x02711f34, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11f36: /* 0x02711f36, ad45 */
    r[5] = (unsigned short)r[4];
L_11f38: /* 0x02711f3c, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_11f3e: /* 0x02711f3e, 2e76 */
    r[6] = r[7];
L_11f40: /* 0x02711f40, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_11f42: /* 0x02711f42, 2e65 */
    r[5] = r[6];
L_11f44: /* 0x02711f44, 2452 */
    r[2] = fumu_load8(r[5] + 0x00000000u);
L_11f46: /* 0x02711f46, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11f48: /* 0x02711f4c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11f4e: /* 0x02711f4e, ad45 */
    r[5] = (unsigned short)r[4];
L_11f50: /* 0x02711f50, 2e76 */
    r[6] = r[7];
L_11f52: /* 0x02711f52, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_11f54: /* 0x02711f54, 2e65 */
    r[5] = r[6];
L_11f56: /* 0x02711f56, 2451 */
    r[1] = fumu_load8(r[5] + 0x00000000u);
L_11f58: /* 0x02711f58, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11f5a: /* 0x02711f5e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11f60: /* 0x02711f60, ad46 */
    r[6] = (unsigned short)r[4];
L_11f62: /* 0x02711f66, 1dc1 */
    fumu_push(c, 0x02711f6au);
    r[6] = fumu_add(c, r[6], r[7]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_11f6a;
L_11f68: /* 0x02711f68, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_11f6a: /* 0x02711f6a, ad40 */
    r[0] = (unsigned short)r[4];
L_11f6c: /* 0x02711f70, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11f72: /* 0x02711f72, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11f74: /* 0x02711f78, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11f7a: /* 0x02711f7a, ad46 */
    r[6] = (unsigned short)r[4];
L_11f7c: /* 0x02711f80, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_11f82: /* 0x02711f86, 1db1 */
    fumu_push(c, 0x02711f8au);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_11f8a;
L_11f88: /* 0x02711f88, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_11f8a: /* 0x02711f8a, ad45 */
    r[5] = (unsigned short)r[4];
L_11f8c: /* 0x02711f90, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11f92: /* 0x02711f92, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11f94: /* 0x02711f98, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11f9a: /* 0x02711f9e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b54u);
L_11fa0: /* 0x02711fa0, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_11fa2: /* 0x02711fa2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_11fa4: /* 0x02711fa4, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_11fa6: /* 0x02711fa6, 1205 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_11fb0; }
L_11fa8: /* 0x02711fac, 38f0 */
    fumu_store16(r[15] + 0x02716b44u, r[0]);
L_11fae: /* 0x02711fae, 1e0b */
    goto L_11fc4;
L_11fb0: /* 0x02711fb4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b54u);
L_11fb6: /* 0x02711fb6, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_11fb8: /* 0x02711fb8, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_11fba: /* 0x02711fba, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_11fbc: /* 0x02711fbc, 1604 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_11fc4; }
L_11fbe: /* 0x02711fc2, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_11fc4: /* 0x02711fc4, 0242 */
    fumu_popn(c, 2);
L_11fc6: /* 0x02711fc6, 0640 */
    c->sp += 4;
    return;
    oracle_11fc8(c, 0x02711fc8u); return;
}
