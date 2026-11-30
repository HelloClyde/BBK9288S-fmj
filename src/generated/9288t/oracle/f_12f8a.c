#include "functions.h"

/* Original 0x02712f8a: scroll_text_with_embedded_pictures */
void oracle_12f8a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712f8au: goto L_12f8a;
    default: fumu_fault(entry); return;
    }
L_12f8a: /* 0x02712f8a, 0203 */
    fumu_pushn(c, 3);
L_12f8c: /* 0x02712f8c, 8407 */
    c->sp -= 28;
L_12f8e: /* 0x02712f8e, 2e91 */
    r[1] = r[9];
L_12f90: /* 0x02712f90, a566 */
    r[6] = (unsigned char)r[6];
L_12f92: /* 0x02712f92, 5c66 */
    fumu_store32(c->sp + 0x00000018u, r[6]);
L_12f94: /* 0x02712f94, a573 */
    r[3] = (unsigned char)r[7];
L_12f96: /* 0x02712f96, a580 */
    r[0] = (unsigned char)r[8];
L_12f98: /* 0x02712f98, 6c04 */
    r[4] = 0x00000000u;
L_12f9a: /* 0x02712f9a, 5544 */
    fumu_store8(c->sp + 0x00000014u, r[4]);
L_12f9c: /* 0x02712f9c, a416 */
    r[6] = c->sp;
L_12f9e: /* 0x02712f9e, 2e17 */
    r[7] = r[1];
L_12fa0: /* 0x02712fa4, 1d48 */
    fumu_push(c, 0x02712fa8u);
    r[8] = 0x00000014u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_12fa8;
L_12fa6: /* 0x02712fa6, 6d48 */
    r[8] = 0x00000014u;
L_12fa8: /* 0x02712fac, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_12fae: /* 0x02712fae, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_12fb0: /* 0x02712fb0, 1b31 */
    condition = fumu_condition(c, 13);
    r[1] = fumu_add(c, r[1], 0x00000014u); /* delay slot */
    if (condition) { goto L_13012; }
    goto L_12fb4;
L_12fb2: /* 0x02712fb2, 6141 */
    r[1] = fumu_add(c, r[1], 0x00000014u);
L_12fb4: /* 0x02712fb4, 6b20 */
    fumu_sub(c, r[0], 0xfffffff2u);
L_12fb6: /* 0x02712fb6, 0d2e */
    condition = fumu_condition(c, 6);
    r[0] = fumu_sub(c, r[0], 0x00000002u); /* delay slot */
    if (condition) { goto L_13012; }
    goto L_12fba;
L_12fb8: /* 0x02712fb8, 6420 */
    r[0] = fumu_sub(c, r[0], 0x00000002u);
L_12fba: /* 0x02712fbc, 6e82 */
    r[2] = 0x00000028u;
L_12fbe: /* 0x02712fbe, 2e26 */
    r[6] = r[2];
L_12fc0: /* 0x02712fc0, a418 */
    r[8] = c->sp;
L_12fc2: /* 0x02712fc6, 1dbe */
    fumu_push(c, 0x02712fcau);
    r[7] = (unsigned short)r[0]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_12fca;
L_12fc8: /* 0x02712fc8, ad07 */
    r[7] = (unsigned short)r[0];
L_12fca: /* 0x02712fca, 5067 */
    r[7] = fumu_load32(c->sp + 0x00000018u);
L_12fcc: /* 0x02712fd0, 1d24 */
    fumu_push(c, 0x02712fd4u);
    r[6] = 0x00000001u; /* delay slot */
    oracle_13018(c, 0x02713018u);
    goto L_12fd4;
L_12fd2: /* 0x02712fd2, 6c16 */
    r[6] = 0x00000001u;
L_12fd4: /* 0x02712fd4, 2e07 */
    r[7] = r[0];
L_12fd6: /* 0x02712fd6, 6107 */
    r[7] = fumu_add(c, r[7], 0x00000010u);
L_12fd8: /* 0x02712fd8, 2e26 */
    r[6] = r[2];
L_12fda: /* 0x02712fda, ad77 */
    r[7] = (unsigned short)r[7];
L_12fdc: /* 0x02712fe0, 1dde */
    fumu_push(c, 0x02712fe4u);
    r[8] = r[1]; /* delay slot */
    oracle_1459c(c, 0x0271459cu);
    goto L_12fe4;
L_12fe2: /* 0x02712fe2, 2e18 */
    r[8] = r[1];
L_12fe4: /* 0x02712fe4, 6c06 */
    r[6] = 0x00000000u;
L_12fe6: /* 0x02712fea, 1d17 */
    fumu_push(c, 0x02712feeu);
    r[7] = r[3]; /* delay slot */
    oracle_13018(c, 0x02713018u);
    goto L_12fee;
L_12fec: /* 0x02712fec, 2e37 */
    r[7] = r[3];
L_12fee: /* 0x02712fee, 6c16 */
    r[6] = 0x00000001u;
L_12ff0: /* 0x02712ff4, 1de7 */
    fumu_push(c, 0x02712ff8u);
    r[7] = r[6]; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_12ff8;
L_12ff6: /* 0x02712ff6, 2e67 */
    r[7] = r[6];
L_12ff8: /* 0x02712ffc, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164e7u);
L_12ffe: /* 0x02712ffe, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_13000: /* 0x02713000, 1a09 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_13012; }
L_13002: /* 0x02713006, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_13008: /* 0x02713008, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1300a: /* 0x0271300a, 1b04 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[0], 0xfffffff2u); /* delay slot */
    if (condition) { goto L_13012; }
    goto L_1300e;
L_1300c: /* 0x0271300c, 6b20 */
    fumu_sub(c, r[0], 0xfffffff2u);
L_1300e: /* 0x0271300e, 0bd8 */
    condition = fumu_condition(c, 5);
    r[0] = fumu_sub(c, r[0], 0x00000002u); /* delay slot */
    if (condition) { goto L_12fbe; }
    goto L_13012;
L_13010: /* 0x02713010, 6420 */
    r[0] = fumu_sub(c, r[0], 0x00000002u);
L_13012: /* 0x02713012, 8007 */
    c->sp += 28;
L_13014: /* 0x02713014, 0243 */
    fumu_popn(c, 3);
L_13016: /* 0x02713016, 0640 */
    c->sp += 4;
    return;
    oracle_13018(c, 0x02713018u); return;
}
