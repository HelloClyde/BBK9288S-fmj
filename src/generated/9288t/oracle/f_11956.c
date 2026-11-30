#include "functions.h"

/* Original 0x02711956: 剧情脚本 / script_assign_counter_clamp_99999 */
void oracle_11956(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711956u: goto L_11956;
    default: fumu_fault(entry); return;
    }
L_11956: /* 0x0271195a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1195c: /* 0x0271195c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1195e: /* 0x02711962, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11964: /* 0x02711964, ad46 */
    r[6] = (unsigned short)r[4];
L_11966: /* 0x0271196a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_1196c: /* 0x02711970, 1dc2 */
    fumu_push(c, 0x02711974u);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066f4(c, 0x027066f4u);
    goto L_11974;
L_11972: /* 0x02711972, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_11974: /* 0x02711974, 2e45 */
    r[5] = r[4];
L_11976: /* 0x0271197a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1197c: /* 0x0271197c, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_1197e: /* 0x02711982, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11984: /* 0x02711986, 69f5 */
    fumu_sub(c, r[5], 0x0001869fu);
L_11988: /* 0x02711988, 1607 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_11996; }
L_1198a: /* 0x0271198c, 6df4 */
    r[4] = 0x0001869fu;
L_1198e: /* 0x02711992, 3cf4 */
    fumu_store32(r[15] + 0x02716b30u, r[4]);
L_11994: /* 0x02711994, 1e04 */
    goto L_1199c;
L_11996: /* 0x0271199a, 3cf5 */
    fumu_store32(r[15] + 0x02716b30u, r[5]);
L_1199c: /* 0x0271199c, 0640 */
    c->sp += 4;
    return;
    oracle_1199e(c, 0x0271199eu); return;
}
