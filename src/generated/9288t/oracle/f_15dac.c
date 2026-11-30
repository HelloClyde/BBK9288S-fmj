#include "functions.h"

/* Original 0x02715dac: 数值 / binary64_bit_order */
void oracle_15dac(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715dacu: goto L_15dac;
    default: fumu_fault(entry); return;
    }
L_15dac: /* 0x02715dac, 0201 */
    fumu_pushn(c, 1);
L_15dae: /* 0x02715dae, 2e70 */
    r[0] = r[7];
L_15db0: /* 0x02715db0, 9c10 */
    r[0] = fumu_rotate(r[0], 1, 1); fumu_nz(c, r[0]);
L_15db2: /* 0x02715db2, 7010 */
    r[0] = r[0] & 0x00000001u; fumu_nz(c, r[0]);
L_15db4: /* 0x02715db4, 2e91 */
    r[1] = r[9];
L_15db6: /* 0x02715db6, 9c11 */
    r[1] = fumu_rotate(r[1], 1, 1); fumu_nz(c, r[1]);
L_15db8: /* 0x02715db8, 7011 */
    r[1] = r[1] & 0x00000001u; fumu_nz(c, r[1]);
L_15dba: /* 0x02715dba, 2a01 */
    fumu_sub(c, r[1], r[0]);
L_15dbc: /* 0x02715dbc, 1a19 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15dee; }
L_15dbe: /* 0x02715dc2, 6c00 */
    r[0] = 0x80000000u;
L_15dc4: /* 0x02715dc4, 2606 */
    r[6] = fumu_sub(c, r[6], r[0]);
L_15dc6: /* 0x02715dc6, 2608 */
    r[8] = fumu_sub(c, r[8], r[0]);
L_15dc8: /* 0x02715dc8, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_15dca: /* 0x02715dca, 0c0a */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_15dde; }
L_15dcc: /* 0x02715dd0, 6ff0 */
    r[0] = 0x7fffffffu;
L_15dd2: /* 0x02715dd2, 3207 */
    r[7] = r[7] & r[0]; fumu_nz(c, r[7]);
L_15dd4: /* 0x02715dd4, 3209 */
    r[9] = r[9] & r[0]; fumu_nz(c, r[9]);
L_15dd6: /* 0x02715dd6, 2a97 */
    fumu_sub(c, r[7], r[9]);
L_15dd8: /* 0x02715dd8, 1a0b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15dee; }
L_15dda: /* 0x02715dda, 2a86 */
    fumu_sub(c, r[6], r[8]);
L_15ddc: /* 0x02715ddc, 1e09 */
    goto L_15dee;
L_15dde: /* 0x02715de2, 6ff0 */
    r[0] = 0x7fffffffu;
L_15de4: /* 0x02715de4, 3207 */
    r[7] = r[7] & r[0]; fumu_nz(c, r[7]);
L_15de6: /* 0x02715de6, 3209 */
    r[9] = r[9] & r[0]; fumu_nz(c, r[9]);
L_15de8: /* 0x02715de8, 2a79 */
    fumu_sub(c, r[9], r[7]);
L_15dea: /* 0x02715dea, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15dee; }
L_15dec: /* 0x02715dec, 2a68 */
    fumu_sub(c, r[8], r[6]);
L_15dee: /* 0x02715dee, 0241 */
    fumu_popn(c, 1);
L_15df0: /* 0x02715df0, 0640 */
    c->sp += 4;
    return;
    oracle_15df2(c, 0x02715df2u); return;
}
