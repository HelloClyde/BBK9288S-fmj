#include "functions.h"

/* Original 0x0271383c: 界面 / 居中消息与定时等待 */
void oracle_1383c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271383cu: goto L_1383c;
    case 0x0271389au: goto L_1389a;
    case 0x027138b6u: goto L_138b6;
    case 0x027138bcu: goto L_138bc;
    case 0x027138c2u: goto L_138c2;
    case 0x027138c8u: goto L_138c8;
    case 0x027138ceu: goto L_138ce;
    case 0x027138d4u: goto L_138d4;
    case 0x027138dau: goto L_138da;
    case 0x027138deu: goto L_138de;
    case 0x027138e8u: goto L_138e8;
    case 0x027138f2u: goto L_138f2;
    case 0x027138fcu: goto L_138fc;
    case 0x02713904u: goto L_13904;
    case 0x02713908u: goto L_13908;
    default: fumu_fault(entry); return;
    }
L_1383c: /* 0x0271383c, 0203 */
    fumu_pushn(c, 3);
L_1383e: /* 0x0271383e, 8409 */
    c->sp -= 36;
L_13840: /* 0x02713840, 5c56 */
    fumu_store32(c->sp + 0x00000014u, r[6]);
L_13842: /* 0x02713842, 5c67 */
    fumu_store32(c->sp + 0x00000018u, r[7]);
L_13844: /* 0x02713844, 6c04 */
    r[4] = 0x00000000u;
L_13846: /* 0x02713846, 5c74 */
    fumu_store32(c->sp + 0x0000001cu, r[4]);
L_13848: /* 0x02713848, 2e40 */
    r[0] = r[4];
L_1384a: /* 0x0271384a, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000000u);
L_1384c: /* 0x0271384c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1384e: /* 0x0271384e, 190b */
    condition = fumu_condition(c, 12);
    r[3] = 0x00000001u; /* delay slot */
    if (condition) { goto L_13864; }
    goto L_13852;
L_13850: /* 0x02713850, 6c13 */
    r[3] = 0x00000001u;
L_13852: /* 0x02713852, 2e04 */
    r[4] = r[0];
L_13854: /* 0x02713854, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_13856: /* 0x02713856, ad40 */
    r[0] = (unsigned short)r[4];
L_13858: /* 0x02713858, 5054 */
    r[4] = fumu_load32(c->sp + 0x00000014u);
L_1385a: /* 0x0271385a, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_1385c: /* 0x0271385c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_1385e: /* 0x0271385e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_13860: /* 0x02713860, 1bfa */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_13854; }
    goto L_13864;
L_13862: /* 0x02713862, 2e04 */
    r[4] = r[0];
L_13864: /* 0x02713864, 2e04 */
    r[4] = r[0];
L_13866: /* 0x02713866, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_13868: /* 0x02713868, ad40 */
    r[0] = (unsigned short)r[4];
L_1386a: /* 0x0271386c, 6ac0 */
    fumu_sub(c, r[0], 0x0000012cu);
L_1386e: /* 0x02713870, 11da */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_13a24; }
    goto L_13874;
L_13872: /* 0x02713872, 6c04 */
    r[4] = 0x00000000u;
L_13874: /* 0x02713874, 2e06 */
    r[6] = r[0];
L_13876: /* 0x0271387a, 1d3a */
    fumu_push(c, 0x0271387eu);
    r[7] = 0x0000001eu; /* delay slot */
    oracle_162ee(c, 0x027162eeu);
    goto L_1387e;
L_1387c: /* 0x0271387c, 6de7 */
    r[7] = 0x0000001eu;
L_1387e: /* 0x02713880, 6ac0 */
    fumu_sub(c, r[0], 0x0000012cu);
L_13882: /* 0x02713882, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_13888; }
    goto L_13886;
L_13884: /* 0x02713884, a544 */
    r[4] = (unsigned char)r[4];
L_13886: /* 0x02713886, 6c94 */
    r[4] = 0x00000009u;
L_13888: /* 0x02713888, 6894 */
    fumu_sub(c, r[4], 0x00000009u);
L_1388a: /* 0x0271388a, 1140 */
    condition = fumu_condition(c, 8);
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_1390a; }
    goto L_1388e;
L_1388c: /* 0x0271388c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_1388e: /* 0x02713892, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717fc4u);
L_13894: /* 0x02713894, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_13896: /* 0x02713896, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_13898: /* 0x02713898, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0271383cu: goto L_1383c;
    case 0x0271389au: goto L_1389a;
    case 0x027138b6u: goto L_138b6;
    case 0x027138bcu: goto L_138bc;
    case 0x027138c2u: goto L_138c2;
    case 0x027138c8u: goto L_138c8;
    case 0x027138ceu: goto L_138ce;
    case 0x027138d4u: goto L_138d4;
    case 0x027138dau: goto L_138da;
    case 0x027138deu: goto L_138de;
    case 0x027138e8u: goto L_138e8;
    case 0x027138f2u: goto L_138f2;
    case 0x027138fcu: goto L_138fc;
    case 0x02713904u: goto L_13904;
    case 0x02713908u: goto L_13908;
    default: fumu_dispatch(c, target); return;
    }
L_1389a: /* 0x0271389c, 6c04 */
    r[4] = 0x00000040u;
L_1389e: /* 0x0271389e, 5c84 */
    fumu_store32(c->sp + 0x00000020u, r[4]);
L_138a0: /* 0x027138a0, 2e04 */
    r[4] = r[0];
L_138a2: /* 0x027138a2, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_138a4: /* 0x027138a4, 68e4 */
    fumu_sub(c, r[4], 0x0000000eu);
L_138a6: /* 0x027138a6, 1132 */
    condition = fumu_condition(c, 8);
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_1390a; }
    goto L_138aa;
L_138a8: /* 0x027138a8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_138aa: /* 0x027138ae, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717fecu);
L_138b0: /* 0x027138b0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_138b2: /* 0x027138b2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_138b4: /* 0x027138b4, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0271383cu: goto L_1383c;
    case 0x0271389au: goto L_1389a;
    case 0x027138b6u: goto L_138b6;
    case 0x027138bcu: goto L_138bc;
    case 0x027138c2u: goto L_138c2;
    case 0x027138c8u: goto L_138c8;
    case 0x027138ceu: goto L_138ce;
    case 0x027138d4u: goto L_138d4;
    case 0x027138dau: goto L_138da;
    case 0x027138deu: goto L_138de;
    case 0x027138e8u: goto L_138e8;
    case 0x027138f2u: goto L_138f2;
    case 0x027138fcu: goto L_138fc;
    case 0x02713904u: goto L_13904;
    case 0x02713908u: goto L_13908;
    default: fumu_dispatch(c, target); return;
    }
L_138b6: /* 0x027138b8, 6f02 */
    r[2] = 0x00000070u;
L_138ba: /* 0x027138ba, 1e28 */
    goto L_1390a;
L_138bc: /* 0x027138be, 6e02 */
    r[2] = 0x00000060u;
L_138c0: /* 0x027138c0, 1e25 */
    goto L_1390a;
L_138c2: /* 0x027138c4, 6d02 */
    r[2] = 0x00000050u;
L_138c6: /* 0x027138c6, 1e22 */
    goto L_1390a;
L_138c8: /* 0x027138ca, 6c02 */
    r[2] = 0x00000040u;
L_138cc: /* 0x027138cc, 1e1f */
    goto L_1390a;
L_138ce: /* 0x027138d0, 6f02 */
    r[2] = 0x00000030u;
L_138d2: /* 0x027138d2, 1e1c */
    goto L_1390a;
L_138d4: /* 0x027138d6, 6e02 */
    r[2] = 0x00000020u;
L_138d8: /* 0x027138d8, 1e19 */
    goto L_1390a;
L_138da: /* 0x027138da, 1f18 */
    r[2] = 0x00000010u; /* delay slot */
    goto L_1390a;
L_138dc: /* 0x027138dc, 6d02 */
    r[2] = 0x00000010u;
L_138de: /* 0x027138e0, 6c04 */
    r[4] = 0x00000040u;
L_138e2: /* 0x027138e2, 5c84 */
    fumu_store32(c->sp + 0x00000020u, r[4]);
L_138e4: /* 0x027138e4, 1f13 */
    r[2] = 0x00000000u; /* delay slot */
    goto L_1390a;
L_138e6: /* 0x027138e6, 6c02 */
    r[2] = 0x00000000u;
L_138e8: /* 0x027138ea, 6f05 */
    r[5] = 0x00000030u;
L_138ec: /* 0x027138ec, 5c85 */
    fumu_store32(c->sp + 0x00000020u, r[5]);
L_138ee: /* 0x027138ee, 1f0e */
    r[2] = 0x00000000u; /* delay slot */
    goto L_1390a;
L_138f0: /* 0x027138f0, 6c02 */
    r[2] = 0x00000000u;
L_138f2: /* 0x027138f4, 6e04 */
    r[4] = 0x00000020u;
L_138f6: /* 0x027138f6, 5c84 */
    fumu_store32(c->sp + 0x00000020u, r[4]);
L_138f8: /* 0x027138f8, 1f09 */
    r[2] = 0x00000000u; /* delay slot */
    goto L_1390a;
L_138fa: /* 0x027138fa, 6c02 */
    r[2] = 0x00000000u;
L_138fc: /* 0x027138fc, 6d05 */
    r[5] = 0x00000010u;
L_138fe: /* 0x027138fe, 5c85 */
    fumu_store32(c->sp + 0x00000020u, r[5]);
L_13900: /* 0x02713900, 1f05 */
    r[2] = 0x00000000u; /* delay slot */
    goto L_1390a;
L_13902: /* 0x02713902, 6c02 */
    r[2] = 0x00000000u;
L_13904: /* 0x02713904, 6c04 */
    r[4] = 0x00000000u;
L_13906: /* 0x02713906, 5c84 */
    fumu_store32(c->sp + 0x00000020u, r[4]);
L_13908: /* 0x02713908, 6c02 */
    r[2] = 0x00000000u;
L_1390a: /* 0x0271390e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_13910: /* 0x02713910, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_13912: /* 0x02713914, 6c06 */
    r[6] = 0x00009c40u;
L_13916: /* 0x02713916, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713918u);
    fumu_indirect_call(c, target);
L_13918: /* 0x02713918, 2e41 */
    r[1] = r[4];
L_1391a: /* 0x0271391a, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_1391c: /* 0x0271391e, 1983 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_13a24; }
    goto L_13922;
L_13920: /* 0x02713920, 2e16 */
    r[6] = r[1];
L_13922: /* 0x02713924, 6c08 */
    r[8] = 0x00009c40u;
L_13926: /* 0x0271392a, 1d8d */
    fumu_push(c, 0x0271392eu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_1392e;
L_1392c: /* 0x0271392c, 6c07 */
    r[7] = 0x00000000u;
L_1392e: /* 0x02713932, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13934: /* 0x02713934, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_13936: /* 0x02713938, 3044 */
    r[4] = fumu_load32(r[4] + 0x000003f8u);
L_1393a: /* 0x0271393a, 6c06 */
    r[6] = 0x00000000u;
L_1393c: /* 0x0271393e, 6f08 */
    r[8] = 0x000000f0u;
L_13940: /* 0x02713942, 6e09 */
    r[9] = 0x000000a0u;
L_13944: /* 0x02713944, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713948u);
    r[7] = r[6]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13948;
L_13946: /* 0x02713946, 2e67 */
    r[7] = r[6];
L_13948: /* 0x0271394c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1394e: /* 0x02713950, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_13952: /* 0x02713956, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_13958: /* 0x02713958, 6c27 */
    r[7] = 0x00000002u;
L_1395a: /* 0x0271395a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271395eu);
    r[8] = 0x0000000au; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1395e;
L_1395c: /* 0x0271395c, 6ca8 */
    r[8] = 0x0000000au;
L_1395e: /* 0x0271395e, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_13960: /* 0x02713960, 181f */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_1399e; }
L_13962: /* 0x02713962, 6c06 */
    r[6] = 0x00000000u;
L_13964: /* 0x02713964, a417 */
    r[7] = c->sp;
L_13966: /* 0x0271396a, 1dbd */
    fumu_push(c, 0x0271396eu);
    r[7] = fumu_add(c, r[7], 0x00000008u); /* delay slot */
    oracle_140e4(c, 0x027140e4u);
    goto L_1396e;
L_1396c: /* 0x0271396c, 6087 */
    r[7] = fumu_add(c, r[7], 0x00000008u);
L_1396e: /* 0x0271396e, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_13970: /* 0x02713970, 18f7 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_1395e; }
L_13972: /* 0x02713972, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_13974: /* 0x02713974, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_13976: /* 0x02713976, 180c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_1398e; }
L_13978: /* 0x0271397a, 6844 */
    fumu_sub(c, r[4], 0x00000144u);
L_1397c: /* 0x0271397c, 1a0a */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_13990; }
L_1397e: /* 0x0271397e, 5075 */
    r[5] = fumu_load32(c->sp + 0x0000001cu);
L_13980: /* 0x02713980, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_13982: /* 0x02713982, 5c75 */
    fumu_store32(c->sp + 0x0000001cu, r[5]);
L_13984: /* 0x02713984, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_13986: /* 0x02713986, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_13988: /* 0x02713988, 1904 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], r[5]); /* delay slot */
    if (condition) { goto L_13990; }
    goto L_1398c;
L_1398a: /* 0x0271398a, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_1398c: /* 0x0271398c, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_13990; }
L_1398e: /* 0x0271398e, 6c03 */
    r[3] = 0x00000000u;
L_13990: /* 0x02713990, 5087 */
    r[7] = fumu_load32(c->sp + 0x00000020u);
L_13992: /* 0x02713992, 5058 */
    r[8] = fumu_load32(c->sp + 0x00000014u);
L_13994: /* 0x02713998, 1dd5 */
    fumu_push(c, 0x0271399cu);
    r[6] = r[2]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_1399c;
L_1399a: /* 0x0271399a, 2e26 */
    r[6] = r[2];
L_1399c: /* 0x0271399c, 1ee1 */
    goto L_1395e;
L_1399e: /* 0x027139a2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_139a4: /* 0x027139a6, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_139a8: /* 0x027139ac, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_139ae: /* 0x027139ae, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027139b2u);
    r[7] = 0x00000002u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_139b2;
L_139b0: /* 0x027139b0, 6c27 */
    r[7] = 0x00000002u;
L_139b2: /* 0x027139b6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_139b8: /* 0x027139ba, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_139bc: /* 0x027139bc, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027139c0u);
    r[6] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_139c0;
L_139be: /* 0x027139be, 6c16 */
    r[6] = 0x00000001u;
L_139c0: /* 0x027139c4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_139c6: /* 0x027139c8, 6e00 */
    r[0] = 0x000000a0u;
L_139ca: /* 0x027139ca, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_139cc: /* 0x027139cc, 5c11 */
    fumu_store32(c->sp + 0x00000004u, r[1]);
L_139ce: /* 0x027139d0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000404u);
L_139d2: /* 0x027139d6, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_139d8: /* 0x027139d8, 6c07 */
    r[7] = 0x00000000u;
L_139da: /* 0x027139dc, 6f09 */
    r[9] = 0x000000f0u;
L_139de: /* 0x027139de, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027139e2u);
    r[8] = r[7]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_139e2;
L_139e0: /* 0x027139e0, 2e78 */
    r[8] = r[7];
L_139e2: /* 0x027139e6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_139e8: /* 0x027139ea, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_139ec: /* 0x027139ec, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027139f0u);
    r[6] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_139f0;
L_139ee: /* 0x027139ee, 6c06 */
    r[6] = 0x00000000u;
L_139f0: /* 0x027139f4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_139f6: /* 0x027139f6, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_139f8: /* 0x027139f8, 5c11 */
    fumu_store32(c->sp + 0x00000004u, r[1]);
L_139fa: /* 0x027139fc, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000404u);
L_139fe: /* 0x02713a02, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13a04: /* 0x02713a04, 6c07 */
    r[7] = 0x00000000u;
L_13a06: /* 0x02713a08, 6f09 */
    r[9] = 0x000000f0u;
L_13a0a: /* 0x02713a0a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713a0eu);
    r[8] = r[7]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13a0e;
L_13a0c: /* 0x02713a0c, 2e78 */
    r[8] = r[7];
L_13a0e: /* 0x02713a0e, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_13a10: /* 0x02713a10, 190a */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_13a24; }
    goto L_13a14;
L_13a12: /* 0x02713a12, 6c14 */
    r[4] = 0x00000001u;
L_13a14: /* 0x02713a18, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_13a1a: /* 0x02713a1c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000004u);
L_13a1e: /* 0x02713a1e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713a22u);
    r[6] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13a22;
L_13a20: /* 0x02713a20, 2e16 */
    r[6] = r[1];
L_13a22: /* 0x02713a22, 6c14 */
    r[4] = 0x00000001u;
L_13a24: /* 0x02713a24, 8009 */
    c->sp += 36;
L_13a26: /* 0x02713a26, 0243 */
    fumu_popn(c, 3);
L_13a28: /* 0x02713a28, 0640 */
    c->sp += 4;
    return;
    oracle_13a2a(c, 0x02713a2au); return;
}
