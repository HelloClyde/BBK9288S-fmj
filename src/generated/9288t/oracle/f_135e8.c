#include "functions.h"

/* Original 0x027135e8:  */
void oracle_135e8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027135e8u: goto L_135e8;
    default: fumu_fault(entry); return;
    }
L_135e8: /* 0x027135e8, a567 */
    r[7] = (unsigned char)r[6];
L_135ea: /* 0x027135ee, 1db2 */
    fumu_push(c, 0x027135f2u);
    r[6] = 0x00000000u; /* delay slot */
    oracle_13552(c, 0x02713552u);
    goto L_135f2;
L_135f0: /* 0x027135f0, 6c06 */
    r[6] = 0x00000000u;
L_135f2: /* 0x027135f2, a544 */
    r[4] = (unsigned char)r[4];
L_135f4: /* 0x027135f4, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_135f6: /* 0x027135f6, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_13600; }
    goto L_135fa;
L_135f8: /* 0x027135f8, 6c04 */
    r[4] = 0x00000000u;
L_135fa: /* 0x027135fe, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_13600: /* 0x02713600, 0640 */
    c->sp += 4;
    return;
    oracle_13602(c, 0x02713602u); return;
}
