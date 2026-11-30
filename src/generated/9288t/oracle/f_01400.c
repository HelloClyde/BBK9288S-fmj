#include "functions.h"

/* Original 0x02701400: 战斗 / 返回上一个可编辑队员指令槽 */
void oracle_01400(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02701400u: goto L_01400;
    default: fumu_fault(entry); return;
    }
L_01400: /* 0x02701400, a566 */
    r[6] = (unsigned char)r[6];
L_01402: /* 0x02701402, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_01404: /* 0x02701404, 191b */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0143a; }
    goto L_01408;
L_01406: /* 0x02701406, 2e64 */
    r[4] = r[6];
L_01408: /* 0x02701408, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0140a: /* 0x0270140a, a546 */
    r[6] = (unsigned char)r[4];
L_0140c: /* 0x0270140c, 2e64 */
    r[4] = r[6];
L_0140e: /* 0x0270140e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_01410: /* 0x02701410, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_01412: /* 0x02701416, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164b6u);
L_01418: /* 0x02701418, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0141a: /* 0x0270141a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0141c: /* 0x0270141e, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_01420: /* 0x02701420, 190d */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[6], 0x00000000u); /* delay slot */
    if (condition) { goto L_0143a; }
    goto L_01424;
L_01422: /* 0x02701422, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_01424: /* 0x02701424, 190b */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0143a; }
    goto L_01428;
L_01426: /* 0x02701426, 2e64 */
    r[4] = r[6];
L_01428: /* 0x02701428, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0142a: /* 0x0270142a, a546 */
    r[6] = (unsigned char)r[4];
L_0142c: /* 0x0270142c, 2e64 */
    r[4] = r[6];
L_0142e: /* 0x0270142e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_01430: /* 0x02701430, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_01432: /* 0x02701436, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164b6u);
L_01438: /* 0x02701438, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0143a: /* 0x0270143a, 2e64 */
    r[4] = r[6];
L_0143c: /* 0x0270143c, 0640 */
    c->sp += 4;
    return;
    oracle_0143e(c, 0x0270143eu); return;
}
