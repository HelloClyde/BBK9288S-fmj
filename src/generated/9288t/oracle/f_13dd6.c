#include "functions.h"

/* Original 0x02713dd6: 存档文件 / file_read_error */
void oracle_13dd6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713dd6u: goto L_13dd6;
    default: fumu_fault(entry); return;
    }
L_13dd6: /* 0x02713dd6, a575 */
    r[5] = (unsigned char)r[7];
L_13dd8: /* 0x02713dd8, ad88 */
    r[8] = (unsigned short)r[8];
L_13dda: /* 0x02713dde, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_13de0: /* 0x02713de2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000008u);
L_13de4: /* 0x02713de4, aa85 */
    fumu_multiply(c, r[5], r[8], 2);
L_13de6: /* 0x02713de6, a428 */
    r[8] = c->alr;
L_13de8: /* 0x02713de8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713decu);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13dec;
L_13dea: /* 0x02713dea, 6c17 */
    r[7] = 0x00000001u;
L_13dec: /* 0x02713dec, 2e45 */
    r[5] = r[4];
L_13dee: /* 0x02713dee, 6bf5 */
    fumu_sub(c, r[5], 0xffffffffu);
L_13df0: /* 0x02713df0, 1903 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_13df6; }
    goto L_13df4;
L_13df2: /* 0x02713df2, 6c14 */
    r[4] = 0x00000001u;
L_13df4: /* 0x02713df4, 6c04 */
    r[4] = 0x00000000u;
L_13df6: /* 0x02713df6, 0640 */
    c->sp += 4;
    return;
    oracle_13df8(c, 0x02713df8u); return;
}
