#include "functions.h"

/* Original 0x027033e0: 战斗效果 / restore_party_drained_totals */
void oracle_033e0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027033e0u: goto L_033e0;
    default: fumu_fault(entry); return;
    }
L_033e0: /* 0x027033e0, 0201 */
    fumu_pushn(c, 1);
L_033e2: /* 0x027033e2, 8402 */
    c->sp -= 8;
L_033e4: /* 0x027033e4, a561 */
    r[1] = (unsigned char)r[6];
L_033e6: /* 0x027033e6, 6c05 */
    r[5] = 0x00000000u;
L_033e8: /* 0x027033e8, 5825 */
    fumu_store16(c->sp + 0x00000004u, r[5]);
L_033ea: /* 0x027033ea, 5835 */
    fumu_store16(c->sp + 0x00000006u, r[5]);
L_033ec: /* 0x027033ec, 2e14 */
    r[4] = r[1];
L_033ee: /* 0x027033ee, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_033f0: /* 0x027033f0, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_033f2: /* 0x027033f2, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_033f4: /* 0x027033f8, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_033fa: /* 0x027033fa, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_033fc: /* 0x027033fc, 3040 */
    r[0] = fumu_load32(r[4] + 0x00000000u);
L_033fe: /* 0x027033fe, 2e59 */
    r[9] = r[5];
L_03400: /* 0x02703404, 22fa */
    r[10] = fumu_add(c, r[15], 0x027163d8u);
L_03406: /* 0x02703406, 2e94 */
    r[4] = r[9];
L_03408: /* 0x02703408, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0340a: /* 0x0270340a, 2694 */
    r[4] = fumu_sub(c, r[4], r[9]);
L_0340c: /* 0x0270340c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0340e: /* 0x0270340e, 22a4 */
    r[4] = fumu_add(c, r[4], r[10]);
L_03410: /* 0x02703412, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_03414: /* 0x02703414, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03416: /* 0x02703416, 190e */
    condition = fumu_condition(c, 12);
    r[5] = r[9]; /* delay slot */
    if (condition) { goto L_03432; }
    goto L_0341a;
L_03418: /* 0x02703418, 2e95 */
    r[5] = r[9];
L_0341a: /* 0x0270341a, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0341c: /* 0x0270341c, 2e54 */
    r[4] = r[5];
L_0341e: /* 0x0270341e, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_03420: /* 0x02703420, 2c46 */
    r[6] = fumu_load16(r[4] + 0x00000000u);
L_03422: /* 0x02703422, 4c24 */
    r[4] = fumu_load16(c->sp + 0x00000004u);
L_03424: /* 0x02703424, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03426: /* 0x02703426, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_03428: /* 0x02703428, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_0342a: /* 0x0270342a, 2c55 */
    r[5] = fumu_load16(r[5] + 0x00000000u);
L_0342c: /* 0x0270342c, 4c34 */
    r[4] = fumu_load16(c->sp + 0x00000006u);
L_0342e: /* 0x0270342e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03430: /* 0x02703430, 5834 */
    fumu_store16(c->sp + 0x00000006u, r[4]);
L_03432: /* 0x02703432, 2e94 */
    r[4] = r[9];
L_03434: /* 0x02703434, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_03436: /* 0x02703436, a549 */
    r[9] = (unsigned char)r[4];
L_03438: /* 0x02703438, 6829 */
    fumu_sub(c, r[9], 0x00000002u);
L_0343a: /* 0x0270343a, 17e7 */
    condition = fumu_condition(c, 11);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_03408; }
    goto L_0343e;
L_0343c: /* 0x0270343c, 2e94 */
    r[4] = r[9];
L_0343e: /* 0x0270343e, 4c24 */
    r[4] = fumu_load16(c->sp + 0x00000004u);
L_03440: /* 0x02703440, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03442: /* 0x02703442, 1911 */
    condition = fumu_condition(c, 12);
    r[9] = 0x00000001u; /* delay slot */
    if (condition) { goto L_03464; }
    goto L_03446;
L_03444: /* 0x02703444, 6c19 */
    r[9] = 0x00000001u;
L_03446: /* 0x02703446, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_03448: /* 0x0270344a, 6eb6 */
    r[6] = 0x0000002bu;
L_0344c: /* 0x0270344c, a417 */
    r[7] = c->sp;
L_0344e: /* 0x0270344e, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_03450: /* 0x02703454, 1dac */
    fumu_push(c, 0x02703458u);
    r[8] = r[1]; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_03458;
L_03456: /* 0x02703456, 2e18 */
    r[8] = r[1];
L_03458: /* 0x0270345a, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_0345c: /* 0x0270345c, 4c25 */
    r[5] = fumu_load16(c->sp + 0x00000004u);
L_0345e: /* 0x0270345e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03460: /* 0x02703462, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_03464: /* 0x02703464, 4c34 */
    r[4] = fumu_load16(c->sp + 0x00000006u);
L_03466: /* 0x02703466, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03468: /* 0x02703468, 1911 */
    condition = fumu_condition(c, 12);
    r[9] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0348a; }
    goto L_0346c;
L_0346a: /* 0x0270346a, 6c19 */
    r[9] = 0x00000001u;
L_0346c: /* 0x0270346c, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_0346e: /* 0x02703470, 6eb6 */
    r[6] = 0x0000002bu;
L_03472: /* 0x02703472, a417 */
    r[7] = c->sp;
L_03474: /* 0x02703474, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_03476: /* 0x0270347a, 1d99 */
    fumu_push(c, 0x0270347eu);
    r[8] = r[1]; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_0347e;
L_0347c: /* 0x0270347c, 2e18 */
    r[8] = r[1];
L_0347e: /* 0x02703480, 2c04 */
    r[4] = fumu_load16(r[0] + 0x0000000cu);
L_03482: /* 0x02703482, 4c35 */
    r[5] = fumu_load16(c->sp + 0x00000006u);
L_03484: /* 0x02703484, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03486: /* 0x02703488, 3804 */
    fumu_store16(r[0] + 0x0000000cu, r[4]);
L_0348a: /* 0x0270348a, 2e06 */
    r[6] = r[0];
L_0348c: /* 0x02703490, 1d8b */
    fumu_push(c, 0x02703494u);
    r[7] = 0x00000001u; /* delay slot */
    oracle_0b7a6(c, 0x0270b7a6u);
    goto L_03494;
L_03492: /* 0x02703492, 6c17 */
    r[7] = 0x00000001u;
L_03494: /* 0x02703494, 8002 */
    c->sp += 8;
L_03496: /* 0x02703496, 0241 */
    fumu_popn(c, 1);
L_03498: /* 0x02703498, 0640 */
    c->sp += 4;
    return;
    oracle_0349a(c, 0x0270349au); return;
}
