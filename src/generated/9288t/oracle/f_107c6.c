#include "functions.h"

/* Original 0x027107c6: draw_resource_decimal_number */
void oracle_107c6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027107c6u: goto L_107c6;
    default: fumu_fault(entry); return;
    }
L_107c6: /* 0x027107c6, 0203 */
    fumu_pushn(c, 3);
L_107c8: /* 0x027107c8, 8409 */
    c->sp -= 36;
L_107ca: /* 0x027107ca, 2e80 */
    r[0] = r[8];
L_107cc: /* 0x027107cc, a561 */
    r[1] = (unsigned char)r[6];
L_107ce: /* 0x027107ce, a599 */
    r[9] = (unsigned char)r[9];
L_107d0: /* 0x027107d0, 5c89 */
    fumu_store32(c->sp + 0x00000020u, r[9]);
L_107d2: /* 0x027107d6, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_107d8: /* 0x027107d8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_107da: /* 0x027107da, 1b49 */
    condition = fumu_condition(c, 13);
    r[3] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_1086c; }
    goto L_107de;
L_107dc: /* 0x027107dc, a573 */
    r[3] = (unsigned char)r[7];
L_107de: /* 0x027107de, 1f10 */
    r[2] = r[4]; /* delay slot */
    goto L_107fe;
L_107e0: /* 0x027107e0, 2e42 */
    r[2] = r[4];
L_107e2: /* 0x027107e2, a415 */
    r[5] = c->sp;
L_107e4: /* 0x027107e4, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_107e6: /* 0x027107e6, 2e64 */
    r[4] = r[6];
L_107e8: /* 0x027107e8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_107ea: /* 0x027107ea, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_107ec: /* 0x027107ec, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_107ee: /* 0x027107ee, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_107f0: /* 0x027107f0, 2e04 */
    r[4] = r[0];
L_107f2: /* 0x027107f4, 3454 */
    fumu_store8(r[5] + 0x00000008u, r[4]);
L_107f6: /* 0x027107f6, 2e24 */
    r[4] = r[2];
L_107f8: /* 0x027107f8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_107fa: /* 0x027107fa, a542 */
    r[2] = (unsigned char)r[4];
L_107fc: /* 0x027107fc, 2e60 */
    r[0] = r[6];
L_107fe: /* 0x027107fe, 2e06 */
    r[6] = r[0];
L_10800: /* 0x02710804, 1d75 */
    fumu_push(c, 0x02710808u);
    r[7] = 0x0000000au; /* delay slot */
    oracle_162ee(c, 0x027162eeu);
    goto L_10808;
L_10806: /* 0x02710806, 6ca7 */
    r[7] = 0x0000000au;
L_10808: /* 0x02710808, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1080a: /* 0x0271080a, 1bec */
    condition = fumu_condition(c, 13);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_107e2; }
    goto L_1080e;
L_1080c: /* 0x0271080c, 2e46 */
    r[6] = r[4];
L_1080e: /* 0x0271080e, a414 */
    r[4] = c->sp;
L_10810: /* 0x02710810, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_10812: /* 0x02710814, 3440 */
    fumu_store8(r[4] + 0x00000008u, r[0]);
L_10816: /* 0x02710816, 2e24 */
    r[4] = r[2];
L_10818: /* 0x02710818, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1081a: /* 0x0271081a, a542 */
    r[2] = (unsigned char)r[4];
L_1081c: /* 0x0271081c, 6c00 */
    r[0] = 0x00000000u;
L_1081e: /* 0x0271081e, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_10820: /* 0x02710820, 1326 */
    condition = fumu_condition(c, 9);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_1086c; }
    goto L_10824;
L_10822: /* 0x02710822, 2e24 */
    r[4] = r[2];
L_10824: /* 0x02710824, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_10826: /* 0x02710826, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_10828: /* 0x02710828, a415 */
    r[5] = c->sp;
L_1082a: /* 0x0271082a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_1082c: /* 0x0271082c, 2e54 */
    r[4] = r[5];
L_1082e: /* 0x02710830, 2449 */
    r[9] = fumu_load8(r[4] + 0x00000008u);
L_10832: /* 0x02710832, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_10834: /* 0x02710834, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10836: /* 0x02710836, 190b */
    condition = fumu_condition(c, 12);
    r[6] = 0x0000000bu; /* delay slot */
    if (condition) { goto L_1084c; }
    goto L_1083a;
L_10838: /* 0x02710838, 6cb6 */
    r[6] = 0x0000000bu;
L_1083a: /* 0x0271083a, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_1083c: /* 0x0271083c, 5c13 */
    fumu_store32(c->sp + 0x00000004u, r[3]);
L_1083e: /* 0x0271083e, 6c27 */
    r[7] = 0x00000002u;
L_10840: /* 0x02710844, 1d75 */
    fumu_push(c, 0x02710848u);
    r[8] = 0x00000005u; /* delay slot */
    oracle_1092e(c, 0x0271092eu);
    goto L_10848;
L_10846: /* 0x02710846, 6c58 */
    r[8] = 0x00000005u;
L_10848: /* 0x02710848, 1f0a */
    r[4] = r[1]; /* delay slot */
    goto L_1085c;
L_1084a: /* 0x0271084a, 2e14 */
    r[4] = r[1];
L_1084c: /* 0x0271084c, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_1084e: /* 0x0271084e, 5c13 */
    fumu_store32(c->sp + 0x00000004u, r[3]);
L_10850: /* 0x02710850, 6c27 */
    r[7] = 0x00000002u;
L_10852: /* 0x02710856, 1d0e */
    fumu_push(c, 0x0271085au);
    r[8] = 0x00000005u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_1085a;
L_10858: /* 0x02710858, 6c58 */
    r[8] = 0x00000005u;
L_1085a: /* 0x0271085a, 2e14 */
    r[4] = r[1];
L_1085c: /* 0x0271085c, 6054 */
    r[4] = fumu_add(c, r[4], 0x00000005u);
L_1085e: /* 0x0271085e, a541 */
    r[1] = (unsigned char)r[4];
L_10860: /* 0x02710860, 2e04 */
    r[4] = r[0];
L_10862: /* 0x02710862, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_10864: /* 0x02710864, a540 */
    r[0] = (unsigned char)r[4];
L_10866: /* 0x02710866, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_10868: /* 0x02710868, 15de */
    condition = fumu_condition(c, 10);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_10824; }
    goto L_1086c;
L_1086a: /* 0x0271086a, 2e24 */
    r[4] = r[2];
L_1086c: /* 0x0271086c, 8009 */
    c->sp += 36;
L_1086e: /* 0x0271086e, 0243 */
    fumu_popn(c, 3);
L_10870: /* 0x02710870, 0640 */
    c->sp += 4;
    return;
    oracle_10872(c, 0x02710872u); return;
}
