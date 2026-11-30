#include "functions.h"

/* Original 0x027063ba: 人物管理 / allocate_first_empty_party_actor */
void oracle_063ba(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027063bau: goto L_063ba;
    default: fumu_fault(entry); return;
    }
L_063ba: /* 0x027063ba, 0200 */
    fumu_pushn(c, 0);
L_063bc: /* 0x027063c0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168edu);
L_063c2: /* 0x027063c2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_063c4: /* 0x027063c4, 1914 */
    condition = fumu_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_063ec; }
    goto L_063c8;
L_063c6: /* 0x027063c6, 6c00 */
    r[0] = 0x00000000u;
L_063c8: /* 0x027063cc, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_063ce: /* 0x027063ce, 2e04 */
    r[4] = r[0];
L_063d0: /* 0x027063d0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_063d2: /* 0x027063d2, a540 */
    r[0] = (unsigned char)r[4];
L_063d4: /* 0x027063d4, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_063d6: /* 0x027063d6, 110d */
    condition = fumu_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_063f0; }
    goto L_063da;
L_063d8: /* 0x027063d8, 2e04 */
    r[4] = r[0];
L_063da: /* 0x027063da, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_063dc: /* 0x027063dc, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_063de: /* 0x027063de, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_063e0: /* 0x027063e0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_063e2: /* 0x027063e4, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_063e6: /* 0x027063e6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_063e8: /* 0x027063e8, 1bf4 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_063d0; }
    goto L_063ec;
L_063ea: /* 0x027063ea, 2e04 */
    r[4] = r[0];
L_063ec: /* 0x027063ec, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_063ee: /* 0x027063ee, 1608 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_063fe; }
L_063f0: /* 0x027063f0, 6c74 */
    r[4] = 0x00000007u;
L_063f2: /* 0x027063f6, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_063f8: /* 0x027063fa, 6ff4 */
    r[4] = 0x000000ffu;
L_063fc: /* 0x027063fc, 1e0b */
    goto L_06412;
L_063fe: /* 0x02706402, 1d55 */
    fumu_push(c, 0x02706406u);
    r[6] = r[0]; /* delay slot */
    oracle_064ac(c, 0x027064acu);
    goto L_06406;
L_06404: /* 0x02706404, 2e06 */
    r[6] = r[0];
L_06406: /* 0x02706406, a545 */
    r[5] = (unsigned char)r[4];
L_06408: /* 0x0270640a, 6ff4 */
    r[4] = 0x000000ffu;
L_0640c: /* 0x0270640c, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0640e: /* 0x0270640e, 1802 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06412; }
L_06410: /* 0x02706410, 2e04 */
    r[4] = r[0];
L_06412: /* 0x02706412, 0240 */
    fumu_popn(c, 0);
L_06414: /* 0x02706414, 0640 */
    c->sp += 4;
    return;
    oracle_06416(c, 0x02706416u); return;
}
