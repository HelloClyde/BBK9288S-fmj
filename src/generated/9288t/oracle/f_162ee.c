#include "functions.h"

/* Original 0x027162ee: 整数运算 / 无符号32位除法，返回商 */
void oracle_162ee(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027162eeu: goto L_162ee;
    default: fumu_fault(entry); return;
    }
L_162ee: /* 0x027162ee, a062 */
    c->alr = r[6];
L_162f0: /* 0x027162f0, 8f70 */
    fumu_divide(c, r[7], 1);
L_162f2: /* 0x027162f2, 6c48 */
    r[8] = 0x00000004u;
L_162f4: /* 0x027162f4, 9370 */
    fumu_divide(c, r[7], 2);
L_162f6: /* 0x027162f6, 9370 */
    fumu_divide(c, r[7], 2);
L_162f8: /* 0x027162f8, 9370 */
    fumu_divide(c, r[7], 2);
L_162fa: /* 0x027162fa, 9370 */
    fumu_divide(c, r[7], 2);
L_162fc: /* 0x027162fc, 9370 */
    fumu_divide(c, r[7], 2);
L_162fe: /* 0x027162fe, 9370 */
    fumu_divide(c, r[7], 2);
L_16300: /* 0x02716300, 9370 */
    fumu_divide(c, r[7], 2);
L_16302: /* 0x02716302, 9370 */
    fumu_divide(c, r[7], 2);
L_16304: /* 0x02716304, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_16306: /* 0x02716306, 1af7 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_162f4; }
L_16308: /* 0x02716308, 0740 */
    c->sp += 4;
    r[4] = c->alr; /* delay slot */
    return;
L_1630a: /* 0x0271630a, a424 */
    r[4] = c->alr;
    oracle_1630c(c, 0x0271630cu); return;
}
