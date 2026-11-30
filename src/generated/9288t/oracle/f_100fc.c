#include "functions.h"

/* Original 0x027100fc: load_entity_definition */
void oracle_100fc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027100fcu: goto L_100fc;
    default: fumu_fault(entry); return;
    }
L_100fc: /* 0x027100fc, 0201 */
    fumu_pushn(c, 1);
L_100fe: /* 0x027100fe, a561 */
    r[1] = (unsigned char)r[6];
L_10100: /* 0x02710100, a570 */
    r[0] = (unsigned char)r[7];
L_10102: /* 0x02710106, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_10108: /* 0x02710108, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1010a: /* 0x0271010a, 1b1e */
    condition = fumu_condition(c, 13);
    r[8] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_10146; }
    goto L_1010e;
L_1010c: /* 0x0271010c, a588 */
    r[8] = (unsigned char)r[8];
L_1010e: /* 0x0271010e, 6c36 */
    r[6] = 0x00000003u;
L_10110: /* 0x02710114, 1d6b */
    fumu_push(c, 0x02710118u);
    r[7] = r[0]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_10118;
L_10116: /* 0x02710116, 2e07 */
    r[7] = r[0];
L_10118: /* 0x02710118, 6810 */
    fumu_sub(c, r[0], 0x00000001u);
L_1011a: /* 0x0271011a, 1b08 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[0], 0x00000002u); /* delay slot */
    if (condition) { goto L_1012a; }
    goto L_1011e;
L_1011c: /* 0x0271011c, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_1011e: /* 0x0271011e, 2e16 */
    r[6] = r[1];
L_10120: /* 0x02710124, 1d13 */
    fumu_push(c, 0x02710128u);
    r[7] = r[4]; /* delay slot */
    oracle_1014a(c, 0x0271014au);
    goto L_10128;
L_10126: /* 0x02710126, 2e47 */
    r[7] = r[4];
L_10128: /* 0x02710128, 1e0f */
    goto L_10146;
L_1012a: /* 0x0271012a, 1904 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[0], 0x00000004u); /* delay slot */
    if (condition) { goto L_10132; }
    goto L_1012e;
L_1012c: /* 0x0271012c, 6840 */
    fumu_sub(c, r[0], 0x00000004u);
L_1012e: /* 0x0271012e, 1b08 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_1013e; }
    goto L_10132;
L_10130: /* 0x02710130, 2e16 */
    r[6] = r[1];
L_10132: /* 0x02710132, 2e16 */
    r[6] = r[1];
L_10134: /* 0x02710138, 1d4d */
    fumu_push(c, 0x0271013cu);
    r[7] = r[4]; /* delay slot */
    oracle_103d2(c, 0x027103d2u);
    goto L_1013c;
L_1013a: /* 0x0271013a, 2e47 */
    r[7] = r[4];
L_1013c: /* 0x0271013c, 1e05 */
    goto L_10146;
L_1013e: /* 0x02710142, 1db8 */
    fumu_push(c, 0x02710146u);
    r[7] = r[4]; /* delay slot */
    oracle_104b2(c, 0x027104b2u);
    goto L_10146;
L_10144: /* 0x02710144, 2e47 */
    r[7] = r[4];
L_10146: /* 0x02710146, 0241 */
    fumu_popn(c, 1);
L_10148: /* 0x02710148, 0640 */
    c->sp += 4;
    return;
    oracle_1014a(c, 0x0271014au); return;
}
