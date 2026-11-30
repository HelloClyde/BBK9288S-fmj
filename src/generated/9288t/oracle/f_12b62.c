#include "functions.h"

/* Original 0x02712b62: script_show_map_name */
void oracle_12b62(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712b62u: goto L_12b62;
    default: fumu_fault(entry); return;
    }
L_12b62: /* 0x02712b66, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12b68: /* 0x02712b68, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12b6a: /* 0x02712b6e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12b70: /* 0x02712b74, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716780u);
L_12b76: /* 0x02712b78, 6e47 */
    r[7] = 0x00000064u;
L_12b7a: /* 0x02712b7e, 1c5f */
    fumu_push(c, 0x02712b80u);
    oracle_1383c(c, 0x0271383cu);
L_12b80: /* 0x02712b80, 0640 */
    c->sp += 4;
    return;
    oracle_12b82(c, 0x02712b82u); return;
}
