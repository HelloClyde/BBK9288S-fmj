#include "functions.h"

/* Original 0x02713bcc: draw_virtual_bitmap_rectangle */
void oracle_13bcc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713bccu: goto L_13bcc;
    default: fumu_fault(entry); return;
    }
L_13bcc: /* 0x02713bcc, 0200 */
    fumu_pushn(c, 0);
L_13bce: /* 0x02713bce, 8403 */
    c->sp -= 12;
L_13bd0: /* 0x02713bd0, 5054 */
    r[4] = fumu_load32(c->sp + 0x00000014u);
L_13bd2: /* 0x02713bd2, 5060 */
    r[0] = fumu_load32(c->sp + 0x00000018u);
L_13bd4: /* 0x02713bd4, ad66 */
    r[6] = (unsigned short)r[6];
L_13bd6: /* 0x02713bd6, ad77 */
    r[7] = (unsigned short)r[7];
L_13bd8: /* 0x02713bd8, ad88 */
    r[8] = (unsigned short)r[8];
L_13bda: /* 0x02713bda, ad99 */
    r[9] = (unsigned short)r[9];
L_13bdc: /* 0x02713be0, 30f5 */
    r[5] = fumu_load32(r[15] + 0x02716384u);
L_13be2: /* 0x02713be2, 2668 */
    r[8] = fumu_sub(c, r[8], r[6]);
L_13be4: /* 0x02713be4, 2679 */
    r[9] = fumu_sub(c, r[9], r[7]);
L_13be6: /* 0x02713be6, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_13be8: /* 0x02713be8, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_13bea: /* 0x02713bea, 6c04 */
    r[4] = 0x00000000u;
L_13bec: /* 0x02713bec, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_13bee: /* 0x02713bf0, 3054 */
    r[4] = fumu_load32(r[5] + 0x000005a0u);
L_13bf2: /* 0x02713bf2, 6018 */
    r[8] = fumu_add(c, r[8], 0x00000001u);
L_13bf4: /* 0x02713bf4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713bf8u);
    r[9] = fumu_add(c, r[9], 0x00000001u); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13bf8;
L_13bf6: /* 0x02713bf6, 6019 */
    r[9] = fumu_add(c, r[9], 0x00000001u);
L_13bf8: /* 0x02713bf8, 8003 */
    c->sp += 12;
L_13bfa: /* 0x02713bfa, 0240 */
    fumu_popn(c, 0);
L_13bfc: /* 0x02713bfc, 0640 */
    c->sp += 4;
    return;
    oracle_13bfe(c, 0x02713bfeu); return;
}
