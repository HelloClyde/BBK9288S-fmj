#include "functions.h"

/* Original 0x0270ea92: 场景绘制 / erase_map_npc_and_present */
void oracle_0ea92(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ea92u: goto L_0ea92;
    default: fumu_fault(entry); return;
    }
L_0ea92: /* 0x0270ea92, 0201 */
    fumu_pushn(c, 1);
L_0ea94: /* 0x0270ea94, a566 */
    r[6] = (unsigned char)r[6];
L_0ea96: /* 0x0270ea96, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_0ea98: /* 0x0270ea9c, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716964u);
L_0ea9e: /* 0x0270ea9e, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0eaa0: /* 0x0270eaa0, 3065 */
    r[5] = fumu_load32(r[6] + 0x00000000u);
L_0eaa2: /* 0x0270eaa4, 2450 */
    r[0] = fumu_load8(r[5] + 0x00000005u);
L_0eaa6: /* 0x0270eaaa, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d8u);
L_0eaac: /* 0x0270eaac, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_0eaae: /* 0x0270eaae, a500 */
    r[0] = (unsigned char)r[0];
L_0eab0: /* 0x0270eab2, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_0eab4: /* 0x0270eab8, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027168d9u);
L_0eaba: /* 0x0270eaba, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0eabc: /* 0x0270eabc, a541 */
    r[1] = (unsigned char)r[4];
L_0eabe: /* 0x0270eabe, 2e06 */
    r[6] = r[0];
L_0eac0: /* 0x0270eac4, 1d81 */
    fumu_push(c, 0x0270eac8u);
    r[7] = r[1]; /* delay slot */
    oracle_0efc6(c, 0x0270efc6u);
    goto L_0eac8;
L_0eac6: /* 0x0270eac6, 2e17 */
    r[7] = r[1];
L_0eac8: /* 0x0270eac8, 6870 */
    fumu_sub(c, r[0], 0x00000007u);
L_0eaca: /* 0x0270eaca, 1b08 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[1], 0x00000004u); /* delay slot */
    if (condition) { goto L_0eada; }
    goto L_0eace;
L_0eacc: /* 0x0270eacc, 6841 */
    fumu_sub(c, r[1], 0x00000004u);
L_0eace: /* 0x0270eace, 1903 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[1], 0x00000006u); /* delay slot */
    if (condition) { goto L_0ead4; }
    goto L_0ead2;
L_0ead0: /* 0x0270ead0, 6861 */
    fumu_sub(c, r[1], 0x00000006u);
L_0ead2: /* 0x0270ead2, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0eada; }
L_0ead4: /* 0x0270ead8, 1c2e */
    fumu_push(c, 0x0270eadau);
    oracle_0e934(c, 0x0270e934u);
L_0eada: /* 0x0270eade, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0eae0: /* 0x0270eae4, 1de9 */
    fumu_push(c, 0x0270eae8u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_0eae8;
L_0eae6: /* 0x0270eae6, 6c07 */
    r[7] = 0x00000000u;
L_0eae8: /* 0x0270eae8, 0241 */
    fumu_popn(c, 1);
L_0eaea: /* 0x0270eaea, 0640 */
    c->sp += 4;
    return;
    oracle_0eaec(c, 0x0270eaecu); return;
}
