#include "functions.h"

/* Original 0x02713e1a: 存档文件 / file_close_error */
void oracle_13e1a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713e1au: goto L_13e1a;
    default: fumu_fault(entry); return;
    }
L_13e1a: /* 0x02713e1e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_13e20: /* 0x02713e22, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000004u);
L_13e24: /* 0x02713e24, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713e26u);
    fumu_indirect_call(c, target);
L_13e26: /* 0x02713e26, 3e45 */
    r[5] = ~r[4]; fumu_nz(c, r[5]);
L_13e28: /* 0x02713e28, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_13e2a: /* 0x02713e2a, 3645 */
    r[5] = r[5] | r[4]; fumu_nz(c, r[5]);
L_13e2c: /* 0x02713e2c, 2e54 */
    r[4] = r[5];
L_13e2e: /* 0x02713e2e, 9c14 */
    r[4] = fumu_rotate(r[4], 1, 1); fumu_nz(c, r[4]);
L_13e30: /* 0x02713e30, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_13e32: /* 0x02713e32, 0640 */
    c->sp += 4;
    return;
    oracle_13e34(c, 0x02713e34u); return;
}
