#include "functions.h"

/* Original 0x0270f5c4: present_and_grant_battle_loot */
void oracle_0f5c4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270f5c4u: goto L_0f5c4;
    default: fumu_fault(entry); return;
    }
L_0f5c4: /* 0x0270f5c4, 0203 */
    fumu_pushn(c, 3);
L_0f5c6: /* 0x0270f5c6, 8410 */
    c->sp -= 64;
L_0f5c8: /* 0x0270f5cc, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0f5ce: /* 0x0270f5ce, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0f5d0: /* 0x0270f5d2, 1a7f */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0f6d0; }
L_0f5d4: /* 0x0270f5d4, 5ce4 */
    fumu_store32(c->sp + 0x00000038u, r[4]);
L_0f5d6: /* 0x0270f5d6, 50e4 */
    r[4] = fumu_load32(c->sp + 0x00000038u);
L_0f5d8: /* 0x0270f5d8, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0f5da: /* 0x0270f5da, 2e45 */
    r[5] = r[4];
L_0f5dc: /* 0x0270f5dc, 50e6 */
    r[6] = fumu_load32(c->sp + 0x00000038u);
L_0f5de: /* 0x0270f5de, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_0f5e0: /* 0x0270f5e0, 2e54 */
    r[4] = r[5];
L_0f5e2: /* 0x0270f5e6, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716480u);
L_0f5e8: /* 0x0270f5e8, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0f5ea: /* 0x0270f5ea, 2442 */
    r[2] = fumu_load8(r[4] + 0x00000000u);
L_0f5ec: /* 0x0270f5ec, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_0f5ee: /* 0x0270f5ee, 196a */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0f6c2; }
    goto L_0f5f2;
L_0f5f0: /* 0x0270f5f0, 2e64 */
    r[4] = r[6];
L_0f5f2: /* 0x0270f5f2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f5f4: /* 0x0270f5f6, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0f5f8: /* 0x0270f5f8, 5cf4 */
    fumu_store32(c->sp + 0x0000003cu, r[4]);
L_0f5fa: /* 0x0270f5fa, 2e54 */
    r[4] = r[5];
L_0f5fc: /* 0x0270f600, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716482u);
L_0f602: /* 0x0270f602, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0f604: /* 0x0270f604, 2443 */
    r[3] = fumu_load8(r[4] + 0x00000000u);
L_0f606: /* 0x0270f606, 6c66 */
    r[6] = 0x00000006u;
L_0f608: /* 0x0270f608, 50f8 */
    r[8] = fumu_load32(c->sp + 0x0000003cu);
L_0f60a: /* 0x0270f60e, 1dee */
    fumu_push(c, 0x0270f612u);
    r[7] = r[2]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0f612;
L_0f610: /* 0x0270f610, 2e27 */
    r[7] = r[2];
L_0f612: /* 0x0270f616, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_0f618: /* 0x0270f618, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0f61a: /* 0x0270f61a, 1a5b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0f6d0; }
L_0f61c: /* 0x0270f620, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_0f622: /* 0x0270f624, 6c68 */
    r[8] = 0x00000086u;
L_0f626: /* 0x0270f62a, 1d05 */
    fumu_push(c, 0x0270f62eu);
    r[7] = r[4]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0f62e;
L_0f62c: /* 0x0270f62c, 2e47 */
    r[7] = r[4];
L_0f62e: /* 0x0270f632, 30f1 */
    r[1] = fumu_load32(r[15] + 0x027167ccu);
L_0f634: /* 0x0270f634, a416 */
    r[6] = c->sp;
L_0f636: /* 0x0270f636, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f638: /* 0x0270f63a, 6e88 */
    r[8] = 0x00000028u;
L_0f63c: /* 0x0270f640, 1d02 */
    fumu_push(c, 0x0270f644u);
    r[7] = r[0]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0f644;
L_0f642: /* 0x0270f642, 2e07 */
    r[7] = r[0];
L_0f644: /* 0x0270f644, a416 */
    r[6] = c->sp;
L_0f646: /* 0x0270f646, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f648: /* 0x0270f64c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717c74u);
L_0f64e: /* 0x0270f652, 1df1 */
    fumu_push(c, 0x0270f656u);
    r[8] = 0x00000005u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0f656;
L_0f654: /* 0x0270f654, 6c58 */
    r[8] = 0x00000005u;
L_0f656: /* 0x0270f656, 6061 */
    r[1] = fumu_add(c, r[1], 0x00000006u);
L_0f658: /* 0x0270f65c, 1dd3 */
    fumu_push(c, 0x0270f660u);
    r[6] = r[1]; /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_0f660;
L_0f65e: /* 0x0270f65e, 2e16 */
    r[6] = r[1];
L_0f660: /* 0x0270f660, a540 */
    r[0] = (unsigned char)r[4];
L_0f662: /* 0x0270f662, a416 */
    r[6] = c->sp;
L_0f664: /* 0x0270f664, 60d6 */
    r[6] = fumu_add(c, r[6], 0x0000000du);
L_0f666: /* 0x0270f666, 2e17 */
    r[7] = r[1];
L_0f668: /* 0x0270f66c, 1de4 */
    fumu_push(c, 0x0270f670u);
    r[8] = r[0]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0f670;
L_0f66e: /* 0x0270f66e, 2e08 */
    r[8] = r[0];
L_0f670: /* 0x0270f670, 6050 */
    r[0] = fumu_add(c, r[0], 0x00000005u);
L_0f672: /* 0x0270f672, a416 */
    r[6] = c->sp;
L_0f674: /* 0x0270f674, 2206 */
    r[6] = fumu_add(c, r[6], r[0]);
L_0f676: /* 0x0270f676, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f678: /* 0x0270f67c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717c7cu);
L_0f67e: /* 0x0270f682, 1dd9 */
    fumu_push(c, 0x0270f686u);
    r[8] = 0x00000002u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0f686;
L_0f684: /* 0x0270f684, 6c28 */
    r[8] = 0x00000002u;
L_0f686: /* 0x0270f686, a410 */
    r[0] = c->sp;
L_0f688: /* 0x0270f688, 6300 */
    r[0] = fumu_add(c, r[0], 0x00000030u);
L_0f68a: /* 0x0270f68e, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717c54u);
L_0f690: /* 0x0270f690, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0f692: /* 0x0270f692, 5c13 */
    fumu_store32(c->sp + 0x00000004u, r[3]);
L_0f694: /* 0x0270f698, 1d35 */
    fumu_push(c, 0x0270f69cu);
    r[6] = r[0]; /* delay slot */
    oracle_14702(c, 0x02714702u);
    goto L_0f69c;
L_0f69a: /* 0x0270f69a, 2e06 */
    r[6] = r[0];
L_0f69c: /* 0x0270f69c, a416 */
    r[6] = c->sp;
L_0f69e: /* 0x0270f69e, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f6a0: /* 0x0270f6a4, 1da5 */
    fumu_push(c, 0x0270f6a8u);
    r[7] = r[0]; /* delay slot */
    oracle_155ee(c, 0x027155eeu);
    goto L_0f6a8;
L_0f6a6: /* 0x0270f6a6, 2e07 */
    r[7] = r[0];
L_0f6a8: /* 0x0270f6a8, a416 */
    r[6] = c->sp;
L_0f6aa: /* 0x0270f6aa, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f6ac: /* 0x0270f6ac, 2e27 */
    r[7] = r[2];
L_0f6ae: /* 0x0270f6ae, 50f8 */
    r[8] = fumu_load32(c->sp + 0x0000003cu);
L_0f6b0: /* 0x0270f6b4, 1dfd */
    fumu_push(c, 0x0270f6b8u);
    r[9] = r[3]; /* delay slot */
    oracle_10eae(c, 0x02710eaeu);
    goto L_0f6b8;
L_0f6b6: /* 0x0270f6b6, 2e39 */
    r[9] = r[3];
L_0f6b8: /* 0x0270f6bc, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0f6be: /* 0x0270f6be, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0f6c0: /* 0x0270f6c0, 1a08 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0f6d0; }
L_0f6c2: /* 0x0270f6c2, 50e4 */
    r[4] = fumu_load32(c->sp + 0x00000038u);
L_0f6c4: /* 0x0270f6c4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0f6c6: /* 0x0270f6c6, a544 */
    r[4] = (unsigned char)r[4];
L_0f6c8: /* 0x0270f6c8, 5ce4 */
    fumu_store32(c->sp + 0x00000038u, r[4]);
L_0f6ca: /* 0x0270f6ca, 6894 */
    fumu_sub(c, r[4], 0x00000009u);
L_0f6cc: /* 0x0270f6ce, 1684 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0f5d6; }
L_0f6d0: /* 0x0270f6d0, 8010 */
    c->sp += 64;
L_0f6d2: /* 0x0270f6d2, 0243 */
    fumu_popn(c, 3);
L_0f6d4: /* 0x0270f6d4, 0640 */
    c->sp += 4;
    return;
    oracle_0f6d6(c, 0x0270f6d6u); return;
}
