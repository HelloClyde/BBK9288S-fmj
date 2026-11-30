#include "functions.h"

/* Original 0x02713ac4: fill_inclusive_rectangle */
void oracle_13ac4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713ac4u: goto L_13ac4;
    default: fumu_fault(entry); return;
    }
L_13ac4: /* 0x02713ac4, 0203 */
    fumu_pushn(c, 3);
L_13ac6: /* 0x02713ac6, 8402 */
    c->sp -= 8;
L_13ac8: /* 0x02713ac8, ad62 */
    r[2] = (unsigned short)r[6];
L_13aca: /* 0x02713aca, ad73 */
    r[3] = (unsigned short)r[7];
L_13acc: /* 0x02713acc, ad81 */
    r[1] = (unsigned short)r[8];
L_13ace: /* 0x02713ace, ad90 */
    r[0] = (unsigned short)r[9];
L_13ad0: /* 0x02713ad0, 48e4 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x0000001cu);
L_13ad2: /* 0x02713ad2, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_13ad4: /* 0x02713ad8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13ada: /* 0x02713adc, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_13ade: /* 0x02713ade, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713ae2u);
    r[6] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13ae2;
L_13ae0: /* 0x02713ae0, 6c16 */
    r[6] = 0x00000001u;
L_13ae2: /* 0x02713ae6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13ae8: /* 0x02713aea, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000035cu);
L_13aec: /* 0x02713af0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13af2: /* 0x02713af2, 5017 */
    r[7] = fumu_load32(c->sp + 0x00000004u);
L_13af4: /* 0x02713af4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713af8u);
    r[1] = fumu_sub(c, r[1], r[2]); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13af8;
L_13af6: /* 0x02713af6, 2621 */
    r[1] = fumu_sub(c, r[1], r[2]);
L_13af8: /* 0x02713afc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13afe: /* 0x02713afe, 6011 */
    r[1] = fumu_add(c, r[1], 0x00000001u);
L_13b00: /* 0x02713b00, 2630 */
    r[0] = fumu_sub(c, r[0], r[3]);
L_13b02: /* 0x02713b02, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_13b04: /* 0x02713b04, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_13b06: /* 0x02713b08, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000040cu);
L_13b0a: /* 0x02713b0e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13b10: /* 0x02713b10, 2e27 */
    r[7] = r[2];
L_13b12: /* 0x02713b12, 2e38 */
    r[8] = r[3];
L_13b14: /* 0x02713b14, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713b18u);
    r[9] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13b18;
L_13b16: /* 0x02713b16, 2e19 */
    r[9] = r[1];
L_13b18: /* 0x02713b1c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13b1e: /* 0x02713b20, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_13b22: /* 0x02713b22, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713b26u);
    r[6] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13b26;
L_13b24: /* 0x02713b24, 6c06 */
    r[6] = 0x00000000u;
L_13b26: /* 0x02713b2a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13b2c: /* 0x02713b2e, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000035cu);
L_13b30: /* 0x02713b34, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13b36: /* 0x02713b36, 5017 */
    r[7] = fumu_load32(c->sp + 0x00000004u);
L_13b38: /* 0x02713b38, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713b3au);
    fumu_indirect_call(c, target);
L_13b3a: /* 0x02713b3e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13b40: /* 0x02713b40, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_13b42: /* 0x02713b44, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000040cu);
L_13b46: /* 0x02713b4a, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13b4c: /* 0x02713b4c, 2e27 */
    r[7] = r[2];
L_13b4e: /* 0x02713b4e, 2e38 */
    r[8] = r[3];
L_13b50: /* 0x02713b50, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713b54u);
    r[9] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13b54;
L_13b52: /* 0x02713b52, 2e19 */
    r[9] = r[1];
L_13b54: /* 0x02713b54, 8002 */
    c->sp += 8;
L_13b56: /* 0x02713b56, 0243 */
    fumu_popn(c, 3);
L_13b58: /* 0x02713b58, 0640 */
    c->sp += 4;
    return;
    oracle_13b5a(c, 0x02713b5au); return;
}
