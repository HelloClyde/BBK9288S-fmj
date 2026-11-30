#include "functions.h"

/* Original 0x0270d730: 存档文件 / load_party_snapshot */
void oracle_0d730(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270d730u: goto L_0d730;
    default: fumu_fault(entry); return;
    }
L_0d730: /* 0x0270d730, 0203 */
    fumu_pushn(c, 3);
L_0d732: /* 0x0270d732, 8440 */
    c->sp -= 256;
L_0d734: /* 0x0270d734, 5ff7 */
    fumu_store32(c->sp + 0x000000fcu, r[7]);
L_0d736: /* 0x0270d736, a566 */
    r[6] = (unsigned char)r[6];
L_0d738: /* 0x0270d738, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0d73a: /* 0x0270d73a, 6016 */
    r[6] = fumu_add(c, r[6], 0x00000001u);
L_0d73c: /* 0x0270d73c, a566 */
    r[6] = (unsigned char)r[6];
L_0d73e: /* 0x0270d73e, a417 */
    r[7] = c->sp;
L_0d740: /* 0x0270d744, 1d7e */
    fumu_push(c, 0x0270d748u);
    r[8] = 0x00000009u; /* delay slot */
    oracle_0dc40(c, 0x0270dc40u);
    goto L_0d748;
L_0d746: /* 0x0270d746, 6c98 */
    r[8] = 0x00000009u;
L_0d748: /* 0x0270d748, a544 */
    r[4] = (unsigned char)r[4];
L_0d74a: /* 0x0270d74a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d74c: /* 0x0270d74c, 184e */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0d7e8; }
L_0d74e: /* 0x0270d752, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d754: /* 0x0270d754, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0d756: /* 0x0270d756, a416 */
    r[6] = c->sp;
L_0d758: /* 0x0270d75c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b04u);
L_0d75e: /* 0x0270d75e, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d760u);
    fumu_indirect_call(c, target);
L_0d760: /* 0x0270d760, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d762: /* 0x0270d762, 1b09 */
    condition = fumu_condition(c, 13);
    r[2] = r[4]; /* delay slot */
    if (condition) { goto L_0d774; }
    goto L_0d766;
L_0d764: /* 0x0270d764, 2e42 */
    r[2] = r[4];
L_0d766: /* 0x0270d766, 1e41 */
    goto L_0d7e8;
L_0d768: /* 0x0270d76c, 1d57 */
    fumu_push(c, 0x0270d770u);
    r[6] = r[2]; /* delay slot */
    oracle_13e1a(c, 0x02713e1au);
    goto L_0d770;
L_0d76e: /* 0x0270d76e, 2e26 */
    r[6] = r[2];
L_0d770: /* 0x0270d770, 1f3c */
    r[4] = r[0]; /* delay slot */
    goto L_0d7e8;
L_0d772: /* 0x0270d772, 2e04 */
    r[4] = r[0];
L_0d774: /* 0x0270d778, 1d61 */
    fumu_push(c, 0x0270d77cu);
    r[1] = 0x00000000u; /* delay slot */
    oracle_0dc3a(c, 0x0270dc3au);
    goto L_0d77c;
L_0d77a: /* 0x0270d77a, 6c01 */
    r[1] = 0x00000000u;
L_0d77c: /* 0x0270d77c, a543 */
    r[3] = (unsigned char)r[4];
L_0d77e: /* 0x0270d77e, 2e14 */
    r[4] = r[1];
L_0d780: /* 0x0270d780, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0d782: /* 0x0270d782, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0d784: /* 0x0270d784, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0d786: /* 0x0270d78a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0d78c: /* 0x0270d78c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0d78e: /* 0x0270d790, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000001u);
L_0d792: /* 0x0270d792, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0d794: /* 0x0270d794, 191c */
    condition = fumu_condition(c, 12);
    r[7] = fumu_sub(c, r[7], 0x00000001u); /* delay slot */
    if (condition) { goto L_0d7cc; }
    goto L_0d798;
L_0d796: /* 0x0270d796, 6417 */
    r[7] = fumu_sub(c, r[7], 0x00000001u);
L_0d798: /* 0x0270d798, 2e26 */
    r[6] = r[2];
L_0d79a: /* 0x0270d79a, aa37 */
    fumu_multiply(c, r[7], r[3], 2);
L_0d79c: /* 0x0270d79c, a427 */
    r[7] = c->alr;
L_0d79e: /* 0x0270d7a2, 1d0d */
    fumu_push(c, 0x0270d7a6u);
    r[8] = 0x00000000u; /* delay slot */
    oracle_13dbc(c, 0x02713dbcu);
    goto L_0d7a6;
L_0d7a4: /* 0x0270d7a4, 6c08 */
    r[8] = 0x00000000u;
L_0d7a6: /* 0x0270d7a6, 53f6 */
    r[6] = fumu_load32(c->sp + 0x000000fcu);
L_0d7a8: /* 0x0270d7a8, 6c17 */
    r[7] = 0x00000001u;
L_0d7aa: /* 0x0270d7aa, 2e38 */
    r[8] = r[3];
L_0d7ac: /* 0x0270d7b0, 1d13 */
    fumu_push(c, 0x0270d7b4u);
    r[9] = r[2]; /* delay slot */
    oracle_13dd6(c, 0x02713dd6u);
    goto L_0d7b4;
L_0d7b2: /* 0x0270d7b2, 2e29 */
    r[9] = r[2];
L_0d7b4: /* 0x0270d7b8, 1d7a */
    fumu_push(c, 0x0270d7bcu);
    r[6] = r[1]; /* delay slot */
    oracle_064ac(c, 0x027064acu);
    goto L_0d7bc;
L_0d7ba: /* 0x0270d7ba, 2e16 */
    r[6] = r[1];
L_0d7bc: /* 0x0270d7bc, a540 */
    r[0] = (unsigned char)r[4];
L_0d7be: /* 0x0270d7be, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0d7c0: /* 0x0270d7c0, 18d4 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0d768; }
L_0d7c2: /* 0x0270d7c2, 53f7 */
    r[7] = fumu_load32(c->sp + 0x000000fcu);
L_0d7c4: /* 0x0270d7c8, 1d13 */
    fumu_push(c, 0x0270d7ccu);
    r[6] = r[1]; /* delay slot */
    oracle_0d7ee(c, 0x0270d7eeu);
    goto L_0d7cc;
L_0d7ca: /* 0x0270d7ca, 2e16 */
    r[6] = r[1];
L_0d7cc: /* 0x0270d7cc, 2e14 */
    r[4] = r[1];
L_0d7ce: /* 0x0270d7ce, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0d7d0: /* 0x0270d7d0, a541 */
    r[1] = (unsigned char)r[4];
L_0d7d2: /* 0x0270d7d2, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_0d7d4: /* 0x0270d7d4, 17d6 */
    condition = fumu_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0d780; }
    goto L_0d7d8;
L_0d7d6: /* 0x0270d7d6, 2e14 */
    r[4] = r[1];
L_0d7d8: /* 0x0270d7dc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d7de: /* 0x0270d7e0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000004u);
L_0d7e2: /* 0x0270d7e2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d7e6u);
    r[6] = r[2]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0d7e6;
L_0d7e4: /* 0x0270d7e4, 2e26 */
    r[6] = r[2];
L_0d7e6: /* 0x0270d7e6, 6c14 */
    r[4] = 0x00000001u;
L_0d7e8: /* 0x0270d7e8, 8040 */
    c->sp += 256;
L_0d7ea: /* 0x0270d7ea, 0243 */
    fumu_popn(c, 3);
L_0d7ec: /* 0x0270d7ec, 0640 */
    c->sp += 4;
    return;
    oracle_0d7ee(c, 0x0270d7eeu); return;
}
