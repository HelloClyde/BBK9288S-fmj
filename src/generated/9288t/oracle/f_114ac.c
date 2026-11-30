#include "functions.h"

/* Original 0x027114ac:  */
void oracle_114ac(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027114acu: goto L_114ac;
    default: fumu_fault(entry); return;
    }
L_114ac: /* 0x027114ac, 8401 */
    c->sp -= 4;
L_114ae: /* 0x027114b2, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_114b4: /* 0x027114b4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_114b6: /* 0x027114ba, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_114bc: /* 0x027114bc, ad45 */
    r[5] = (unsigned short)r[4];
L_114be: /* 0x027114c2, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_114c4: /* 0x027114c4, 2e76 */
    r[6] = r[7];
L_114c6: /* 0x027114c6, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_114c8: /* 0x027114c8, 2e65 */
    r[5] = r[6];
L_114ca: /* 0x027114ca, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000000u);
L_114cc: /* 0x027114cc, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_114ce: /* 0x027114d2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_114d4: /* 0x027114d4, ad45 */
    r[5] = (unsigned short)r[4];
L_114d6: /* 0x027114d6, 2e78 */
    r[8] = r[7];
L_114d8: /* 0x027114d8, 2258 */
    r[8] = fumu_add(c, r[8], r[5]);
L_114da: /* 0x027114da, 2e85 */
    r[5] = r[8];
L_114dc: /* 0x027114dc, 2458 */
    r[8] = fumu_load8(r[5] + 0x00000000u);
L_114de: /* 0x027114de, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_114e0: /* 0x027114e4, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_114e6: /* 0x027114e6, ad45 */
    r[5] = (unsigned short)r[4];
L_114e8: /* 0x027114e8, 2e79 */
    r[9] = r[7];
L_114ea: /* 0x027114ea, 2259 */
    r[9] = fumu_add(c, r[9], r[5]);
L_114ec: /* 0x027114ec, 2e95 */
    r[5] = r[9];
L_114ee: /* 0x027114ee, 2459 */
    r[9] = fumu_load8(r[5] + 0x00000000u);
L_114f0: /* 0x027114f0, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_114f2: /* 0x027114f6, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_114f8: /* 0x027114f8, ad45 */
    r[5] = (unsigned short)r[4];
L_114fa: /* 0x027114fa, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_114fc: /* 0x027114fc, 2475 */
    r[5] = fumu_load8(r[7] + 0x00000000u);
L_114fe: /* 0x027114fe, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11500: /* 0x02711504, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11506: /* 0x02711506, 6416 */
    r[6] = fumu_sub(c, r[6], 0x00000001u);
L_11508: /* 0x02711508, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_1150a: /* 0x0271150a, a566 */
    r[6] = (unsigned char)r[6];
L_1150c: /* 0x02711510, 1db5 */
    fumu_push(c, 0x02711514u);
    r[7] = 0x00000004u; /* delay slot */
    oracle_0587a(c, 0x0270587au);
    goto L_11514;
L_11512: /* 0x02711512, 6c47 */
    r[7] = 0x00000004u;
L_11514: /* 0x02711514, 8001 */
    c->sp += 4;
L_11516: /* 0x02711516, 0640 */
    c->sp += 4;
    return;
    oracle_11518(c, 0x02711518u); return;
}
