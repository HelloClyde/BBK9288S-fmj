#include "functions.h"

/* Original 0x0271285c: 剧情脚本 / script_clear_event */
void oracle_1285c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271285cu: goto L_1285c;
    default: fumu_fault(entry); return;
    }
L_1285c: /* 0x02712860, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12862: /* 0x02712862, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12864: /* 0x02712868, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1286a: /* 0x0271286a, ad46 */
    r[6] = (unsigned short)r[4];
L_1286c: /* 0x02712870, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_12872: /* 0x02712876, 1d39 */
    fumu_push(c, 0x0271287au);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_1287a;
L_12878: /* 0x02712878, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_1287a: /* 0x0271287e, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_12880: /* 0x02712880, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_12882: /* 0x02712886, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_12888: /* 0x0271288c, 1d28 */
    fumu_push(c, 0x02712890u);
    r[6] = (unsigned short)r[4]; /* delay slot */
    oracle_09edc(c, 0x02709edcu);
    goto L_12890;
L_1288e: /* 0x0271288e, ad46 */
    r[6] = (unsigned short)r[4];
L_12890: /* 0x02712890, 0640 */
    c->sp += 4;
    return;
    oracle_12892(c, 0x02712892u); return;
}
