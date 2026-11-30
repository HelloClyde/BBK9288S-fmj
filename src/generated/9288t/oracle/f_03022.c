#include "functions.h"

/* Original 0x02703022: animate_new_battle_statuses */
void oracle_03022(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02703022u: goto L_03022;
    default: fumu_fault(entry); return;
    }
L_03022: /* 0x02703022, 0203 */
    fumu_pushn(c, 3);
L_03024: /* 0x02703024, 8405 */
    c->sp -= 20;
L_03026: /* 0x02703026, a561 */
    r[1] = (unsigned char)r[6];
L_03028: /* 0x02703028, a577 */
    r[7] = (unsigned char)r[7];
L_0302a: /* 0x0270302a, 5c27 */
    fumu_store32(c->sp + 0x00000008u, r[7]);
L_0302c: /* 0x0270302c, a599 */
    r[9] = (unsigned char)r[9];
L_0302e: /* 0x0270302e, 5c39 */
    fumu_store32(c->sp + 0x0000000cu, r[9]);
L_03030: /* 0x02703034, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_03036: /* 0x02703036, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03038: /* 0x02703038, 1b5b */
    condition = fumu_condition(c, 13);
    r[8] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_030ee; }
    goto L_0303c;
L_0303a: /* 0x0270303a, a588 */
    r[8] = (unsigned char)r[8];
L_0303c: /* 0x0270303c, 6818 */
    fumu_sub(c, r[8], 0x00000001u);
L_0303e: /* 0x0270303e, 1b16 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0306a; }
    goto L_03042;
L_03040: /* 0x02703040, 2e14 */
    r[4] = r[1];
L_03042: /* 0x02703042, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03044: /* 0x02703044, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_03046: /* 0x02703046, 2e43 */
    r[3] = r[4];
L_03048: /* 0x0270304c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164b0u);
L_0304e: /* 0x0270304e, 2e14 */
    r[4] = r[1];
L_03050: /* 0x02703050, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_03052: /* 0x02703052, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_03054: /* 0x02703054, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03056: /* 0x0270305a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_0305c: /* 0x0270305c, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0305e: /* 0x0270305e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_03060: /* 0x02703062, 2442 */
    r[2] = fumu_load8(r[4] + 0x00000001u);
L_03064: /* 0x02703064, 5c48 */
    fumu_store32(c->sp + 0x00000010u, r[8]);
L_03066: /* 0x02703066, 1f12 */
    r[3] = fumu_add(c, r[3], r[5]); /* delay slot */
    goto L_0308a;
L_03068: /* 0x02703068, 2253 */
    r[3] = fumu_add(c, r[3], r[5]);
L_0306a: /* 0x0270306a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0306c: /* 0x0270306c, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_0306e: /* 0x0270306e, 2e43 */
    r[3] = r[4];
L_03070: /* 0x02703074, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164c8u);
L_03076: /* 0x02703076, 2253 */
    r[3] = fumu_add(c, r[3], r[5]);
L_03078: /* 0x02703078, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0307a: /* 0x0270307e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163d8u);
L_03080: /* 0x02703080, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03082: /* 0x02703084, 2442 */
    r[2] = fumu_load8(r[4] + 0x00000003u);
L_03086: /* 0x02703086, 6c24 */
    r[4] = 0x00000002u;
L_03088: /* 0x02703088, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_0308a: /* 0x0270308a, 6c00 */
    r[0] = 0x00000000u;
L_0308c: /* 0x0270308c, 2e04 */
    r[4] = r[0];
L_0308e: /* 0x02703092, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716ff8u);
L_03094: /* 0x02703094, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03096: /* 0x02703096, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_03098: /* 0x02703098, 2e54 */
    r[4] = r[5];
L_0309a: /* 0x0270309a, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_0309c: /* 0x0270309c, 3264 */
    r[4] = r[4] & r[6]; fumu_nz(c, r[4]);
L_0309e: /* 0x0270309e, 1922 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_030e2; }
    goto L_030a2;
L_030a0: /* 0x027030a0, 2e54 */
    r[4] = r[5];
L_030a2: /* 0x027030a2, 3224 */
    r[4] = r[4] & r[2]; fumu_nz(c, r[4]);
L_030a4: /* 0x027030a4, 1b20 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_030e4; }
    goto L_030a8;
L_030a6: /* 0x027030a6, 2e04 */
    r[4] = r[0];
L_030a8: /* 0x027030a8, 2e16 */
    r[6] = r[1];
L_030aa: /* 0x027030aa, a417 */
    r[7] = c->sp;
L_030ac: /* 0x027030ac, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_030ae: /* 0x027030ae, a418 */
    r[8] = c->sp;
L_030b0: /* 0x027030b0, 5049 */
    r[9] = fumu_load32(c->sp + 0x00000010u);
L_030b2: /* 0x027030b6, 1d57 */
    fumu_push(c, 0x027030bau);
    r[8] = fumu_add(c, r[8], 0x00000005u); /* delay slot */
    oracle_05564(c, 0x02705564u);
    goto L_030ba;
L_030b8: /* 0x027030b8, 6058 */
    r[8] = fumu_add(c, r[8], 0x00000005u);
L_030ba: /* 0x027030ba, 2e07 */
    r[7] = r[0];
L_030bc: /* 0x027030be, 6307 */
    r[7] = fumu_add(c, r[7], 0x000000f0u);
L_030c0: /* 0x027030c0, 4449 */
    r[9] = fumu_load8(c->sp + 0x00000004u);
L_030c2: /* 0x027030c2, 6289 */
    r[9] = fumu_add(c, r[9], 0x00000028u);
L_030c4: /* 0x027030c4, 4454 */
    r[4] = fumu_load8(c->sp + 0x00000005u);
L_030c6: /* 0x027030c6, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_030c8: /* 0x027030c8, a544 */
    r[4] = (unsigned char)r[4];
L_030ca: /* 0x027030ca, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_030cc: /* 0x027030cc, 6c16 */
    r[6] = 0x00000001u;
L_030ce: /* 0x027030ce, a577 */
    r[7] = (unsigned char)r[7];
L_030d0: /* 0x027030d0, 6c28 */
    r[8] = 0x00000002u;
L_030d2: /* 0x027030d6, 1d07 */
    fumu_push(c, 0x027030dau);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_05ce4(c, 0x02705ce4u);
    goto L_030da;
L_030d8: /* 0x027030d8, a599 */
    r[9] = (unsigned char)r[9];
L_030da: /* 0x027030da, 2e34 */
    r[4] = r[3];
L_030dc: /* 0x027030dc, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_030de: /* 0x027030de, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_030e0: /* 0x027030e0, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_030e2: /* 0x027030e2, 2e04 */
    r[4] = r[0];
L_030e4: /* 0x027030e4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_030e6: /* 0x027030e6, a540 */
    r[0] = (unsigned char)r[4];
L_030e8: /* 0x027030e8, 6860 */
    fumu_sub(c, r[0], 0x00000006u);
L_030ea: /* 0x027030ea, 17d2 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0308e; }
    goto L_030ee;
L_030ec: /* 0x027030ec, 2e04 */
    r[4] = r[0];
L_030ee: /* 0x027030ee, 8005 */
    c->sp += 20;
L_030f0: /* 0x027030f0, 0243 */
    fumu_popn(c, 3);
L_030f2: /* 0x027030f2, 0640 */
    c->sp += 4;
    return;
    oracle_030f4(c, 0x027030f4u); return;
}
