#include "functions.h"

/* Original 0x02704890: 战斗 / 队员退场轨迹动画 */
void oracle_04890(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02704890u: goto L_04890;
    default: fumu_fault(entry); return;
    }
L_04890: /* 0x02704890, 0203 */
    fumu_pushn(c, 3);
L_04892: /* 0x02704892, 8402 */
    c->sp -= 8;
L_04894: /* 0x02704894, 6c76 */
    r[6] = 0x00000007u;
L_04896: /* 0x0270489a, 1de4 */
    fumu_push(c, 0x0270489eu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_05462(c, 0x02705462u);
    goto L_0489e;
L_0489c: /* 0x0270489c, 6c07 */
    r[7] = 0x00000000u;
L_0489e: /* 0x027048a2, 1dfc */
    fumu_push(c, 0x027048a6u);
    r[1] = 0x00000000u; /* delay slot */
    oracle_0349a(c, 0x0270349au);
    goto L_048a6;
L_048a4: /* 0x027048a4, 6c01 */
    r[1] = 0x00000000u;
L_048a6: /* 0x027048aa, 22f3 */
    r[3] = fumu_add(c, r[15], 0x027168ecu);
L_048ac: /* 0x027048b0, 22f2 */
    r[2] = fumu_add(c, r[15], 0x02716904u);
L_048b2: /* 0x027048b6, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_048b8: /* 0x027048bc, 30f7 */
    r[7] = fumu_load32(r[15] + 0x027167bcu);
L_048be: /* 0x027048c0, 6c08 */
    r[8] = 0x00004b00u;
L_048c2: /* 0x027048c6, 1db7 */
    fumu_push(c, 0x027048cau);
    r[0] = 0x00000000u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_048ca;
L_048c8: /* 0x027048c8, 6c00 */
    r[0] = 0x00000000u;
L_048ca: /* 0x027048ca, 2e04 */
    r[4] = r[0];
L_048cc: /* 0x027048cc, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_048ce: /* 0x027048ce, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_048d0: /* 0x027048d0, 2e45 */
    r[5] = r[4];
L_048d2: /* 0x027048d2, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_048d4: /* 0x027048d4, 2e54 */
    r[4] = r[5];
L_048d6: /* 0x027048d6, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_048d8: /* 0x027048da, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_048dc: /* 0x027048dc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_048de: /* 0x027048de, 192e */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0493a; }
    goto L_048e2;
L_048e0: /* 0x027048e0, 2e54 */
    r[4] = r[5];
L_048e2: /* 0x027048e2, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_048e4: /* 0x027048e4, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_048e6: /* 0x027048e8, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_048ea: /* 0x027048ea, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_048ec: /* 0x027048ec, 1927 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0493a; }
    goto L_048f0;
L_048ee: /* 0x027048ee, 2e54 */
    r[4] = r[5];
L_048f0: /* 0x027048f4, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_048f6: /* 0x027048f6, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_048f8: /* 0x027048fa, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_048fc: /* 0x027048fc, 2e04 */
    r[4] = r[0];
L_048fe: /* 0x027048fe, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04900: /* 0x02704900, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_04902: /* 0x02704902, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04904: /* 0x02704904, 2e15 */
    r[5] = r[1];
L_04906: /* 0x02704906, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_04908: /* 0x02704908, 2e54 */
    r[4] = r[5];
L_0490a: /* 0x0270490e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717328u);
L_04910: /* 0x02704910, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_04912: /* 0x02704912, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000000u);
L_04914: /* 0x02704918, 22f4 */
    r[4] = fumu_add(c, r[15], 0x0271733cu);
L_0491a: /* 0x0270491a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0491c: /* 0x0270491c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0491e: /* 0x02704920, 68c6 */
    fumu_sub(c, r[6], 0x0000008cu);
L_04922: /* 0x02704922, 1011 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_04944; }
L_04924: /* 0x02704926, 68b4 */
    fumu_sub(c, r[4], 0x0000004bu);
L_04928: /* 0x02704928, 110e */
    condition = fumu_condition(c, 8);
    r[7] = 0x00000003u; /* delay slot */
    if (condition) { goto L_04944; }
    goto L_0492c;
L_0492a: /* 0x0270492a, 6c37 */
    r[7] = 0x00000003u;
L_0492c: /* 0x0270492c, 5c06 */
    fumu_store32(c->sp + 0x00000000u, r[6]);
L_0492e: /* 0x0270492e, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_04930: /* 0x02704930, 6cb6 */
    r[6] = 0x0000000bu;
L_04932: /* 0x02704936, 1d17 */
    fumu_push(c, 0x0270493au);
    r[9] = 0x00000000u; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_0493a;
L_04938: /* 0x02704938, 6c09 */
    r[9] = 0x00000000u;
L_0493a: /* 0x0270493e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_04940: /* 0x02704940, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04942: /* 0x02704942, 1a33 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_049a8; }
L_04944: /* 0x02704944, 2e04 */
    r[4] = r[0];
L_04946: /* 0x02704946, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04948: /* 0x02704948, a540 */
    r[0] = (unsigned char)r[4];
L_0494a: /* 0x0270494a, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0494c: /* 0x0270494c, 17c0 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_048cc; }
    goto L_04950;
L_0494e: /* 0x0270494e, 2e04 */
    r[4] = r[0];
L_04950: /* 0x02704954, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_04956: /* 0x0270495a, 1dae */
    fumu_push(c, 0x0270495eu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_0495e;
L_0495c: /* 0x0270495c, 6c07 */
    r[7] = 0x00000000u;
L_0495e: /* 0x0270495e, 6c56 */
    r[6] = 0x00000005u;
L_04960: /* 0x02704964, 1d2f */
    fumu_push(c, 0x02704968u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_04968;
L_04966: /* 0x02704966, 6c07 */
    r[7] = 0x00000000u;
L_04968: /* 0x02704968, 2e14 */
    r[4] = r[1];
L_0496a: /* 0x0270496a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0496c: /* 0x0270496c, a541 */
    r[1] = (unsigned char)r[4];
L_0496e: /* 0x0270496e, 6851 */
    fumu_sub(c, r[1], 0x00000005u);
L_04970: /* 0x02704970, 17a1 */
    condition = fumu_condition(c, 11);
    r[6] = 0x0000001eu; /* delay slot */
    if (condition) { goto L_048b2; }
    goto L_04974;
L_04972: /* 0x02704972, 6de6 */
    r[6] = 0x0000001eu;
L_04974: /* 0x02704978, 1d25 */
    fumu_push(c, 0x0270497cu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_0497c;
L_0497a: /* 0x0270497a, 6c07 */
    r[7] = 0x00000000u;
L_0497c: /* 0x02704980, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_04982: /* 0x02704984, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_04986: /* 0x0270498a, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0498c: /* 0x0270498c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02704990u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_04990;
L_0498e: /* 0x0270498e, 6c17 */
    r[7] = 0x00000001u;
L_04990: /* 0x02704994, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_04996: /* 0x02704998, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_0499a: /* 0x0270499e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_049a0: /* 0x027049a2, 6c88 */
    r[8] = 0x000000c8u;
L_049a4: /* 0x027049a4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027049a8u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_049a8;
L_049a6: /* 0x027049a6, 6c17 */
    r[7] = 0x00000001u;
L_049a8: /* 0x027049a8, 8002 */
    c->sp += 8;
L_049aa: /* 0x027049aa, 0243 */
    fumu_popn(c, 3);
L_049ac: /* 0x027049ac, 0640 */
    c->sp += 4;
    return;
    oracle_049ae(c, 0x027049aeu); return;
}
