#include "functions.h"

/* Original 0x02713e34: 存档文件 / file_close_and_remove */
void oracle_13e34(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713e34u: goto L_13e34;
    default: fumu_fault(entry); return;
    }
L_13e34: /* 0x02713e34, 0200 */
    fumu_pushn(c, 0);
L_13e36: /* 0x02713e3a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_13e3c: /* 0x02713e3e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000004u);
L_13e40: /* 0x02713e40, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713e44u);
    r[0] = r[6]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13e44;
L_13e42: /* 0x02713e42, 2e60 */
    r[0] = r[6];
L_13e44: /* 0x02713e48, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_13e4a: /* 0x02713e4c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000024u);
L_13e4e: /* 0x02713e4e, 2e06 */
    r[6] = r[0];
L_13e50: /* 0x02713e50, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713e54u);
    r[6] = fumu_add(c, r[6], 0x00000004u); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13e54;
L_13e52: /* 0x02713e52, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000004u);
L_13e54: /* 0x02713e54, 3e45 */
    r[5] = ~r[4]; fumu_nz(c, r[5]);
L_13e56: /* 0x02713e56, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_13e58: /* 0x02713e58, 3645 */
    r[5] = r[5] | r[4]; fumu_nz(c, r[5]);
L_13e5a: /* 0x02713e5a, 2e54 */
    r[4] = r[5];
L_13e5c: /* 0x02713e5c, 9c14 */
    r[4] = fumu_rotate(r[4], 1, 1); fumu_nz(c, r[4]);
L_13e5e: /* 0x02713e5e, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_13e60: /* 0x02713e60, 0240 */
    fumu_popn(c, 0);
L_13e62: /* 0x02713e62, 0640 */
    c->sp += 4;
    return;
    oracle_13e64(c, 0x02713e64u); return;
}
