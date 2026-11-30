#include "functions.h"

/* Original 0x0271126c:  */
void oracle_1126c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271126cu: goto L_1126c;
    default: fumu_fault(entry); return;
    }
L_1126c: /* 0x0271126c, 0201 */
    fumu_pushn(c, 1);
L_1126e: /* 0x0271126e, a566 */
    r[6] = (unsigned char)r[6];
L_11270: /* 0x02711270, 2e64 */
    r[4] = r[6];
L_11272: /* 0x02711272, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11274: /* 0x02711274, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_11276: /* 0x02711276, 1825 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_112c0; }
L_11278: /* 0x0271127c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b66u);
L_1127e: /* 0x0271127e, 2a46 */
    fumu_sub(c, r[6], r[4]);
L_11280: /* 0x02711280, 1120 */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_112c0; }
    goto L_11284;
L_11282: /* 0x02711282, 6c14 */
    r[4] = 0x00000001u;
L_11284: /* 0x02711288, 2cf0 */
    r[0] = fumu_load16(r[15] + 0x02716b44u);
L_1128a: /* 0x0271128e, 24f1 */
    r[1] = fumu_load8(r[15] + 0x02716b4cu);
L_11290: /* 0x02711290, 2e64 */
    r[4] = r[6];
L_11292: /* 0x02711292, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_11294: /* 0x02711298, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716b66u);
L_1129a: /* 0x0271129a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_1129c: /* 0x0271129c, 2c46 */
    r[6] = fumu_load16(r[4] + 0x00000000u);
L_1129e: /* 0x0271129e, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_112a0: /* 0x027112a0, 1910 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_112c0; }
    goto L_112a4;
L_112a2: /* 0x027112a2, 6c04 */
    r[4] = 0x00000000u;
L_112a4: /* 0x027112a8, 1c2a */
    fumu_push(c, 0x027112aau);
    oracle_10efc(c, 0x02710efcu);
L_112aa: /* 0x027112aa, a544 */
    r[4] = (unsigned char)r[4];
L_112ac: /* 0x027112ac, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_112ae: /* 0x027112ae, 1b09 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000002u; /* delay slot */
    if (condition) { goto L_112c0; }
    goto L_112b2;
L_112b0: /* 0x027112b0, 6c24 */
    r[4] = 0x00000002u;
L_112b2: /* 0x027112b6, 38f0 */
    fumu_store16(r[15] + 0x02716b44u, r[0]);
L_112b8: /* 0x027112bc, 34f1 */
    fumu_store8(r[15] + 0x02716b4cu, r[1]);
L_112be: /* 0x027112be, 6c04 */
    r[4] = 0x00000000u;
L_112c0: /* 0x027112c0, 0241 */
    fumu_popn(c, 1);
L_112c2: /* 0x027112c2, 0640 */
    c->sp += 4;
    return;
    oracle_112c4(c, 0x027112c4u); return;
}
