#include "functions.h"

/* Original 0x027162a4: 数值 / leading_zero_count64 */
void oracle_162a4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027162a4u: goto L_162a4;
    default: fumu_fault(entry); return;
    }
L_162a4: /* 0x027162a4, 0201 */
    fumu_pushn(c, 1);
L_162a6: /* 0x027162a6, 6c00 */
    r[0] = 0x00000000u;
L_162a8: /* 0x027162a8, 680c */
    fumu_sub(c, r[12], 0x00000000u);
L_162aa: /* 0x027162aa, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_162b2; }
L_162ac: /* 0x027162ac, 2edc */
    r[12] = r[13];
L_162ae: /* 0x027162b0, 6e00 */
    r[0] = 0x00000020u;
L_162b2: /* 0x027162b2, 8ec1 */
    r[1] = fumu_scan(c, r[12], 0);
L_162b4: /* 0x027162b4, 1206 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_162c0; }
L_162b6: /* 0x027162b6, 6980 */
    fumu_sub(c, r[0], 0x00000018u);
L_162b8: /* 0x027162b8, 1904 */
    condition = fumu_condition(c, 12);
    r[0] = fumu_add(c, r[0], 0x00000008u); /* delay slot */
    if (condition) { goto L_162c0; }
    goto L_162bc;
L_162ba: /* 0x027162ba, 6080 */
    r[0] = fumu_add(c, r[0], 0x00000008u);
L_162bc: /* 0x027162bc, 1ffb */
    r[12] = r[12] << 8; fumu_nz(c, r[12]); /* delay slot */
    goto L_162b2;
L_162be: /* 0x027162be, 8c8c */
    r[12] = r[12] << 8; fumu_nz(c, r[12]);
L_162c0: /* 0x027162c0, 2201 */
    r[1] = fumu_add(c, r[1], r[0]);
L_162c2: /* 0x027162c2, 2e1d */
    r[13] = r[1];
L_162c4: /* 0x027162c4, 0241 */
    fumu_popn(c, 1);
L_162c6: /* 0x027162c6, 0640 */
    c->sp += 4;
    return;
    oracle_162c8(c, 0x027162c8u); return;
}
