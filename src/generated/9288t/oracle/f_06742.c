#include "functions.h"

/* Original 0x02706742:  */
void oracle_06742(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02706742u: goto L_06742;
    default: fumu_fault(entry); return;
    }
L_06742: /* 0x02706742, 0203 */
    fumu_pushn(c, 3);
L_06744: /* 0x02706744, 847b */
    c->sp -= 492;
L_06746: /* 0x02706746, a414 */
    r[4] = c->sp;
L_06748: /* 0x0270674a, 6384 */
    r[4] = fumu_add(c, r[4], 0x00000138u);
L_0674c: /* 0x0270674e, 5e44 */
    fumu_store32(c->sp + 0x000001e4u, r[4]);
L_06750: /* 0x02706750, 6c00 */
    r[0] = 0x00000000u;
L_06752: /* 0x02706754, 5d40 */
    fumu_store32(c->sp + 0x000001d4u, r[0]);
L_06756: /* 0x0270675a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_0675c: /* 0x0270675c, a415 */
    r[5] = c->sp;
L_0675e: /* 0x0270675e, 60c5 */
    r[5] = fumu_add(c, r[5], 0x0000000cu);
L_06760: /* 0x02706760, 2e04 */
    r[4] = r[0];
L_06762: /* 0x02706762, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_06764: /* 0x02706764, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_06766: /* 0x02706766, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_06768: /* 0x02706768, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0676a: /* 0x0270676c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0676e: /* 0x0270676e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06770: /* 0x02706770, 190b */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_06786; }
    goto L_06774;
L_06772: /* 0x02706772, 2e54 */
    r[4] = r[5];
L_06774: /* 0x02706776, 5147 */
    r[7] = fumu_load32(c->sp + 0x000001d4u);
L_06778: /* 0x02706778, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0677a: /* 0x0270677a, 3440 */
    fumu_store8(r[4] + 0x00000000u, r[0]);
L_0677c: /* 0x0270677c, 2e74 */
    r[4] = r[7];
L_0677e: /* 0x0270677e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_06780: /* 0x02706780, a544 */
    r[4] = (unsigned char)r[4];
L_06782: /* 0x02706784, 5d44 */
    fumu_store32(c->sp + 0x000001d4u, r[4]);
L_06786: /* 0x02706786, 2e04 */
    r[4] = r[0];
L_06788: /* 0x02706788, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0678a: /* 0x0270678a, a540 */
    r[0] = (unsigned char)r[4];
L_0678c: /* 0x0270678c, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0678e: /* 0x0270678e, 17ea */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_06762; }
    goto L_06792;
L_06790: /* 0x02706790, 2e04 */
    r[4] = r[0];
L_06792: /* 0x02706792, 6c04 */
    r[4] = 0x00000000u;
L_06794: /* 0x02706796, 5cc4 */
    fumu_store32(c->sp + 0x000001ccu, r[4]);
L_06798: /* 0x0270679a, 5d04 */
    fumu_store32(c->sp + 0x000001d0u, r[4]);
L_0679c: /* 0x0270679e, 5e04 */
    fumu_store32(c->sp + 0x000001e0u, r[4]);
L_067a0: /* 0x027067a2, 6ff5 */
    r[5] = 0x000000ffu;
L_067a4: /* 0x027067a6, 5dc5 */
    fumu_store32(c->sp + 0x000001dcu, r[5]);
L_067a8: /* 0x027067aa, 5d84 */
    fumu_store32(c->sp + 0x000001d8u, r[4]);
L_067ac: /* 0x027067ac, 6c23 */
    r[3] = 0x00000002u;
L_067ae: /* 0x027067ae, a416 */
    r[6] = c->sp;
L_067b0: /* 0x027067b0, 6106 */
    r[6] = fumu_add(c, r[6], 0x00000010u);
L_067b2: /* 0x027067b4, 5e86 */
    fumu_store32(c->sp + 0x000001e8u, r[6]);
L_067b6: /* 0x027067b6, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_067b8: /* 0x027067ba, 183a */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06a2e; }
L_067bc: /* 0x027067bc, a414 */
    r[4] = c->sp;
L_067be: /* 0x027067c0, 5107 */
    r[7] = fumu_load32(c->sp + 0x000001d0u);
L_067c2: /* 0x027067c2, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_067c4: /* 0x027067c6, 2445 */
    r[5] = fumu_load8(r[4] + 0x0000000cu);
L_067c8: /* 0x027067c8, 2e54 */
    r[4] = r[5];
L_067ca: /* 0x027067ca, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_067cc: /* 0x027067cc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_067ce: /* 0x027067ce, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_067d0: /* 0x027067d4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716908u);
L_067d6: /* 0x027067d6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_067d8: /* 0x027067d8, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_067da: /* 0x027067dc, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_067de: /* 0x027067de, 5504 */
    fumu_store8(c->sp + 0x00000010u, r[4]);
L_067e0: /* 0x027067e2, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000007u);
L_067e4: /* 0x027067e6, 5286 */
    r[6] = fumu_load32(c->sp + 0x000001e8u);
L_067e8: /* 0x027067ea, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_067ec: /* 0x027067ee, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000003u);
L_067f0: /* 0x027067f2, 3464 */
    fumu_store8(r[6] + 0x00000002u, r[4]);
L_067f4: /* 0x027067f6, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000005u);
L_067f8: /* 0x027067fa, 3464 */
    fumu_store8(r[6] + 0x00000003u, r[4]);
L_067fc: /* 0x027067fe, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000004u);
L_06800: /* 0x02706802, 3464 */
    fumu_store8(r[6] + 0x00000004u, r[4]);
L_06804: /* 0x02706806, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_06808: /* 0x0270680a, 3464 */
    fumu_store8(r[6] + 0x00000005u, r[4]);
L_0680c: /* 0x0270680e, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000002u);
L_06810: /* 0x02706812, 3464 */
    fumu_store8(r[6] + 0x00000006u, r[4]);
L_06814: /* 0x02706814, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_06816: /* 0x02706818, 3464 */
    fumu_store8(r[6] + 0x00000007u, r[4]);
L_0681a: /* 0x0270681a, 6823 */
    fumu_sub(c, r[3], 0x00000002u);
L_0681c: /* 0x0270681c, 1806 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06828; }
L_0681e: /* 0x02706820, 5187 */
    r[7] = fumu_load32(c->sp + 0x000001d8u);
L_06822: /* 0x02706822, 6817 */
    fumu_sub(c, r[7], 0x00000001u);
L_06824: /* 0x02706826, 1aaf */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_06984; }
L_06828: /* 0x0270682c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0682e: /* 0x02706830, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_06832: /* 0x02706832, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706836u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06836;
L_06834: /* 0x02706834, 6cf6 */
    r[6] = 0x0000000fu;
L_06836: /* 0x02706836, a944 */
    r[4] = (int)(short)r[4];
L_06838: /* 0x02706838, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0683a: /* 0x0270683c, 6e86 */
    r[6] = 0x00000028u;
L_0683e: /* 0x02706840, 6e07 */
    r[7] = 0x00000020u;
L_06842: /* 0x02706844, 6c68 */
    r[8] = 0x000000c6u;
L_06846: /* 0x02706848, 6ff9 */
    r[9] = 0x0000007fu;
L_0684a: /* 0x0270684e, 1d3b */
    fumu_push(c, 0x02706852u);
    r[0] = 0x00000000u; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_06852;
L_06850: /* 0x02706850, 6c00 */
    r[0] = 0x00000000u;
L_06852: /* 0x02706856, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_06858: /* 0x0270685a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0685c: /* 0x0270685c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706860u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06860;
L_0685e: /* 0x0270685e, 6d06 */
    r[6] = 0x00000010u;
L_06860: /* 0x02706862, 6c05 */
    r[5] = 0x00000080u;
L_06864: /* 0x02706864, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_06866: /* 0x02706866, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06868: /* 0x02706868, 6c04 */
    r[4] = 0x00000000u;
L_0686a: /* 0x0270686a, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0686c: /* 0x0270686c, 2e46 */
    r[6] = r[4];
L_0686e: /* 0x02706870, 6e77 */
    r[7] = 0x00000027u;
L_06872: /* 0x02706874, 6c79 */
    r[9] = 0x000000c7u;
L_06876: /* 0x0270687a, 1de6 */
    fumu_push(c, 0x0270687eu);
    r[8] = 0x0000001fu; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_0687e;
L_0687c: /* 0x0270687c, 6df8 */
    r[8] = 0x0000001fu;
L_0687e: /* 0x02706882, 22f4 */
    r[4] = fumu_add(c, r[15], 0x0271746cu);
L_06884: /* 0x02706884, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06886: /* 0x02706886, 6c05 */
    r[5] = 0x00000000u;
L_06888: /* 0x02706888, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_0688a: /* 0x0270688c, 6ef6 */
    r[6] = 0x000000afu;
L_0688e: /* 0x02706890, 6e07 */
    r[7] = 0x00000020u;
L_06892: /* 0x02706894, 6c68 */
    r[8] = 0x000000c6u;
L_06896: /* 0x02706898, 6cb9 */
    r[9] = 0x0000004bu;
L_0689a: /* 0x0270689e, 1c5e */
    fumu_push(c, 0x027068a0u);
    oracle_13b5a(c, 0x02713b5au);
L_068a0: /* 0x027068a0, a414 */
    r[4] = c->sp;
L_068a2: /* 0x027068a4, 5106 */
    r[6] = fumu_load32(c->sp + 0x000001d0u);
L_068a6: /* 0x027068a6, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_068a8: /* 0x027068aa, 2445 */
    r[5] = fumu_load8(r[4] + 0x0000000cu);
L_068ac: /* 0x027068ac, 2e54 */
    r[4] = r[5];
L_068ae: /* 0x027068ae, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_068b0: /* 0x027068b0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_068b2: /* 0x027068b2, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_068b4: /* 0x027068b8, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_068ba: /* 0x027068ba, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_068bc: /* 0x027068be, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_068c0: /* 0x027068c2, 6d44 */
    r[4] = 0x00000054u;
L_068c4: /* 0x027068c4, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_068c6: /* 0x027068c8, 6ec4 */
    r[4] = 0x0000002cu;
L_068ca: /* 0x027068ca, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_068cc: /* 0x027068cc, 6cb6 */
    r[6] = 0x0000000bu;
L_068ce: /* 0x027068ce, 6c17 */
    r[7] = 0x00000001u;
L_068d0: /* 0x027068d4, 1dcf */
    fumu_push(c, 0x027068d8u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_068d8;
L_068d6: /* 0x027068d6, 6c09 */
    r[9] = 0x00000000u;
L_068d8: /* 0x027068dc, 22f1 */
    r[1] = fumu_add(c, r[15], 0x027176c4u);
L_068de: /* 0x027068e0, 5284 */
    r[4] = fumu_load32(c->sp + 0x000001e8u);
L_068e2: /* 0x027068e2, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_068e4: /* 0x027068e4, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000000u);
L_068e6: /* 0x027068e6, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_068e8: /* 0x027068e8, 1947 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_06976; }
    goto L_068ec;
L_068ea: /* 0x027068ea, 2e04 */
    r[4] = r[0];
L_068ec: /* 0x027068f0, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027176d8u);
L_068f2: /* 0x027068f2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_068f4: /* 0x027068f4, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_068f6: /* 0x027068fa, 1d78 */
    fumu_push(c, 0x027068feu);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_068fe;
L_068fc: /* 0x027068fc, 6c66 */
    r[6] = 0x00000006u;
L_068fe: /* 0x027068fe, 2e47 */
    r[7] = r[4];
L_06900: /* 0x02706904, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_06906: /* 0x02706906, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06908: /* 0x02706908, 1808 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06918; }
L_0690a: /* 0x0270690c, 6e06 */
    r[6] = 0x0000eee0u;
L_0690e: /* 0x02706912, 1c61 */
    fumu_push(c, 0x02706914u);
    oracle_001d4(c, 0x027001d4u);
L_06914: /* 0x02706916, 1e26 */
    goto L_06f62;
L_06918: /* 0x0270691a, 5246 */
    r[6] = fumu_load32(c->sp + 0x000001e4u);
L_0691c: /* 0x02706920, 1c90 */
    fumu_push(c, 0x02706922u);
    oracle_07840(c, 0x02707840u);
L_06922: /* 0x02706922, 2e04 */
    r[4] = r[0];
L_06924: /* 0x02706928, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027176d8u);
L_0692a: /* 0x0270692a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0692c: /* 0x0270692c, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_0692e: /* 0x02706930, 5244 */
    r[4] = fumu_load32(c->sp + 0x000001e4u);
L_06932: /* 0x02706934, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000005u);
L_06936: /* 0x02706936, 2e05 */
    r[5] = r[0];
L_06938: /* 0x02706938, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0693a: /* 0x0270693a, 2e54 */
    r[4] = r[5];
L_0693c: /* 0x0270693c, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0693e: /* 0x0270693e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_06940: /* 0x02706940, 6284 */
    r[4] = fumu_add(c, r[4], 0x00000028u);
L_06942: /* 0x02706942, a544 */
    r[4] = (unsigned char)r[4];
L_06944: /* 0x02706944, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06946: /* 0x02706946, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_06948: /* 0x0270694a, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_0694c: /* 0x0270694c, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_0694e: /* 0x0270694e, a544 */
    r[4] = (unsigned char)r[4];
L_06950: /* 0x02706950, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06952: /* 0x02706952, 6c96 */
    r[6] = 0x00000009u;
L_06954: /* 0x02706958, 1d8d */
    fumu_push(c, 0x0270695cu);
    r[9] = 0x00000000u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_0695c;
L_0695a: /* 0x0270695a, 6c09 */
    r[9] = 0x00000000u;
L_0695c: /* 0x02706960, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_06962: /* 0x02706962, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06964: /* 0x02706964, 1909 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_06976; }
    goto L_06968;
L_06966: /* 0x02706966, 2e04 */
    r[4] = r[0];
L_06968: /* 0x0270696a, 6e16 */
    r[6] = 0x0000eee1u;
L_0696c: /* 0x02706970, 1c32 */
    fumu_push(c, 0x02706972u);
    oracle_001d4(c, 0x027001d4u);
L_06972: /* 0x02706974, 1ef7 */
    goto L_06f62;
L_06976: /* 0x02706976, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_06978: /* 0x02706978, a540 */
    r[0] = (unsigned char)r[4];
L_0697a: /* 0x0270697a, 6870 */
    fumu_sub(c, r[0], 0x00000007u);
L_0697c: /* 0x0270697c, 17b1 */
    condition = fumu_condition(c, 11);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_068de; }
    goto L_06980;
L_0697e: /* 0x0270697e, 6c05 */
    r[5] = 0x00000000u;
L_06980: /* 0x02706982, 5d85 */
    fumu_store32(c->sp + 0x000001d8u, r[5]);
L_06984: /* 0x02706984, a410 */
    r[0] = c->sp;
L_06986: /* 0x02706988, 6300 */
    r[0] = fumu_add(c, r[0], 0x00000130u);
L_0698a: /* 0x0270698c, 50c7 */
    r[7] = fumu_load32(c->sp + 0x000001ccu);
L_0698e: /* 0x0270698e, 8c27 */
    r[7] = r[7] << 2; fumu_nz(c, r[7]);
L_06990: /* 0x02706992, 50c6 */
    r[6] = fumu_load32(c->sp + 0x000001ccu);
L_06994: /* 0x02706994, 2267 */
    r[7] = fumu_add(c, r[7], r[6]);
L_06996: /* 0x02706996, 2e06 */
    r[6] = r[0];
L_06998: /* 0x0270699c, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027176e0u);
L_0699e: /* 0x0270699e, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_069a0: /* 0x027069a4, 1d48 */
    fumu_push(c, 0x027069a8u);
    r[8] = 0x00000005u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_069a8;
L_069a6: /* 0x027069a6, 6c58 */
    r[8] = 0x00000005u;
L_069a8: /* 0x027069aa, 6e06 */
    r[6] = 0x000000a0u;
L_069ac: /* 0x027069ae, 6f07 */
    r[7] = 0x00000070u;
L_069b0: /* 0x027069b4, 1dc7 */
    fumu_push(c, 0x027069b8u);
    r[8] = r[0]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_069b8;
L_069b6: /* 0x027069b6, 2e08 */
    r[8] = r[0];
L_069b8: /* 0x027069b8, a414 */
    r[4] = c->sp;
L_069ba: /* 0x027069bc, 5105 */
    r[5] = fumu_load32(c->sp + 0x000001d0u);
L_069be: /* 0x027069be, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_069c0: /* 0x027069c2, 2445 */
    r[5] = fumu_load8(r[4] + 0x0000000cu);
L_069c4: /* 0x027069c4, 2e54 */
    r[4] = r[5];
L_069c6: /* 0x027069c6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_069c8: /* 0x027069c8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_069ca: /* 0x027069ca, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_069cc: /* 0x027069d0, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716900u);
L_069d2: /* 0x027069d2, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_069d4: /* 0x027069d6, 6c66 */
    r[6] = 0x00000046u;
L_069d8: /* 0x027069da, 6c87 */
    r[7] = 0x00000048u;
L_069dc: /* 0x027069dc, 3048 */
    r[8] = fumu_load32(r[4] + 0x00000000u);
L_069de: /* 0x027069e2, 1db0 */
    fumu_push(c, 0x027069e6u);
    r[3] = 0x00000000u; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_069e6;
L_069e4: /* 0x027069e4, 6c03 */
    r[3] = 0x00000000u;
L_069e6: /* 0x027069e8, 50c4 */
    r[4] = fumu_load32(c->sp + 0x000001ccu);
L_069ea: /* 0x027069ea, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_069ec: /* 0x027069ec, a540 */
    r[0] = (unsigned char)r[4];
L_069ee: /* 0x027069f2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_069f4: /* 0x027069f6, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_069f8: /* 0x027069f8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027069fcu);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_069fc;
L_069fa: /* 0x027069fa, 6d06 */
    r[6] = 0x00000010u;
L_069fc: /* 0x02706a00, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027176c4u);
L_06a02: /* 0x02706a02, 2e05 */
    r[5] = r[0];
L_06a04: /* 0x02706a04, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_06a06: /* 0x02706a06, 2459 */
    r[9] = fumu_load8(r[5] + 0x00000000u);
L_06a08: /* 0x02706a08, 2e05 */
    r[5] = r[0];
L_06a0a: /* 0x02706a0a, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_06a0c: /* 0x02706a0e, 2458 */
    r[8] = fumu_load8(r[5] + 0x00000001u);
L_06a10: /* 0x02706a10, 2e85 */
    r[5] = r[8];
L_06a12: /* 0x02706a12, 6385 */
    r[5] = fumu_add(c, r[5], 0x00000038u);
L_06a14: /* 0x02706a14, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_06a16: /* 0x02706a16, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06a18: /* 0x02706a18, 6c07 */
    r[7] = 0x00000000u;
L_06a1a: /* 0x02706a1a, 5c27 */
    fumu_store32(c->sp + 0x00000008u, r[7]);
L_06a1c: /* 0x02706a1c, 2e76 */
    r[6] = r[7];
L_06a1e: /* 0x02706a1e, 2e97 */
    r[7] = r[9];
L_06a20: /* 0x02706a20, 6287 */
    r[7] = fumu_add(c, r[7], 0x00000028u);
L_06a22: /* 0x02706a22, 6208 */
    r[8] = fumu_add(c, r[8], 0x00000020u);
L_06a24: /* 0x02706a26, 6009 */
    r[9] = fumu_add(c, r[9], 0x00000040u);
L_06a28: /* 0x02706a2c, 1c0d */
    fumu_push(c, 0x02706a2eu);
    oracle_14246(c, 0x02714246u);
L_06a2e: /* 0x02706a2e, a417 */
    r[7] = c->sp;
L_06a30: /* 0x02706a32, 6007 */
    r[7] = fumu_add(c, r[7], 0x000001c0u);
L_06a34: /* 0x02706a38, 1d56 */
    fumu_push(c, 0x02706a3cu);
    r[6] = 0x00000000u; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_get_description_message);
    goto L_06a3c;
L_06a3a: /* 0x02706a3a, 6c06 */
    r[6] = 0x00000000u;
L_06a3c: /* 0x02706a3c, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_06a3e: /* 0x02706a40, 18bb */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_067b6; }
L_06a42: /* 0x02706a44, 5044 */
    r[4] = fumu_load32(c->sp + 0x000001c4u);
L_06a46: /* 0x02706a48, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_06a4a: /* 0x02706a4c, 1986 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_06f58; }
    goto L_06a50;
L_06a4e: /* 0x02706a4e, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_06a50: /* 0x02706a50, 1807 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06a5e; }
L_06a52: /* 0x02706a54, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_06a56: /* 0x02706a58, 1880 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06f58; }
L_06a5a: /* 0x02706a5c, 1ead */
    goto L_067b6;
L_06a5e: /* 0x02706a60, 4884 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x000001c8u);
L_06a62: /* 0x02706a64, 6a84 */
    fumu_sub(c, r[4], 0x00000068u);
L_06a66: /* 0x02706a68, 181e */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06ca4; }
L_06a6a: /* 0x02706a6a, 0910 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_06a8a; }
    goto L_06a6e;
L_06a6c: /* 0x02706a6c, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_06a6e: /* 0x02706a70, 19aa */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_06dc4; }
    goto L_06a74;
L_06a72: /* 0x02706a72, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_06a74: /* 0x02706a74, 0906 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_06a80; }
    goto L_06a78;
L_06a76: /* 0x02706a76, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_06a78: /* 0x02706a7a, 1874 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06f62; }
L_06a7c: /* 0x02706a7e, 1e9c */
    goto L_067b6;
L_06a80: /* 0x02706a82, 6a74 */
    fumu_sub(c, r[4], 0x00000067u);
L_06a84: /* 0x02706a84, 183b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06afa; }
L_06a86: /* 0x02706a88, 1e97 */
    goto L_067b6;
L_06a8a: /* 0x02706a8c, 6aa4 */
    fumu_sub(c, r[4], 0x0000006au);
L_06a8e: /* 0x02706a8e, 181d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06ac8; }
L_06a90: /* 0x02706a90, 0c0b */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_06aa6; }
L_06a92: /* 0x02706a94, 6ac4 */
    fumu_sub(c, r[4], 0x0000006cu);
L_06a96: /* 0x02706a98, 189c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06bd0; }
L_06a9a: /* 0x02706a9c, 6ad4 */
    fumu_sub(c, r[4], 0x0000006du);
L_06a9e: /* 0x02706aa0, 1840 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06d20; }
L_06aa2: /* 0x02706aa4, 1e89 */
    goto L_067b6;
L_06aa6: /* 0x02706aa8, 5184 */
    r[4] = fumu_load32(c->sp + 0x000001d8u);
L_06aaa: /* 0x02706aaa, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_06aac: /* 0x02706aac, 1b06 */
    condition = fumu_condition(c, 13);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_06ab8; }
    goto L_06ab0;
L_06aae: /* 0x02706aae, 6c05 */
    r[5] = 0x00000000u;
L_06ab0: /* 0x02706ab2, 5e05 */
    fumu_store32(c->sp + 0x000001e0u, r[5]);
L_06ab4: /* 0x02706ab6, 5d85 */
    fumu_store32(c->sp + 0x000001d8u, r[5]);
L_06ab8: /* 0x02706aba, 5106 */
    r[6] = fumu_load32(c->sp + 0x000001d0u);
L_06abc: /* 0x02706abc, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_06abe: /* 0x02706ac0, 197b */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_067b6; }
    goto L_06ac4;
L_06ac2: /* 0x02706ac2, 2e64 */
    r[4] = r[6];
L_06ac4: /* 0x02706ac4, 1f15 */
    r[4] = fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    goto L_06aee;
L_06ac6: /* 0x02706ac6, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_06ac8: /* 0x02706aca, 5187 */
    r[7] = fumu_load32(c->sp + 0x000001d8u);
L_06acc: /* 0x02706acc, 6817 */
    fumu_sub(c, r[7], 0x00000001u);
L_06ace: /* 0x02706ace, 1b06 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_06ada; }
    goto L_06ad2;
L_06ad0: /* 0x02706ad0, 6c04 */
    r[4] = 0x00000000u;
L_06ad2: /* 0x02706ad4, 5e04 */
    fumu_store32(c->sp + 0x000001e0u, r[4]);
L_06ad6: /* 0x02706ad8, 5d84 */
    fumu_store32(c->sp + 0x000001d8u, r[4]);
L_06ada: /* 0x02706adc, 5144 */
    r[4] = fumu_load32(c->sp + 0x000001d4u);
L_06ade: /* 0x02706ade, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_06ae0: /* 0x02706ae2, 5105 */
    r[5] = fumu_load32(c->sp + 0x000001d0u);
L_06ae4: /* 0x02706ae4, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_06ae6: /* 0x02706ae8, 0b67 */
    condition = fumu_condition(c, 5);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_067b6; }
    goto L_06aec;
L_06aea: /* 0x02706aea, 2e54 */
    r[4] = r[5];
L_06aec: /* 0x02706aec, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_06aee: /* 0x02706aee, a544 */
    r[4] = (unsigned char)r[4];
L_06af0: /* 0x02706af2, 5d04 */
    fumu_store32(c->sp + 0x000001d0u, r[4]);
L_06af4: /* 0x02706af6, 1f63 */
    r[3] = 0x00000002u; /* delay slot */
    goto L_067bc;
L_06af8: /* 0x02706af8, 6c23 */
    r[3] = 0x00000002u;
L_06afa: /* 0x02706afc, 50c6 */
    r[6] = fumu_load32(c->sp + 0x000001ccu);
L_06afe: /* 0x02706afe, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_06b00: /* 0x02706b02, 195a */
    condition = fumu_condition(c, 12);
    r[1] = r[6]; /* delay slot */
    if (condition) { goto L_067b6; }
    goto L_06b06;
L_06b04: /* 0x02706b04, 2e61 */
    r[1] = r[6];
L_06b06: /* 0x02706b06, 8c11 */
    r[1] = r[1] << 1; fumu_nz(c, r[1]);
L_06b08: /* 0x02706b08, a510 */
    r[0] = (unsigned char)r[1];
L_06b0a: /* 0x02706b0e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_06b10: /* 0x02706b12, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_06b14: /* 0x02706b14, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706b18u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06b18;
L_06b16: /* 0x02706b16, 6cf6 */
    r[6] = 0x0000000fu;
L_06b18: /* 0x02706b18, a944 */
    r[4] = (int)(short)r[4];
L_06b1a: /* 0x02706b1e, 22f3 */
    r[3] = fumu_add(c, r[15], 0x027176c4u);
L_06b20: /* 0x02706b20, 2e05 */
    r[5] = r[0];
L_06b22: /* 0x02706b22, 2235 */
    r[5] = fumu_add(c, r[5], r[3]);
L_06b24: /* 0x02706b24, 2458 */
    r[8] = fumu_load8(r[5] + 0x00000000u);
L_06b26: /* 0x02706b26, 2e05 */
    r[5] = r[0];
L_06b28: /* 0x02706b28, 2235 */
    r[5] = fumu_add(c, r[5], r[3]);
L_06b2a: /* 0x02706b2c, 2459 */
    r[9] = fumu_load8(r[5] + 0x00000001u);
L_06b2e: /* 0x02706b2e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06b30: /* 0x02706b30, 2e86 */
    r[6] = r[8];
L_06b32: /* 0x02706b32, 6286 */
    r[6] = fumu_add(c, r[6], 0x00000028u);
L_06b34: /* 0x02706b34, 2e97 */
    r[7] = r[9];
L_06b36: /* 0x02706b36, 6207 */
    r[7] = fumu_add(c, r[7], 0x00000020u);
L_06b38: /* 0x02706b3a, 6008 */
    r[8] = fumu_add(c, r[8], 0x00000040u);
L_06b3c: /* 0x02706b3c, 6389 */
    r[9] = fumu_add(c, r[9], 0x00000038u);
L_06b3e: /* 0x02706b42, 1cc1 */
    fumu_push(c, 0x02706b44u);
    oracle_13ac4(c, 0x02713ac4u);
L_06b44: /* 0x02706b46, 5284 */
    r[4] = fumu_load32(c->sp + 0x000001e8u);
L_06b48: /* 0x02706b4a, 50c7 */
    r[7] = fumu_load32(c->sp + 0x000001ccu);
L_06b4c: /* 0x02706b4c, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_06b4e: /* 0x02706b4e, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000000u);
L_06b50: /* 0x02706b50, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_06b52: /* 0x02706b52, 192f */
    condition = fumu_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_06bb0; }
    goto L_06b56;
L_06b54: /* 0x02706b54, 2e74 */
    r[4] = r[7];
L_06b56: /* 0x02706b5a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027176d8u);
L_06b5c: /* 0x02706b5c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_06b5e: /* 0x02706b5e, 2442 */
    r[2] = fumu_load8(r[4] + 0x00000000u);
L_06b60: /* 0x02706b60, 6c66 */
    r[6] = 0x00000006u;
L_06b62: /* 0x02706b66, 1d42 */
    fumu_push(c, 0x02706b6au);
    r[7] = r[2]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_06b6a;
L_06b68: /* 0x02706b68, 2e27 */
    r[7] = r[2];
L_06b6a: /* 0x02706b6e, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_06b70: /* 0x02706b70, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_06b72: /* 0x02706b74, 1bf7 */
    condition = fumu_condition(c, 13);
    r[7] = r[4]; /* delay slot */
    if (condition) { goto L_06f62; }
    goto L_06b78;
L_06b76: /* 0x02706b76, 2e47 */
    r[7] = r[4];
L_06b78: /* 0x02706b7a, 5246 */
    r[6] = fumu_load32(c->sp + 0x000001e4u);
L_06b7c: /* 0x02706b80, 1c60 */
    fumu_push(c, 0x02706b82u);
    oracle_07840(c, 0x02707840u);
L_06b82: /* 0x02706b84, 5246 */
    r[6] = fumu_load32(c->sp + 0x000001e4u);
L_06b86: /* 0x02706b88, 2468 */
    r[8] = fumu_load8(r[6] + 0x00000005u);
L_06b8a: /* 0x02706b8a, 2e14 */
    r[4] = r[1];
L_06b8c: /* 0x02706b8c, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_06b8e: /* 0x02706b8e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_06b90: /* 0x02706b90, 6284 */
    r[4] = fumu_add(c, r[4], 0x00000028u);
L_06b92: /* 0x02706b92, a544 */
    r[4] = (unsigned char)r[4];
L_06b94: /* 0x02706b94, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06b96: /* 0x02706b96, 2e14 */
    r[4] = r[1];
L_06b98: /* 0x02706b98, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_06b9a: /* 0x02706b9c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_06b9e: /* 0x02706b9e, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_06ba0: /* 0x02706ba0, a544 */
    r[4] = (unsigned char)r[4];
L_06ba2: /* 0x02706ba2, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06ba4: /* 0x02706ba4, 6c96 */
    r[6] = 0x00000009u;
L_06ba6: /* 0x02706ba6, 2e27 */
    r[7] = r[2];
L_06ba8: /* 0x02706bac, 1d63 */
    fumu_push(c, 0x02706bb0u);
    r[9] = r[0]; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_06bb0;
L_06bae: /* 0x02706bae, 2e09 */
    r[9] = r[0];
L_06bb0: /* 0x02706bb2, 50c4 */
    r[4] = fumu_load32(c->sp + 0x000001ccu);
L_06bb4: /* 0x02706bb4, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_06bb6: /* 0x02706bb6, a544 */
    r[4] = (unsigned char)r[4];
L_06bb8: /* 0x02706bba, 5cc4 */
    fumu_store32(c->sp + 0x000001ccu, r[4]);
L_06bbc: /* 0x02706bbc, 6c07 */
    r[7] = 0x00000000u;
L_06bbe: /* 0x02706bc0, 5e07 */
    fumu_store32(c->sp + 0x000001e0u, r[7]);
L_06bc2: /* 0x02706bc4, 6ff4 */
    r[4] = 0x000000ffu;
L_06bc6: /* 0x02706bc8, 5dc4 */
    fumu_store32(c->sp + 0x000001dcu, r[4]);
L_06bca: /* 0x02706bcc, 1ff8 */
    r[3] = 0x00000001u; /* delay slot */
    goto L_067bc;
L_06bce: /* 0x02706bce, 6c13 */
    r[3] = 0x00000001u;
L_06bd0: /* 0x02706bd2, 50c5 */
    r[5] = fumu_load32(c->sp + 0x000001ccu);
L_06bd4: /* 0x02706bd4, 6865 */
    fumu_sub(c, r[5], 0x00000006u);
L_06bd6: /* 0x02706bd8, 11ef */
    condition = fumu_condition(c, 8);
    r[1] = r[5]; /* delay slot */
    if (condition) { goto L_067b6; }
    goto L_06bdc;
L_06bda: /* 0x02706bda, 2e51 */
    r[1] = r[5];
L_06bdc: /* 0x02706bdc, 8c11 */
    r[1] = r[1] << 1; fumu_nz(c, r[1]);
L_06bde: /* 0x02706bde, a510 */
    r[0] = (unsigned char)r[1];
L_06be0: /* 0x02706be4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_06be6: /* 0x02706be8, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_06bea: /* 0x02706bea, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706beeu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06bee;
L_06bec: /* 0x02706bec, 6cf6 */
    r[6] = 0x0000000fu;
L_06bee: /* 0x02706bee, a944 */
    r[4] = (int)(short)r[4];
L_06bf0: /* 0x02706bf4, 22f2 */
    r[2] = fumu_add(c, r[15], 0x027176c4u);
L_06bf6: /* 0x02706bf6, 2e05 */
    r[5] = r[0];
L_06bf8: /* 0x02706bf8, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_06bfa: /* 0x02706bfa, 2458 */
    r[8] = fumu_load8(r[5] + 0x00000000u);
L_06bfc: /* 0x02706bfc, 2e05 */
    r[5] = r[0];
L_06bfe: /* 0x02706bfe, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_06c00: /* 0x02706c02, 2459 */
    r[9] = fumu_load8(r[5] + 0x00000001u);
L_06c04: /* 0x02706c04, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06c06: /* 0x02706c06, 2e86 */
    r[6] = r[8];
L_06c08: /* 0x02706c08, 6286 */
    r[6] = fumu_add(c, r[6], 0x00000028u);
L_06c0a: /* 0x02706c0a, 2e97 */
    r[7] = r[9];
L_06c0c: /* 0x02706c0c, 6207 */
    r[7] = fumu_add(c, r[7], 0x00000020u);
L_06c0e: /* 0x02706c10, 6008 */
    r[8] = fumu_add(c, r[8], 0x00000040u);
L_06c12: /* 0x02706c12, 6389 */
    r[9] = fumu_add(c, r[9], 0x00000038u);
L_06c14: /* 0x02706c18, 1c56 */
    fumu_push(c, 0x02706c1au);
    oracle_13ac4(c, 0x02713ac4u);
L_06c1a: /* 0x02706c1c, 5284 */
    r[4] = fumu_load32(c->sp + 0x000001e8u);
L_06c1e: /* 0x02706c20, 50c6 */
    r[6] = fumu_load32(c->sp + 0x000001ccu);
L_06c22: /* 0x02706c22, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_06c24: /* 0x02706c24, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000000u);
L_06c26: /* 0x02706c26, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_06c28: /* 0x02706c28, 192e */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_06c84; }
    goto L_06c2c;
L_06c2a: /* 0x02706c2a, 2e64 */
    r[4] = r[6];
L_06c2c: /* 0x02706c30, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027176d8u);
L_06c32: /* 0x02706c32, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_06c34: /* 0x02706c34, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000000u);
L_06c36: /* 0x02706c36, 6c66 */
    r[6] = 0x00000006u;
L_06c38: /* 0x02706c3c, 1dd7 */
    fumu_push(c, 0x02706c40u);
    r[7] = r[0]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_06c40;
L_06c3e: /* 0x02706c3e, 2e07 */
    r[7] = r[0];
L_06c40: /* 0x02706c42, 5246 */
    r[6] = fumu_load32(c->sp + 0x000001e4u);
L_06c44: /* 0x02706c48, 1dfc */
    fumu_push(c, 0x02706c4cu);
    r[7] = r[4]; /* delay slot */
    oracle_07840(c, 0x02707840u);
    goto L_06c4c;
L_06c4a: /* 0x02706c4a, 2e47 */
    r[7] = r[4];
L_06c4c: /* 0x02706c50, 24f9 */
    r[9] = fumu_load8(r[15] + 0x0271675cu);
L_06c52: /* 0x02706c52, 6809 */
    fumu_sub(c, r[9], 0x00000000u);
L_06c54: /* 0x02706c56, 1b86 */
    condition = fumu_condition(c, 13);
    r[6] = 0x00000009u; /* delay slot */
    if (condition) { goto L_06f62; }
    goto L_06c5a;
L_06c58: /* 0x02706c58, 6c96 */
    r[6] = 0x00000009u;
L_06c5a: /* 0x02706c5c, 5244 */
    r[4] = fumu_load32(c->sp + 0x000001e4u);
L_06c5e: /* 0x02706c60, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000005u);
L_06c62: /* 0x02706c62, 2e14 */
    r[4] = r[1];
L_06c64: /* 0x02706c64, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_06c66: /* 0x02706c66, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_06c68: /* 0x02706c68, 6284 */
    r[4] = fumu_add(c, r[4], 0x00000028u);
L_06c6a: /* 0x02706c6a, a544 */
    r[4] = (unsigned char)r[4];
L_06c6c: /* 0x02706c6c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06c6e: /* 0x02706c6e, 2e14 */
    r[4] = r[1];
L_06c70: /* 0x02706c70, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_06c72: /* 0x02706c74, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_06c76: /* 0x02706c76, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_06c78: /* 0x02706c78, a544 */
    r[4] = (unsigned char)r[4];
L_06c7a: /* 0x02706c7a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06c7c: /* 0x02706c80, 1df9 */
    fumu_push(c, 0x02706c84u);
    r[7] = r[0]; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_06c84;
L_06c82: /* 0x02706c82, 2e07 */
    r[7] = r[0];
L_06c84: /* 0x02706c86, 50c4 */
    r[4] = fumu_load32(c->sp + 0x000001ccu);
L_06c88: /* 0x02706c88, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_06c8a: /* 0x02706c8a, a544 */
    r[4] = (unsigned char)r[4];
L_06c8c: /* 0x02706c8e, 5cc4 */
    fumu_store32(c->sp + 0x000001ccu, r[4]);
L_06c90: /* 0x02706c90, 6c05 */
    r[5] = 0x00000000u;
L_06c92: /* 0x02706c94, 5e05 */
    fumu_store32(c->sp + 0x000001e0u, r[5]);
L_06c96: /* 0x02706c98, 6ff6 */
    r[6] = 0x000000ffu;
L_06c9a: /* 0x02706c9c, 5dc6 */
    fumu_store32(c->sp + 0x000001dcu, r[6]);
L_06c9e: /* 0x02706ca0, 1f8e */
    r[3] = 0x00000001u; /* delay slot */
    goto L_067bc;
L_06ca2: /* 0x02706ca2, 6c13 */
    r[3] = 0x00000001u;
L_06ca4: /* 0x02706ca6, 5187 */
    r[7] = fumu_load32(c->sp + 0x000001d8u);
L_06ca8: /* 0x02706ca8, 6817 */
    fumu_sub(c, r[7], 0x00000001u);
L_06caa: /* 0x02706cac, 1a85 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_067b6; }
L_06cae: /* 0x02706cb0, 5204 */
    r[4] = fumu_load32(c->sp + 0x000001e0u);
L_06cb2: /* 0x02706cb2, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_06cb4: /* 0x02706cb6, 1680 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_067b6; }
L_06cb8: /* 0x02706cbc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_06cbe: /* 0x02706cc0, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_06cc2: /* 0x02706cc2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706cc6u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06cc6;
L_06cc4: /* 0x02706cc4, 6cf6 */
    r[6] = 0x0000000fu;
L_06cc6: /* 0x02706cc6, a944 */
    r[4] = (int)(short)r[4];
L_06cc8: /* 0x02706cc8, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06cca: /* 0x02706ccc, 6f06 */
    r[6] = 0x00000030u;
L_06cce: /* 0x02706cd0, 6fc7 */
    r[7] = 0x0000003cu;
L_06cd2: /* 0x02706cd4, 6fe8 */
    r[8] = 0x000000beu;
L_06cd6: /* 0x02706cd8, 6e19 */
    r[9] = 0x00000061u;
L_06cda: /* 0x02706cde, 1cf3 */
    fumu_push(c, 0x02706ce0u);
    oracle_13ac4(c, 0x02713ac4u);
L_06ce0: /* 0x02706ce4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_06ce6: /* 0x02706ce8, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_06cea: /* 0x02706cea, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706ceeu);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06cee;
L_06cec: /* 0x02706cec, 6d06 */
    r[6] = 0x00000010u;
L_06cee: /* 0x02706cf0, 6e05 */
    r[5] = 0x00000060u;
L_06cf2: /* 0x02706cf2, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_06cf4: /* 0x02706cf4, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06cf6: /* 0x02706cf6, 6c05 */
    r[5] = 0x00000000u;
L_06cf8: /* 0x02706cf8, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_06cfa: /* 0x02706cfc, 6f17 */
    r[7] = 0x00000031u;
L_06cfe: /* 0x02706d00, 6fd8 */
    r[8] = 0x0000003du;
L_06d02: /* 0x02706d04, 6fd9 */
    r[9] = 0x000000bdu;
L_06d06: /* 0x02706d0a, 1d9e */
    fumu_push(c, 0x02706d0eu);
    r[6] = r[5]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_06d0e;
L_06d0c: /* 0x02706d0c, 2e56 */
    r[6] = r[5];
L_06d0e: /* 0x02706d10, 5206 */
    r[6] = fumu_load32(c->sp + 0x000001e0u);
L_06d12: /* 0x02706d14, 5dc6 */
    fumu_store32(c->sp + 0x000001dcu, r[6]);
L_06d16: /* 0x02706d16, 2e64 */
    r[4] = r[6];
L_06d18: /* 0x02706d18, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_06d1a: /* 0x02706d1a, a544 */
    r[4] = (unsigned char)r[4];
L_06d1c: /* 0x02706d1c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06d1e: /* 0x02706d1e, 1e3f */
    goto L_06d9c;
L_06d20: /* 0x02706d22, 5187 */
    r[7] = fumu_load32(c->sp + 0x000001d8u);
L_06d24: /* 0x02706d24, 6817 */
    fumu_sub(c, r[7], 0x00000001u);
L_06d26: /* 0x02706d28, 1a47 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_067b6; }
L_06d2a: /* 0x02706d2c, 5204 */
    r[4] = fumu_load32(c->sp + 0x000001e0u);
L_06d2e: /* 0x02706d2e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06d30: /* 0x02706d32, 1842 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_067b6; }
L_06d34: /* 0x02706d36, 51c5 */
    r[5] = fumu_load32(c->sp + 0x000001dcu);
L_06d38: /* 0x02706d38, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_06d3a: /* 0x02706d3c, 183d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_067b6; }
L_06d3e: /* 0x02706d42, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_06d44: /* 0x02706d46, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_06d48: /* 0x02706d48, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706d4cu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06d4c;
L_06d4a: /* 0x02706d4a, 6cf6 */
    r[6] = 0x0000000fu;
L_06d4c: /* 0x02706d4c, a944 */
    r[4] = (int)(short)r[4];
L_06d4e: /* 0x02706d4e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06d50: /* 0x02706d52, 6f06 */
    r[6] = 0x00000030u;
L_06d54: /* 0x02706d56, 6fc7 */
    r[7] = 0x0000003cu;
L_06d58: /* 0x02706d5a, 6fe8 */
    r[8] = 0x000000beu;
L_06d5c: /* 0x02706d5e, 6e19 */
    r[9] = 0x00000061u;
L_06d60: /* 0x02706d64, 1cb0 */
    fumu_push(c, 0x02706d66u);
    oracle_13ac4(c, 0x02713ac4u);
L_06d66: /* 0x02706d6a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_06d6c: /* 0x02706d6e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_06d70: /* 0x02706d70, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706d74u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06d74;
L_06d72: /* 0x02706d72, 6d06 */
    r[6] = 0x00000010u;
L_06d74: /* 0x02706d76, 6e05 */
    r[5] = 0x00000060u;
L_06d78: /* 0x02706d78, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_06d7a: /* 0x02706d7a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06d7c: /* 0x02706d7c, 6c06 */
    r[6] = 0x00000000u;
L_06d7e: /* 0x02706d7e, 5c26 */
    fumu_store32(c->sp + 0x00000008u, r[6]);
L_06d80: /* 0x02706d82, 6f17 */
    r[7] = 0x00000031u;
L_06d84: /* 0x02706d86, 6fd8 */
    r[8] = 0x0000003du;
L_06d88: /* 0x02706d8a, 6fd9 */
    r[9] = 0x000000bdu;
L_06d8c: /* 0x02706d90, 1c5b */
    fumu_push(c, 0x02706d92u);
    oracle_14246(c, 0x02714246u);
L_06d92: /* 0x02706d94, 5207 */
    r[7] = fumu_load32(c->sp + 0x000001e0u);
L_06d96: /* 0x02706d98, 5dc7 */
    fumu_store32(c->sp + 0x000001dcu, r[7]);
L_06d9a: /* 0x02706d9a, 5c07 */
    fumu_store32(c->sp + 0x00000000u, r[7]);
L_06d9c: /* 0x02706d9e, 5244 */
    r[4] = fumu_load32(c->sp + 0x000001e4u);
L_06da0: /* 0x02706da0, 61e4 */
    r[4] = fumu_add(c, r[4], 0x0000001eu);
L_06da2: /* 0x02706da2, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06da4: /* 0x02706da6, 6f36 */
    r[6] = 0x00000033u;
L_06da8: /* 0x02706daa, 6fe7 */
    r[7] = 0x0000003eu;
L_06dac: /* 0x02706dae, 6fe8 */
    r[8] = 0x000000beu;
L_06db0: /* 0x02706db2, 6e19 */
    r[9] = 0x00000061u;
L_06db4: /* 0x02706db8, 1c84 */
    fumu_push(c, 0x02706dbau);
    fumu_adapter_call(c, FUMU_HOOK_capture_description);
L_06dba: /* 0x02706dba, a544 */
    r[4] = (unsigned char)r[4];
L_06dbc: /* 0x02706dbe, 5e04 */
    fumu_store32(c->sp + 0x000001e0u, r[4]);
L_06dc0: /* 0x02706dc2, 1efa */
    goto L_067b6;
L_06dc4: /* 0x02706dc6, 5184 */
    r[4] = fumu_load32(c->sp + 0x000001d8u);
L_06dc8: /* 0x02706dc8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06dca: /* 0x02706dcc, 1aaf */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_06f2a; }
L_06dce: /* 0x02706dd0, 5284 */
    r[4] = fumu_load32(c->sp + 0x000001e8u);
L_06dd2: /* 0x02706dd4, 50c5 */
    r[5] = fumu_load32(c->sp + 0x000001ccu);
L_06dd6: /* 0x02706dd6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_06dd8: /* 0x02706dd8, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000000u);
L_06dda: /* 0x02706dda, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_06ddc: /* 0x02706dde, 1893 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_06f04; }
L_06de0: /* 0x02706de2, 5202 */
    r[2] = fumu_load32(c->sp + 0x000001e0u);
L_06de4: /* 0x02706de4, 6012 */
    r[2] = fumu_add(c, r[2], 0x00000001u);
L_06de6: /* 0x02706de6, 6812 */
    fumu_sub(c, r[2], 0x00000001u);
L_06de8: /* 0x02706dea, 1b8d */
    condition = fumu_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_06f04; }
    goto L_06dee;
L_06dec: /* 0x02706dec, 2e54 */
    r[4] = r[5];
L_06dee: /* 0x02706df2, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027176d8u);
L_06df4: /* 0x02706df4, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_06df6: /* 0x02706df6, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_06df8: /* 0x02706dfc, 1df7 */
    fumu_push(c, 0x02706e00u);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_06e00;
L_06dfe: /* 0x02706dfe, 6c66 */
    r[6] = 0x00000006u;
L_06e00: /* 0x02706e04, 24f1 */
    r[1] = fumu_load8(r[15] + 0x0271675cu);
L_06e06: /* 0x02706e06, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_06e08: /* 0x02706e0a, 1bac */
    condition = fumu_condition(c, 13);
    r[7] = r[4]; /* delay slot */
    if (condition) { goto L_06f62; }
    goto L_06e0e;
L_06e0c: /* 0x02706e0c, 2e47 */
    r[7] = r[4];
L_06e0e: /* 0x02706e10, 5246 */
    r[6] = fumu_load32(c->sp + 0x000001e4u);
L_06e12: /* 0x02706e16, 1c15 */
    fumu_push(c, 0x02706e18u);
    oracle_07840(c, 0x02707840u);
L_06e18: /* 0x02706e1c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_06e1e: /* 0x02706e20, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_06e22: /* 0x02706e22, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706e26u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06e26;
L_06e24: /* 0x02706e24, 6cf6 */
    r[6] = 0x0000000fu;
L_06e26: /* 0x02706e26, a944 */
    r[4] = (int)(short)r[4];
L_06e28: /* 0x02706e28, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06e2a: /* 0x02706e2c, 6f06 */
    r[6] = 0x00000030u;
L_06e2e: /* 0x02706e30, 6ea7 */
    r[7] = 0x0000002au;
L_06e32: /* 0x02706e34, 6c28 */
    r[8] = 0x00000082u;
L_06e36: /* 0x02706e38, 6fc9 */
    r[9] = 0x0000003cu;
L_06e3a: /* 0x02706e3e, 1c43 */
    fumu_push(c, 0x02706e40u);
    oracle_13ac4(c, 0x02713ac4u);
L_06e40: /* 0x02706e44, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_06e46: /* 0x02706e48, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_06e4a: /* 0x02706e4a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706e4eu);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06e4e;
L_06e4c: /* 0x02706e4c, 6d06 */
    r[6] = 0x00000010u;
L_06e4e: /* 0x02706e50, 6fc0 */
    r[0] = 0x0000003cu;
L_06e52: /* 0x02706e52, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_06e54: /* 0x02706e54, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06e56: /* 0x02706e56, 5c21 */
    fumu_store32(c->sp + 0x00000008u, r[1]);
L_06e58: /* 0x02706e5a, 6f17 */
    r[7] = 0x00000031u;
L_06e5c: /* 0x02706e5e, 6eb8 */
    r[8] = 0x0000002bu;
L_06e60: /* 0x02706e62, 6c29 */
    r[9] = 0x00000082u;
L_06e64: /* 0x02706e68, 1def */
    fumu_push(c, 0x02706e6cu);
    r[6] = r[1]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_06e6c;
L_06e6a: /* 0x02706e6a, 2e16 */
    r[6] = r[1];
L_06e6c: /* 0x02706e6e, 6f36 */
    r[6] = 0x00000033u;
L_06e70: /* 0x02706e72, 6ec7 */
    r[7] = 0x0000002cu;
L_06e74: /* 0x02706e76, 5248 */
    r[8] = fumu_load32(c->sp + 0x000001e4u);
L_06e78: /* 0x02706e7c, 1d63 */
    fumu_push(c, 0x02706e80u);
    r[8] = fumu_add(c, r[8], 0x00000006u); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_06e80;
L_06e7e: /* 0x02706e7e, 6068 */
    r[8] = fumu_add(c, r[8], 0x00000006u);
L_06e80: /* 0x02706e84, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_06e86: /* 0x02706e88, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_06e8a: /* 0x02706e8a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706e8eu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06e8e;
L_06e8c: /* 0x02706e8c, 6cf6 */
    r[6] = 0x0000000fu;
L_06e8e: /* 0x02706e8e, a944 */
    r[4] = (int)(short)r[4];
L_06e90: /* 0x02706e90, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_06e92: /* 0x02706e94, 6f06 */
    r[6] = 0x00000030u;
L_06e96: /* 0x02706e98, 6fe8 */
    r[8] = 0x000000beu;
L_06e9a: /* 0x02706e9c, 6e19 */
    r[9] = 0x00000061u;
L_06e9e: /* 0x02706ea2, 1d11 */
    fumu_push(c, 0x02706ea6u);
    r[7] = r[0]; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_06ea6;
L_06ea4: /* 0x02706ea4, 2e07 */
    r[7] = r[0];
L_06ea6: /* 0x02706eaa, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_06eac: /* 0x02706eae, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_06eb0: /* 0x02706eb0, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706eb4u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_06eb4;
L_06eb2: /* 0x02706eb2, 6d06 */
    r[6] = 0x00000010u;
L_06eb4: /* 0x02706eb6, 6e05 */
    r[5] = 0x00000060u;
L_06eb8: /* 0x02706eb8, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_06eba: /* 0x02706eba, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06ebc: /* 0x02706ebc, 5c21 */
    fumu_store32(c->sp + 0x00000008u, r[1]);
L_06ebe: /* 0x02706ec0, 6f17 */
    r[7] = 0x00000031u;
L_06ec2: /* 0x02706ec4, 6fd8 */
    r[8] = 0x0000003du;
L_06ec6: /* 0x02706ec8, 6fd9 */
    r[9] = 0x000000bdu;
L_06eca: /* 0x02706ece, 1dbc */
    fumu_push(c, 0x02706ed2u);
    r[6] = r[1]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_06ed2;
L_06ed0: /* 0x02706ed0, 2e16 */
    r[6] = r[1];
L_06ed2: /* 0x02706ed4, 5207 */
    r[7] = fumu_load32(c->sp + 0x000001e0u);
L_06ed6: /* 0x02706ed6, 5c07 */
    fumu_store32(c->sp + 0x00000000u, r[7]);
L_06ed8: /* 0x02706eda, 5244 */
    r[4] = fumu_load32(c->sp + 0x000001e4u);
L_06edc: /* 0x02706edc, 61e4 */
    r[4] = fumu_add(c, r[4], 0x0000001eu);
L_06ede: /* 0x02706ede, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_06ee0: /* 0x02706ee2, 6f36 */
    r[6] = 0x00000033u;
L_06ee4: /* 0x02706ee6, 6fe7 */
    r[7] = 0x0000003eu;
L_06ee8: /* 0x02706eea, 6fe8 */
    r[8] = 0x000000beu;
L_06eec: /* 0x02706eee, 6e19 */
    r[9] = 0x00000061u;
L_06ef0: /* 0x02706ef4, 1ce6 */
    fumu_push(c, 0x02706ef6u);
    fumu_adapter_call(c, FUMU_HOOK_capture_description);
L_06ef6: /* 0x02706ef6, a544 */
    r[4] = (unsigned char)r[4];
L_06ef8: /* 0x02706efa, 5e04 */
    fumu_store32(c->sp + 0x000001e0u, r[4]);
L_06efc: /* 0x02706efe, 5d82 */
    fumu_store32(c->sp + 0x000001d8u, r[2]);
L_06f00: /* 0x02706f02, 1e5a */
    goto L_067b6;
L_06f04: /* 0x02706f04, a414 */
    r[4] = c->sp;
L_06f06: /* 0x02706f08, 5105 */
    r[5] = fumu_load32(c->sp + 0x000001d0u);
L_06f0a: /* 0x02706f0a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_06f0c: /* 0x02706f0e, 2446 */
    r[6] = fumu_load8(r[4] + 0x0000000cu);
L_06f10: /* 0x02706f12, 50c7 */
    r[7] = fumu_load32(c->sp + 0x000001ccu);
L_06f14: /* 0x02706f18, 1c28 */
    fumu_push(c, 0x02706f1au);
    oracle_06f68(c, 0x02706f68u);
L_06f1a: /* 0x02706f1e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_06f20: /* 0x02706f20, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06f22: /* 0x02706f22, 1b20 */
    condition = fumu_condition(c, 13);
    r[3] = 0x00000002u; /* delay slot */
    if (condition) { goto L_06f62; }
    goto L_06f26;
L_06f24: /* 0x02706f24, 6c23 */
    r[3] = 0x00000002u;
L_06f26: /* 0x02706f28, 1e4a */
    goto L_067bc;
L_06f2a: /* 0x02706f2a, a414 */
    r[4] = c->sp;
L_06f2c: /* 0x02706f2e, 5106 */
    r[6] = fumu_load32(c->sp + 0x000001d0u);
L_06f30: /* 0x02706f30, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_06f32: /* 0x02706f34, 2446 */
    r[6] = fumu_load8(r[4] + 0x0000000cu);
L_06f36: /* 0x02706f38, 50c7 */
    r[7] = fumu_load32(c->sp + 0x000001ccu);
L_06f3a: /* 0x02706f3e, 1c15 */
    fumu_push(c, 0x02706f40u);
    oracle_06f68(c, 0x02706f68u);
L_06f40: /* 0x02706f44, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_06f46: /* 0x02706f46, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06f48: /* 0x02706f48, 1b0d */
    condition = fumu_condition(c, 13);
    r[3] = 0x00000002u; /* delay slot */
    if (condition) { goto L_06f62; }
    goto L_06f4c;
L_06f4a: /* 0x02706f4a, 6c23 */
    r[3] = 0x00000002u;
L_06f4c: /* 0x02706f4e, 5e04 */
    fumu_store32(c->sp + 0x000001e0u, r[4]);
L_06f50: /* 0x02706f52, 5d84 */
    fumu_store32(c->sp + 0x000001d8u, r[4]);
L_06f54: /* 0x02706f56, 1e30 */
    goto L_067b6;
L_06f58: /* 0x02706f5a, 6fe4 */
    r[4] = 0x000000feu;
L_06f5c: /* 0x02706f60, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_06f62: /* 0x02706f62, 807b */
    c->sp += 492;
L_06f64: /* 0x02706f64, 0243 */
    fumu_popn(c, 3);
L_06f66: /* 0x02706f66, 0640 */
    c->sp += 4;
    return;
    oracle_06f68(c, 0x02706f68u); return;
}
