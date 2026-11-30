#include "functions.h"

/* Original 0x027162c8: 整数运算 / 有符号32位除法，返回商 */
void oracle_162c8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027162c8u: goto L_162c8;
    default: fumu_fault(entry); return;
    }
L_162c8: /* 0x027162c8, a062 */
    c->alr = r[6];
L_162ca: /* 0x027162ca, 8b70 */
    fumu_divide(c, r[7], 0);
L_162cc: /* 0x027162cc, 6c48 */
    r[8] = 0x00000004u;
L_162ce: /* 0x027162ce, a409 */
    r[9] = c->psr;
L_162d0: /* 0x027162d0, 9370 */
    fumu_divide(c, r[7], 2);
L_162d2: /* 0x027162d2, 9370 */
    fumu_divide(c, r[7], 2);
L_162d4: /* 0x027162d4, 9370 */
    fumu_divide(c, r[7], 2);
L_162d6: /* 0x027162d6, 9370 */
    fumu_divide(c, r[7], 2);
L_162d8: /* 0x027162d8, 9370 */
    fumu_divide(c, r[7], 2);
L_162da: /* 0x027162da, 9370 */
    fumu_divide(c, r[7], 2);
L_162dc: /* 0x027162dc, 9370 */
    fumu_divide(c, r[7], 2);
L_162de: /* 0x027162de, 9370 */
    fumu_divide(c, r[7], 2);
L_162e0: /* 0x027162e0, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_162e2: /* 0x027162e2, 1bf7 */
    condition = fumu_condition(c, 13);
    c->psr = r[9]; /* delay slot */
    if (condition) { goto L_162d0; }
    goto L_162e6;
L_162e4: /* 0x027162e4, a090 */
    c->psr = r[9];
L_162e6: /* 0x027162e6, 9770 */
    fumu_divide(c, r[7], 3);
L_162e8: /* 0x027162e8, 9b00 */
    fumu_divide(c, r[0], 4);
L_162ea: /* 0x027162ea, 0740 */
    c->sp += 4;
    r[4] = c->alr; /* delay slot */
    return;
L_162ec: /* 0x027162ec, a424 */
    r[4] = c->alr;
    oracle_162ee(c, 0x027162eeu); return;
}
