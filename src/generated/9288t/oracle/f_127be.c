#include "functions.h"

/* Original 0x027127be:  */
void oracle_127be(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027127beu: goto L_127be;
    default: fumu_fault(entry); return;
    }
L_127be: /* 0x027127c2, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_127c4: /* 0x027127c4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_127c6: /* 0x027127ca, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_127cc: /* 0x027127cc, ad45 */
    r[5] = (unsigned short)r[4];
L_127ce: /* 0x027127d2, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_127d4: /* 0x027127d4, 2e67 */
    r[7] = r[6];
L_127d6: /* 0x027127d6, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_127d8: /* 0x027127d8, 2e75 */
    r[5] = r[7];
L_127da: /* 0x027127da, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_127dc: /* 0x027127dc, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_127de: /* 0x027127e2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_127e4: /* 0x027127e4, ad45 */
    r[5] = (unsigned short)r[4];
L_127e6: /* 0x027127e6, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_127e8: /* 0x027127e8, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000000u);
L_127ea: /* 0x027127ea, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_127ec: /* 0x027127f0, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_127f2: /* 0x027127f6, 34f7 */
    fumu_store8(r[15] + 0x02716b5du, r[7]);
L_127f8: /* 0x027127fc, 34f5 */
    fumu_store8(r[15] + 0x02716b5cu, r[5]);
L_127fe: /* 0x02712802, 1c61 */
    fumu_push(c, 0x02712804u);
    oracle_112c4(c, 0x027112c4u);
L_12804: /* 0x02712804, 0640 */
    c->sp += 4;
    return;
    oracle_12806(c, 0x02712806u); return;
}
