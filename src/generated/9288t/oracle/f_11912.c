#include "functions.h"

/* Original 0x02711912: 剧情脚本 / script_subtract_counter_floor_zero */
void oracle_11912(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711912u: goto L_11912;
    default: fumu_fault(entry); return;
    }
L_11912: /* 0x02711916, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11918: /* 0x02711918, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1191a: /* 0x0271191e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11920: /* 0x02711920, ad46 */
    r[6] = (unsigned short)r[4];
L_11922: /* 0x02711926, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_11928: /* 0x0271192c, 1de4 */
    fumu_push(c, 0x02711930u);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066f4(c, 0x027066f4u);
    goto L_11930;
L_1192e: /* 0x0271192e, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_11930: /* 0x02711934, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_11936: /* 0x02711936, 6045 */
    r[5] = fumu_add(c, r[5], 0x00000004u);
L_11938: /* 0x0271193c, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_1193e: /* 0x0271193e, 2e45 */
    r[5] = r[4];
L_11940: /* 0x02711944, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b30u);
L_11946: /* 0x02711946, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_11948: /* 0x02711948, 1103 */
    condition = fumu_condition(c, 8);
    r[4] = fumu_sub(c, r[4], r[5]); /* delay slot */
    if (condition) { goto L_1194e; }
    goto L_1194c;
L_1194a: /* 0x0271194a, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_1194c: /* 0x0271194c, 6c04 */
    r[4] = 0x00000000u;
L_1194e: /* 0x02711952, 3cf4 */
    fumu_store32(r[15] + 0x02716b30u, r[4]);
L_11954: /* 0x02711954, 0640 */
    c->sp += 4;
    return;
    oracle_11956(c, 0x02711956u); return;
}
