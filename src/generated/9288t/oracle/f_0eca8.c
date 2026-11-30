#include "functions.h"

/* Original 0x0270eca8: 地图 / NPC 倒计时与随机目标 */
void oracle_0eca8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270eca8u: goto L_0eca8;
    default: fumu_fault(entry); return;
    }
L_0eca8: /* 0x0270eca8, 0202 */
    fumu_pushn(c, 2);
L_0ecaa: /* 0x0270ecaa, a562 */
    r[2] = (unsigned char)r[6];
L_0ecac: /* 0x0270ecac, 2e24 */
    r[4] = r[2];
L_0ecae: /* 0x0270ecae, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ecb0: /* 0x0270ecb0, 2e41 */
    r[1] = r[4];
L_0ecb2: /* 0x0270ecb6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0ecb8: /* 0x0270ecb8, 2251 */
    r[1] = fumu_add(c, r[1], r[5]);
L_0ecba: /* 0x0270ecba, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_0ecbc: /* 0x0270ecbe, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000016u);
L_0ecc0: /* 0x0270ecc0, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0ecc2: /* 0x0270ecc4, 3454 */
    fumu_store8(r[5] + 0x00000016u, r[4]);
L_0ecc6: /* 0x0270ecc6, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000000u);
L_0ecc8: /* 0x0270ecca, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000016u);
L_0eccc: /* 0x0270eccc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ecce: /* 0x0270ecce, 1a6b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0eda4; }
L_0ecd0: /* 0x0270ecd4, 1c74 */
    fumu_push(c, 0x0270ecd6u);
    oracle_155bc(c, 0x027155bcu);
L_0ecd6: /* 0x0270ecd8, 6c87 */
    r[7] = 0x000000c8u;
L_0ecda: /* 0x0270ecde, 1d17 */
    fumu_push(c, 0x0270ece2u);
    r[6] = r[4]; /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_0ece2;
L_0ece0: /* 0x0270ece0, 2e46 */
    r[6] = r[4];
L_0ece2: /* 0x0270ece2, a546 */
    r[6] = (unsigned char)r[4];
L_0ece4: /* 0x0270ece4, 2e64 */
    r[4] = r[6];
L_0ece6: /* 0x0270ece6, 7034 */
    r[4] = r[4] & 0x00000003u; fumu_nz(c, r[4]);
L_0ece8: /* 0x0270ece8, 2e40 */
    r[0] = r[4];
L_0ecea: /* 0x0270ecea, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_0ecec: /* 0x0270ecec, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000000u);
L_0ecee: /* 0x0270ecf0, 3440 */
    fumu_store8(r[4] + 0x00000002u, r[0]);
L_0ecf2: /* 0x0270ecf6, 1d1e */
    fumu_push(c, 0x0270ecfau);
    r[7] = 0x00000005u; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_0ecfa;
L_0ecf8: /* 0x0270ecf8, 6c57 */
    r[7] = 0x00000005u;
L_0ecfa: /* 0x0270ecfa, 6840 */
    fumu_sub(c, r[0], 0x00000004u);
L_0ecfc: /* 0x0270ecfc, 1b0a */
    condition = fumu_condition(c, 13);
    r[6] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_0ed10; }
    goto L_0ed00;
L_0ecfe: /* 0x0270ecfe, a546 */
    r[6] = (unsigned char)r[4];
L_0ed00: /* 0x0270ed00, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_0ed02: /* 0x0270ed04, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000005u);
L_0ed06: /* 0x0270ed06, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_0ed08: /* 0x0270ed0a, 3454 */
    fumu_store8(r[5] + 0x00000007u, r[4]);
L_0ed0c: /* 0x0270ed0c, 1f31 */
    r[0] = r[2]; /* delay slot */
    goto L_0ed6e;
L_0ed0e: /* 0x0270ed0e, 2e20 */
    r[0] = r[2];
L_0ed10: /* 0x0270ed10, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0ed12: /* 0x0270ed12, 1b11 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[0], 0x00000003u); /* delay slot */
    if (condition) { goto L_0ed34; }
    goto L_0ed16;
L_0ed14: /* 0x0270ed14, 6830 */
    fumu_sub(c, r[0], 0x00000003u);
L_0ed16: /* 0x0270ed16, 2e24 */
    r[4] = r[2];
L_0ed18: /* 0x0270ed18, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ed1a: /* 0x0270ed1e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0ed20: /* 0x0270ed20, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ed22: /* 0x0270ed22, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_0ed24: /* 0x0270ed26, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000005u);
L_0ed28: /* 0x0270ed28, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0ed2a: /* 0x0270ed2a, 2e64 */
    r[4] = r[6];
L_0ed2c: /* 0x0270ed2e, 3454 */
    fumu_store8(r[5] + 0x00000007u, r[4]);
L_0ed30: /* 0x0270ed30, 1f1f */
    r[0] = r[2]; /* delay slot */
    goto L_0ed6e;
L_0ed32: /* 0x0270ed32, 2e20 */
    r[0] = r[2];
L_0ed34: /* 0x0270ed34, 1b0e */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_0ed50; }
    goto L_0ed38;
L_0ed36: /* 0x0270ed36, 6810 */
    fumu_sub(c, r[0], 0x00000001u);
L_0ed38: /* 0x0270ed38, 2e24 */
    r[4] = r[2];
L_0ed3a: /* 0x0270ed3a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ed3c: /* 0x0270ed40, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0ed42: /* 0x0270ed42, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ed44: /* 0x0270ed44, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_0ed46: /* 0x0270ed48, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_0ed4a: /* 0x0270ed4a, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0ed4c: /* 0x0270ed4c, 1f0e */
    r[4] = r[6]; /* delay slot */
    goto L_0ed68;
L_0ed4e: /* 0x0270ed4e, 2e64 */
    r[4] = r[6];
L_0ed50: /* 0x0270ed50, 1b0f */
    condition = fumu_condition(c, 13);
    r[0] = r[2]; /* delay slot */
    if (condition) { goto L_0ed6e; }
    goto L_0ed54;
L_0ed52: /* 0x0270ed52, 2e20 */
    r[0] = r[2];
L_0ed54: /* 0x0270ed54, 2e24 */
    r[4] = r[2];
L_0ed56: /* 0x0270ed56, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ed58: /* 0x0270ed5c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0ed5e: /* 0x0270ed5e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ed60: /* 0x0270ed60, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_0ed62: /* 0x0270ed64, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_0ed66: /* 0x0270ed66, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_0ed68: /* 0x0270ed6a, 3454 */
    fumu_store8(r[5] + 0x00000008u, r[4]);
L_0ed6c: /* 0x0270ed6c, 2e20 */
    r[0] = r[2];
L_0ed6e: /* 0x0270ed6e, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_0ed70: /* 0x0270ed74, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716964u);
L_0ed76: /* 0x0270ed76, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0ed78: /* 0x0270ed78, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0ed7a: /* 0x0270ed7c, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000005u);
L_0ed7e: /* 0x0270ed82, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d8u);
L_0ed84: /* 0x0270ed84, 2646 */
    r[6] = fumu_sub(c, r[6], r[4]);
L_0ed86: /* 0x0270ed88, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000006u);
L_0ed8a: /* 0x0270ed8e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d9u);
L_0ed90: /* 0x0270ed90, 2647 */
    r[7] = fumu_sub(c, r[7], r[4]);
L_0ed92: /* 0x0270ed92, a566 */
    r[6] = (unsigned char)r[6];
L_0ed94: /* 0x0270ed98, 1d17 */
    fumu_push(c, 0x0270ed9cu);
    r[7] = (unsigned char)r[7]; /* delay slot */
    oracle_0efc6(c, 0x0270efc6u);
    goto L_0ed9c;
L_0ed9a: /* 0x0270ed9a, a577 */
    r[7] = (unsigned char)r[7];
L_0ed9c: /* 0x0270ed9c, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0ed9e: /* 0x0270ed9e, 6c24 */
    r[4] = 0x00000002u;
L_0eda0: /* 0x0270eda2, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_0eda4: /* 0x0270eda4, 0242 */
    fumu_popn(c, 2);
L_0eda6: /* 0x0270eda6, 0640 */
    c->sp += 4;
    return;
    oracle_0eda8(c, 0x0270eda8u); return;
}
