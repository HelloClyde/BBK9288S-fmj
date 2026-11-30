#include "functions.h"

/* Original 0x02712b0a: 剧情 / script_set_save_prefix */
void oracle_12b0a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712b0au: goto L_12b0a;
    default: fumu_fault(entry); return;
    }
L_12b0a: /* 0x02712b0a, 0200 */
    fumu_pushn(c, 0);
L_12b0c: /* 0x02712b10, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12b12: /* 0x02712b12, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12b14: /* 0x02712b18, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12b1a: /* 0x02712b1a, ad40 */
    r[0] = (unsigned short)r[4];
L_12b1c: /* 0x02712b20, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_12b22: /* 0x02712b22, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_12b24: /* 0x02712b28, 1d6d */
    fumu_push(c, 0x02712b2cu);
    r[6] = r[0]; /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_12b2c;
L_12b2a: /* 0x02712b2a, 2e06 */
    r[6] = r[0];
L_12b2c: /* 0x02712b30, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_12b32: /* 0x02712b32, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_12b34: /* 0x02712b34, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_12b36: /* 0x02712b3a, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_12b3c: /* 0x02712b40, 1d61 */
    fumu_push(c, 0x02712b44u);
    r[6] = r[0]; /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_12b44;
L_12b42: /* 0x02712b42, 2e06 */
    r[6] = r[0];
L_12b44: /* 0x02712b48, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716780u);
L_12b4a: /* 0x02712b4a, 2e07 */
    r[7] = r[0];
L_12b4c: /* 0x02712b4c, 2e48 */
    r[8] = r[4];
L_12b4e: /* 0x02712b52, 1d71 */
    fumu_push(c, 0x02712b56u);
    r[8] = fumu_add(c, r[8], 0x00000001u); /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_12b56;
L_12b54: /* 0x02712b54, 6018 */
    r[8] = fumu_add(c, r[8], 0x00000001u);
L_12b56: /* 0x02712b56, 6c04 */
    r[4] = 0x00000000u;
L_12b58: /* 0x02712b5c, 34f4 */
    fumu_store8(r[15] + 0x0271678au, r[4]);
L_12b5e: /* 0x02712b5e, 0240 */
    fumu_popn(c, 0);
L_12b60: /* 0x02712b60, 0640 */
    c->sp += 4;
    return;
    oracle_12b62(c, 0x02712b62u); return;
}
