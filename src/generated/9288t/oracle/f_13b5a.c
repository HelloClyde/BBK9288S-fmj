#include "functions.h"

/* Original 0x02713b5a: draw_image_area_twice */
void oracle_13b5a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713b5au: goto L_13b5a;
    default: fumu_fault(entry); return;
    }
L_13b5a: /* 0x02713b5a, 0203 */
    fumu_pushn(c, 3);
L_13b5c: /* 0x02713b5c, 8402 */
    c->sp -= 8;
L_13b5e: /* 0x02713b5e, ad62 */
    r[2] = (unsigned short)r[6];
L_13b60: /* 0x02713b60, ad73 */
    r[3] = (unsigned short)r[7];
L_13b62: /* 0x02713b62, ad81 */
    r[1] = (unsigned short)r[8];
L_13b64: /* 0x02713b64, ad90 */
    r[0] = (unsigned short)r[9];
L_13b66: /* 0x02713b6a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13b6c: /* 0x02713b6e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_13b70: /* 0x02713b70, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713b74u);
    r[6] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13b74;
L_13b72: /* 0x02713b72, 6c16 */
    r[6] = 0x00000001u;
L_13b74: /* 0x02713b78, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13b7a: /* 0x02713b7a, 2621 */
    r[1] = fumu_sub(c, r[1], r[2]);
L_13b7c: /* 0x02713b7c, 6011 */
    r[1] = fumu_add(c, r[1], 0x00000001u);
L_13b7e: /* 0x02713b7e, 2630 */
    r[0] = fumu_sub(c, r[0], r[3]);
L_13b80: /* 0x02713b80, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_13b82: /* 0x02713b82, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_13b84: /* 0x02713b84, 5075 */
    r[5] = fumu_load32(c->sp + 0x0000001cu);
L_13b86: /* 0x02713b86, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_13b88: /* 0x02713b8a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000540u);
L_13b8c: /* 0x02713b90, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13b92: /* 0x02713b92, 2e27 */
    r[7] = r[2];
L_13b94: /* 0x02713b94, 2e38 */
    r[8] = r[3];
L_13b96: /* 0x02713b96, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713b9au);
    r[9] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13b9a;
L_13b98: /* 0x02713b98, 2e19 */
    r[9] = r[1];
L_13b9a: /* 0x02713b9e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13ba0: /* 0x02713ba2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_13ba4: /* 0x02713ba4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713ba8u);
    r[6] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13ba8;
L_13ba6: /* 0x02713ba6, 6c06 */
    r[6] = 0x00000000u;
L_13ba8: /* 0x02713bac, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13bae: /* 0x02713bae, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_13bb0: /* 0x02713bb0, 5075 */
    r[5] = fumu_load32(c->sp + 0x0000001cu);
L_13bb2: /* 0x02713bb2, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_13bb4: /* 0x02713bb6, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000540u);
L_13bb8: /* 0x02713bbc, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13bbe: /* 0x02713bbe, 2e27 */
    r[7] = r[2];
L_13bc0: /* 0x02713bc0, 2e38 */
    r[8] = r[3];
L_13bc2: /* 0x02713bc2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713bc6u);
    r[9] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13bc6;
L_13bc4: /* 0x02713bc4, 2e19 */
    r[9] = r[1];
L_13bc6: /* 0x02713bc6, 8002 */
    c->sp += 8;
L_13bc8: /* 0x02713bc8, 0243 */
    fumu_popn(c, 3);
L_13bca: /* 0x02713bca, 0640 */
    c->sp += 4;
    return;
    oracle_13bcc(c, 0x02713bccu); return;
}
