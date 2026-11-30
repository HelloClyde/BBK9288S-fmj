#include "functions.h"

/* Original 0x02712254:  */
void oracle_12254(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712254u: goto L_12254;
    default: fumu_fault(entry); return;
    }
L_12254: /* 0x02712258, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1225a: /* 0x0271225a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1225c: /* 0x02712260, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12262: /* 0x02712262, ad45 */
    r[5] = (unsigned short)r[4];
L_12264: /* 0x02712268, 30f8 */
    r[8] = fumu_load32(r[15] + 0x02716b48u);
L_1226a: /* 0x0271226a, 2e86 */
    r[6] = r[8];
L_1226c: /* 0x0271226c, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_1226e: /* 0x0271226e, 2e65 */
    r[5] = r[6];
L_12270: /* 0x02712270, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000000u);
L_12272: /* 0x02712272, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12274: /* 0x02712278, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1227a: /* 0x0271227a, ad45 */
    r[5] = (unsigned short)r[4];
L_1227c: /* 0x0271227c, 2e87 */
    r[7] = r[8];
L_1227e: /* 0x0271227e, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_12280: /* 0x02712280, 2e75 */
    r[5] = r[7];
L_12282: /* 0x02712282, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_12284: /* 0x02712284, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12286: /* 0x0271228a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1228c: /* 0x0271228c, ad45 */
    r[5] = (unsigned short)r[4];
L_1228e: /* 0x0271228e, 2258 */
    r[8] = fumu_add(c, r[8], r[5]);
L_12290: /* 0x02712290, 2488 */
    r[8] = fumu_load8(r[8] + 0x00000000u);
L_12292: /* 0x02712292, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12294: /* 0x02712298, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1229a: /* 0x0271229a, 6416 */
    r[6] = fumu_sub(c, r[6], 0x00000001u);
L_1229c: /* 0x027122a0, 1d3c */
    fumu_push(c, 0x027122a4u);
    r[6] = (unsigned char)r[6]; /* delay slot */
    oracle_05b18(c, 0x02705b18u);
    goto L_122a4;
L_122a2: /* 0x027122a2, a566 */
    r[6] = (unsigned char)r[6];
L_122a4: /* 0x027122a4, 0640 */
    c->sp += 4;
    return;
    oracle_122a6(c, 0x027122a6u); return;
}
