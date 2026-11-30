#include "functions.h"

/* Original 0x027103d2: load_npc_definition */
void oracle_103d2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027103d2u: goto L_103d2;
    default: fumu_fault(entry); return;
    }
L_103d2: /* 0x027103d2, 0202 */
    fumu_pushn(c, 2);
L_103d4: /* 0x027103d4, 8402 */
    c->sp -= 8;
L_103d6: /* 0x027103d6, 2e70 */
    r[0] = r[7];
L_103d8: /* 0x027103dc, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_103de: /* 0x027103de, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_103e0: /* 0x027103e0, 1b66 */
    condition = fumu_condition(c, 13);
    r[2] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_104ac; }
    goto L_103e4;
L_103e2: /* 0x027103e2, a562 */
    r[2] = (unsigned char)r[6];
L_103e4: /* 0x027103e4, 2e24 */
    r[4] = r[2];
L_103e6: /* 0x027103e6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_103e8: /* 0x027103e8, 2e41 */
    r[1] = r[4];
L_103ea: /* 0x027103ee, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_103f0: /* 0x027103f0, 2251 */
    r[1] = fumu_add(c, r[1], r[5]);
L_103f2: /* 0x027103f2, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_103f4: /* 0x027103f4, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_103f6: /* 0x027103f6, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_103f8: /* 0x027103f8, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_103fa: /* 0x027103fc, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000001u);
L_103fe: /* 0x02710400, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_10402: /* 0x02710402, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_10404: /* 0x02710406, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000002u);
L_10408: /* 0x0271040a, 3454 */
    fumu_store8(r[5] + 0x00000002u, r[4]);
L_1040c: /* 0x0271040c, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_1040e: /* 0x02710410, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000003u);
L_10412: /* 0x02710414, 3454 */
    fumu_store8(r[5] + 0x00000003u, r[4]);
L_10416: /* 0x02710416, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_10418: /* 0x0271041a, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000004u);
L_1041c: /* 0x0271041e, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_10420: /* 0x02710420, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_10422: /* 0x02710424, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000005u);
L_10426: /* 0x02710428, 3454 */
    fumu_store8(r[5] + 0x00000005u, r[4]);
L_1042a: /* 0x0271042a, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_1042c: /* 0x0271042e, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000006u);
L_10430: /* 0x02710432, 3454 */
    fumu_store8(r[5] + 0x00000006u, r[4]);
L_10434: /* 0x02710434, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_10436: /* 0x02710438, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000007u);
L_1043a: /* 0x0271043c, 3454 */
    fumu_store8(r[5] + 0x00000007u, r[4]);
L_1043e: /* 0x0271043e, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_10440: /* 0x02710442, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000008u);
L_10444: /* 0x02710446, 3454 */
    fumu_store8(r[5] + 0x00000008u, r[4]);
L_10448: /* 0x02710448, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000000u);
L_1044a: /* 0x0271044a, 6096 */
    r[6] = fumu_add(c, r[6], 0x00000009u);
L_1044c: /* 0x0271044c, 6097 */
    r[7] = fumu_add(c, r[7], 0x00000009u);
L_1044e: /* 0x02710452, 1df1 */
    fumu_push(c, 0x02710456u);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_10456;
L_10454: /* 0x02710454, 6cc8 */
    r[8] = 0x0000000cu;
L_10456: /* 0x02710456, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_10458: /* 0x0271045a, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000015u);
L_1045c: /* 0x0271045e, 3454 */
    fumu_store8(r[5] + 0x00000016u, r[4]);
L_10460: /* 0x02710460, 6160 */
    r[0] = fumu_add(c, r[0], 0x00000016u);
L_10462: /* 0x02710462, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_10464: /* 0x02710466, 7004 */
    r[4] = r[4] & 0xffffff00u; fumu_nz(c, r[4]);
L_10468: /* 0x02710468, 7484 */
    r[4] = r[4] | 0x00000008u; fumu_nz(c, r[4]);
L_1046a: /* 0x0271046a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_1046c: /* 0x0271046c, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_1046e: /* 0x0271046e, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000000u);
L_10470: /* 0x02710470, 8c86 */
    r[6] = r[6] << 8; fumu_nz(c, r[6]);
L_10472: /* 0x02710476, 7084 */
    r[4] = r[4] & 0xff000008u; fumu_nz(c, r[4]);
L_10478: /* 0x02710478, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000000u);
L_1047a: /* 0x0271047a, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_1047c: /* 0x0271047c, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_1047e: /* 0x0271047e, 3664 */
    r[4] = r[4] | r[6]; fumu_nz(c, r[4]);
L_10480: /* 0x02710480, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_10482: /* 0x02710482, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_10484: /* 0x02710484, 2e25 */
    r[5] = r[2];
L_10486: /* 0x0271048a, 22f4 */
    r[4] = fumu_add(c, r[15], 0x0271678cu);
L_1048c: /* 0x0271048c, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_1048e: /* 0x0271048e, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_10490: /* 0x02710490, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_10492: /* 0x02710492, a416 */
    r[6] = c->sp;
L_10494: /* 0x02710498, 1cd5 */
    fumu_push(c, 0x0271049au);
    oracle_10a42(c, 0x02710a42u);
L_1049a: /* 0x0271049e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_104a0: /* 0x027104a0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_104a2: /* 0x027104a2, 1a05 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_104ac; }
L_104a4: /* 0x027104a4, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_104a6: /* 0x027104a6, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_104a8: /* 0x027104aa, 3c54 */
    fumu_store32(r[5] + 0x00000018u, r[4]);
L_104ac: /* 0x027104ac, 8002 */
    c->sp += 8;
L_104ae: /* 0x027104ae, 0242 */
    fumu_popn(c, 2);
L_104b0: /* 0x027104b0, 0640 */
    c->sp += 4;
    return;
    oracle_104b2(c, 0x027104b2u); return;
}
