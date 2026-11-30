#include "functions.h"

/* Original 0x027066e8: 存档格式 / 读取小端16位整数 */
void oracle_066e8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027066e8u: goto L_066e8;
    default: fumu_fault(entry); return;
    }
L_066e8: /* 0x027066ea, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000001u);
L_066ec: /* 0x027066ec, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000000u);
L_066ee: /* 0x027066ee, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_066f0: /* 0x027066f0, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_066f2: /* 0x027066f2, 0640 */
    c->sp += 4;
    return;
    oracle_066f4(c, 0x027066f4u); return;
}
