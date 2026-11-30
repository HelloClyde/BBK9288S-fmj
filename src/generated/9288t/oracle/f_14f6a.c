#include "functions.h"

/* Original 0x02714f6a: 格式化 / format_binary64_segments */
void oracle_14f6a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02714f6au: goto L_14f6a;
    default: fumu_fault(entry); return;
    }
L_14f6a: /* 0x02714f6a, 0203 */
    fumu_pushn(c, 3);
L_14f6c: /* 0x02714f6c, 840b */
    c->sp -= 44;
L_14f6e: /* 0x02714f6e, 2e72 */
    r[2] = r[7];
L_14f70: /* 0x02714f70, 2e83 */
    r[3] = r[8];
L_14f72: /* 0x02714f72, 5c79 */
    fumu_store32(c->sp + 0x0000001cu, r[9]);
L_14f74: /* 0x02714f74, 2e24 */
    r[4] = r[2];
L_14f76: /* 0x02714f76, 2e35 */
    r[5] = r[3];
L_14f78: /* 0x02714f7c, 6805 */
    fumu_sub(c, r[5], 0x7ff00000u);
L_14f7e: /* 0x02714f7e, 1b11 */
    condition = fumu_condition(c, 13);
    r[1] = r[6]; /* delay slot */
    if (condition) { goto L_14fa0; }
    goto L_14f82;
L_14f80: /* 0x02714f80, 2e61 */
    r[1] = r[6];
L_14f82: /* 0x02714f82, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_14f84: /* 0x02714f84, 1a0e */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14fa0; }
L_14f86: /* 0x02714f88, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000020u);
L_14f8a: /* 0x02714f8e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027182c4u);
L_14f90: /* 0x02714f94, 1d50 */
    fumu_push(c, 0x02714f98u);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14f98;
L_14f96: /* 0x02714f96, 6c38 */
    r[8] = 0x00000003u;
L_14f98: /* 0x02714f98, 6c34 */
    r[4] = 0x00000003u;
L_14f9a: /* 0x02714f9c, 3c14 */
    fumu_store32(r[1] + 0x0000003cu, r[4]);
L_14f9e: /* 0x02714f9e, 1e15 */
    goto L_14fc8;
L_14fa0: /* 0x02714fa4, 6bf5 */
    fumu_sub(c, r[5], 0x7fefffffu);
L_14fa6: /* 0x02714fa6, 0f17 */
    condition = fumu_condition(c, 7);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_14fd4; }
    goto L_14faa;
L_14fa8: /* 0x02714fa8, 6c00 */
    r[0] = 0x00000000u;
L_14faa: /* 0x02714fac, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000020u);
L_14fae: /* 0x02714fb2, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027182c8u);
L_14fb4: /* 0x02714fb8, 1d3e */
    fumu_push(c, 0x02714fbcu);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14fbc;
L_14fba: /* 0x02714fba, 6c38 */
    r[8] = 0x00000003u;
L_14fbc: /* 0x02714fbc, 6c34 */
    r[4] = 0x00000003u;
L_14fbe: /* 0x02714fc0, 3c14 */
    fumu_store32(r[1] + 0x0000003cu, r[4]);
L_14fc2: /* 0x02714fc2, 6c04 */
    r[4] = 0x00000000u;
L_14fc4: /* 0x02714fc6, 3c14 */
    fumu_store32(r[1] + 0x00000038u, r[4]);
L_14fc8: /* 0x02714fca, 6cc4 */
    r[4] = 0x0000004cu;
L_14fcc: /* 0x02714fce, 3c14 */
    fumu_store32(r[1] + 0x0000000cu, r[4]);
L_14fd0: /* 0x02714fd2, 1e6b */
    goto L_154a8;
L_14fd4: /* 0x02714fd4, 5c60 */
    fumu_store32(c->sp + 0x00000018u, r[0]);
L_14fd6: /* 0x02714fd6, 2e26 */
    r[6] = r[2];
L_14fd8: /* 0x02714fd8, 2e37 */
    r[7] = r[3];
L_14fda: /* 0x02714fda, 6c08 */
    r[8] = 0x00000000u;
L_14fdc: /* 0x02714fe0, 6c09 */
    r[9] = 0x40240000u;
L_14fe2: /* 0x02714fe6, 1cd1 */
    fumu_push(c, 0x02714fe8u);
    oracle_15d88(c, 0x02715d88u);
L_14fe8: /* 0x02714fe8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_14fea: /* 0x02714fea, 0c3a */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_1505e; }
L_14fec: /* 0x02714fec, 5c80 */
    fumu_store32(c->sp + 0x00000020u, r[0]);
L_14fee: /* 0x02714ff2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271829cu);
L_14ff4: /* 0x02714ff4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_14ff6: /* 0x02714ff8, 0ea8 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15148; }
L_14ffa: /* 0x02714ffa, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_14ffc: /* 0x02714ffc, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_14ffe: /* 0x02714ffe, 2e40 */
    r[0] = r[4];
L_15000: /* 0x02715004, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271824cu);
L_15006: /* 0x02715006, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_15008: /* 0x02715008, 2e26 */
    r[6] = r[2];
L_1500a: /* 0x0271500a, 2e37 */
    r[7] = r[3];
L_1500c: /* 0x0271500c, 3008 */
    r[8] = fumu_load32(r[0] + 0x00000000u);
L_1500e: /* 0x02715010, 3009 */
    r[9] = fumu_load32(r[0] + 0x00000004u);
L_15012: /* 0x02715016, 1cb9 */
    fumu_push(c, 0x02715018u);
    oracle_15d88(c, 0x02715d88u);
L_15018: /* 0x02715018, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1501a: /* 0x0271501a, 0c15 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_15044; }
L_1501c: /* 0x0271501c, 2e26 */
    r[6] = r[2];
L_1501e: /* 0x0271501e, 2e37 */
    r[7] = r[3];
L_15020: /* 0x02715020, 3008 */
    r[8] = fumu_load32(r[0] + 0x00000000u);
L_15022: /* 0x02715024, 3009 */
    r[9] = fumu_load32(r[0] + 0x00000004u);
L_15026: /* 0x0271502a, 1cd7 */
    fumu_push(c, 0x0271502cu);
    oracle_159d8(c, 0x027159d8u);
L_1502c: /* 0x0271502c, 2e42 */
    r[2] = r[4];
L_1502e: /* 0x0271502e, 2e53 */
    r[3] = r[5];
L_15030: /* 0x02715030, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_15032: /* 0x02715032, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_15034: /* 0x02715038, 22f6 */
    r[6] = fumu_add(c, r[15], 0x0271829cu);
L_1503a: /* 0x0271503a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_1503c: /* 0x0271503c, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_1503e: /* 0x0271503e, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_15040: /* 0x02715040, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_15042: /* 0x02715042, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_15044: /* 0x02715044, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_15046: /* 0x02715046, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_15048: /* 0x02715048, 5c84 */
    fumu_store32(c->sp + 0x00000020u, r[4]);
L_1504a: /* 0x0271504a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_1504c: /* 0x02715050, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271829cu);
L_15052: /* 0x02715052, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_15054: /* 0x02715054, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_15056: /* 0x02715056, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_15058: /* 0x02715058, 08d1 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_14ffa; }
L_1505a: /* 0x0271505c, 1e76 */
    goto L_15148;
L_1505e: /* 0x0271505e, 2e26 */
    r[6] = r[2];
L_15060: /* 0x02715060, 2e37 */
    r[7] = r[3];
L_15062: /* 0x02715062, 6c08 */
    r[8] = 0x00000000u;
L_15064: /* 0x02715064, 6c09 */
    r[9] = 0x00000000u;
L_15066: /* 0x0271506a, 1c89 */
    fumu_push(c, 0x0271506cu);
    oracle_15d7c(c, 0x02715d7cu);
L_1506c: /* 0x0271506c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1506e: /* 0x0271506e, 0e6d */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15148; }
L_15070: /* 0x02715070, 2e26 */
    r[6] = r[2];
L_15072: /* 0x02715072, 2e37 */
    r[7] = r[3];
L_15074: /* 0x02715074, 6c08 */
    r[8] = 0x00000000u;
L_15076: /* 0x0271507a, 6c09 */
    r[9] = 0x3ff00000u;
L_1507c: /* 0x02715080, 1c8a */
    fumu_push(c, 0x02715082u);
    oracle_15d94(c, 0x02715d94u);
L_15082: /* 0x02715082, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_15084: /* 0x02715084, 0b62 */
    condition = fumu_condition(c, 5);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_15148; }
    goto L_15088;
L_15086: /* 0x02715086, 6c06 */
    r[6] = 0x00000000u;
L_15088: /* 0x02715088, 5c86 */
    fumu_store32(c->sp + 0x00000020u, r[6]);
L_1508a: /* 0x0271508e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271829cu);
L_15090: /* 0x02715090, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_15092: /* 0x02715092, 0e5b */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15148; }
L_15094: /* 0x02715094, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_15096: /* 0x02715096, 2044 */
    r[4] = (int)(signed char)fumu_load8(r[4] + 0x00000000u);
L_15098: /* 0x02715098, 5c94 */
    fumu_store32(c->sp + 0x00000024u, r[4]);
L_1509a: /* 0x0271509a, 5095 */
    r[5] = fumu_load32(c->sp + 0x00000024u);
L_1509c: /* 0x0271509e, 6a55 */
    fumu_sub(c, r[5], 0x00000065u);
L_150a0: /* 0x027150a0, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_150a8; }
L_150a2: /* 0x027150a4, 6855 */
    fumu_sub(c, r[5], 0x00000045u);
L_150a6: /* 0x027150a6, 1a17 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_150d4; }
L_150a8: /* 0x027150a8, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_150aa: /* 0x027150aa, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_150ac: /* 0x027150ac, 2e40 */
    r[0] = r[4];
L_150ae: /* 0x027150b2, 22f6 */
    r[6] = fumu_add(c, r[15], 0x0271824cu);
L_150b4: /* 0x027150b4, 2260 */
    r[0] = fumu_add(c, r[0], r[6]);
L_150b6: /* 0x027150b6, 2e26 */
    r[6] = r[2];
L_150b8: /* 0x027150b8, 2e37 */
    r[7] = r[3];
L_150ba: /* 0x027150ba, 3008 */
    r[8] = fumu_load32(r[0] + 0x00000000u);
L_150bc: /* 0x027150be, 3009 */
    r[9] = fumu_load32(r[0] + 0x00000004u);
L_150c0: /* 0x027150c4, 1c4c */
    fumu_push(c, 0x027150c6u);
    oracle_15f5c(c, 0x02715f5cu);
L_150c6: /* 0x027150c6, 2e46 */
    r[6] = r[4];
L_150c8: /* 0x027150c8, 2e57 */
    r[7] = r[5];
L_150ca: /* 0x027150ca, 6c08 */
    r[8] = 0x00000000u;
L_150cc: /* 0x027150d0, 6c09 */
    r[9] = 0x40240000u;
L_150d2: /* 0x027150d2, 1e16 */
    goto L_150fe;
L_150d4: /* 0x027150d4, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_150d6: /* 0x027150d6, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_150d8: /* 0x027150d8, 2e40 */
    r[0] = r[4];
L_150da: /* 0x027150de, 22f6 */
    r[6] = fumu_add(c, r[15], 0x0271824cu);
L_150e0: /* 0x027150e0, 2260 */
    r[0] = fumu_add(c, r[0], r[6]);
L_150e2: /* 0x027150e2, 2e26 */
    r[6] = r[2];
L_150e4: /* 0x027150e4, 2e37 */
    r[7] = r[3];
L_150e6: /* 0x027150e6, 3008 */
    r[8] = fumu_load32(r[0] + 0x00000000u);
L_150e8: /* 0x027150ea, 3009 */
    r[9] = fumu_load32(r[0] + 0x00000004u);
L_150ec: /* 0x027150f0, 1c36 */
    fumu_push(c, 0x027150f2u);
    oracle_15f5c(c, 0x02715f5cu);
L_150f2: /* 0x027150f2, 2e46 */
    r[6] = r[4];
L_150f4: /* 0x027150f4, 2e57 */
    r[7] = r[5];
L_150f6: /* 0x027150f6, 6c08 */
    r[8] = 0x00000000u;
L_150f8: /* 0x027150fc, 6c09 */
    r[9] = 0x3ff00000u;
L_150fe: /* 0x02715102, 1c49 */
    fumu_push(c, 0x02715104u);
    oracle_15d94(c, 0x02715d94u);
L_15104: /* 0x02715104, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_15106: /* 0x02715106, 0a15 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_15130; }
L_15108: /* 0x02715108, 2e26 */
    r[6] = r[2];
L_1510a: /* 0x0271510a, 2e37 */
    r[7] = r[3];
L_1510c: /* 0x0271510c, 3008 */
    r[8] = fumu_load32(r[0] + 0x00000000u);
L_1510e: /* 0x02715110, 3009 */
    r[9] = fumu_load32(r[0] + 0x00000004u);
L_15112: /* 0x02715116, 1c23 */
    fumu_push(c, 0x02715118u);
    oracle_15f5c(c, 0x02715f5cu);
L_15118: /* 0x02715118, 2e42 */
    r[2] = r[4];
L_1511a: /* 0x0271511a, 2e53 */
    r[3] = r[5];
L_1511c: /* 0x0271511c, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_1511e: /* 0x0271511e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_15120: /* 0x02715124, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271829cu);
L_15126: /* 0x02715126, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_15128: /* 0x02715128, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_1512a: /* 0x0271512a, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_1512c: /* 0x0271512c, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_1512e: /* 0x0271512e, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_15130: /* 0x02715130, 5086 */
    r[6] = fumu_load32(c->sp + 0x00000020u);
L_15132: /* 0x02715132, 6016 */
    r[6] = fumu_add(c, r[6], 0x00000001u);
L_15134: /* 0x02715134, 5c86 */
    fumu_store32(c->sp + 0x00000020u, r[6]);
L_15136: /* 0x02715136, 2e64 */
    r[4] = r[6];
L_15138: /* 0x02715138, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_1513a: /* 0x0271513e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271829cu);
L_15140: /* 0x02715140, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_15142: /* 0x02715142, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_15144: /* 0x02715144, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_15146: /* 0x02715146, 08aa */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_1509a; }
L_15148: /* 0x02715148, 5076 */
    r[6] = fumu_load32(c->sp + 0x0000001cu);
L_1514a: /* 0x0271514a, 2064 */
    r[4] = (int)(signed char)fumu_load8(r[6] + 0x00000000u);
L_1514c: /* 0x0271514e, 6a54 */
    fumu_sub(c, r[4], 0x00000065u);
L_15150: /* 0x02715150, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_1515a; }
L_15152: /* 0x02715154, 6854 */
    fumu_sub(c, r[4], 0x00000045u);
L_15156: /* 0x02715158, 1aab */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_152ae; }
L_1515a: /* 0x0271515c, 3014 */
    r[4] = fumu_load32(r[1] + 0x0000001cu);
L_1515e: /* 0x0271515e, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_15160: /* 0x02715160, 0904 */
    condition = fumu_condition(c, 4);
    r[0] = r[4]; /* delay slot */
    if (condition) { goto L_15168; }
    goto L_15164;
L_15162: /* 0x02715162, 2e40 */
    r[0] = r[4];
L_15164: /* 0x02715164, 1f03 */
    r[0] = fumu_add(c, r[0], 0x00000001u); /* delay slot */
    goto L_1516a;
L_15166: /* 0x02715166, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_15168: /* 0x02715168, 6d10 */
    r[0] = 0x00000011u;
L_1516a: /* 0x0271516a, a414 */
    r[4] = c->sp;
L_1516c: /* 0x0271516c, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_1516e: /* 0x0271516e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_15170: /* 0x02715170, 2e26 */
    r[6] = r[2];
L_15172: /* 0x02715172, 2e37 */
    r[7] = r[3];
L_15174: /* 0x02715174, a418 */
    r[8] = c->sp;
L_15176: /* 0x02715176, 6188 */
    r[8] = fumu_add(c, r[8], 0x00000018u);
L_15178: /* 0x0271517c, 1d99 */
    fumu_push(c, 0x02715180u);
    r[9] = r[0]; /* delay slot */
    oracle_154ae(c, 0x027154aeu);
    goto L_15180;
L_1517e: /* 0x0271517e, 2e09 */
    r[9] = r[0];
L_15180: /* 0x02715180, 2e40 */
    r[0] = r[4];
L_15182: /* 0x02715184, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000020u);
L_15186: /* 0x02715186, 4444 */
    r[4] = fumu_load8(c->sp + 0x00000004u);
L_15188: /* 0x02715188, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_1518a: /* 0x0271518a, 6c14 */
    r[4] = 0x00000001u;
L_1518c: /* 0x0271518c, 5c84 */
    fumu_store32(c->sp + 0x00000020u, r[4]);
L_1518e: /* 0x0271518e, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_15190: /* 0x02715190, 080a */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_151a4; }
L_15192: /* 0x02715194, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000010u);
L_15196: /* 0x02715198, 6884 */
    fumu_sub(c, r[4], 0x00000048u);
L_1519a: /* 0x0271519a, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_151a4; }
L_1519c: /* 0x0271519e, 3014 */
    r[4] = fumu_load32(r[1] + 0x0000001cu);
L_151a0: /* 0x027151a0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_151a2: /* 0x027151a2, 0e15 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_151cc; }
L_151a4: /* 0x027151a6, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000020u);
L_151a8: /* 0x027151a8, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_151aa: /* 0x027151aa, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_151ac: /* 0x027151ae, 6ee5 */
    r[5] = 0x0000002eu;
L_151b0: /* 0x027151b0, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_151b2: /* 0x027151b4, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000020u);
L_151b6: /* 0x027151b6, 6026 */
    r[6] = fumu_add(c, r[6], 0x00000002u);
L_151b8: /* 0x027151b8, a417 */
    r[7] = c->sp;
L_151ba: /* 0x027151ba, 6057 */
    r[7] = fumu_add(c, r[7], 0x00000005u);
L_151bc: /* 0x027151bc, 2e08 */
    r[8] = r[0];
L_151be: /* 0x027151c2, 1d39 */
    fumu_push(c, 0x027151c6u);
    r[8] = fumu_sub(c, r[8], 0x00000001u); /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_151c6;
L_151c4: /* 0x027151c4, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_151c6: /* 0x027151c6, 2e06 */
    r[6] = r[0];
L_151c8: /* 0x027151c8, 6016 */
    r[6] = fumu_add(c, r[6], 0x00000001u);
L_151ca: /* 0x027151ca, 5c86 */
    fumu_store32(c->sp + 0x00000020u, r[6]);
L_151cc: /* 0x027151cc, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_151ce: /* 0x027151d0, 3c14 */
    fumu_store32(r[1] + 0x0000003cu, r[4]);
L_151d2: /* 0x027151d2, 2e04 */
    r[4] = r[0];
L_151d4: /* 0x027151d4, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_151d6: /* 0x027151d8, 3015 */
    r[5] = fumu_load32(r[1] + 0x0000001cu);
L_151da: /* 0x027151da, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_151dc: /* 0x027151dc, 0f06 */
    condition = fumu_condition(c, 7);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_151e8; }
    goto L_151e0;
L_151de: /* 0x027151de, 2e54 */
    r[4] = r[5];
L_151e0: /* 0x027151e0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_151e2: /* 0x027151e2, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_151e4: /* 0x027151e6, 3c14 */
    fumu_store32(r[1] + 0x0000002cu, r[4]);
L_151e8: /* 0x027151ea, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000020u);
L_151ec: /* 0x027151ec, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_151ee: /* 0x027151ee, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_151f0: /* 0x027151f0, 5076 */
    r[6] = fumu_load32(c->sp + 0x0000001cu);
L_151f2: /* 0x027151f2, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000000u);
L_151f4: /* 0x027151f4, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_151f6: /* 0x027151f6, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_151f8: /* 0x027151f8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_151fa: /* 0x027151fa, 5c84 */
    fumu_store32(c->sp + 0x00000020u, r[4]);
L_151fc: /* 0x027151fc, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_151fe: /* 0x027151fe, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_15200: /* 0x02715200, 0c09 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_15212; }
L_15202: /* 0x02715204, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000020u);
L_15206: /* 0x02715206, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_15208: /* 0x02715208, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_1520a: /* 0x0271520c, 6eb5 */
    r[5] = 0x0000002bu;
L_1520e: /* 0x0271520e, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_15210: /* 0x02715210, 1e0c */
    goto L_15228;
L_15212: /* 0x02715214, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000020u);
L_15216: /* 0x02715216, 5086 */
    r[6] = fumu_load32(c->sp + 0x00000020u);
L_15218: /* 0x02715218, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_1521a: /* 0x0271521c, 6ed5 */
    r[5] = 0x0000002du;
L_1521e: /* 0x0271521e, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_15220: /* 0x02715220, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_15222: /* 0x02715222, 3e44 */
    r[4] = ~r[4]; fumu_nz(c, r[4]);
L_15224: /* 0x02715224, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_15226: /* 0x02715226, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_15228: /* 0x02715228, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_1522a: /* 0x0271522a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1522c: /* 0x0271522c, 5c84 */
    fumu_store32(c->sp + 0x00000020u, r[4]);
L_1522e: /* 0x0271522e, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_15230: /* 0x02715230, 6894 */
    fumu_sub(c, r[4], 0x00000009u);
L_15232: /* 0x02715232, 0f2a */
    condition = fumu_condition(c, 7);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_15286; }
    goto L_15236;
L_15234: /* 0x02715234, 2e46 */
    r[6] = r[4];
L_15236: /* 0x02715236, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_15238: /* 0x02715238, 0f15 */
    condition = fumu_condition(c, 7);
    r[2] = 0x0000000au; /* delay slot */
    if (condition) { goto L_15262; }
    goto L_1523c;
L_1523a: /* 0x0271523a, 6ca2 */
    r[2] = 0x0000000au;
L_1523c: /* 0x0271523c, a410 */
    r[0] = c->sp;
L_1523e: /* 0x0271523e, 6040 */
    r[0] = fumu_add(c, r[0], 0x00000004u);
L_15240: /* 0x02715240, 2220 */
    r[0] = fumu_add(c, r[0], r[2]);
L_15242: /* 0x02715246, 1d63 */
    fumu_push(c, 0x0271524au);
    r[7] = 0x0000000au; /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_1524a;
L_15248: /* 0x02715248, 6ca7 */
    r[7] = 0x0000000au;
L_1524a: /* 0x0271524a, 6304 */
    r[4] = fumu_add(c, r[4], 0x00000030u);
L_1524c: /* 0x0271524c, 3404 */
    fumu_store8(r[0] + 0x00000000u, r[4]);
L_1524e: /* 0x0271524e, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_15250: /* 0x02715254, 1d3a */
    fumu_push(c, 0x02715258u);
    r[7] = 0x0000000au; /* delay slot */
    oracle_162c8(c, 0x027162c8u);
    goto L_15258;
L_15256: /* 0x02715256, 6ca7 */
    r[7] = 0x0000000au;
L_15258: /* 0x02715258, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_1525a: /* 0x0271525a, 6412 */
    r[2] = fumu_sub(c, r[2], 0x00000001u);
L_1525c: /* 0x0271525c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1525e: /* 0x0271525e, 09ef */
    condition = fumu_condition(c, 4);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_1523c; }
    goto L_15262;
L_15260: /* 0x02715260, 2e46 */
    r[6] = r[4];
L_15262: /* 0x02715264, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000020u);
L_15266: /* 0x02715266, a417 */
    r[7] = c->sp;
L_15268: /* 0x02715268, 2227 */
    r[7] = fumu_add(c, r[7], r[2]);
L_1526a: /* 0x0271526a, 6ca8 */
    r[8] = 0x0000000au;
L_1526c: /* 0x0271526c, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_1526e: /* 0x0271526e, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_15270: /* 0x02715270, 6057 */
    r[7] = fumu_add(c, r[7], 0x00000005u);
L_15272: /* 0x02715276, 1ddf */
    fumu_push(c, 0x0271527au);
    r[8] = fumu_sub(c, r[8], r[2]); /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_1527a;
L_15278: /* 0x02715278, 2628 */
    r[8] = fumu_sub(c, r[8], r[2]);
L_1527a: /* 0x0271527a, 6cc4 */
    r[4] = 0x0000000cu;
L_1527c: /* 0x0271527c, 2624 */
    r[4] = fumu_sub(c, r[4], r[2]);
L_1527e: /* 0x02715280, 3c14 */
    fumu_store32(r[1] + 0x00000040u, r[4]);
L_15282: /* 0x02715284, 1ef3 */
    goto L_1546a;
L_15286: /* 0x02715288, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000020u);
L_1528a: /* 0x0271528a, 5086 */
    r[6] = fumu_load32(c->sp + 0x00000020u);
L_1528c: /* 0x0271528c, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_1528e: /* 0x02715290, 6f05 */
    r[5] = 0x00000030u;
L_15292: /* 0x02715292, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_15294: /* 0x02715296, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000020u);
L_15298: /* 0x02715298, 2e65 */
    r[5] = r[6];
L_1529a: /* 0x0271529a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_1529c: /* 0x0271529c, 4584 */
    r[4] = fumu_load8(c->sp + 0x00000018u);
L_1529e: /* 0x0271529e, 6304 */
    r[4] = fumu_add(c, r[4], 0x00000030u);
L_152a0: /* 0x027152a2, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_152a4: /* 0x027152a4, 6c44 */
    r[4] = 0x00000004u;
L_152a6: /* 0x027152a8, 3c14 */
    fumu_store32(r[1] + 0x00000040u, r[4]);
L_152aa: /* 0x027152ac, 1edf */
    goto L_1546a;
L_152ae: /* 0x027152ae, 5065 */
    r[5] = fumu_load32(c->sp + 0x00000018u);
L_152b0: /* 0x027152b0, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_152b2: /* 0x027152b2, 0b62 */
    condition = fumu_condition(c, 5);
    r[4] = 0x00000010u; /* delay slot */
    if (condition) { goto L_15376; }
    goto L_152b6;
L_152b4: /* 0x027152b4, 6d04 */
    r[4] = 0x00000010u;
L_152b6: /* 0x027152b6, 3e55 */
    r[5] = ~r[5]; fumu_nz(c, r[5]);
L_152b8: /* 0x027152ba, 3014 */
    r[4] = fumu_load32(r[1] + 0x0000001cu);
L_152bc: /* 0x027152bc, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_152be: /* 0x027152be, 0904 */
    condition = fumu_condition(c, 4);
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_152c6; }
    goto L_152c2;
L_152c0: /* 0x027152c0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_152c2: /* 0x027152c2, 1f08 */
    r[0] = 0x00000000u; /* delay slot */
    goto L_152d2;
L_152c4: /* 0x027152c4, 6c00 */
    r[0] = 0x00000000u;
L_152c6: /* 0x027152c6, 5065 */
    r[5] = fumu_load32(c->sp + 0x00000018u);
L_152c8: /* 0x027152c8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_152ca: /* 0x027152ca, 6914 */
    fumu_sub(c, r[4], 0x00000011u);
L_152cc: /* 0x027152cc, 0903 */
    condition = fumu_condition(c, 4);
    r[0] = 0x00000011u; /* delay slot */
    if (condition) { goto L_152d2; }
    goto L_152d0;
L_152ce: /* 0x027152ce, 6d10 */
    r[0] = 0x00000011u;
L_152d0: /* 0x027152d0, 2e40 */
    r[0] = r[4];
L_152d2: /* 0x027152d2, a414 */
    r[4] = c->sp;
L_152d4: /* 0x027152d4, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_152d6: /* 0x027152d6, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_152d8: /* 0x027152d8, 2e26 */
    r[6] = r[2];
L_152da: /* 0x027152da, 2e37 */
    r[7] = r[3];
L_152dc: /* 0x027152dc, a418 */
    r[8] = c->sp;
L_152de: /* 0x027152de, 6188 */
    r[8] = fumu_add(c, r[8], 0x00000018u);
L_152e0: /* 0x027152e4, 1de5 */
    fumu_push(c, 0x027152e8u);
    r[9] = r[0]; /* delay slot */
    oracle_154ae(c, 0x027154aeu);
    goto L_152e8;
L_152e6: /* 0x027152e6, 2e09 */
    r[9] = r[0];
L_152e8: /* 0x027152e8, 2e40 */
    r[0] = r[4];
L_152ea: /* 0x027152ec, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000020u);
L_152ee: /* 0x027152f0, 6f04 */
    r[4] = 0x00000030u;
L_152f2: /* 0x027152f2, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_152f4: /* 0x027152f4, 6c14 */
    r[4] = 0x00000001u;
L_152f6: /* 0x027152f6, 5c84 */
    fumu_store32(c->sp + 0x00000020u, r[4]);
L_152f8: /* 0x027152f8, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_152fa: /* 0x027152fa, 080a */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_1530e; }
L_152fc: /* 0x027152fe, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000010u);
L_15300: /* 0x02715302, 6884 */
    fumu_sub(c, r[4], 0x00000048u);
L_15304: /* 0x02715304, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_1530e; }
L_15306: /* 0x02715308, 3014 */
    r[4] = fumu_load32(r[1] + 0x0000001cu);
L_1530a: /* 0x0271530a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1530c: /* 0x0271530c, 0e14 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15334; }
L_1530e: /* 0x02715310, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000020u);
L_15312: /* 0x02715312, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_15314: /* 0x02715314, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_15316: /* 0x02715318, 6ee5 */
    r[5] = 0x0000002eu;
L_1531a: /* 0x0271531a, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_1531c: /* 0x0271531c, 5086 */
    r[6] = fumu_load32(c->sp + 0x00000020u);
L_1531e: /* 0x0271531e, 6016 */
    r[6] = fumu_add(c, r[6], 0x00000001u);
L_15320: /* 0x02715320, 5c86 */
    fumu_store32(c->sp + 0x00000020u, r[6]);
L_15322: /* 0x02715324, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000020u);
L_15326: /* 0x02715326, 6026 */
    r[6] = fumu_add(c, r[6], 0x00000002u);
L_15328: /* 0x02715328, a417 */
    r[7] = c->sp;
L_1532a: /* 0x0271532a, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_1532c: /* 0x02715330, 1d82 */
    fumu_push(c, 0x02715334u);
    r[8] = r[0]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_15334;
L_15332: /* 0x02715332, 2e08 */
    r[8] = r[0];
L_15334: /* 0x02715334, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_15336: /* 0x02715338, 3c14 */
    fumu_store32(r[1] + 0x0000003cu, r[4]);
L_1533a: /* 0x0271533c, 3c10 */
    fumu_store32(r[1] + 0x00000040u, r[0]);
L_1533e: /* 0x0271533e, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_15340: /* 0x02715340, 3e45 */
    r[5] = ~r[4]; fumu_nz(c, r[5]);
L_15342: /* 0x02715344, 3014 */
    r[4] = fumu_load32(r[1] + 0x0000001cu);
L_15346: /* 0x02715346, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_15348: /* 0x02715348, 0c04 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_15350; }
L_1534a: /* 0x0271534c, 3c15 */
    fumu_store32(r[1] + 0x0000002cu, r[5]);
L_1534e: /* 0x0271534e, 1e03 */
    goto L_15354;
L_15350: /* 0x02715352, 3c14 */
    fumu_store32(r[1] + 0x0000002cu, r[4]);
L_15354: /* 0x02715356, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000040u);
L_15358: /* 0x0271535a, 3017 */
    r[7] = fumu_load32(r[1] + 0x0000002cu);
L_1535c: /* 0x0271535c, 2e64 */
    r[4] = r[6];
L_1535e: /* 0x0271535e, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_15360: /* 0x02715362, 3015 */
    r[5] = fumu_load32(r[1] + 0x0000001cu);
L_15364: /* 0x02715364, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_15366: /* 0x02715368, 0f81 */
    condition = fumu_condition(c, 7);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_1546a; }
    goto L_1536c;
L_1536a: /* 0x0271536a, 2e54 */
    r[4] = r[5];
L_1536c: /* 0x0271536c, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_1536e: /* 0x0271536e, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_15370: /* 0x02715372, 3c14 */
    fumu_store32(r[1] + 0x00000030u, r[4]);
L_15374: /* 0x02715374, 1e7b */
    goto L_1546a;
L_15376: /* 0x02715376, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_15378: /* 0x0271537a, 3018 */
    r[8] = fumu_load32(r[1] + 0x0000001cu);
L_1537c: /* 0x0271537c, 2a48 */
    fumu_sub(c, r[8], r[4]);
L_1537e: /* 0x0271537e, 0b05 */
    condition = fumu_condition(c, 5);
    r[0] = r[8]; /* delay slot */
    if (condition) { goto L_15388; }
    goto L_15382;
L_15380: /* 0x02715380, 2e80 */
    r[0] = r[8];
L_15382: /* 0x02715382, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_15384: /* 0x02715384, 1f03 */
    r[0] = fumu_add(c, r[0], r[5]); /* delay slot */
    goto L_1538a;
L_15386: /* 0x02715386, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_15388: /* 0x02715388, 6d10 */
    r[0] = 0x00000011u;
L_1538a: /* 0x0271538a, a415 */
    r[5] = c->sp;
L_1538c: /* 0x0271538c, 6045 */
    r[5] = fumu_add(c, r[5], 0x00000004u);
L_1538e: /* 0x0271538e, 5ca5 */
    fumu_store32(c->sp + 0x00000028u, r[5]);
L_15390: /* 0x02715390, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_15392: /* 0x02715392, 2e26 */
    r[6] = r[2];
L_15394: /* 0x02715394, 2e37 */
    r[7] = r[3];
L_15396: /* 0x02715396, a418 */
    r[8] = c->sp;
L_15398: /* 0x02715398, 6188 */
    r[8] = fumu_add(c, r[8], 0x00000018u);
L_1539a: /* 0x0271539e, 1d88 */
    fumu_push(c, 0x027153a2u);
    r[9] = r[0]; /* delay slot */
    oracle_154ae(c, 0x027154aeu);
    goto L_153a2;
L_153a0: /* 0x027153a0, 2e09 */
    r[9] = r[0];
L_153a2: /* 0x027153a2, 2e40 */
    r[0] = r[4];
L_153a4: /* 0x027153a4, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_153a6: /* 0x027153a6, 2e48 */
    r[8] = r[4];
L_153a8: /* 0x027153a8, 6018 */
    r[8] = fumu_add(c, r[8], 0x00000001u);
L_153aa: /* 0x027153aa, 2a80 */
    fumu_sub(c, r[0], r[8]);
L_153ac: /* 0x027153ac, 0e34 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15414; }
L_153ae: /* 0x027153b0, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000020u);
L_153b2: /* 0x027153b2, 50a7 */
    r[7] = fumu_load32(c->sp + 0x00000028u);
L_153b4: /* 0x027153b8, 1c3e */
    fumu_push(c, 0x027153bau);
    oracle_15634(c, 0x02715634u);
L_153ba: /* 0x027153ba, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_153bc: /* 0x027153be, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000020u);
L_153c0: /* 0x027153c0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_153c2: /* 0x027153c4, 6ee5 */
    r[5] = 0x0000002eu;
L_153c6: /* 0x027153c8, 3445 */
    fumu_store8(r[4] + 0x00000001u, r[5]);
L_153ca: /* 0x027153ca, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_153cc: /* 0x027153ce, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000020u);
L_153d0: /* 0x027153d0, 2e46 */
    r[6] = r[4];
L_153d2: /* 0x027153d2, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_153d4: /* 0x027153d4, 2e47 */
    r[7] = r[4];
L_153d6: /* 0x027153d6, 50a5 */
    r[5] = fumu_load32(c->sp + 0x00000028u);
L_153d8: /* 0x027153d8, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_153da: /* 0x027153da, 2e08 */
    r[8] = r[0];
L_153dc: /* 0x027153dc, 2648 */
    r[8] = fumu_sub(c, r[8], r[4]);
L_153de: /* 0x027153de, 6026 */
    r[6] = fumu_add(c, r[6], 0x00000002u);
L_153e0: /* 0x027153e0, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_153e2: /* 0x027153e6, 1d27 */
    fumu_push(c, 0x027153eau);
    r[8] = fumu_sub(c, r[8], 0x00000001u); /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_153ea;
L_153e8: /* 0x027153e8, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_153ea: /* 0x027153ea, 5068 */
    r[8] = fumu_load32(c->sp + 0x00000018u);
L_153ec: /* 0x027153ec, 2e84 */
    r[4] = r[8];
L_153ee: /* 0x027153ee, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_153f0: /* 0x027153f2, 3c14 */
    fumu_store32(r[1] + 0x0000003cu, r[4]);
L_153f4: /* 0x027153f4, 2e04 */
    r[4] = r[0];
L_153f6: /* 0x027153f6, 2684 */
    r[4] = fumu_sub(c, r[4], r[8]);
L_153f8: /* 0x027153fa, 3c14 */
    fumu_store32(r[1] + 0x00000040u, r[4]);
L_153fc: /* 0x027153fc, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_153fe: /* 0x02715400, 3015 */
    r[5] = fumu_load32(r[1] + 0x0000001cu);
L_15402: /* 0x02715402, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_15404: /* 0x02715404, 0f33 */
    condition = fumu_condition(c, 7);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_1546a; }
    goto L_15408;
L_15406: /* 0x02715406, 2e54 */
    r[4] = r[5];
L_15408: /* 0x02715408, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_1540a: /* 0x0271540a, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_1540c: /* 0x0271540c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1540e: /* 0x02715410, 3c14 */
    fumu_store32(r[1] + 0x00000030u, r[4]);
L_15412: /* 0x02715412, 1e2c */
    goto L_1546a;
L_15414: /* 0x02715416, 3016 */
    r[6] = fumu_load32(r[1] + 0x00000020u);
L_15418: /* 0x02715418, a417 */
    r[7] = c->sp;
L_1541a: /* 0x0271541a, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_1541c: /* 0x02715420, 1d0a */
    fumu_push(c, 0x02715424u);
    r[8] = r[0]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_15424;
L_15422: /* 0x02715422, 2e08 */
    r[8] = r[0];
L_15424: /* 0x02715426, 3c10 */
    fumu_store32(r[1] + 0x0000003cu, r[0]);
L_15428: /* 0x0271542a, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000010u);
L_1542c: /* 0x0271542e, 6884 */
    fumu_sub(c, r[4], 0x00000048u);
L_15430: /* 0x02715430, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_1543a; }
L_15432: /* 0x02715434, 3014 */
    r[4] = fumu_load32(r[1] + 0x0000001cu);
L_15436: /* 0x02715436, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_15438: /* 0x02715438, 0e0e */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15454; }
L_1543a: /* 0x0271543c, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000020u);
L_1543e: /* 0x0271543e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_15440: /* 0x02715442, 6ee5 */
    r[5] = 0x0000002eu;
L_15444: /* 0x02715444, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_15446: /* 0x02715446, 6c14 */
    r[4] = 0x00000001u;
L_15448: /* 0x0271544a, 3c14 */
    fumu_store32(r[1] + 0x00000040u, r[4]);
L_1544c: /* 0x0271544e, 3014 */
    r[4] = fumu_load32(r[1] + 0x0000001cu);
L_15450: /* 0x02715452, 3c14 */
    fumu_store32(r[1] + 0x00000030u, r[4]);
L_15454: /* 0x02715454, 5065 */
    r[5] = fumu_load32(c->sp + 0x00000018u);
L_15456: /* 0x02715456, 2e54 */
    r[4] = r[5];
L_15458: /* 0x02715458, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1545a: /* 0x0271545a, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_1545c: /* 0x0271545c, 0f07 */
    condition = fumu_condition(c, 7);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_1546a; }
    goto L_15460;
L_1545e: /* 0x0271545e, 2e04 */
    r[4] = r[0];
L_15460: /* 0x02715460, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_15462: /* 0x02715462, 2645 */
    r[5] = fumu_sub(c, r[5], r[4]);
L_15464: /* 0x02715464, 2e54 */
    r[4] = r[5];
L_15466: /* 0x02715468, 3c14 */
    fumu_store32(r[1] + 0x0000002cu, r[4]);
L_1546a: /* 0x0271546c, 3014 */
    r[4] = fumu_load32(r[1] + 0x0000000cu);
L_1546e: /* 0x02715470, 6884 */
    fumu_sub(c, r[4], 0x00000048u);
L_15472: /* 0x02715472, 1a1b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_154a8; }
L_15474: /* 0x02715476, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000004u);
L_15478: /* 0x0271547a, 68c4 */
    fumu_sub(c, r[4], 0x0000004cu);
L_1547c: /* 0x0271547c, 1a16 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_154a8; }
L_1547e: /* 0x02715480, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000038u);
L_15482: /* 0x02715484, 3014 */
    r[4] = fumu_load32(r[1] + 0x0000003cu);
L_15486: /* 0x02715486, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_15488: /* 0x0271548a, 3014 */
    r[4] = fumu_load32(r[1] + 0x0000002cu);
L_1548c: /* 0x0271548c, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_1548e: /* 0x02715490, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000040u);
L_15492: /* 0x02715492, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_15494: /* 0x02715496, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000030u);
L_15498: /* 0x02715498, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_1549a: /* 0x0271549c, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000018u);
L_1549e: /* 0x0271549e, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_154a0: /* 0x027154a0, 0f04 */
    condition = fumu_condition(c, 7);
    r[4] = fumu_sub(c, r[4], r[5]); /* delay slot */
    if (condition) { goto L_154a8; }
    goto L_154a4;
L_154a2: /* 0x027154a2, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_154a4: /* 0x027154a6, 3c14 */
    fumu_store32(r[1] + 0x00000028u, r[4]);
L_154a8: /* 0x027154a8, 800b */
    c->sp += 44;
L_154aa: /* 0x027154aa, 0243 */
    fumu_popn(c, 3);
L_154ac: /* 0x027154ac, 0640 */
    c->sp += 4;
    return;
    oracle_154ae(c, 0x027154aeu); return;
}
