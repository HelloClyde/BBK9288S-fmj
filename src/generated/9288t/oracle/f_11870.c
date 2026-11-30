#include "functions.h"

/* Original 0x02711870: 消息与交互 / script_grant_money_and_notify */
void oracle_11870(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711870u: goto L_11870;
    default: fumu_fault(entry); return;
    }
L_11870: /* 0x02711870, 0200 */
    fumu_pushn(c, 0);
L_11872: /* 0x02711872, 840a */
    c->sp -= 40;
L_11874: /* 0x02711874, a416 */
    r[6] = c->sp;
L_11876: /* 0x02711876, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_11878: /* 0x0271187c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717edcu);
L_1187e: /* 0x02711882, 1dd9 */
    fumu_push(c, 0x02711886u);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_11886;
L_11884: /* 0x02711884, 6cc8 */
    r[8] = 0x0000000cu;
L_11886: /* 0x0271188a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1188c: /* 0x0271188c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1188e: /* 0x02711892, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11894: /* 0x02711894, ad46 */
    r[6] = (unsigned short)r[4];
L_11896: /* 0x0271189a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_1189c: /* 0x027118a0, 1d2a */
    fumu_push(c, 0x027118a4u);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066f4(c, 0x027066f4u);
    goto L_118a4;
L_118a2: /* 0x027118a2, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_118a4: /* 0x027118a8, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_118aa: /* 0x027118aa, 6045 */
    r[5] = fumu_add(c, r[5], 0x00000004u);
L_118ac: /* 0x027118b0, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_118b2: /* 0x027118b2, 2e45 */
    r[5] = r[4];
L_118b4: /* 0x027118b8, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b30u);
L_118ba: /* 0x027118ba, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_118bc: /* 0x027118be, 69f4 */
    fumu_sub(c, r[4], 0x0001869fu);
L_118c0: /* 0x027118c0, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_118ca; }
L_118c2: /* 0x027118c4, 6df4 */
    r[4] = 0x0001869fu;
L_118c6: /* 0x027118c6, 2e45 */
    r[5] = r[4];
L_118c8: /* 0x027118c8, 2665 */
    r[5] = fumu_sub(c, r[5], r[6]);
L_118ca: /* 0x027118ce, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b30u);
L_118d0: /* 0x027118d0, 2e56 */
    r[6] = r[5];
L_118d2: /* 0x027118d2, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_118d4: /* 0x027118d4, 2e64 */
    r[4] = r[6];
L_118d6: /* 0x027118da, 3cf4 */
    fumu_store32(r[15] + 0x02716b30u, r[4]);
L_118dc: /* 0x027118dc, a410 */
    r[0] = c->sp;
L_118de: /* 0x027118de, 61c0 */
    r[0] = fumu_add(c, r[0], 0x0000001cu);
L_118e0: /* 0x027118e4, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717ee8u);
L_118e6: /* 0x027118e6, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_118e8: /* 0x027118e8, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_118ea: /* 0x027118ee, 1d0a */
    fumu_push(c, 0x027118f2u);
    r[6] = r[0]; /* delay slot */
    oracle_14702(c, 0x02714702u);
    goto L_118f2;
L_118f0: /* 0x027118f0, 2e06 */
    r[6] = r[0];
L_118f2: /* 0x027118f2, a416 */
    r[6] = c->sp;
L_118f4: /* 0x027118f4, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_118f6: /* 0x027118fa, 1d7a */
    fumu_push(c, 0x027118feu);
    r[7] = r[0]; /* delay slot */
    oracle_155ee(c, 0x027155eeu);
    goto L_118fe;
L_118fc: /* 0x027118fc, 2e07 */
    r[7] = r[0];
L_118fe: /* 0x027118fe, a416 */
    r[6] = c->sp;
L_11900: /* 0x02711902, 6e47 */
    r[7] = 0x00000064u;
L_11904: /* 0x02711908, 1d9a */
    fumu_push(c, 0x0271190cu);
    r[6] = fumu_add(c, r[6], 0x00000008u); /* delay slot */
    oracle_1383c(c, 0x0271383cu);
    goto L_1190c;
L_1190a: /* 0x0271190a, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_1190c: /* 0x0271190c, 800a */
    c->sp += 40;
L_1190e: /* 0x0271190e, 0240 */
    fumu_popn(c, 0);
L_11910: /* 0x02711910, 0640 */
    c->sp += 4;
    return;
    oracle_11912(c, 0x02711912u); return;
}
