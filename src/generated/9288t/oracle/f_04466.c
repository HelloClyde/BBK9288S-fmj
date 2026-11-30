#include "functions.h"

/* Original 0x02704466: animate_party_action */
void oracle_04466(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02704466u: goto L_04466;
    case 0x027044f4u: goto L_044f4;
    case 0x02704500u: goto L_04500;
    case 0x0270452au: goto L_0452a;
    case 0x0270454cu: goto L_0454c;
    case 0x02704558u: goto L_04558;
    case 0x0270457au: goto L_0457a;
    case 0x02704582u: goto L_04582;
    case 0x0270458au: goto L_0458a;
    case 0x0270458cu: goto L_0458c;
    default: fumu_fault(entry); return;
    }
L_04466: /* 0x02704466, 0203 */
    fumu_pushn(c, 3);
L_04468: /* 0x02704468, 840c */
    c->sp -= 48;
L_0446a: /* 0x0270446a, a562 */
    r[2] = (unsigned char)r[6];
L_0446c: /* 0x0270446c, 6c04 */
    r[4] = 0x00000000u;
L_0446e: /* 0x0270446e, 5c74 */
    fumu_store32(c->sp + 0x0000001cu, r[4]);
L_04470: /* 0x02704474, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_04476: /* 0x02704476, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04478: /* 0x0270447a, 1b2d */
    condition = fumu_condition(c, 13);
    r[0] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_046d4; }
    goto L_0447e;
L_0447c: /* 0x0270447c, a570 */
    r[0] = (unsigned char)r[7];
L_0447e: /* 0x02704482, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_04484: /* 0x02704486, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_04488: /* 0x0270448c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0448e: /* 0x0270448e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02704492u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_04492;
L_04490: /* 0x02704490, 6c17 */
    r[7] = 0x00000001u;
L_04492: /* 0x02704496, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_04498: /* 0x0270449a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_0449c: /* 0x027044a0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_044a2: /* 0x027044a2, 6c17 */
    r[7] = 0x00000001u;
L_044a4: /* 0x027044a4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027044a8u);
    r[8] = r[7]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_044a8;
L_044a6: /* 0x027044a6, 2e78 */
    r[8] = r[7];
L_044a8: /* 0x027044a8, 5075 */
    r[5] = fumu_load32(c->sp + 0x0000001cu);
L_044aa: /* 0x027044aa, 5c65 */
    fumu_store32(c->sp + 0x00000018u, r[5]);
L_044ac: /* 0x027044ac, 2e04 */
    r[4] = r[0];
L_044ae: /* 0x027044b2, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717230u);
L_044b4: /* 0x027044b4, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_044b6: /* 0x027044b6, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000000u);
L_044b8: /* 0x027044b8, 2e04 */
    r[4] = r[0];
L_044ba: /* 0x027044ba, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_044bc: /* 0x027044bc, 2e45 */
    r[5] = r[4];
L_044be: /* 0x027044c2, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027163c8u);
L_044c4: /* 0x027044c4, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_044c6: /* 0x027044c6, 3055 */
    r[5] = fumu_load32(r[5] + 0x00000000u);
L_044c8: /* 0x027044ca, 2451 */
    r[1] = fumu_load8(r[5] + 0x00000001u);
L_044cc: /* 0x027044cc, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_044ce: /* 0x027044ce, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_044d0: /* 0x027044d4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_044d6: /* 0x027044d6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_044d8: /* 0x027044da, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_044dc: /* 0x027044dc, 5c54 */
    fumu_store32(c->sp + 0x00000014u, r[4]);
L_044de: /* 0x027044de, 2e24 */
    r[4] = r[2];
L_044e0: /* 0x027044e0, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_044e2: /* 0x027044e2, 6884 */
    fumu_sub(c, r[4], 0x00000008u);
L_044e4: /* 0x027044e4, 1154 */
    condition = fumu_condition(c, 8);
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0458c; }
    goto L_044e8;
L_044e6: /* 0x027044e6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_044e8: /* 0x027044ec, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717234u);
L_044ee: /* 0x027044ee, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_044f0: /* 0x027044f0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_044f2: /* 0x027044f2, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02704466u: goto L_04466;
    case 0x027044f4u: goto L_044f4;
    case 0x02704500u: goto L_04500;
    case 0x0270452au: goto L_0452a;
    case 0x0270454cu: goto L_0454c;
    case 0x02704558u: goto L_04558;
    case 0x0270457au: goto L_0457a;
    case 0x02704582u: goto L_04582;
    case 0x0270458au: goto L_0458a;
    case 0x0270458cu: goto L_0458c;
    default: fumu_dispatch(c, target); return;
    }
L_044f4: /* 0x027044f6, 6aa1 */
    fumu_sub(c, r[1], 0x000000aau);
L_044f8: /* 0x027044f8, 1b16 */
    condition = fumu_condition(c, 13);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_04524; }
    goto L_044fc;
L_044fa: /* 0x027044fa, 6c02 */
    r[2] = 0x00000000u;
L_044fc: /* 0x027044fc, 1f14 */
    r[1] = 0x00000003u; /* delay slot */
    goto L_04524;
L_044fe: /* 0x027044fe, 6c31 */
    r[1] = 0x00000003u;
L_04500: /* 0x02704500, 2e04 */
    r[4] = r[0];
L_04502: /* 0x02704502, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04504: /* 0x02704508, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_0450a: /* 0x0270450a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0450c: /* 0x0270450c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0450e: /* 0x02704510, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000009u);
L_04512: /* 0x02704512, 5c74 */
    fumu_store32(c->sp + 0x0000001cu, r[4]);
L_04514: /* 0x02704516, 6884 */
    fumu_sub(c, r[4], 0x000000c8u);
L_04518: /* 0x02704518, 1706 */
    condition = fumu_condition(c, 11);
    r[2] = 0x00000001u; /* delay slot */
    if (condition) { goto L_04524; }
    goto L_0451c;
L_0451a: /* 0x0270451a, 6c12 */
    r[2] = 0x00000001u;
L_0451c: /* 0x0270451c, 6c37 */
    r[7] = 0x00000003u;
L_0451e: /* 0x0270451e, 5c47 */
    fumu_store32(c->sp + 0x00000010u, r[7]);
L_04520: /* 0x02704520, 5c62 */
    fumu_store32(c->sp + 0x00000018u, r[2]);
L_04522: /* 0x02704522, 1e35 */
    goto L_0458c;
L_04524: /* 0x02704524, 6c54 */
    r[4] = 0x00000005u;
L_04526: /* 0x02704526, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_04528: /* 0x02704528, 1e32 */
    goto L_0458c;
L_0452a: /* 0x0270452a, 2e04 */
    r[4] = r[0];
L_0452c: /* 0x0270452c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0452e: /* 0x02704532, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_04534: /* 0x02704534, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04536: /* 0x02704536, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_04538: /* 0x0270453a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000005u);
L_0453c: /* 0x0270453c, 5c74 */
    fumu_store32(c->sp + 0x0000001cu, r[4]);
L_0453e: /* 0x02704540, 6a64 */
    fumu_sub(c, r[4], 0x000000e6u);
L_04542: /* 0x02704542, 1705 */
    condition = fumu_condition(c, 11);
    r[7] = 0x00000003u; /* delay slot */
    if (condition) { goto L_0454c; }
    goto L_04546;
L_04544: /* 0x02704544, 6c37 */
    r[7] = 0x00000003u;
L_04546: /* 0x02704546, 5c47 */
    fumu_store32(c->sp + 0x00000010u, r[7]);
L_04548: /* 0x02704548, 1f22 */
    r[2] = 0x00000001u; /* delay slot */
    goto L_0458c;
L_0454a: /* 0x0270454a, 6c12 */
    r[2] = 0x00000001u;
L_0454c: /* 0x02704550, 1dc5 */
    fumu_push(c, 0x02704554u);
    r[6] = r[0]; /* delay slot */
    oracle_046da(c, 0x027046dau);
    goto L_04554;
L_04552: /* 0x02704552, 2e06 */
    r[6] = r[0];
L_04554: /* 0x02704556, 1ebf */
    goto L_046d4;
L_04558: /* 0x02704558, 2e04 */
    r[4] = r[0];
L_0455a: /* 0x0270455e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164e4u);
L_04560: /* 0x02704560, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04562: /* 0x02704562, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_04564: /* 0x02704564, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04566: /* 0x02704566, 1907 */
    condition = fumu_condition(c, 12);
    r[7] = 0x00000004u; /* delay slot */
    if (condition) { goto L_04574; }
    goto L_0456a;
L_04568: /* 0x02704568, 6c47 */
    r[7] = 0x00000004u;
L_0456a: /* 0x0270456e, 1c91 */
    fumu_push(c, 0x02704570u);
    oracle_04890(c, 0x02704890u);
L_04570: /* 0x02704572, 1eb1 */
    goto L_046d4;
L_04574: /* 0x02704574, 5c47 */
    fumu_store32(c->sp + 0x00000010u, r[7]);
L_04576: /* 0x02704576, 1f0b */
    r[2] = 0x00000002u; /* delay slot */
    goto L_0458c;
L_04578: /* 0x02704578, 6c22 */
    r[2] = 0x00000002u;
L_0457a: /* 0x0270457a, 6c44 */
    r[4] = 0x00000004u;
L_0457c: /* 0x0270457c, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_0457e: /* 0x0270457e, 1f07 */
    r[2] = 0x00000003u; /* delay slot */
    goto L_0458c;
L_04580: /* 0x02704580, 6c32 */
    r[2] = 0x00000003u;
L_04582: /* 0x02704582, 6c45 */
    r[5] = 0x00000004u;
L_04584: /* 0x02704584, 5c45 */
    fumu_store32(c->sp + 0x00000010u, r[5]);
L_04586: /* 0x02704586, 1f03 */
    r[2] = r[5]; /* delay slot */
    goto L_0458c;
L_04588: /* 0x02704588, 2e52 */
    r[2] = r[5];
L_0458a: /* 0x0270458a, 6c52 */
    r[2] = 0x00000005u;
L_0458c: /* 0x02704590, 1d69 */
    fumu_push(c, 0x02704594u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_05462(c, 0x02705462u);
    goto L_04594;
L_04592: /* 0x02704592, 6c07 */
    r[7] = 0x00000000u;
L_04594: /* 0x02704598, 1d81 */
    fumu_push(c, 0x0270459cu);
    r[3] = 0x00000000u; /* delay slot */
    oracle_0349a(c, 0x0270349au);
    goto L_0459c;
L_0459a: /* 0x0270459a, 6c03 */
    r[3] = 0x00000000u;
L_0459c: /* 0x0270459c, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000010u);
L_0459e: /* 0x0270459e, 2a63 */
    fumu_sub(c, r[3], r[6]);
L_045a0: /* 0x027045a0, 1376 */
    condition = fumu_condition(c, 9);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0468c; }
    goto L_045a4;
L_045a2: /* 0x027045a2, 2e04 */
    r[4] = r[0];
L_045a4: /* 0x027045a4, 2e27 */
    r[7] = r[2];
L_045a6: /* 0x027045a6, 8c17 */
    r[7] = r[7] << 1; fumu_nz(c, r[7]);
L_045a8: /* 0x027045a8, 5c87 */
    fumu_store32(c->sp + 0x00000020u, r[7]);
L_045aa: /* 0x027045aa, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_045ac: /* 0x027045ac, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_045ae: /* 0x027045ae, 5c94 */
    fumu_store32(c->sp + 0x00000024u, r[4]);
L_045b0: /* 0x027045b0, 2e15 */
    r[5] = r[1];
L_045b2: /* 0x027045b2, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_045b4: /* 0x027045b4, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_045b6: /* 0x027045b6, 5ca5 */
    fumu_store32(c->sp + 0x00000028u, r[5]);
L_045b8: /* 0x027045b8, 2e06 */
    r[6] = r[0];
L_045ba: /* 0x027045ba, 8c46 */
    r[6] = r[6] << 4; fumu_nz(c, r[6]);
L_045bc: /* 0x027045bc, 2606 */
    r[6] = fumu_sub(c, r[6], r[0]);
L_045be: /* 0x027045be, 5cb6 */
    fumu_store32(c->sp + 0x0000002cu, r[6]);
L_045c0: /* 0x027045c0, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_045c2: /* 0x027045c2, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_045c4: /* 0x027045c4, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_045c6: /* 0x027045c6, 2e35 */
    r[5] = r[3];
L_045c8: /* 0x027045c8, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_045ca: /* 0x027045ca, 2e54 */
    r[4] = r[5];
L_045cc: /* 0x027045d0, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271707cu);
L_045d2: /* 0x027045d2, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_045d4: /* 0x027045d4, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_045d6: /* 0x027045d6, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_045d8: /* 0x027045d8, 2e54 */
    r[4] = r[5];
L_045da: /* 0x027045de, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717058u);
L_045e0: /* 0x027045e0, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_045e2: /* 0x027045e2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_045e4: /* 0x027045e4, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_045e6: /* 0x027045e6, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_045e8: /* 0x027045e8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_045ea: /* 0x027045ea, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_045ec: /* 0x027045ec, 2e54 */
    r[4] = r[5];
L_045ee: /* 0x027045f2, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027170a0u);
L_045f4: /* 0x027045f4, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_045f6: /* 0x027045f6, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000000u);
L_045f8: /* 0x027045fc, 22f4 */
    r[4] = fumu_add(c, r[15], 0x0271710cu);
L_045fe: /* 0x027045fe, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_04600: /* 0x02704600, 2450 */
    r[0] = fumu_load8(r[5] + 0x00000000u);
L_04602: /* 0x02704602, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_04604: /* 0x02704604, 1b19 */
    condition = fumu_condition(c, 13);
    r[5] = r[3]; /* delay slot */
    if (condition) { goto L_04636; }
    goto L_04608;
L_04606: /* 0x02704606, 2e35 */
    r[5] = r[3];
L_04608: /* 0x02704608, 50a4 */
    r[4] = fumu_load32(c->sp + 0x00000028u);
L_0460a: /* 0x0270460a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0460c: /* 0x0270460c, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0460e: /* 0x0270460e, 50b4 */
    r[4] = fumu_load32(c->sp + 0x0000002cu);
L_04610: /* 0x02704610, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_04612: /* 0x02704612, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_04614: /* 0x02704614, 2e54 */
    r[4] = r[5];
L_04616: /* 0x0270461a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717178u);
L_0461c: /* 0x0270461c, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0461e: /* 0x0270461e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_04620: /* 0x02704620, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_04622: /* 0x02704622, 2e14 */
    r[4] = r[1];
L_04624: /* 0x02704624, a541 */
    r[1] = (unsigned char)r[4];
L_04626: /* 0x0270462a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027171d4u);
L_0462c: /* 0x0270462c, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_0462e: /* 0x0270462e, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_04630: /* 0x02704630, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_04632: /* 0x02704632, 2e04 */
    r[4] = r[0];
L_04634: /* 0x02704634, a540 */
    r[0] = (unsigned char)r[4];
L_04636: /* 0x0270463a, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0463c: /* 0x02704640, 30f7 */
    r[7] = fumu_load32(r[15] + 0x027167bcu);
L_04642: /* 0x02704644, 6c08 */
    r[8] = 0x00004b00u;
L_04646: /* 0x0270464a, 1cf5 */
    fumu_push(c, 0x0270464cu);
    oracle_15634(c, 0x02715634u);
L_0464c: /* 0x0270464c, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_0464e: /* 0x0270464e, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_04650: /* 0x02704650, 6cb6 */
    r[6] = 0x0000000bu;
L_04652: /* 0x02704652, 5058 */
    r[8] = fumu_load32(c->sp + 0x00000014u);
L_04654: /* 0x02704654, 5039 */
    r[9] = fumu_load32(c->sp + 0x0000000cu);
L_04656: /* 0x0270465a, 1d85 */
    fumu_push(c, 0x0270465eu);
    r[7] = 0x00000003u; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_0465e;
L_0465c: /* 0x0270465c, 6c37 */
    r[7] = 0x00000003u;
L_0465e: /* 0x02704662, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_04664: /* 0x02704664, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_04666: /* 0x02704666, 1a37 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_046d4; }
L_04668: /* 0x0270466c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0466e: /* 0x02704672, 1d22 */
    fumu_push(c, 0x02704676u);
    r[7] = r[0]; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_04676;
L_04674: /* 0x02704674, 2e07 */
    r[7] = r[0];
L_04676: /* 0x02704676, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_04678: /* 0x0270467c, 1da3 */
    fumu_push(c, 0x02704680u);
    r[7] = r[0]; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_04680;
L_0467e: /* 0x0270467e, 2e07 */
    r[7] = r[0];
L_04680: /* 0x02704680, 2e34 */
    r[4] = r[3];
L_04682: /* 0x02704682, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04684: /* 0x02704684, a543 */
    r[3] = (unsigned char)r[4];
L_04686: /* 0x02704686, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_04688: /* 0x02704688, 2a43 */
    fumu_sub(c, r[3], r[4]);
L_0468a: /* 0x0270468a, 149b */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_045c0; }
L_0468c: /* 0x0270468c, 5075 */
    r[5] = fumu_load32(c->sp + 0x0000001cu);
L_0468e: /* 0x02704690, 6a65 */
    fumu_sub(c, r[5], 0x000000e6u);
L_04692: /* 0x02704692, 1004 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_0469a; }
L_04694: /* 0x02704694, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_04696: /* 0x02704696, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_04698: /* 0x02704698, 1808 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_046a8; }
L_0469a: /* 0x0270469e, 24f6 */
    r[6] = fumu_load8(r[15] + 0x02717233u);
L_046a0: /* 0x027046a4, 1ddf */
    fumu_push(c, 0x027046a8u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_05462(c, 0x02705462u);
    goto L_046a8;
L_046a6: /* 0x027046a6, 6c07 */
    r[7] = 0x00000000u;
L_046a8: /* 0x027046ac, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_046ae: /* 0x027046b0, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_046b2: /* 0x027046b6, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_046b8: /* 0x027046b8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027046bcu);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_046bc;
L_046ba: /* 0x027046ba, 6c17 */
    r[7] = 0x00000001u;
L_046bc: /* 0x027046c0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_046c2: /* 0x027046c4, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_046c6: /* 0x027046ca, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_046cc: /* 0x027046ce, 6c88 */
    r[8] = 0x000000c8u;
L_046d0: /* 0x027046d0, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027046d4u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_046d4;
L_046d2: /* 0x027046d2, 6c17 */
    r[7] = 0x00000001u;
L_046d4: /* 0x027046d4, 800c */
    c->sp += 48;
L_046d6: /* 0x027046d6, 0243 */
    fumu_popn(c, 3);
L_046d8: /* 0x027046d8, 0640 */
    c->sp += 4;
    return;
    oracle_046da(c, 0x027046dau); return;
}
