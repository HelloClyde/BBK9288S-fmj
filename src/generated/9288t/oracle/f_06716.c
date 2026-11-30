#include "functions.h"

/* Original 0x02706716: 存档格式 / 写入小端16位整数 */
void oracle_06716(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02706716u: goto L_06716;
    default: fumu_fault(entry); return;
    }
L_06716: /* 0x02706716, ad66 */
    r[6] = (unsigned short)r[6];
L_06718: /* 0x02706718, 3476 */
    fumu_store8(r[7] + 0x00000000u, r[6]);
L_0671a: /* 0x0270671a, 8886 */
    r[6] = r[6] >> 8; fumu_nz(c, r[6]);
L_0671c: /* 0x0270671e, 3476 */
    fumu_store8(r[7] + 0x00000001u, r[6]);
L_06720: /* 0x02706720, 0640 */
    c->sp += 4;
    return;
    oracle_06722(c, 0x02706722u); return;
}
