#include "functions.h"

/* Original 0x02706462: 人物管理 / select_party_actor_identity */
void oracle_06462(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02706462u: goto L_06462;
    default: fumu_fault(entry); return;
    }
L_06462: /* 0x02706462, a566 */
    r[6] = (unsigned char)r[6];
L_06464: /* 0x02706468, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168edu);
L_0646a: /* 0x0270646a, 2a64 */
    fumu_sub(c, r[4], r[6]);
L_0646c: /* 0x0270646c, 1914 */
    condition = fumu_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_06494; }
    goto L_06470;
L_0646e: /* 0x0270646e, 6c05 */
    r[5] = 0x00000000u;
L_06470: /* 0x02706474, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_06476: /* 0x02706476, 2e54 */
    r[4] = r[5];
L_06478: /* 0x02706478, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0647a: /* 0x0270647a, a545 */
    r[5] = (unsigned char)r[4];
L_0647c: /* 0x0270647c, 6825 */
    fumu_sub(c, r[5], 0x00000002u);
L_0647e: /* 0x0270647e, 1112 */
    condition = fumu_condition(c, 8);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_064a2; }
    goto L_06482;
L_06480: /* 0x02706480, 2e54 */
    r[4] = r[5];
L_06482: /* 0x02706482, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_06484: /* 0x02706484, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_06486: /* 0x02706486, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_06488: /* 0x02706488, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0648a: /* 0x0270648c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0648e: /* 0x0270648e, 2a64 */
    fumu_sub(c, r[4], r[6]);
L_06490: /* 0x02706490, 1bf4 */
    condition = fumu_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_06478; }
    goto L_06494;
L_06492: /* 0x02706492, 2e54 */
    r[4] = r[5];
L_06494: /* 0x02706494, 6825 */
    fumu_sub(c, r[5], 0x00000002u);
L_06496: /* 0x02706496, 1107 */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000007u; /* delay slot */
    if (condition) { goto L_064a4; }
    goto L_0649a;
L_06498: /* 0x02706498, 6c74 */
    r[4] = 0x00000007u;
L_0649a: /* 0x0270649e, 34f5 */
    fumu_store8(r[15] + 0x02716b35u, r[5]);
L_064a0: /* 0x027064a0, 1e05 */
    goto L_064aa;
L_064a2: /* 0x027064a2, 6c74 */
    r[4] = 0x00000007u;
L_064a4: /* 0x027064a8, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_064aa: /* 0x027064aa, 0640 */
    c->sp += 4;
    return;
    oracle_064ac(c, 0x027064acu); return;
}
