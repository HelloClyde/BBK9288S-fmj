#include "functions.h"

/* Original 0x02701772: 战斗技能与道具 / dispatch_enemy_action */
void oracle_01772(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02701772u: goto L_01772;
    default: fumu_fault(entry); return;
    }
L_01772: /* 0x02701772, 0200 */
    fumu_pushn(c, 0);
L_01774: /* 0x02701774, a560 */
    r[0] = (unsigned char)r[6];
L_01776: /* 0x0270177a, 1d39 */
    fumu_push(c, 0x0270177eu);
    r[6] = r[0]; /* delay slot */
    oracle_017ec(c, 0x027017ecu);
    goto L_0177e;
L_0177c: /* 0x0270177c, 2e06 */
    r[6] = r[0];
L_0177e: /* 0x02701782, 1ccc */
    fumu_push(c, 0x02701784u);
    oracle_0251a(c, 0x0270251au);
L_01784: /* 0x02701788, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027163d4u);
L_0178a: /* 0x0270178a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0178c: /* 0x0270178c, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0178e: /* 0x0270178e, 1906 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_0179a; }
    goto L_01792;
L_01790: /* 0x02701790, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_01792: /* 0x02701792, 190f */
    condition = fumu_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_017b0; }
    goto L_01796;
L_01794: /* 0x02701794, 6c07 */
    r[7] = 0x00000000u;
L_01796: /* 0x02701796, 1f13 */
    r[6] = r[7]; /* delay slot */
    goto L_017bc;
L_01798: /* 0x02701798, 2e76 */
    r[6] = r[7];
L_0179a: /* 0x0270179a, 6c16 */
    r[6] = 0x00000001u;
L_0179c: /* 0x027017a0, 1da9 */
    fumu_push(c, 0x027017a4u);
    r[7] = r[0]; /* delay slot */
    oracle_04cf2(c, 0x02704cf2u);
    goto L_017a4;
L_017a2: /* 0x027017a2, 2e07 */
    r[7] = r[0];
L_017a4: /* 0x027017a8, 1df3 */
    fumu_push(c, 0x027017acu);
    r[6] = r[0]; /* delay slot */
    oracle_01f8e(c, 0x02701f8eu);
    goto L_017ac;
L_017aa: /* 0x027017aa, 2e06 */
    r[6] = r[0];
L_017ac: /* 0x027017ac, 1f07 */
    r[7] = 0x00000000u; /* delay slot */
    goto L_017ba;
L_017ae: /* 0x027017ae, 6c07 */
    r[7] = 0x00000000u;
L_017b0: /* 0x027017b4, 1d94 */
    fumu_push(c, 0x027017b8u);
    r[6] = r[0]; /* delay slot */
    oracle_01cdc(c, 0x02701cdcu);
    goto L_017b8;
L_017b6: /* 0x027017b6, 2e06 */
    r[6] = r[0];
L_017b8: /* 0x027017b8, 6c07 */
    r[7] = 0x00000000u;
L_017ba: /* 0x027017ba, 2e76 */
    r[6] = r[7];
L_017bc: /* 0x027017c0, 22f9 */
    r[9] = fumu_add(c, r[15], 0x027164e0u);
L_017c2: /* 0x027017c2, a578 */
    r[8] = (unsigned char)r[7];
L_017c4: /* 0x027017c4, 2e65 */
    r[5] = r[6];
L_017c6: /* 0x027017c6, 2295 */
    r[5] = fumu_add(c, r[5], r[9]);
L_017c8: /* 0x027017c8, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_017ca: /* 0x027017ca, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_017cc: /* 0x027017cc, 1904 */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_017d4; }
    goto L_017d0;
L_017ce: /* 0x027017ce, 2e64 */
    r[4] = r[6];
L_017d0: /* 0x027017d0, 3458 */
    fumu_store8(r[5] + 0x00000000u, r[8]);
L_017d2: /* 0x027017d2, 6c17 */
    r[7] = 0x00000001u;
L_017d4: /* 0x027017d4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_017d6: /* 0x027017d6, a546 */
    r[6] = (unsigned char)r[4];
L_017d8: /* 0x027017d8, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_017da: /* 0x027017da, 17f6 */
    condition = fumu_condition(c, 11);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_017c6; }
    goto L_017de;
L_017dc: /* 0x027017dc, 2e65 */
    r[5] = r[6];
L_017de: /* 0x027017de, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_017e0: /* 0x027017e0, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_017e8; }
L_017e2: /* 0x027017e6, 1cee */
    fumu_push(c, 0x027017e8u);
    oracle_02fc2(c, 0x02702fc2u);
L_017e8: /* 0x027017e8, 0240 */
    fumu_popn(c, 0);
L_017ea: /* 0x027017ea, 0640 */
    c->sp += 4;
    return;
    oracle_017ec(c, 0x027017ecu); return;
}
