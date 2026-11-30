#include "functions.h"

/* Original 0x02702572: 战斗 / 随机设置队员的自动防御标记 */
void oracle_02572(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02702572u: goto L_02572;
    default: fumu_fault(entry); return;
    }
L_02572: /* 0x02702572, 0200 */
    fumu_pushn(c, 0);
L_02574: /* 0x02702574, a560 */
    r[0] = (unsigned char)r[6];
L_02576: /* 0x02702576, 2e05 */
    r[5] = r[0];
L_02578: /* 0x02702578, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_0257a: /* 0x0270257a, 2605 */
    r[5] = fumu_sub(c, r[5], r[0]);
L_0257c: /* 0x02702580, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027164b4u);
L_02582: /* 0x02702582, 2e54 */
    r[4] = r[5];
L_02584: /* 0x02702584, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02586: /* 0x02702586, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_02588: /* 0x0270258a, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_0258c: /* 0x0270258c, 1b26 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_025d8; }
    goto L_02590;
L_0258e: /* 0x0270258e, 2e64 */
    r[4] = r[6];
L_02590: /* 0x02702590, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02592: /* 0x02702594, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_02596: /* 0x02702598, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_0259a: /* 0x0270259a, 1b1f */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_025d8; }
    goto L_0259e;
L_0259c: /* 0x0270259c, 2e04 */
    r[4] = r[0];
L_0259e: /* 0x0270259e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_025a0: /* 0x027025a4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_025a6: /* 0x027025a6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_025a8: /* 0x027025a8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_025aa: /* 0x027025aa, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_025ac: /* 0x027025ac, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_025ae: /* 0x027025ae, 1815 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_025d8; }
L_025b0: /* 0x027025b4, 1c04 */
    fumu_push(c, 0x027025b6u);
    oracle_155bc(c, 0x027155bcu);
L_025b6: /* 0x027025b8, 6e47 */
    r[7] = 0x00000064u;
L_025ba: /* 0x027025be, 1da7 */
    fumu_push(c, 0x027025c2u);
    r[6] = r[4]; /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_025c2;
L_025c0: /* 0x027025c0, 2e46 */
    r[6] = r[4];
L_025c2: /* 0x027025c2, a544 */
    r[4] = (unsigned char)r[4];
L_025c4: /* 0x027025c6, 69a4 */
    fumu_sub(c, r[4], 0x0000005au);
L_025c8: /* 0x027025c8, 1708 */
    condition = fumu_condition(c, 11);
    r[5] = r[0]; /* delay slot */
    if (condition) { goto L_025d8; }
    goto L_025cc;
L_025ca: /* 0x027025ca, 2e05 */
    r[5] = r[0];
L_025cc: /* 0x027025d0, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027164e0u);
L_025d2: /* 0x027025d2, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_025d4: /* 0x027025d4, 6c14 */
    r[4] = 0x00000001u;
L_025d6: /* 0x027025d6, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_025d8: /* 0x027025d8, 0240 */
    fumu_popn(c, 0);
L_025da: /* 0x027025da, 0640 */
    c->sp += 4;
    return;
    oracle_025dc(c, 0x027025dcu); return;
}
