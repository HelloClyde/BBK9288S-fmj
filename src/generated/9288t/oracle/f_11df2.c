#include "functions.h"

/* Original 0x02711df2: 剧情 / script_consume_item_or_branch */
void oracle_11df2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711df2u: goto L_11df2;
    default: fumu_fault(entry); return;
    }
L_11df2: /* 0x02711df2, 0203 */
    fumu_pushn(c, 3);
L_11df4: /* 0x02711df4, 8401 */
    c->sp -= 4;
L_11df6: /* 0x02711dfa, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11dfc: /* 0x02711dfc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11dfe: /* 0x02711e02, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11e04: /* 0x02711e04, ad45 */
    r[5] = (unsigned short)r[4];
L_11e06: /* 0x02711e0a, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_11e0c: /* 0x02711e0c, 2e76 */
    r[6] = r[7];
L_11e0e: /* 0x02711e0e, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_11e10: /* 0x02711e10, 2e65 */
    r[5] = r[6];
L_11e12: /* 0x02711e12, 2453 */
    r[3] = fumu_load8(r[5] + 0x00000000u);
L_11e14: /* 0x02711e14, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11e16: /* 0x02711e1a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11e1c: /* 0x02711e1c, ad45 */
    r[5] = (unsigned short)r[4];
L_11e1e: /* 0x02711e1e, 2e76 */
    r[6] = r[7];
L_11e20: /* 0x02711e20, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_11e22: /* 0x02711e22, 2e65 */
    r[5] = r[6];
L_11e24: /* 0x02711e24, 2452 */
    r[2] = fumu_load8(r[5] + 0x00000000u);
L_11e26: /* 0x02711e26, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11e28: /* 0x02711e2c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11e2e: /* 0x02711e2e, ad45 */
    r[5] = (unsigned short)r[4];
L_11e30: /* 0x02711e30, 2e76 */
    r[6] = r[7];
L_11e32: /* 0x02711e32, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_11e34: /* 0x02711e34, 2e65 */
    r[5] = r[6];
L_11e36: /* 0x02711e36, 2451 */
    r[1] = fumu_load8(r[5] + 0x00000000u);
L_11e38: /* 0x02711e38, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11e3a: /* 0x02711e3e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11e40: /* 0x02711e40, ad46 */
    r[6] = (unsigned short)r[4];
L_11e42: /* 0x02711e46, 1d51 */
    fumu_push(c, 0x02711e4au);
    r[6] = fumu_add(c, r[6], r[7]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_11e4a;
L_11e48: /* 0x02711e48, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_11e4a: /* 0x02711e4a, ad40 */
    r[0] = (unsigned short)r[4];
L_11e4c: /* 0x02711e50, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11e52: /* 0x02711e52, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11e54: /* 0x02711e58, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11e5a: /* 0x02711e5a, 2e36 */
    r[6] = r[3];
L_11e5c: /* 0x02711e60, 1da6 */
    fumu_push(c, 0x02711e64u);
    r[7] = r[2]; /* delay slot */
    oracle_0abac(c, 0x0270abacu);
    goto L_11e64;
L_11e62: /* 0x02711e62, 2e27 */
    r[7] = r[2];
L_11e64: /* 0x02711e64, a546 */
    r[6] = (unsigned char)r[4];
L_11e66: /* 0x02711e68, 6bf6 */
    fumu_sub(c, r[6], 0x000000ffu);
L_11e6a: /* 0x02711e6a, 1815 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_11e94; }
L_11e6c: /* 0x02711e70, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_11e72: /* 0x02711e72, 2e54 */
    r[4] = r[5];
L_11e74: /* 0x02711e74, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_11e76: /* 0x02711e76, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_11e78: /* 0x02711e78, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_11e7a: /* 0x02711e7e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716910u);
L_11e80: /* 0x02711e80, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_11e82: /* 0x02711e82, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_11e84: /* 0x02711e84, 2e64 */
    r[4] = r[6];
L_11e86: /* 0x02711e86, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_11e88: /* 0x02711e88, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_11e8a: /* 0x02711e8a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_11e8c: /* 0x02711e8e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_11e90: /* 0x02711e90, 2a14 */
    fumu_sub(c, r[4], r[1]);
L_11e92: /* 0x02711e92, 1205 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_11e9c; }
L_11e94: /* 0x02711e98, 38f0 */
    fumu_store16(r[15] + 0x02716b44u, r[0]);
L_11e9a: /* 0x02711e9a, 1e08 */
    goto L_11eaa;
L_11e9c: /* 0x02711e9c, 5403 */
    fumu_store8(c->sp + 0x00000000u, r[3]);
L_11e9e: /* 0x02711e9e, 5412 */
    fumu_store8(c->sp + 0x00000001u, r[2]);
L_11ea0: /* 0x02711ea0, 5421 */
    fumu_store8(c->sp + 0x00000002u, r[1]);
L_11ea2: /* 0x02711ea2, a416 */
    r[6] = c->sp;
L_11ea4: /* 0x02711ea8, 1c31 */
    fumu_push(c, 0x02711eaau);
    oracle_0ab0a(c, 0x0270ab0au);
L_11eaa: /* 0x02711eaa, 8001 */
    c->sp += 4;
L_11eac: /* 0x02711eac, 0243 */
    fumu_popn(c, 3);
L_11eae: /* 0x02711eae, 0640 */
    c->sp += 4;
    return;
    oracle_11eb0(c, 0x02711eb0u); return;
}
