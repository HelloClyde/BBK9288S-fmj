#include "functions.h"

/* Original 0x02715644: C运行库 / memset：按字节填充 */
void oracle_15644(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715644u: goto L_15644;
    default: fumu_fault(entry); return;
    }
L_15644: /* 0x02715644, 2e64 */
    r[4] = r[6];
L_15646: /* 0x02715646, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_15648: /* 0x02715648, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15650; }
L_1564a: /* 0x0271564a, 3567 */
    fumu_store8(r[6], r[7]); r[6] += 1;
L_1564c: /* 0x0271564c, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_1564e: /* 0x0271564e, 1efc */
    goto L_15646;
L_15650: /* 0x02715650, 0640 */
    c->sp += 4;
    return;
    oracle_15652(c, 0x02715652u); return;
}
