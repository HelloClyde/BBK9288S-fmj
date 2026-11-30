#include "functions.h"

/* Original 0x0270a8c0: 文本 / 绘制并排版分页说明 */
void oracle_0a8c0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270a8c0u: goto L_0a8c0;
    default: fumu_fault(entry); return;
    }
L_0a8c0: /* 0x0270a8c0, 0203 */
    fumu_pushn(c, 3);
L_0a8c2: /* 0x0270a8c2, 840f */
    c->sp -= 60;
L_0a8c4: /* 0x0270a8c4, a566 */
    r[6] = (unsigned char)r[6];
L_0a8c6: /* 0x0270a8c6, 5ca6 */
    fumu_store32(c->sp + 0x00000028u, r[6]);
L_0a8c8: /* 0x0270a8c8, a577 */
    r[7] = (unsigned char)r[7];
L_0a8ca: /* 0x0270a8ca, 5cb7 */
    fumu_store32(c->sp + 0x0000002cu, r[7]);
L_0a8cc: /* 0x0270a8cc, a588 */
    r[8] = (unsigned char)r[8];
L_0a8ce: /* 0x0270a8d0, 4504 */
    r[4] = fumu_load8(c->sp + 0x00000050u);
L_0a8d2: /* 0x0270a8d2, 5cc4 */
    fumu_store32(c->sp + 0x00000030u, r[4]);
L_0a8d4: /* 0x0270a8d4, 2668 */
    r[8] = fumu_sub(c, r[8], r[6]);
L_0a8d6: /* 0x0270a8d6, 2e84 */
    r[4] = r[8];
L_0a8d8: /* 0x0270a8d8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a8da: /* 0x0270a8da, 0b03 */
    condition = fumu_condition(c, 5);
    r[9] = (unsigned char)r[9]; /* delay slot */
    if (condition) { goto L_0a8e0; }
    goto L_0a8de;
L_0a8dc: /* 0x0270a8dc, a599 */
    r[9] = (unsigned char)r[9];
L_0a8de: /* 0x0270a8de, 6074 */
    r[4] = fumu_add(c, r[4], 0x00000007u);
L_0a8e0: /* 0x0270a8e0, 9034 */
    r[4] = (int)r[4] >> 3; fumu_nz(c, r[4]);
L_0a8e2: /* 0x0270a8e2, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0a8e4: /* 0x0270a8e4, a547 */
    r[7] = (unsigned char)r[4];
L_0a8e6: /* 0x0270a8e6, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0a8e8: /* 0x0270a8ea, 19a5 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0aa34; }
    goto L_0a8ee;
L_0a8ec: /* 0x0270a8ec, 6c04 */
    r[4] = 0x00000000u;
L_0a8ee: /* 0x0270a8ee, 50b5 */
    r[5] = fumu_load32(c->sp + 0x0000002cu);
L_0a8f0: /* 0x0270a8f0, 2659 */
    r[9] = fumu_sub(c, r[9], r[5]);
L_0a8f2: /* 0x0270a8f2, 2e94 */
    r[4] = r[9];
L_0a8f4: /* 0x0270a8f4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a8f6: /* 0x0270a8f6, 0a02 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_0a8fa; }
L_0a8f8: /* 0x0270a8f8, 60f4 */
    r[4] = fumu_add(c, r[4], 0x0000000fu);
L_0a8fa: /* 0x0270a8fa, 9044 */
    r[4] = (int)r[4] >> 4; fumu_nz(c, r[4]);
L_0a8fc: /* 0x0270a8fc, a544 */
    r[4] = (unsigned char)r[4];
L_0a8fe: /* 0x0270a8fe, 5ce4 */
    fumu_store32(c->sp + 0x00000038u, r[4]);
L_0a900: /* 0x0270a900, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0a902: /* 0x0270a904, 1998 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0aa34; }
    goto L_0a908;
L_0a906: /* 0x0270a906, 6c04 */
    r[4] = 0x00000000u;
L_0a908: /* 0x0270a908, 5cd4 */
    fumu_store32(c->sp + 0x00000034u, r[4]);
L_0a90a: /* 0x0270a90a, 2e46 */
    r[6] = r[4];
L_0a90c: /* 0x0270a90e, 6c08 */
    r[8] = 0x00000080u;
L_0a910: /* 0x0270a910, 1f08 */
    r[5] = 0x00000000u; /* delay slot */
    goto L_0a920;
L_0a912: /* 0x0270a912, 6c05 */
    r[5] = 0x00000000u;
L_0a914: /* 0x0270a914, 2e64 */
    r[4] = r[6];
L_0a916: /* 0x0270a916, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a918: /* 0x0270a918, a546 */
    r[6] = (unsigned char)r[4];
L_0a91a: /* 0x0270a91a, 2e54 */
    r[4] = r[5];
L_0a91c: /* 0x0270a91c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a91e: /* 0x0270a91e, a545 */
    r[5] = (unsigned char)r[4];
L_0a920: /* 0x0270a920, 2a75 */
    fumu_sub(c, r[5], r[7]);
L_0a922: /* 0x0270a922, 1014 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_0a94a; }
L_0a924: /* 0x0270a924, 5154 */
    r[4] = fumu_load32(c->sp + 0x00000054u);
L_0a926: /* 0x0270a926, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0a928: /* 0x0270a928, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0a92a: /* 0x0270a92a, 2a84 */
    fumu_sub(c, r[4], r[8]);
L_0a92c: /* 0x0270a92c, 1609 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0a93e; }
L_0a92e: /* 0x0270a92e, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_0a930: /* 0x0270a930, 2a75 */
    fumu_sub(c, r[5], r[7]);
L_0a932: /* 0x0270a932, 090c */
    condition = fumu_condition(c, 4);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0a94a; }
    goto L_0a936;
L_0a934: /* 0x0270a934, 2e64 */
    r[4] = r[6];
L_0a936: /* 0x0270a936, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a938: /* 0x0270a938, a546 */
    r[6] = (unsigned char)r[4];
L_0a93a: /* 0x0270a93a, 1fed */
    r[5] = (unsigned char)r[5]; /* delay slot */
    goto L_0a914;
L_0a93c: /* 0x0270a93c, a555 */
    r[5] = (unsigned char)r[5];
L_0a93e: /* 0x0270a93e, 5154 */
    r[4] = fumu_load32(c->sp + 0x00000054u);
L_0a940: /* 0x0270a940, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0a942: /* 0x0270a942, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0a944: /* 0x0270a944, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0a946: /* 0x0270a946, 1be8 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0a916; }
    goto L_0a94a;
L_0a948: /* 0x0270a948, 2e64 */
    r[4] = r[6];
L_0a94a: /* 0x0270a94a, a414 */
    r[4] = c->sp;
L_0a94c: /* 0x0270a94c, 50d5 */
    r[5] = fumu_load32(c->sp + 0x00000034u);
L_0a94e: /* 0x0270a94e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a950: /* 0x0270a950, 3446 */
    fumu_store8(r[4] + 0x00000000u, r[6]);
L_0a952: /* 0x0270a952, 5154 */
    r[4] = fumu_load32(c->sp + 0x00000054u);
L_0a954: /* 0x0270a954, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0a956: /* 0x0270a956, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0a958: /* 0x0270a958, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0a95a: /* 0x0270a95a, 1908 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0a96a; }
    goto L_0a95e;
L_0a95c: /* 0x0270a95c, 2e54 */
    r[4] = r[5];
L_0a95e: /* 0x0270a95e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a960: /* 0x0270a960, a544 */
    r[4] = (unsigned char)r[4];
L_0a962: /* 0x0270a962, 5cd4 */
    fumu_store32(c->sp + 0x00000034u, r[4]);
L_0a964: /* 0x0270a964, 68c4 */
    fumu_sub(c, r[4], 0x0000000cu);
L_0a966: /* 0x0270a966, 17dd */
    condition = fumu_condition(c, 11);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0a920; }
    goto L_0a96a;
L_0a968: /* 0x0270a968, 6c05 */
    r[5] = 0x00000000u;
L_0a96a: /* 0x0270a96a, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_0a96c: /* 0x0270a96c, 50d5 */
    r[5] = fumu_load32(c->sp + 0x00000034u);
L_0a96e: /* 0x0270a96e, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_0a970: /* 0x0270a970, 1511 */
    condition = fumu_condition(c, 10);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0a992; }
    goto L_0a974;
L_0a972: /* 0x0270a972, 2e54 */
    r[4] = r[5];
L_0a974: /* 0x0270a974, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a976: /* 0x0270a976, 50e5 */
    r[5] = fumu_load32(c->sp + 0x00000038u);
L_0a978: /* 0x0270a978, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0a97a: /* 0x0270a97a, 0d05 */
    condition = fumu_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0a984; }
    goto L_0a97e;
L_0a97c: /* 0x0270a97c, 6c04 */
    r[4] = 0x00000000u;
L_0a97e: /* 0x0270a97e, 1e09 */
    goto L_0a990;
L_0a980: /* 0x0270a980, 50d4 */
    r[4] = fumu_load32(c->sp + 0x00000034u);
L_0a982: /* 0x0270a982, 1e59 */
    goto L_0aa34;
L_0a984: /* 0x0270a984, 50e4 */
    r[4] = fumu_load32(c->sp + 0x00000038u);
L_0a986: /* 0x0270a986, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0a988: /* 0x0270a988, 50d5 */
    r[5] = fumu_load32(c->sp + 0x00000034u);
L_0a98a: /* 0x0270a98a, 2645 */
    r[5] = fumu_sub(c, r[5], r[4]);
L_0a98c: /* 0x0270a98c, 2e54 */
    r[4] = r[5];
L_0a98e: /* 0x0270a98e, a544 */
    r[4] = (unsigned char)r[4];
L_0a990: /* 0x0270a990, 5cc4 */
    fumu_store32(c->sp + 0x00000030u, r[4]);
L_0a992: /* 0x0270a992, 6c02 */
    r[2] = 0x00000000u;
L_0a994: /* 0x0270a994, 50e4 */
    r[4] = fumu_load32(c->sp + 0x00000038u);
L_0a996: /* 0x0270a996, 2a42 */
    fumu_sub(c, r[2], r[4]);
L_0a998: /* 0x0270a998, 1344 */
    condition = fumu_condition(c, 9);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0aa20; }
    goto L_0a99c;
L_0a99a: /* 0x0270a99a, 2e24 */
    r[4] = r[2];
L_0a99c: /* 0x0270a99c, a413 */
    r[3] = c->sp;
L_0a99e: /* 0x0270a99e, 6103 */
    r[3] = fumu_add(c, r[3], 0x00000010u);
L_0a9a0: /* 0x0270a9a0, 50c5 */
    r[5] = fumu_load32(c->sp + 0x00000030u);
L_0a9a2: /* 0x0270a9a2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a9a4: /* 0x0270a9a4, 50d5 */
    r[5] = fumu_load32(c->sp + 0x00000034u);
L_0a9a6: /* 0x0270a9a6, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_0a9a8: /* 0x0270a9a8, 09ec */
    condition = fumu_condition(c, 4);
    r[1] = r[2]; /* delay slot */
    if (condition) { goto L_0a980; }
    goto L_0a9ac;
L_0a9aa: /* 0x0270a9aa, 2e21 */
    r[1] = r[2];
L_0a9ac: /* 0x0270a9ac, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_0a9ae: /* 0x0270a9ae, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_0a9b0: /* 0x0270a9b0, 2e14 */
    r[4] = r[1];
L_0a9b2: /* 0x0270a9b2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a9b4: /* 0x0270a9b4, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0a9b6: /* 0x0270a9b6, 0f12 */
    condition = fumu_condition(c, 7);
    r[4] = fumu_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_0a9da; }
    goto L_0a9ba;
L_0a9b8: /* 0x0270a9b8, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_0a9ba: /* 0x0270a9ba, a410 */
    r[0] = c->sp;
L_0a9bc: /* 0x0270a9bc, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0a9be: /* 0x0270a9be, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_0a9c0: /* 0x0270a9c0, 2e36 */
    r[6] = r[3];
L_0a9c2: /* 0x0270a9c2, 5157 */
    r[7] = fumu_load32(c->sp + 0x00000054u);
L_0a9c4: /* 0x0270a9c4, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0a9c6: /* 0x0270a9ca, 1d35 */
    fumu_push(c, 0x0270a9ceu);
    r[8] = 0x00000014u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0a9ce;
L_0a9cc: /* 0x0270a9cc, 6d48 */
    r[8] = 0x00000014u;
L_0a9ce: /* 0x0270a9ce, a414 */
    r[4] = c->sp;
L_0a9d0: /* 0x0270a9d0, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0a9d2: /* 0x0270a9d2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0a9d4: /* 0x0270a9d4, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000000u);
L_0a9d6: /* 0x0270a9d6, 1f0f */
    r[4] = fumu_sub(c, r[4], r[5]); /* delay slot */
    goto L_0a9f4;
L_0a9d8: /* 0x0270a9d8, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0a9da: /* 0x0270a9da, 2e36 */
    r[6] = r[3];
L_0a9dc: /* 0x0270a9dc, 5157 */
    r[7] = fumu_load32(c->sp + 0x00000054u);
L_0a9de: /* 0x0270a9e2, 1d29 */
    fumu_push(c, 0x0270a9e6u);
    r[8] = 0x00000014u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0a9e6;
L_0a9e4: /* 0x0270a9e4, 6d48 */
    r[8] = 0x00000014u;
L_0a9e6: /* 0x0270a9e6, 2e24 */
    r[4] = r[2];
L_0a9e8: /* 0x0270a9e8, 50c5 */
    r[5] = fumu_load32(c->sp + 0x00000030u);
L_0a9ea: /* 0x0270a9ea, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a9ec: /* 0x0270a9ec, a415 */
    r[5] = c->sp;
L_0a9ee: /* 0x0270a9ee, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0a9f0: /* 0x0270a9f0, 2e54 */
    r[4] = r[5];
L_0a9f2: /* 0x0270a9f2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0a9f4: /* 0x0270a9f4, 2e35 */
    r[5] = r[3];
L_0a9f6: /* 0x0270a9f6, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0a9f8: /* 0x0270a9f8, 2e54 */
    r[4] = r[5];
L_0a9fa: /* 0x0270a9fa, 6c05 */
    r[5] = 0x00000000u;
L_0a9fc: /* 0x0270a9fc, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_0a9fe: /* 0x0270a9fe, 2e24 */
    r[4] = r[2];
L_0aa00: /* 0x0270aa00, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_0aa02: /* 0x0270aa02, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_0aa04: /* 0x0270aa04, 50b7 */
    r[7] = fumu_load32(c->sp + 0x0000002cu);
L_0aa06: /* 0x0270aa06, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0aa08: /* 0x0270aa08, a418 */
    r[8] = c->sp;
L_0aa0a: /* 0x0270aa0e, 1d9a */
    fumu_push(c, 0x0270aa12u);
    r[8] = fumu_add(c, r[8], 0x00000010u); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0aa12;
L_0aa10: /* 0x0270aa10, 6108 */
    r[8] = fumu_add(c, r[8], 0x00000010u);
L_0aa12: /* 0x0270aa12, 2e24 */
    r[4] = r[2];
L_0aa14: /* 0x0270aa14, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0aa16: /* 0x0270aa16, a542 */
    r[2] = (unsigned char)r[4];
L_0aa18: /* 0x0270aa18, 50e4 */
    r[4] = fumu_load32(c->sp + 0x00000038u);
L_0aa1a: /* 0x0270aa1a, 2a42 */
    fumu_sub(c, r[2], r[4]);
L_0aa1c: /* 0x0270aa1c, 15c2 */
    condition = fumu_condition(c, 10);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0a9a0; }
    goto L_0aa20;
L_0aa1e: /* 0x0270aa1e, 2e24 */
    r[4] = r[2];
L_0aa20: /* 0x0270aa20, 50e5 */
    r[5] = fumu_load32(c->sp + 0x00000038u);
L_0aa22: /* 0x0270aa22, 2a52 */
    fumu_sub(c, r[2], r[5]);
L_0aa24: /* 0x0270aa24, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0aa2e; }
    goto L_0aa28;
L_0aa26: /* 0x0270aa26, 2e24 */
    r[4] = r[2];
L_0aa28: /* 0x0270aa28, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0aa2a: /* 0x0270aa2a, a542 */
    r[2] = (unsigned char)r[4];
L_0aa2c: /* 0x0270aa2c, 2e24 */
    r[4] = r[2];
L_0aa2e: /* 0x0270aa2e, 50c5 */
    r[5] = fumu_load32(c->sp + 0x00000030u);
L_0aa30: /* 0x0270aa30, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0aa32: /* 0x0270aa32, a544 */
    r[4] = (unsigned char)r[4];
L_0aa34: /* 0x0270aa34, 800f */
    c->sp += 60;
L_0aa36: /* 0x0270aa36, 0243 */
    fumu_popn(c, 3);
L_0aa38: /* 0x0270aa38, 0640 */
    c->sp += 4;
    return;
    oracle_0aa3a(c, 0x0270aa3au); return;
}
