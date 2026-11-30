#include "functions.h"

/* Original 0x02713df8: 存档文件 / file_write_error */
void oracle_13df8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713df8u: goto L_13df8;
    default: fumu_fault(entry); return;
    }
L_13df8: /* 0x02713df8, a575 */
    r[5] = (unsigned char)r[7];
L_13dfa: /* 0x02713dfa, ad88 */
    r[8] = (unsigned short)r[8];
L_13dfc: /* 0x02713e00, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_13e02: /* 0x02713e04, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000000cu);
L_13e06: /* 0x02713e06, aa85 */
    fumu_multiply(c, r[5], r[8], 2);
L_13e08: /* 0x02713e08, a428 */
    r[8] = c->alr;
L_13e0a: /* 0x02713e0a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713e0eu);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13e0e;
L_13e0c: /* 0x02713e0c, 6c17 */
    r[7] = 0x00000001u;
L_13e0e: /* 0x02713e0e, 2e45 */
    r[5] = r[4];
L_13e10: /* 0x02713e10, 6bf5 */
    fumu_sub(c, r[5], 0xffffffffu);
L_13e12: /* 0x02713e12, 1903 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_13e18; }
    goto L_13e16;
L_13e14: /* 0x02713e14, 6c14 */
    r[4] = 0x00000001u;
L_13e16: /* 0x02713e16, 6c04 */
    r[4] = 0x00000000u;
L_13e18: /* 0x02713e18, 0640 */
    c->sp += 4;
    return;
    oracle_13e1a(c, 0x02713e1au); return;
}
