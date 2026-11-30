#include "functions.h"

/* Original 0x027025dc: play_defeat_animation_and_restore_zero_hp */
void oracle_025dc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027025dcu: goto L_025dc;
    default: fumu_fault(entry); return;
    }
L_025dc: /* 0x027025dc, 8402 */
    c->sp -= 8;
L_025de: /* 0x027025de, 6cb6 */
    r[6] = 0x0000000bu;
L_025e0: /* 0x027025e0, 6c27 */
    r[7] = 0x00000002u;
L_025e2: /* 0x027025e6, 1d02 */
    fumu_push(c, 0x027025eau);
    r[8] = 0x0000000du; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_025ea;
L_025e8: /* 0x027025e8, 6cd8 */
    r[8] = 0x0000000du;
L_025ea: /* 0x027025ec, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000002u);
L_025ee: /* 0x027025f0, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000003u);
L_025f2: /* 0x027025f4, 6f05 */
    r[5] = 0x000000f0u;
L_025f6: /* 0x027025f6, 2665 */
    r[5] = fumu_sub(c, r[5], r[6]);
L_025f8: /* 0x027025f8, 9015 */
    r[5] = (int)r[5] >> 1; fumu_nz(c, r[5]);
L_025fa: /* 0x027025fa, a555 */
    r[5] = (unsigned char)r[5];
L_025fc: /* 0x027025fe, 6e04 */
    r[4] = 0x000000a0u;
L_02600: /* 0x02702600, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_02602: /* 0x02702602, 9014 */
    r[4] = (int)r[4] >> 1; fumu_nz(c, r[4]);
L_02604: /* 0x02702604, a544 */
    r[4] = (unsigned char)r[4];
L_02606: /* 0x02702606, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_02608: /* 0x02702608, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0260a: /* 0x0270260a, 6cb6 */
    r[6] = 0x0000000bu;
L_0260c: /* 0x0270260c, 6c27 */
    r[7] = 0x00000002u;
L_0260e: /* 0x0270260e, 6cd8 */
    r[8] = 0x0000000du;
L_02610: /* 0x02702614, 1da8 */
    fumu_push(c, 0x02702618u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_02618;
L_02616: /* 0x02702616, 6c09 */
    r[9] = 0x00000000u;
L_02618: /* 0x0270261c, 1c3f */
    fumu_push(c, 0x0270261eu);
    oracle_0349a(c, 0x0270349au);
L_0261e: /* 0x02702622, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_02624: /* 0x02702624, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02626: /* 0x02702626, 1b11 */
    condition = fumu_condition(c, 13);
    r[6] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02648; }
    goto L_0262a;
L_02628: /* 0x02702628, 6c16 */
    r[6] = 0x00000001u;
L_0262a: /* 0x0270262c, 6e04 */
    r[4] = 0x00000020u;
L_0262e: /* 0x0270262e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_02630: /* 0x02702632, 6f97 */
    r[7] = 0x000000f9u;
L_02634: /* 0x02702636, 6e89 */
    r[9] = 0x00000028u;
L_02638: /* 0x0270263c, 1d54 */
    fumu_push(c, 0x02702640u);
    r[8] = 0x00000003u; /* delay slot */
    oracle_05ce4(c, 0x02705ce4u);
    goto L_02640;
L_0263e: /* 0x0270263e, 6c38 */
    r[8] = 0x00000003u;
L_02640: /* 0x02702640, a544 */
    r[4] = (unsigned char)r[4];
L_02642: /* 0x02702644, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_02646: /* 0x02702646, 18ec */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0261e; }
L_02648: /* 0x0270264c, 1c03 */
    fumu_push(c, 0x0270264eu);
    oracle_02652(c, 0x02702652u);
L_0264e: /* 0x0270264e, 8002 */
    c->sp += 8;
L_02650: /* 0x02702650, 0640 */
    c->sp += 4;
    return;
    oracle_02652(c, 0x02702652u); return;
}
