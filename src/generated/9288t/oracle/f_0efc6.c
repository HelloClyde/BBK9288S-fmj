#include "functions.h"

/* Original 0x0270efc6: 场景绘制 / restore_npc_background_tiles */
void oracle_0efc6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270efc6u: goto L_0efc6;
    default: fumu_fault(entry); return;
    }
L_0efc6: /* 0x0270efc6, 0201 */
    fumu_pushn(c, 1);
L_0efc8: /* 0x0270efc8, a561 */
    r[1] = (unsigned char)r[6];
L_0efca: /* 0x0270efce, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0efd0: /* 0x0270efd0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0efd2: /* 0x0270efd2, 1b16 */
    condition = fumu_condition(c, 13);
    r[0] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_0effe; }
    goto L_0efd6;
L_0efd4: /* 0x0270efd4, a570 */
    r[0] = (unsigned char)r[7];
L_0efd6: /* 0x0270efd6, 68e1 */
    fumu_sub(c, r[1], 0x0000000eu);
L_0efd8: /* 0x0270efd8, 1113 */
    condition = fumu_condition(c, 8);
    fumu_sub(c, r[0], 0x0000000au); /* delay slot */
    if (condition) { goto L_0effe; }
    goto L_0efdc;
L_0efda: /* 0x0270efda, 68a0 */
    fumu_sub(c, r[0], 0x0000000au);
L_0efdc: /* 0x0270efdc, 1111 */
    condition = fumu_condition(c, 8);
    fumu_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_0effe; }
    goto L_0efe0;
L_0efde: /* 0x0270efde, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0efe0: /* 0x0270efe0, 1908 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0eff0; }
    goto L_0efe4;
L_0efe2: /* 0x0270efe2, 2e16 */
    r[6] = r[1];
L_0efe4: /* 0x0270efe4, 2e07 */
    r[7] = r[0];
L_0efe6: /* 0x0270efe6, 6417 */
    r[7] = fumu_sub(c, r[7], 0x00000001u);
L_0efe8: /* 0x0270efec, 1d0b */
    fumu_push(c, 0x0270eff0u);
    r[7] = (unsigned char)r[7]; /* delay slot */
    oracle_0f002(c, 0x0270f002u);
    goto L_0eff0;
L_0efee: /* 0x0270efee, a577 */
    r[7] = (unsigned char)r[7];
L_0eff0: /* 0x0270eff0, 68a0 */
    fumu_sub(c, r[0], 0x0000000au);
L_0eff2: /* 0x0270eff2, 1906 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0effe; }
    goto L_0eff6;
L_0eff4: /* 0x0270eff4, 2e16 */
    r[6] = r[1];
L_0eff6: /* 0x0270effa, 1d04 */
    fumu_push(c, 0x0270effeu);
    r[7] = r[0]; /* delay slot */
    oracle_0f002(c, 0x0270f002u);
    goto L_0effe;
L_0effc: /* 0x0270effc, 2e07 */
    r[7] = r[0];
L_0effe: /* 0x0270effe, 0241 */
    fumu_popn(c, 1);
L_0f000: /* 0x0270f000, 0640 */
    c->sp += 4;
    return;
    oracle_0f002(c, 0x0270f002u); return;
}
