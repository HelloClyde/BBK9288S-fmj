#include "functions.h"

/* Original 0x0270fd5e:  */
void oracle_0fd5e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270fd5eu: goto L_0fd5e;
    default: fumu_fault(entry); return;
    }
L_0fd5e: /* 0x0270fd5e, 0201 */
    fumu_pushn(c, 1);
L_0fd60: /* 0x0270fd60, a568 */
    r[8] = (unsigned char)r[6];
L_0fd62: /* 0x0270fd66, 24f6 */
    r[6] = fumu_load8(r[15] + 0x0271675cu);
L_0fd68: /* 0x0270fd68, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0fd6a: /* 0x0270fd6a, 1b4b */
    condition = fumu_condition(c, 13);
    r[1] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_0fe00; }
    goto L_0fd6e;
L_0fd6c: /* 0x0270fd6c, a571 */
    r[1] = (unsigned char)r[7];
L_0fd6e: /* 0x0270fd72, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168edu);
L_0fd74: /* 0x0270fd74, 2a84 */
    fumu_sub(c, r[4], r[8]);
L_0fd76: /* 0x0270fd76, 1914 */
    condition = fumu_condition(c, 12);
    r[0] = r[6]; /* delay slot */
    if (condition) { goto L_0fd9e; }
    goto L_0fd7a;
L_0fd78: /* 0x0270fd78, 2e60 */
    r[0] = r[6];
L_0fd7a: /* 0x0270fd7e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0fd80: /* 0x0270fd80, 2e04 */
    r[4] = r[0];
L_0fd82: /* 0x0270fd82, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0fd84: /* 0x0270fd84, a540 */
    r[0] = (unsigned char)r[4];
L_0fd86: /* 0x0270fd86, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0fd88: /* 0x0270fd88, 110b */
    condition = fumu_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0fd9e; }
    goto L_0fd8c;
L_0fd8a: /* 0x0270fd8a, 2e04 */
    r[4] = r[0];
L_0fd8c: /* 0x0270fd8c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0fd8e: /* 0x0270fd8e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0fd90: /* 0x0270fd90, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0fd92: /* 0x0270fd92, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0fd94: /* 0x0270fd96, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0fd98: /* 0x0270fd98, 2a84 */
    fumu_sub(c, r[4], r[8]);
L_0fd9a: /* 0x0270fd9a, 1bf4 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0fd82; }
    goto L_0fd9e;
L_0fd9c: /* 0x0270fd9c, 2e04 */
    r[4] = r[0];
L_0fd9e: /* 0x0270fd9e, 6cc6 */
    r[6] = 0x0000000cu;
L_0fda0: /* 0x0270fda4, 1d23 */
    fumu_push(c, 0x0270fda8u);
    r[7] = 0x00000002u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0fda8;
L_0fda6: /* 0x0270fda6, 6c27 */
    r[7] = 0x00000002u;
L_0fda8: /* 0x0270fdac, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_0fdae: /* 0x0270fdb0, 6dc8 */
    r[8] = 0x000005dcu;
L_0fdb2: /* 0x0270fdb6, 1d3f */
    fumu_push(c, 0x0270fdbau);
    r[7] = r[4]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0fdba;
L_0fdb8: /* 0x0270fdb8, 2e47 */
    r[7] = r[4];
L_0fdba: /* 0x0270fdbe, 30f7 */
    r[7] = fumu_load32(r[15] + 0x027167ccu);
L_0fdc0: /* 0x0270fdc2, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000002u);
L_0fdc4: /* 0x0270fdc4, 2a41 */
    fumu_sub(c, r[1], r[4]);
L_0fdc6: /* 0x0270fdc6, 1704 */
    condition = fumu_condition(c, 11);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_0fdce; }
    goto L_0fdca;
L_0fdc8: /* 0x0270fdc8, 2e15 */
    r[5] = r[1];
L_0fdca: /* 0x0270fdca, 2e41 */
    r[1] = r[4];
L_0fdcc: /* 0x0270fdcc, 2e15 */
    r[5] = r[1];
L_0fdce: /* 0x0270fdce, 6425 */
    r[5] = fumu_sub(c, r[5], 0x00000002u);
L_0fdd0: /* 0x0270fdd0, ad55 */
    r[5] = (unsigned short)r[5];
L_0fdd2: /* 0x0270fdd2, 6d44 */
    r[4] = 0x00000014u;
L_0fdd4: /* 0x0270fdd4, a645 */
    fumu_multiply(c, r[5], r[4], 1);
L_0fdd6: /* 0x0270fdd6, a425 */
    r[5] = c->alr;
L_0fdd8: /* 0x0270fdd8, ad55 */
    r[5] = (unsigned short)r[5];
L_0fdda: /* 0x0270fdda, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_0fddc: /* 0x0270fddc, 2e04 */
    r[4] = r[0];
L_0fdde: /* 0x0270fdde, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0fde0: /* 0x0270fde0, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0fde2: /* 0x0270fde2, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0fde4: /* 0x0270fde8, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_0fdea: /* 0x0270fdea, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0fdec: /* 0x0270fdec, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_0fdee: /* 0x0270fdf0, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000012u);
L_0fdf2: /* 0x0270fdf2, 6054 */
    r[4] = fumu_add(c, r[4], 0x00000005u);
L_0fdf4: /* 0x0270fdf6, 3864 */
    fumu_store16(r[6] + 0x00000012u, r[4]);
L_0fdf8: /* 0x0270fdfc, 1d04 */
    fumu_push(c, 0x0270fe00u);
    r[6] = r[0]; /* delay slot */
    oracle_0fe04(c, 0x0270fe04u);
    goto L_0fe00;
L_0fdfe: /* 0x0270fdfe, 2e06 */
    r[6] = r[0];
L_0fe00: /* 0x0270fe00, 0241 */
    fumu_popn(c, 1);
L_0fe02: /* 0x0270fe02, 0640 */
    c->sp += 4;
    return;
    oracle_0fe04(c, 0x0270fe04u); return;
}
