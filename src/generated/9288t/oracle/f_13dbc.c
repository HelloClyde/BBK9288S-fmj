#include "functions.h"

/* Original 0x02713dbc: 存档文件 / file_seek_error */
void oracle_13dbc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713dbcu: goto L_13dbc;
    default: fumu_fault(entry); return;
    }
L_13dbc: /* 0x02713dc0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_13dc2: /* 0x02713dc4, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000010u);
L_13dc6: /* 0x02713dc6, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713dcau);
    r[8] = (unsigned char)r[8]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13dca;
L_13dc8: /* 0x02713dc8, a588 */
    r[8] = (unsigned char)r[8];
L_13dca: /* 0x02713dca, 2e45 */
    r[5] = r[4];
L_13dcc: /* 0x02713dcc, 6bf5 */
    fumu_sub(c, r[5], 0xffffffffu);
L_13dce: /* 0x02713dce, 1903 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_13dd4; }
    goto L_13dd2;
L_13dd0: /* 0x02713dd0, 6c14 */
    r[4] = 0x00000001u;
L_13dd2: /* 0x02713dd2, 6c04 */
    r[4] = 0x00000000u;
L_13dd4: /* 0x02713dd4, 0640 */
    c->sp += 4;
    return;
    oracle_13dd6(c, 0x02713dd6u); return;
}
