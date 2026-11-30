#include "functions.h"

/* Original 0x027121ac:  */
void oracle_121ac(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027121acu: goto L_121ac;
    default: fumu_fault(entry); return;
    }
L_121ac: /* 0x027121ac, 8401 */
    c->sp -= 4;
L_121ae: /* 0x027121b2, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_121b4: /* 0x027121b4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_121b6: /* 0x027121ba, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_121bc: /* 0x027121bc, ad45 */
    r[5] = (unsigned short)r[4];
L_121be: /* 0x027121c2, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_121c4: /* 0x027121c4, 2e76 */
    r[6] = r[7];
L_121c6: /* 0x027121c6, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_121c8: /* 0x027121c8, 2e65 */
    r[5] = r[6];
L_121ca: /* 0x027121ca, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000000u);
L_121cc: /* 0x027121cc, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_121ce: /* 0x027121d2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_121d4: /* 0x027121d4, ad45 */
    r[5] = (unsigned short)r[4];
L_121d6: /* 0x027121d6, 2e78 */
    r[8] = r[7];
L_121d8: /* 0x027121d8, 2258 */
    r[8] = fumu_add(c, r[8], r[5]);
L_121da: /* 0x027121da, 2e85 */
    r[5] = r[8];
L_121dc: /* 0x027121dc, 2458 */
    r[8] = fumu_load8(r[5] + 0x00000000u);
L_121de: /* 0x027121de, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_121e0: /* 0x027121e4, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_121e6: /* 0x027121e6, ad45 */
    r[5] = (unsigned short)r[4];
L_121e8: /* 0x027121e8, 2e79 */
    r[9] = r[7];
L_121ea: /* 0x027121ea, 2259 */
    r[9] = fumu_add(c, r[9], r[5]);
L_121ec: /* 0x027121ec, 2e95 */
    r[5] = r[9];
L_121ee: /* 0x027121ee, 2459 */
    r[9] = fumu_load8(r[5] + 0x00000000u);
L_121f0: /* 0x027121f0, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_121f2: /* 0x027121f6, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_121f8: /* 0x027121f8, ad45 */
    r[5] = (unsigned short)r[4];
L_121fa: /* 0x027121fa, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_121fc: /* 0x027121fc, 2475 */
    r[5] = fumu_load8(r[7] + 0x00000000u);
L_121fe: /* 0x027121fe, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12200: /* 0x02712204, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12206: /* 0x02712206, 6416 */
    r[6] = fumu_sub(c, r[6], 0x00000001u);
L_12208: /* 0x02712208, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_1220a: /* 0x0271220a, a566 */
    r[6] = (unsigned char)r[6];
L_1220c: /* 0x02712210, 1d35 */
    fumu_push(c, 0x02712214u);
    r[7] = 0x00000002u; /* delay slot */
    oracle_0587a(c, 0x0270587au);
    goto L_12214;
L_12212: /* 0x02712212, 6c27 */
    r[7] = 0x00000002u;
L_12214: /* 0x02712214, 8001 */
    c->sp += 4;
L_12216: /* 0x02712216, 0640 */
    c->sp += 4;
    return;
    oracle_12218(c, 0x02712218u); return;
}
