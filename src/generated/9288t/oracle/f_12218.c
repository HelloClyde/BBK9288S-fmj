#include "functions.h"

/* Original 0x02712218: script_erase_and_remove_npc */
void oracle_12218(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712218u: goto L_12218;
    default: fumu_fault(entry); return;
    }
L_12218: /* 0x02712218, 0200 */
    fumu_pushn(c, 0);
L_1221a: /* 0x0271221e, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_12220: /* 0x02712220, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_12222: /* 0x02712226, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_12228: /* 0x02712228, ad56 */
    r[6] = (unsigned short)r[5];
L_1222a: /* 0x0271222e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_12230: /* 0x02712230, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_12232: /* 0x02712232, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000000u);
L_12234: /* 0x02712234, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_12236: /* 0x0271223a, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_1223c: /* 0x0271223c, 6410 */
    r[0] = fumu_sub(c, r[0], 0x00000001u);
L_1223e: /* 0x0271223e, a500 */
    r[0] = (unsigned char)r[0];
L_12240: /* 0x02712244, 1d27 */
    fumu_push(c, 0x02712248u);
    r[6] = r[0]; /* delay slot */
    oracle_0ea92(c, 0x0270ea92u);
    goto L_12248;
L_12246: /* 0x02712246, 2e06 */
    r[6] = r[0];
L_12248: /* 0x0271224c, 1d40 */
    fumu_push(c, 0x02712250u);
    r[6] = r[0]; /* delay slot */
    oracle_05acc(c, 0x02705accu);
    goto L_12250;
L_1224e: /* 0x0271224e, 2e06 */
    r[6] = r[0];
L_12250: /* 0x02712250, 0240 */
    fumu_popn(c, 0);
L_12252: /* 0x02712252, 0640 */
    c->sp += 4;
    return;
    oracle_12254(c, 0x02712254u); return;
}
