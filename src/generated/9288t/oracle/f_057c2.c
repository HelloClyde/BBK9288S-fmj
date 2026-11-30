#include "functions.h"

/* Original 0x027057c2: 消息与交互 / wait_timer_ticks_or_key */
void oracle_057c2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027057c2u: goto L_057c2;
    default: fumu_fault(entry); return;
    }
L_057c2: /* 0x027057c2, 0202 */
    fumu_pushn(c, 2);
L_057c4: /* 0x027057c4, 8403 */
    c->sp -= 12;
L_057c6: /* 0x027057c6, a562 */
    r[2] = (unsigned char)r[6];
L_057c8: /* 0x027057c8, a571 */
    r[1] = (unsigned char)r[7];
L_057ca: /* 0x027057ca, 1f2e */
    r[0] = 0x00000000u; /* delay slot */
    goto L_05826;
L_057cc: /* 0x027057cc, 6c00 */
    r[0] = 0x00000000u;
L_057ce: /* 0x027057ce, a417 */
    r[7] = c->sp;
L_057d0: /* 0x027057d4, 1d88 */
    fumu_push(c, 0x027057d8u);
    r[6] = 0x00000000u; /* delay slot */
    oracle_140e4(c, 0x027140e4u);
    goto L_057d8;
L_057d6: /* 0x027057d6, 6c06 */
    r[6] = 0x00000000u;
L_057d8: /* 0x027057d8, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_057da: /* 0x027057da, 1826 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_05826; }
L_057dc: /* 0x027057dc, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_057de: /* 0x027057e0, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_057e2: /* 0x027057e2, 1b08 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_057f2; }
    goto L_057e6;
L_057e4: /* 0x027057e4, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_057e6: /* 0x027057e8, 6fe4 */
    r[4] = 0x000000feu;
L_057ea: /* 0x027057ee, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_057f0: /* 0x027057f0, 1e20 */
    goto L_05830;
L_057f2: /* 0x027057f2, 1a0c */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0580a; }
L_057f4: /* 0x027057f4, 4845 */
    r[5] = (int)(short)fumu_load16(c->sp + 0x00000008u);
L_057f6: /* 0x027057f6, 6815 */
    fumu_sub(c, r[5], 0x00000001u);
L_057f8: /* 0x027057f8, 1a09 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0580a; }
L_057fa: /* 0x027057fe, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164e7u);
L_05800: /* 0x02705800, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05802: /* 0x02705802, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0580a; }
L_05804: /* 0x02705808, 34f5 */
    fumu_store8(r[15] + 0x027164e7u, r[5]);
L_0580a: /* 0x0270580a, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_0580c: /* 0x0270580c, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_05814; }
L_0580e: /* 0x0270580e, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_05810: /* 0x02705810, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_05812: /* 0x02705812, 180f */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_05830; }
L_05814: /* 0x02705814, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_05816: /* 0x02705818, 6844 */
    fumu_sub(c, r[4], 0x00000144u);
L_0581a: /* 0x0270581a, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05822; }
    goto L_0581e;
L_0581c: /* 0x0270581c, 2e04 */
    r[4] = r[0];
L_0581e: /* 0x0270581e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_05820: /* 0x02705820, a540 */
    r[0] = (unsigned char)r[4];
L_05822: /* 0x02705822, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_05824: /* 0x02705824, 1006 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_05830; }
L_05826: /* 0x0270582a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0582c: /* 0x0270582c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0582e: /* 0x0270582e, 18d0 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_057ce; }
L_05830: /* 0x02705830, 8003 */
    c->sp += 12;
L_05832: /* 0x02705832, 0242 */
    fumu_popn(c, 2);
L_05834: /* 0x02705834, 0640 */
    c->sp += 4;
    return;
    oracle_05836(c, 0x02705836u); return;
}
