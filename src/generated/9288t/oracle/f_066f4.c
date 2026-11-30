#include "functions.h"

/* Original 0x027066f4: 存档格式 / 读取小端32位整数 */
void oracle_066f4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027066f4u: goto L_066f4;
    default: fumu_fault(entry); return;
    }
L_066f4: /* 0x027066f6, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000003u);
L_066f8: /* 0x027066f8, 2e45 */
    r[5] = r[4];
L_066fa: /* 0x027066fa, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_066fc: /* 0x027066fe, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000002u);
L_06700: /* 0x02706700, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_06702: /* 0x02706702, 2e54 */
    r[4] = r[5];
L_06704: /* 0x02706704, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_06706: /* 0x02706708, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000001u);
L_0670a: /* 0x0270670a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0670c: /* 0x0270670c, 2e54 */
    r[4] = r[5];
L_0670e: /* 0x0270670e, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_06710: /* 0x02706710, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000000u);
L_06712: /* 0x02706712, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_06714: /* 0x02706714, 0640 */
    c->sp += 4;
    return;
    oracle_06716(c, 0x02706716u); return;
}
