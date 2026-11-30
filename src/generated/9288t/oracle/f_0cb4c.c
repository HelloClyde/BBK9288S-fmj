#include "functions.h"

/* Original 0x0270cb4c: rebind_party_sprite_resources */
void oracle_0cb4c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270cb4cu: goto L_0cb4c;
    default: fumu_fault(entry); return;
    }
L_0cb4c: /* 0x0270cb4c, 0203 */
    fumu_pushn(c, 3);
L_0cb4e: /* 0x0270cb4e, 8402 */
    c->sp -= 8;
L_0cb50: /* 0x0270cb54, 24f5 */
    r[5] = fumu_load8(r[15] + 0x0271675cu);
L_0cb56: /* 0x0270cb56, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0cb58: /* 0x0270cb58, 1b41 */
    condition = fumu_condition(c, 13);
    r[1] = r[5]; /* delay slot */
    if (condition) { goto L_0cbda; }
    goto L_0cb5c;
L_0cb5a: /* 0x0270cb5a, 2e51 */
    r[1] = r[5];
L_0cb5c: /* 0x0270cb5c, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_0cb5e: /* 0x0270cb60, 7084 */
    r[4] = r[4] & 0xffff0108u; fumu_nz(c, r[4]);
L_0cb62: /* 0x0270cb64, 7484 */
    r[4] = r[4] | 0x00000108u; fumu_nz(c, r[4]);
L_0cb66: /* 0x0270cb66, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0cb68: /* 0x0270cb6c, 22f3 */
    r[3] = fumu_add(c, r[15], 0x027168ecu);
L_0cb6e: /* 0x0270cb72, 22f2 */
    r[2] = fumu_add(c, r[15], 0x027168f8u);
L_0cb74: /* 0x0270cb74, 2e14 */
    r[4] = r[1];
L_0cb76: /* 0x0270cb76, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0cb78: /* 0x0270cb78, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0cb7a: /* 0x0270cb7a, 2e40 */
    r[0] = r[4];
L_0cb7c: /* 0x0270cb7c, 8c30 */
    r[0] = r[0] << 3; fumu_nz(c, r[0]);
L_0cb7e: /* 0x0270cb7e, 2e04 */
    r[4] = r[0];
L_0cb80: /* 0x0270cb80, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0cb82: /* 0x0270cb84, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_0cb86: /* 0x0270cb86, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_0cb88: /* 0x0270cb88, 1923 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000003u; /* delay slot */
    if (condition) { goto L_0cbce; }
    goto L_0cb8c;
L_0cb8a: /* 0x0270cb8a, 6c36 */
    r[6] = 0x00000003u;
L_0cb8c: /* 0x0270cb90, 1d2d */
    fumu_push(c, 0x0270cb94u);
    r[7] = 0x00000001u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0cb94;
L_0cb92: /* 0x0270cb92, 6c17 */
    r[7] = 0x00000001u;
L_0cb94: /* 0x0270cb94, 2e45 */
    r[5] = r[4];
L_0cb96: /* 0x0270cb9a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0cb9c: /* 0x0270cb9c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cb9e: /* 0x0270cb9e, 1a1e */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0cbda; }
L_0cba0: /* 0x0270cba2, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000016u);
L_0cba4: /* 0x0270cba4, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_0cba6: /* 0x0270cba6, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_0cba8: /* 0x0270cba8, 5005 */
    r[5] = fumu_load32(c->sp + 0x00000000u);
L_0cbaa: /* 0x0270cbae, 73f5 */
    r[5] = r[5] & 0xff00ffffu; fumu_nz(c, r[5]);
L_0cbb0: /* 0x0270cbb0, 3645 */
    r[5] = r[5] | r[4]; fumu_nz(c, r[5]);
L_0cbb2: /* 0x0270cbb2, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0cbb4: /* 0x0270cbb4, a416 */
    r[6] = c->sp;
L_0cbb6: /* 0x0270cbba, 1c0f */
    fumu_push(c, 0x0270cbbcu);
    oracle_10bd8(c, 0x02710bd8u);
L_0cbbc: /* 0x0270cbc0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0cbc2: /* 0x0270cbc2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cbc4: /* 0x0270cbc4, 1b0b */
    condition = fumu_condition(c, 13);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_0cbda; }
    goto L_0cbc8;
L_0cbc6: /* 0x0270cbc6, 2e05 */
    r[5] = r[0];
L_0cbc8: /* 0x0270cbc8, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_0cbca: /* 0x0270cbca, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_0cbcc: /* 0x0270cbcc, 3c54 */
    fumu_store32(r[5] + 0x00000000u, r[4]);
L_0cbce: /* 0x0270cbce, 2e14 */
    r[4] = r[1];
L_0cbd0: /* 0x0270cbd0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0cbd2: /* 0x0270cbd2, a541 */
    r[1] = (unsigned char)r[4];
L_0cbd4: /* 0x0270cbd4, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_0cbd6: /* 0x0270cbd6, 17d0 */
    condition = fumu_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0cb76; }
    goto L_0cbda;
L_0cbd8: /* 0x0270cbd8, 2e14 */
    r[4] = r[1];
L_0cbda: /* 0x0270cbda, 8002 */
    c->sp += 8;
L_0cbdc: /* 0x0270cbdc, 0243 */
    fumu_popn(c, 3);
L_0cbde: /* 0x0270cbde, 0640 */
    c->sp += 4;
    return;
    oracle_0cbe0(c, 0x0270cbe0u); return;
}
