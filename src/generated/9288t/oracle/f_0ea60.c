#include "functions.h"

/* Original 0x0270ea60: 场景绘制 / draw_all_map_npcs */
void oracle_0ea60(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ea60u: goto L_0ea60;
    default: fumu_fault(entry); return;
    }
L_0ea60: /* 0x0270ea60, 0200 */
    fumu_pushn(c, 0);
L_0ea62: /* 0x0270ea62, 6c00 */
    r[0] = 0x00000000u;
L_0ea64: /* 0x0270ea64, 2e04 */
    r[4] = r[0];
L_0ea66: /* 0x0270ea66, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ea68: /* 0x0270ea6c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0ea6e: /* 0x0270ea6e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ea70: /* 0x0270ea70, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0ea72: /* 0x0270ea72, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ea74: /* 0x0270ea74, 1907 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0ea82; }
    goto L_0ea78;
L_0ea76: /* 0x0270ea76, 2e04 */
    r[4] = r[0];
L_0ea78: /* 0x0270ea7c, 1db2 */
    fumu_push(c, 0x0270ea80u);
    r[6] = r[0]; /* delay slot */
    oracle_10be0(c, 0x02710be0u);
    goto L_0ea80;
L_0ea7e: /* 0x0270ea7e, 2e06 */
    r[6] = r[0];
L_0ea80: /* 0x0270ea80, 2e04 */
    r[4] = r[0];
L_0ea82: /* 0x0270ea82, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ea84: /* 0x0270ea84, a540 */
    r[0] = (unsigned char)r[4];
L_0ea86: /* 0x0270ea88, 6a70 */
    fumu_sub(c, r[0], 0x00000027u);
L_0ea8a: /* 0x0270ea8a, 17ee */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0ea66; }
    goto L_0ea8e;
L_0ea8c: /* 0x0270ea8c, 2e04 */
    r[4] = r[0];
L_0ea8e: /* 0x0270ea8e, 0240 */
    fumu_popn(c, 0);
L_0ea90: /* 0x0270ea90, 0640 */
    c->sp += 4;
    return;
    oracle_0ea92(c, 0x0270ea92u); return;
}
