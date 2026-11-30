#include "functions.h"

/* Original 0x02705080: 战斗 / 求战斗文字的限长字节数 */
void oracle_05080(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02705080u: goto L_05080;
    default: fumu_fault(entry); return;
    }
L_05080: /* 0x02705084, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_05086: /* 0x02705086, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05088: /* 0x02705088, 1905 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_05092; }
    goto L_0508c;
L_0508a: /* 0x0270508a, 6c06 */
    r[6] = 0x00000000u;
L_0508c: /* 0x0270508e, 6ff4 */
    r[4] = 0x000000ffu;
L_05090: /* 0x02705090, 1e19 */
    goto L_050c2;
L_05092: /* 0x02705096, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164a8u);
L_05098: /* 0x02705098, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0509a: /* 0x0270509a, 1913 */
    condition = fumu_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_050c0; }
    goto L_0509e;
L_0509c: /* 0x0270509c, 6c05 */
    r[5] = 0x00000000u;
L_0509e: /* 0x027050a2, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027164a8u);
L_050a4: /* 0x027050a4, 2e64 */
    r[4] = r[6];
L_050a6: /* 0x027050a6, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_050a8: /* 0x027050a8, a546 */
    r[6] = (unsigned char)r[4];
L_050aa: /* 0x027050aa, 2e54 */
    r[4] = r[5];
L_050ac: /* 0x027050ac, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_050ae: /* 0x027050ae, a545 */
    r[5] = (unsigned char)r[4];
L_050b0: /* 0x027050b0, 6875 */
    fumu_sub(c, r[5], 0x00000007u);
L_050b2: /* 0x027050b2, 1107 */
    condition = fumu_condition(c, 8);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_050c0; }
    goto L_050b6;
L_050b4: /* 0x027050b4, 2e54 */
    r[4] = r[5];
L_050b6: /* 0x027050b6, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_050b8: /* 0x027050b8, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_050ba: /* 0x027050ba, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_050bc: /* 0x027050bc, 1bf5 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_050a6; }
    goto L_050c0;
L_050be: /* 0x027050be, 2e64 */
    r[4] = r[6];
L_050c0: /* 0x027050c0, 2e64 */
    r[4] = r[6];
L_050c2: /* 0x027050c2, 0640 */
    c->sp += 4;
    return;
    oracle_050c4(c, 0x027050c4u); return;
}
