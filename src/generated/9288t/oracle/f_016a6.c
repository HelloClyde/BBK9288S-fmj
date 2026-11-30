#include "functions.h"

/* Original 0x027016a6: 战斗技能与道具 / dispatch_party_action */
void oracle_016a6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027016a6u: goto L_016a6;
    default: fumu_fault(entry); return;
    }
L_016a6: /* 0x027016a6, 0200 */
    fumu_pushn(c, 0);
L_016a8: /* 0x027016a8, a560 */
    r[0] = (unsigned char)r[6];
L_016aa: /* 0x027016aa, 2e04 */
    r[4] = r[0];
L_016ac: /* 0x027016ac, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_016ae: /* 0x027016b2, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_016b4: /* 0x027016b4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_016b6: /* 0x027016b6, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_016b8: /* 0x027016b8, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_016ba: /* 0x027016ba, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_016bc: /* 0x027016bc, 1959 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000005u); /* delay slot */
    if (condition) { goto L_0176e; }
    goto L_016c0;
L_016be: /* 0x027016be, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_016c0: /* 0x027016c0, 0910 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000008u); /* delay slot */
    if (condition) { goto L_016e0; }
    goto L_016c4;
L_016c2: /* 0x027016c2, 6884 */
    fumu_sub(c, r[4], 0x00000008u);
L_016c4: /* 0x027016c4, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_016c6: /* 0x027016c6, 1923 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_0170c; }
    goto L_016ca;
L_016c8: /* 0x027016c8, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_016ca: /* 0x027016ca, 0906 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000003u); /* delay slot */
    if (condition) { goto L_016d6; }
    goto L_016ce;
L_016cc: /* 0x027016cc, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_016ce: /* 0x027016ce, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_016d0: /* 0x027016d0, 1915 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_016fa; }
    goto L_016d4;
L_016d2: /* 0x027016d2, 6c16 */
    r[6] = 0x00000001u;
L_016d4: /* 0x027016d4, 1e4d */
    goto L_0176e;
L_016d6: /* 0x027016d6, 191d */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000004u); /* delay slot */
    if (condition) { goto L_01710; }
    goto L_016da;
L_016d8: /* 0x027016d8, 6844 */
    fumu_sub(c, r[4], 0x00000004u);
L_016da: /* 0x027016da, 1925 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000003u; /* delay slot */
    if (condition) { goto L_01724; }
    goto L_016de;
L_016dc: /* 0x027016dc, 6c36 */
    r[6] = 0x00000003u;
L_016de: /* 0x027016de, 1e48 */
    goto L_0176e;
L_016e0: /* 0x027016e0, 1935 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000008u); /* delay slot */
    if (condition) { goto L_0174a; }
    goto L_016e4;
L_016e2: /* 0x027016e2, 6884 */
    fumu_sub(c, r[4], 0x00000008u);
L_016e4: /* 0x027016e4, 0907 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000009u); /* delay slot */
    if (condition) { goto L_016f2; }
    goto L_016e8;
L_016e6: /* 0x027016e6, 6894 */
    fumu_sub(c, r[4], 0x00000009u);
L_016e8: /* 0x027016e8, 6864 */
    fumu_sub(c, r[4], 0x00000006u);
L_016ea: /* 0x027016ea, 1907 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000007u); /* delay slot */
    if (condition) { goto L_016f8; }
    goto L_016ee;
L_016ec: /* 0x027016ec, 6874 */
    fumu_sub(c, r[4], 0x00000007u);
L_016ee: /* 0x027016ee, 1824 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01736; }
L_016f0: /* 0x027016f0, 1e3f */
    goto L_0176e;
L_016f2: /* 0x027016f2, 1936 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000009u; /* delay slot */
    if (condition) { goto L_0175e; }
    goto L_016f6;
L_016f4: /* 0x027016f4, 6c96 */
    r[6] = 0x00000009u;
L_016f6: /* 0x027016f6, 1e3c */
    goto L_0176e;
L_016f8: /* 0x027016f8, 6c16 */
    r[6] = 0x00000001u;
L_016fa: /* 0x027016fe, 1db4 */
    fumu_push(c, 0x02701702u);
    r[7] = r[0]; /* delay slot */
    oracle_04466(c, 0x02704466u);
    goto L_01702;
L_01700: /* 0x02701700, 2e07 */
    r[7] = r[0];
L_01702: /* 0x02701706, 1d24 */
    fumu_push(c, 0x0270170au);
    r[6] = r[0]; /* delay slot */
    oracle_01f4e(c, 0x02701f4eu);
    goto L_0170a;
L_01708: /* 0x02701708, 2e06 */
    r[6] = r[0];
L_0170a: /* 0x0270170a, 1e32 */
    goto L_0176e;
L_0170c: /* 0x0270170c, 1f0c */
    r[6] = 0x00000002u; /* delay slot */
    goto L_01724;
L_0170e: /* 0x0270170e, 6c26 */
    r[6] = 0x00000002u;
L_01710: /* 0x02701710, 6c36 */
    r[6] = 0x00000003u;
L_01712: /* 0x02701716, 1da8 */
    fumu_push(c, 0x0270171au);
    r[7] = r[0]; /* delay slot */
    oracle_04466(c, 0x02704466u);
    goto L_0171a;
L_01718: /* 0x02701718, 2e07 */
    r[7] = r[0];
L_0171a: /* 0x0270171e, 1d80 */
    fumu_push(c, 0x02701722u);
    r[6] = r[0]; /* delay slot */
    oracle_0221e(c, 0x0270221eu);
    goto L_01722;
L_01720: /* 0x02701720, 2e06 */
    r[6] = r[0];
L_01722: /* 0x02701722, 1e26 */
    goto L_0176e;
L_01724: /* 0x02701728, 1d9f */
    fumu_push(c, 0x0270172cu);
    r[7] = r[0]; /* delay slot */
    oracle_04466(c, 0x02704466u);
    goto L_0172c;
L_0172a: /* 0x0270172a, 2e07 */
    r[7] = r[0];
L_0172c: /* 0x02701730, 1d69 */
    fumu_push(c, 0x02701734u);
    r[6] = r[0]; /* delay slot */
    oracle_01a02(c, 0x02701a02u);
    goto L_01734;
L_01732: /* 0x02701732, 2e06 */
    r[6] = r[0];
L_01734: /* 0x02701734, 1e1d */
    goto L_0176e;
L_01736: /* 0x0270173a, 1da5 */
    fumu_push(c, 0x0270173eu);
    r[6] = r[0]; /* delay slot */
    oracle_02a84(c, 0x02702a84u);
    goto L_0173e;
L_0173c: /* 0x0270173c, 2e06 */
    r[6] = r[0];
L_0173e: /* 0x0270173e, 6c76 */
    r[6] = 0x00000007u;
L_01740: /* 0x02701744, 1d91 */
    fumu_push(c, 0x02701748u);
    r[7] = r[0]; /* delay slot */
    oracle_04466(c, 0x02704466u);
    goto L_01748;
L_01746: /* 0x02701746, 2e07 */
    r[7] = r[0];
L_01748: /* 0x02701748, 1e13 */
    goto L_0176e;
L_0174a: /* 0x0270174a, 6c86 */
    r[6] = 0x00000008u;
L_0174c: /* 0x02701750, 1d8b */
    fumu_push(c, 0x02701754u);
    r[7] = r[0]; /* delay slot */
    oracle_04466(c, 0x02704466u);
    goto L_01754;
L_01752: /* 0x02701752, 2e07 */
    r[7] = r[0];
L_01754: /* 0x02701758, 1df2 */
    fumu_push(c, 0x0270175cu);
    r[6] = r[0]; /* delay slot */
    oracle_0353c(c, 0x0270353cu);
    goto L_0175c;
L_0175a: /* 0x0270175a, 2e06 */
    r[6] = r[0];
L_0175c: /* 0x0270175c, 1e09 */
    goto L_0176e;
L_0175e: /* 0x02701762, 1d82 */
    fumu_push(c, 0x02701766u);
    r[7] = r[0]; /* delay slot */
    oracle_04466(c, 0x02704466u);
    goto L_01766;
L_01764: /* 0x02701764, 2e07 */
    r[7] = r[0];
L_01766: /* 0x0270176a, 1dcf */
    fumu_push(c, 0x0270176eu);
    r[6] = r[0]; /* delay slot */
    oracle_03708(c, 0x02703708u);
    goto L_0176e;
L_0176c: /* 0x0270176c, 2e06 */
    r[6] = r[0];
L_0176e: /* 0x0270176e, 0240 */
    fumu_popn(c, 0);
L_01770: /* 0x02701770, 0640 */
    c->sp += 4;
    return;
    oracle_01772(c, 0x02701772u); return;
}
