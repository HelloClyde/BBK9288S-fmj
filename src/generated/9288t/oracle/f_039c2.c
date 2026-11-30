#include "functions.h"

/* Original 0x027039c2: 战斗 / 扣减敌人的生命或法力并在零处饱和 */
void oracle_039c2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027039c2u: goto L_039c2;
    default: fumu_fault(entry); return;
    }
L_039c2: /* 0x027039c2, ad77 */
    r[7] = (unsigned short)r[7];
L_039c4: /* 0x027039c4, a588 */
    r[8] = (unsigned char)r[8];
L_039c6: /* 0x027039c6, a566 */
    r[6] = (unsigned char)r[6];
L_039c8: /* 0x027039c8, 2e64 */
    r[4] = r[6];
L_039ca: /* 0x027039ca, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_039cc: /* 0x027039cc, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_039ce: /* 0x027039ce, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_039d0: /* 0x027039d0, 2e46 */
    r[6] = r[4];
L_039d2: /* 0x027039d6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163eau);
L_039d8: /* 0x027039d8, 6818 */
    fumu_sub(c, r[8], 0x00000001u);
L_039da: /* 0x027039da, 1b10 */
    condition = fumu_condition(c, 13);
    r[6] = fumu_add(c, r[6], r[5]); /* delay slot */
    if (condition) { goto L_039fa; }
    goto L_039de;
L_039dc: /* 0x027039dc, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_039de: /* 0x027039e0, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000008u);
L_039e2: /* 0x027039e2, 2a74 */
    fumu_sub(c, r[4], r[7]);
L_039e4: /* 0x027039e4, 1305 */
    condition = fumu_condition(c, 9);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_039ee; }
    goto L_039e8;
L_039e6: /* 0x027039e6, 6c04 */
    r[4] = 0x00000000u;
L_039e8: /* 0x027039ea, 3864 */
    fumu_store16(r[6] + 0x00000008u, r[4]);
L_039ec: /* 0x027039ec, 1e11 */
    goto L_03a0e;
L_039ee: /* 0x027039f0, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000008u);
L_039f2: /* 0x027039f2, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_039f4: /* 0x027039f6, 3864 */
    fumu_store16(r[6] + 0x00000008u, r[4]);
L_039f8: /* 0x027039f8, 1e0b */
    goto L_03a0e;
L_039fa: /* 0x027039fc, 2c64 */
    r[4] = fumu_load16(r[6] + 0x0000000cu);
L_039fe: /* 0x027039fe, 2a74 */
    fumu_sub(c, r[4], r[7]);
L_03a00: /* 0x02703a00, 1505 */
    condition = fumu_condition(c, 10);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_03a0a; }
    goto L_03a04;
L_03a02: /* 0x02703a02, 6c04 */
    r[4] = 0x00000000u;
L_03a04: /* 0x02703a06, 2c64 */
    r[4] = fumu_load16(r[6] + 0x0000000cu);
L_03a08: /* 0x02703a08, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_03a0a: /* 0x02703a0c, 3864 */
    fumu_store16(r[6] + 0x0000000cu, r[4]);
L_03a0e: /* 0x02703a0e, 0640 */
    c->sp += 4;
    return;
    oracle_03a10(c, 0x02703a10u); return;
}
