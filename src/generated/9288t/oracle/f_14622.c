#include "functions.h"

/* Original 0x02714622: 消息与交互 / wait_animation_timer_or_key */
void oracle_14622(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02714622u: goto L_14622;
    default: fumu_fault(entry); return;
    }
L_14622: /* 0x02714622, 8403 */
    c->sp -= 12;
L_14624: /* 0x02714628, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1462a: /* 0x0271462c, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000064cu);
L_1462e: /* 0x0271462e, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714630u);
    fumu_indirect_call(c, target);
L_14630: /* 0x02714634, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_14636: /* 0x02714638, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_1463a: /* 0x0271463e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_14640: /* 0x02714640, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714644u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14644;
L_14642: /* 0x02714642, 6c17 */
    r[7] = 0x00000001u;
L_14644: /* 0x02714648, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1464a: /* 0x0271464c, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_1464e: /* 0x02714652, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_14654: /* 0x02714654, 6c27 */
    r[7] = 0x00000002u;
L_14656: /* 0x02714656, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271465au);
    r[8] = 0x0000001eu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1465a;
L_14658: /* 0x02714658, 6de8 */
    r[8] = 0x0000001eu;
L_1465a: /* 0x0271465a, a417 */
    r[7] = c->sp;
L_1465c: /* 0x02714660, 1d42 */
    fumu_push(c, 0x02714664u);
    r[6] = 0x00000000u; /* delay slot */
    oracle_140e4(c, 0x027140e4u);
    goto L_14664;
L_14662: /* 0x02714662, 6c06 */
    r[6] = 0x00000000u;
L_14664: /* 0x02714664, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_14666: /* 0x02714666, 18fa */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_1465a; }
L_14668: /* 0x02714668, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_1466a: /* 0x0271466c, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_1466e: /* 0x0271466e, 1b14 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_14696; }
    goto L_14672;
L_14670: /* 0x02714670, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_14672: /* 0x02714674, 6fe4 */
    r[4] = 0x000000feu;
L_14676: /* 0x0271467a, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_1467c: /* 0x02714680, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_14682: /* 0x02714684, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_14686: /* 0x0271468a, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_1468c: /* 0x0271468c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714690u);
    r[7] = 0x00000002u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14690;
L_1468e: /* 0x0271468e, 6c27 */
    r[7] = 0x00000002u;
L_14690: /* 0x02714692, 6ff4 */
    r[4] = 0x000000ffu;
L_14694: /* 0x02714694, 1e35 */
    goto L_146fe;
L_14696: /* 0x02714696, 181d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_146d0; }
L_14698: /* 0x0271469a, 6844 */
    fumu_sub(c, r[4], 0x00000144u);
L_1469c: /* 0x0271469c, 1adf */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_1465a; }
L_1469e: /* 0x027146a2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_146a4: /* 0x027146a6, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_146a8: /* 0x027146ac, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_146ae: /* 0x027146ae, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027146b2u);
    r[7] = 0x00000002u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_146b2;
L_146b0: /* 0x027146b0, 6c27 */
    r[7] = 0x00000002u;
L_146b2: /* 0x027146b6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_146b8: /* 0x027146ba, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_146bc: /* 0x027146c0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_146c2: /* 0x027146c4, 6c88 */
    r[8] = 0x000000c8u;
L_146c6: /* 0x027146c6, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027146cau);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_146ca;
L_146c8: /* 0x027146c8, 6c17 */
    r[7] = 0x00000001u;
L_146ca: /* 0x027146cc, 6ff4 */
    r[4] = 0x000000ffu;
L_146ce: /* 0x027146ce, 1e18 */
    goto L_146fe;
L_146d0: /* 0x027146d4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_146d6: /* 0x027146d8, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_146da: /* 0x027146de, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_146e0: /* 0x027146e0, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027146e4u);
    r[7] = 0x00000002u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_146e4;
L_146e2: /* 0x027146e2, 6c27 */
    r[7] = 0x00000002u;
L_146e4: /* 0x027146e8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_146ea: /* 0x027146ec, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_146ee: /* 0x027146f2, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_146f4: /* 0x027146f6, 6c88 */
    r[8] = 0x000000c8u;
L_146f8: /* 0x027146f8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027146fcu);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_146fc;
L_146fa: /* 0x027146fa, 6c17 */
    r[7] = 0x00000001u;
L_146fc: /* 0x027146fc, 4484 */
    r[4] = fumu_load8(c->sp + 0x00000008u);
L_146fe: /* 0x027146fe, 8003 */
    c->sp += 12;
L_14700: /* 0x02714700, 0640 */
    c->sp += 4;
    return;
    oracle_14702(c, 0x02714702u); return;
}
