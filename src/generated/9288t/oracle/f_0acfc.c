#include "functions.h"

/* Original 0x0270acfc:  */
void oracle_0acfc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270acfcu: goto L_0acfc;
    default: fumu_fault(entry); return;
    }
L_0acfc: /* 0x0270acfc, 8401 */
    c->sp -= 4;
L_0acfe: /* 0x0270acfe, 6c04 */
    r[4] = 0x00000000u;
L_0ad00: /* 0x0270ad00, 5804 */
    fumu_store16(c->sp + 0x00000000u, r[4]);
L_0ad02: /* 0x0270ad02, 5814 */
    fumu_store16(c->sp + 0x00000002u, r[4]);
L_0ad04: /* 0x0270ad08, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0ad0a: /* 0x0270ad0a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ad0c: /* 0x0270ad10, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0ad12: /* 0x0270ad12, ad47 */
    r[7] = (unsigned short)r[4];
L_0ad14: /* 0x0270ad18, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_0ad1a: /* 0x0270ad1a, a416 */
    r[6] = c->sp;
L_0ad1c: /* 0x0270ad1c, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0ad1e: /* 0x0270ad22, 1d89 */
    fumu_push(c, 0x0270ad26u);
    r[8] = 0x00000002u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0ad26;
L_0ad24: /* 0x0270ad24, 6c28 */
    r[8] = 0x00000002u;
L_0ad26: /* 0x0270ad2a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0ad2c: /* 0x0270ad2c, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0ad2e: /* 0x0270ad32, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0ad34: /* 0x0270ad34, ad47 */
    r[7] = (unsigned short)r[4];
L_0ad36: /* 0x0270ad3a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_0ad3c: /* 0x0270ad3c, a416 */
    r[6] = c->sp;
L_0ad3e: /* 0x0270ad3e, 6026 */
    r[6] = fumu_add(c, r[6], 0x00000002u);
L_0ad40: /* 0x0270ad40, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0ad42: /* 0x0270ad46, 1d77 */
    fumu_push(c, 0x0270ad4au);
    r[8] = 0x00000002u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0ad4a;
L_0ad48: /* 0x0270ad48, 6c28 */
    r[8] = 0x00000002u;
L_0ad4a: /* 0x0270ad4e, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0ad50: /* 0x0270ad50, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0ad52: /* 0x0270ad56, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0ad58: /* 0x0270ad58, 4404 */
    r[4] = fumu_load8(c->sp + 0x00000000u);
L_0ad5a: /* 0x0270ad5e, 34f4 */
    fumu_store8(r[15] + 0x02716b38u, r[4]);
L_0ad60: /* 0x0270ad60, 4424 */
    r[4] = fumu_load8(c->sp + 0x00000002u);
L_0ad62: /* 0x0270ad66, 34f4 */
    fumu_store8(r[15] + 0x02716b39u, r[4]);
L_0ad68: /* 0x0270ad68, a544 */
    r[4] = (unsigned char)r[4];
L_0ad6a: /* 0x0270ad6a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ad6c: /* 0x0270ad6c, 1a06 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0ad78; }
L_0ad6e: /* 0x0270ad70, 6ff4 */
    r[4] = 0x000000ffu;
L_0ad72: /* 0x0270ad76, 34f4 */
    fumu_store8(r[15] + 0x02716b39u, r[4]);
L_0ad78: /* 0x0270ad7c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b38u);
L_0ad7e: /* 0x0270ad7e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ad80: /* 0x0270ad80, 1908 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0ad90; }
    goto L_0ad84;
L_0ad82: /* 0x0270ad82, 6c04 */
    r[4] = 0x00000000u;
L_0ad84: /* 0x0270ad88, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b61u);
L_0ad8a: /* 0x0270ad8a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ad8c: /* 0x0270ad8c, 1b09 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0ad9e; }
    goto L_0ad90;
L_0ad8e: /* 0x0270ad8e, 6c04 */
    r[4] = 0x00000000u;
L_0ad90: /* 0x0270ad94, 34f4 */
    fumu_store8(r[15] + 0x02716b39u, r[4]);
L_0ad96: /* 0x0270ad9a, 1c33 */
    fumu_push(c, 0x0270ad9cu);
    oracle_13c00(c, 0x02713c00u);
L_0ad9c: /* 0x0270ad9c, 1e07 */
    goto L_0adaa;
L_0ad9e: /* 0x0270ada2, 24f6 */
    r[6] = fumu_load8(r[15] + 0x02716b38u);
L_0ada4: /* 0x0270ada8, 1c2b */
    fumu_push(c, 0x0270adaau);
    oracle_13bfe(c, 0x02713bfeu);
L_0adaa: /* 0x0270adaa, 8001 */
    c->sp += 4;
L_0adac: /* 0x0270adac, 0640 */
    c->sp += 4;
    return;
    oracle_0adae(c, 0x0270adaeu); return;
}
