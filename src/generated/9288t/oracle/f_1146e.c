#include "functions.h"

/* Original 0x0271146e: 剧情脚本 / script_save_and_remove_party_identity */
void oracle_1146e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271146eu: goto L_1146e;
    default: fumu_fault(entry); return;
    }
L_1146e: /* 0x0271146e, 0200 */
    fumu_pushn(c, 0);
L_11470: /* 0x02711474, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_11476: /* 0x02711476, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_11478: /* 0x0271147c, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_1147e: /* 0x0271147e, ad56 */
    r[6] = (unsigned short)r[5];
L_11480: /* 0x02711484, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_11486: /* 0x02711486, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_11488: /* 0x02711488, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000000u);
L_1148a: /* 0x0271148a, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_1148c: /* 0x02711490, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_11492: /* 0x02711496, 1df3 */
    fumu_push(c, 0x0271149au);
    r[6] = r[0]; /* delay slot */
    oracle_0667c(c, 0x0270667cu);
    goto L_1149a;
L_11498: /* 0x02711498, 2e06 */
    r[6] = r[0];
L_1149a: /* 0x0271149a, a544 */
    r[4] = (unsigned char)r[4];
L_1149c: /* 0x0271149c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1149e: /* 0x0271149e, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_114a8; }
L_114a0: /* 0x027114a4, 1d9b */
    fumu_push(c, 0x027114a8u);
    r[6] = r[0]; /* delay slot */
    oracle_059da(c, 0x027059dau);
    goto L_114a8;
L_114a6: /* 0x027114a6, 2e06 */
    r[6] = r[0];
L_114a8: /* 0x027114a8, 0240 */
    fumu_popn(c, 0);
L_114aa: /* 0x027114aa, 0640 */
    c->sp += 4;
    return;
    oracle_114ac(c, 0x027114acu); return;
}
