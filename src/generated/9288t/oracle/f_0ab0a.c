#include "functions.h"

/* Original 0x0270ab0a: 人物 / remove_inventory_item */
void oracle_0ab0a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ab0au: goto L_0ab0a;
    default: fumu_fault(entry); return;
    }
L_0ab0a: /* 0x0270ab0a, 0201 */
    fumu_pushn(c, 1);
L_0ab0c: /* 0x0270ab0c, 2e60 */
    r[0] = r[6];
L_0ab0e: /* 0x0270ab12, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0ab14: /* 0x0270ab14, 2e54 */
    r[4] = r[5];
L_0ab16: /* 0x0270ab16, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ab18: /* 0x0270ab18, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ab1a: /* 0x0270ab1a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0ab1c: /* 0x0270ab20, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716910u);
L_0ab22: /* 0x0270ab22, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ab24: /* 0x0270ab24, 3041 */
    r[1] = fumu_load32(r[4] + 0x00000000u);
L_0ab26: /* 0x0270ab26, 2406 */
    r[6] = fumu_load8(r[0] + 0x00000000u);
L_0ab28: /* 0x0270ab2a, 2407 */
    r[7] = fumu_load8(r[0] + 0x00000001u);
L_0ab2c: /* 0x0270ab30, 1c3e */
    fumu_push(c, 0x0270ab32u);
    oracle_0abac(c, 0x0270abacu);
L_0ab32: /* 0x0270ab32, a547 */
    r[7] = (unsigned char)r[4];
L_0ab34: /* 0x0270ab36, 6bf7 */
    fumu_sub(c, r[7], 0x000000ffu);
L_0ab38: /* 0x0270ab38, 1938 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0aba8; }
    goto L_0ab3c;
L_0ab3a: /* 0x0270ab3a, 6c04 */
    r[4] = 0x00000000u;
L_0ab3c: /* 0x0270ab3c, 2e74 */
    r[4] = r[7];
L_0ab3e: /* 0x0270ab3e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0ab40: /* 0x0270ab40, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0ab42: /* 0x0270ab42, 2e46 */
    r[6] = r[4];
L_0ab44: /* 0x0270ab44, 2216 */
    r[6] = fumu_add(c, r[6], r[1]);
L_0ab46: /* 0x0270ab48, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000002u);
L_0ab4a: /* 0x0270ab4c, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000002u);
L_0ab4e: /* 0x0270ab4e, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0ab50: /* 0x0270ab50, 160a */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0ab64; }
L_0ab52: /* 0x0270ab54, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000002u);
L_0ab56: /* 0x0270ab58, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000002u);
L_0ab5a: /* 0x0270ab5a, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0ab5c: /* 0x0270ab5e, 3464 */
    fumu_store8(r[6] + 0x00000002u, r[4]);
L_0ab60: /* 0x0270ab60, 1f24 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0aba8;
L_0ab62: /* 0x0270ab62, 6c14 */
    r[4] = 0x00000001u;
L_0ab64: /* 0x0270ab68, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b36u);
L_0ab6a: /* 0x0270ab6a, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0ab6c: /* 0x0270ab6c, 1b08 */
    condition = fumu_condition(c, 13);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_0ab7c; }
    goto L_0ab70;
L_0ab6e: /* 0x0270ab6e, 2e75 */
    r[5] = r[7];
L_0ab70: /* 0x0270ab70, 6c04 */
    r[4] = 0x00000000u;
L_0ab72: /* 0x0270ab76, 34f4 */
    fumu_store8(r[15] + 0x02716b36u, r[4]);
L_0ab78: /* 0x0270ab78, 1f18 */
    r[4] = 0x00000002u; /* delay slot */
    goto L_0aba8;
L_0ab7a: /* 0x0270ab7a, 6c24 */
    r[4] = 0x00000002u;
L_0ab7c: /* 0x0270ab80, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b36u);
L_0ab82: /* 0x0270ab82, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0ab84: /* 0x0270ab88, 34f4 */
    fumu_store8(r[15] + 0x02716b36u, r[4]);
L_0ab8a: /* 0x0270ab8a, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0ab8c: /* 0x0270ab8c, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_0ab8e: /* 0x0270ab8e, a546 */
    r[6] = (unsigned char)r[4];
L_0ab90: /* 0x0270ab90, 2e64 */
    r[4] = r[6];
L_0ab92: /* 0x0270ab92, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0ab94: /* 0x0270ab94, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0ab96: /* 0x0270ab96, 2e16 */
    r[6] = r[1];
L_0ab98: /* 0x0270ab98, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_0ab9a: /* 0x0270ab9a, 2e17 */
    r[7] = r[1];
L_0ab9c: /* 0x0270ab9c, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0ab9e: /* 0x0270aba2, 1d49 */
    fumu_push(c, 0x0270aba6u);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0aba6;
L_0aba4: /* 0x0270aba4, 6c38 */
    r[8] = 0x00000003u;
L_0aba6: /* 0x0270aba6, 6c24 */
    r[4] = 0x00000002u;
L_0aba8: /* 0x0270aba8, 0241 */
    fumu_popn(c, 1);
L_0abaa: /* 0x0270abaa, 0640 */
    c->sp += 4;
    return;
    oracle_0abac(c, 0x0270abacu); return;
}
