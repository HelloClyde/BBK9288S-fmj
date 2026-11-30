#include "functions.h"

/* Original 0x02706722: 存档格式 / 写入小端32位整数 */
void oracle_06722(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02706722u: goto L_06722;
    default: fumu_fault(entry); return;
    }
L_06722: /* 0x02706722, 3476 */
    fumu_store8(r[7] + 0x00000000u, r[6]);
L_06724: /* 0x02706724, 2e64 */
    r[4] = r[6];
L_06726: /* 0x02706726, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_06728: /* 0x0270672a, 3474 */
    fumu_store8(r[7] + 0x00000001u, r[4]);
L_0672c: /* 0x0270672c, 2e64 */
    r[4] = r[6];
L_0672e: /* 0x0270672e, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_06730: /* 0x02706730, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_06732: /* 0x02706734, 3474 */
    fumu_store8(r[7] + 0x00000002u, r[4]);
L_06736: /* 0x02706736, 8886 */
    r[6] = r[6] >> 8; fumu_nz(c, r[6]);
L_06738: /* 0x02706738, 8886 */
    r[6] = r[6] >> 8; fumu_nz(c, r[6]);
L_0673a: /* 0x0270673a, 8886 */
    r[6] = r[6] >> 8; fumu_nz(c, r[6]);
L_0673c: /* 0x0270673e, 3476 */
    fumu_store8(r[7] + 0x00000003u, r[6]);
L_06740: /* 0x02706740, 0640 */
    c->sp += 4;
    return;
    oracle_06742(c, 0x02706742u); return;
}
