#include "functions.h"

/* Original 0x027078d0: 法术 / 选择法术 */
void oracle_078d0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027078d0u: goto L_078d0;
    default: fumu_fault(entry); return;
    }
L_078d0: /* 0x027078d0, 0203 */
    fumu_pushn(c, 3);
L_078d2: /* 0x027078d2, 8415 */
    c->sp -= 84;
L_078d4: /* 0x027078d4, 5d16 */
    fumu_store32(c->sp + 0x00000044u, r[6]);
L_078d6: /* 0x027078d6, a577 */
    r[7] = (unsigned char)r[7];
L_078d8: /* 0x027078d8, 5d27 */
    fumu_store32(c->sp + 0x00000048u, r[7]);
L_078da: /* 0x027078dc, 6ff4 */
    r[4] = 0x000000ffu;
L_078de: /* 0x027078de, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_078e0: /* 0x027078e2, 198e */
    condition = fumu_condition(c, 12);
    r[0] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_07dfe; }
    goto L_078e6;
L_078e4: /* 0x027078e4, a580 */
    r[0] = (unsigned char)r[8];
L_078e6: /* 0x027078ea, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_078ec: /* 0x027078ee, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_078f0: /* 0x027078f0, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027078f4u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_078f4;
L_078f2: /* 0x027078f2, 6cf6 */
    r[6] = 0x0000000fu;
L_078f4: /* 0x027078f4, a944 */
    r[4] = (int)(short)r[4];
L_078f6: /* 0x027078f6, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_078f8: /* 0x027078f8, 6c06 */
    r[6] = 0x00000000u;
L_078fa: /* 0x027078fc, 6ef8 */
    r[8] = 0x000000efu;
L_078fe: /* 0x02707900, 6df9 */
    r[9] = 0x0000009fu;
L_07902: /* 0x02707906, 1ddf */
    fumu_push(c, 0x0270790au);
    r[7] = r[6]; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_0790a;
L_07908: /* 0x02707908, 2e67 */
    r[7] = r[6];
L_0790a: /* 0x0270790a, 2e04 */
    r[4] = r[0];
L_0790c: /* 0x0270790c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0790e: /* 0x0270790e, 5125 */
    r[5] = fumu_load32(c->sp + 0x00000048u);
L_07910: /* 0x02707910, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_07912: /* 0x02707912, 0d10 */
    condition = fumu_condition(c, 6);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_07932; }
    goto L_07916;
L_07914: /* 0x02707914, 2e54 */
    r[4] = r[5];
L_07916: /* 0x02707916, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_07918: /* 0x02707918, a540 */
    r[0] = (unsigned char)r[4];
L_0791a: /* 0x0270791a, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0791c: /* 0x0270791c, 1b06 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_07928; }
    goto L_07920;
L_0791e: /* 0x0270791e, 2e04 */
    r[4] = r[0];
L_07920: /* 0x02707920, 6c04 */
    r[4] = 0x00000000u;
L_07922: /* 0x02707922, 5d34 */
    fumu_store32(c->sp + 0x0000004cu, r[4]);
L_07924: /* 0x02707924, 1f09 */
    r[3] = r[0]; /* delay slot */
    goto L_07936;
L_07926: /* 0x02707926, 2e03 */
    r[3] = r[0];
L_07928: /* 0x02707928, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0792a: /* 0x0270792a, a544 */
    r[4] = (unsigned char)r[4];
L_0792c: /* 0x0270792c, 5d34 */
    fumu_store32(c->sp + 0x0000004cu, r[4]);
L_0792e: /* 0x0270792e, 1f04 */
    r[3] = r[0]; /* delay slot */
    goto L_07936;
L_07930: /* 0x02707930, 2e03 */
    r[3] = r[0];
L_07932: /* 0x02707932, 5d30 */
    fumu_store32(c->sp + 0x0000004cu, r[0]);
L_07934: /* 0x02707934, 2e03 */
    r[3] = r[0];
L_07936: /* 0x02707936, 5135 */
    r[5] = fumu_load32(c->sp + 0x0000004cu);
L_07938: /* 0x02707938, 2a53 */
    fumu_sub(c, r[3], r[5]);
L_0793a: /* 0x0270793a, 1a17 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07968; }
L_0793c: /* 0x02707940, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717754u);
L_07942: /* 0x02707942, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07944: /* 0x02707944, 6c04 */
    r[4] = 0x00000000u;
L_07946: /* 0x02707946, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_07948: /* 0x0270794a, 6cb6 */
    r[6] = 0x0000008bu;
L_0794c: /* 0x0270794e, 6e97 */
    r[7] = 0x00000029u;
L_07950: /* 0x02707952, 6d68 */
    r[8] = 0x00000096u;
L_07954: /* 0x02707956, 6f49 */
    r[9] = 0x00000034u;
L_07958: /* 0x02707958, 1e16 */
    goto L_07984;
L_0795a: /* 0x0270795c, 6fe4 */
    r[4] = 0x000000feu;
L_0795e: /* 0x02707962, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_07964: /* 0x02707966, 1e4c */
    goto L_07dfe;
L_07968: /* 0x0270796c, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717754u);
L_0796e: /* 0x0270796e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07970: /* 0x02707970, 6c04 */
    r[4] = 0x00000000u;
L_07972: /* 0x02707972, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_07974: /* 0x02707976, 6cb6 */
    r[6] = 0x0000008bu;
L_07978: /* 0x0270797a, 6f97 */
    r[7] = 0x00000039u;
L_0797c: /* 0x0270797e, 6d68 */
    r[8] = 0x00000096u;
L_07980: /* 0x02707982, 6c49 */
    r[9] = 0x00000044u;
L_07984: /* 0x02707988, 1de9 */
    fumu_push(c, 0x0270798cu);
    r[2] = 0x00000003u; /* delay slot */
    oracle_13b5a(c, 0x02713b5au);
    goto L_0798c;
L_0798a: /* 0x0270798a, 6c32 */
    r[2] = 0x00000003u;
L_0798c: /* 0x02707990, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_07992: /* 0x02707994, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_07996: /* 0x02707996, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270799au);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0799a;
L_07998: /* 0x02707998, 6d06 */
    r[6] = 0x00000010u;
L_0799a: /* 0x0270799c, 6c75 */
    r[5] = 0x00000047u;
L_0799e: /* 0x0270799e, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_079a0: /* 0x027079a0, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_079a2: /* 0x027079a2, 6c00 */
    r[0] = 0x00000000u;
L_079a4: /* 0x027079a4, 5c20 */
    fumu_store32(c->sp + 0x00000008u, r[0]);
L_079a6: /* 0x027079a8, 6f27 */
    r[7] = 0x00000032u;
L_079aa: /* 0x027079ac, 6e48 */
    r[8] = 0x00000024u;
L_079ae: /* 0x027079b0, 6fb9 */
    r[9] = 0x000000bbu;
L_079b2: /* 0x027079b6, 1d48 */
    fumu_push(c, 0x027079bau);
    r[6] = r[0]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_079ba;
L_079b8: /* 0x027079b8, 2e06 */
    r[6] = r[0];
L_079ba: /* 0x027079be, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_079c0: /* 0x027079c2, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_079c4: /* 0x027079c4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027079c8u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_079c8;
L_079c6: /* 0x027079c6, 6d06 */
    r[6] = 0x00000010u;
L_079c8: /* 0x027079ca, 6ec5 */
    r[5] = 0x0000006cu;
L_079cc: /* 0x027079cc, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_079ce: /* 0x027079ce, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_079d0: /* 0x027079d0, 5c20 */
    fumu_store32(c->sp + 0x00000008u, r[0]);
L_079d2: /* 0x027079d4, 6f27 */
    r[7] = 0x00000032u;
L_079d6: /* 0x027079d8, 6c98 */
    r[8] = 0x00000049u;
L_079da: /* 0x027079dc, 6fb9 */
    r[9] = 0x000000bbu;
L_079de: /* 0x027079e2, 1d32 */
    fumu_push(c, 0x027079e6u);
    r[6] = r[0]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_079e6;
L_079e4: /* 0x027079e4, 2e06 */
    r[6] = r[0];
L_079e6: /* 0x027079ea, 22f1 */
    r[1] = fumu_add(c, r[15], 0x0271777cu);
L_079ec: /* 0x027079ec, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_079ee: /* 0x027079ee, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_079f0: /* 0x027079f2, 6ec6 */
    r[6] = 0x000000acu;
L_079f4: /* 0x027079f6, 6ef7 */
    r[7] = 0x0000002fu;
L_079f8: /* 0x027079fa, 6f08 */
    r[8] = 0x000000b0u;
L_079fc: /* 0x027079fe, 6f69 */
    r[9] = 0x00000036u;
L_07a00: /* 0x02707a04, 1cab */
    fumu_push(c, 0x02707a06u);
    oracle_13b5a(c, 0x02713b5au);
L_07a06: /* 0x02707a06, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_07a08: /* 0x02707a08, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_07a0a: /* 0x02707a0c, 6ec6 */
    r[6] = 0x000000acu;
L_07a0e: /* 0x02707a10, 6f77 */
    r[7] = 0x00000037u;
L_07a12: /* 0x02707a14, 6f08 */
    r[8] = 0x000000b0u;
L_07a16: /* 0x02707a18, 6fe9 */
    r[9] = 0x0000003eu;
L_07a1a: /* 0x02707a1e, 1c9e */
    fumu_push(c, 0x02707a20u);
    oracle_13b5a(c, 0x02713b5au);
L_07a20: /* 0x02707a20, a411 */
    r[1] = c->sp;
L_07a22: /* 0x02707a22, 6181 */
    r[1] = fumu_add(c, r[1], 0x00000018u);
L_07a24: /* 0x02707a24, 2e16 */
    r[6] = r[1];
L_07a26: /* 0x02707a2a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027177a4u);
L_07a2c: /* 0x02707a30, 1d02 */
    fumu_push(c, 0x02707a34u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_07a34;
L_07a32: /* 0x02707a32, 6c88 */
    r[8] = 0x00000008u;
L_07a34: /* 0x02707a36, 6f26 */
    r[6] = 0x00000032u;
L_07a38: /* 0x02707a3a, 6ee7 */
    r[7] = 0x0000006eu;
L_07a3c: /* 0x02707a40, 1d81 */
    fumu_push(c, 0x02707a44u);
    r[8] = r[1]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_07a44;
L_07a42: /* 0x02707a42, 2e18 */
    r[8] = r[1];
L_07a44: /* 0x02707a46, 6ff4 */
    r[4] = 0x000000ffu;
L_07a48: /* 0x02707a48, 5d44 */
    fumu_store32(c->sp + 0x00000050u, r[4]);
L_07a4a: /* 0x02707a4a, 2e24 */
    r[4] = r[2];
L_07a4c: /* 0x02707a4c, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_07a4e: /* 0x02707a4e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_07a50: /* 0x02707a52, 1995 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_07b7c; }
    goto L_07a56;
L_07a54: /* 0x02707a54, 2e24 */
    r[4] = r[2];
L_07a56: /* 0x02707a5a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_07a5c: /* 0x02707a5e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_07a60: /* 0x02707a60, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02707a64u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_07a64;
L_07a62: /* 0x02707a62, 6cf6 */
    r[6] = 0x0000000fu;
L_07a64: /* 0x02707a64, a944 */
    r[4] = (int)(short)r[4];
L_07a66: /* 0x02707a66, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07a68: /* 0x02707a6a, 6f66 */
    r[6] = 0x00000036u;
L_07a6c: /* 0x02707a6e, 6e67 */
    r[7] = 0x00000026u;
L_07a70: /* 0x02707a72, 6c68 */
    r[8] = 0x00000086u;
L_07a74: /* 0x02707a76, 6c69 */
    r[9] = 0x00000046u;
L_07a78: /* 0x02707a7c, 1c24 */
    fumu_push(c, 0x02707a7eu);
    oracle_13ac4(c, 0x02713ac4u);
L_07a7e: /* 0x02707a7e, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_07a80: /* 0x02707a80, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_07a82: /* 0x02707a82, 5115 */
    r[5] = fumu_load32(c->sp + 0x00000044u);
L_07a84: /* 0x02707a84, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_07a86: /* 0x02707a86, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_07a88: /* 0x02707a8a, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_07a8c: /* 0x02707a90, 1dad */
    fumu_push(c, 0x02707a94u);
    r[6] = 0x00000004u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_07a94;
L_07a92: /* 0x02707a92, 6c46 */
    r[6] = 0x00000004u;
L_07a94: /* 0x02707a94, 2e47 */
    r[7] = r[4];
L_07a96: /* 0x02707a9a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_07a9c: /* 0x02707a9c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_07a9e: /* 0x02707aa0, 1aa5 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07dea; }
L_07aa2: /* 0x02707aa6, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_07aa8: /* 0x02707aaa, 6c08 */
    r[8] = 0x00000080u;
L_07aac: /* 0x02707ab0, 1cc2 */
    fumu_push(c, 0x02707ab2u);
    oracle_15634(c, 0x02715634u);
L_07ab2: /* 0x02707ab6, 30f1 */
    r[1] = fumu_load32(r[15] + 0x027167ccu);
L_07ab8: /* 0x02707aba, 6f66 */
    r[6] = 0x00000036u;
L_07abc: /* 0x02707abe, 6e67 */
    r[7] = 0x00000026u;
L_07ac0: /* 0x02707ac0, 2e18 */
    r[8] = r[1];
L_07ac2: /* 0x02707ac6, 1d3e */
    fumu_push(c, 0x02707acau);
    r[8] = fumu_add(c, r[8], 0x00000006u); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_07aca;
L_07ac8: /* 0x02707ac8, 6068 */
    r[8] = fumu_add(c, r[8], 0x00000006u);
L_07aca: /* 0x02707aca, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_07acc: /* 0x02707acc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_07ace: /* 0x02707ace, 5125 */
    r[5] = fumu_load32(c->sp + 0x00000048u);
L_07ad0: /* 0x02707ad0, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_07ad2: /* 0x02707ad2, 0a27 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_07b20; }
L_07ad4: /* 0x02707ad4, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_07ad6: /* 0x02707ad6, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_07ad8: /* 0x02707ad8, 5115 */
    r[5] = fumu_load32(c->sp + 0x00000044u);
L_07ada: /* 0x02707ada, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_07adc: /* 0x02707ade, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000002u);
L_07ae0: /* 0x02707ae2, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000003u);
L_07ae4: /* 0x02707ae8, 1d81 */
    fumu_push(c, 0x02707aecu);
    r[6] = 0x00000004u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_07aec;
L_07aea: /* 0x02707aea, 6c46 */
    r[6] = 0x00000004u;
L_07aec: /* 0x02707aec, 2e47 */
    r[7] = r[4];
L_07aee: /* 0x02707af2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_07af4: /* 0x02707af4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_07af6: /* 0x02707af8, 1a79 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07dea; }
L_07afa: /* 0x02707afe, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_07b00: /* 0x02707b02, 6c08 */
    r[8] = 0x00000080u;
L_07b04: /* 0x02707b08, 1c96 */
    fumu_push(c, 0x02707b0au);
    oracle_15634(c, 0x02715634u);
L_07b0a: /* 0x02707b0e, 30f1 */
    r[1] = fumu_load32(r[15] + 0x027167ccu);
L_07b10: /* 0x02707b12, 6f66 */
    r[6] = 0x00000036u;
L_07b14: /* 0x02707b14, 2e67 */
    r[7] = r[6];
L_07b16: /* 0x02707b16, 2e18 */
    r[8] = r[1];
L_07b18: /* 0x02707b1c, 1d13 */
    fumu_push(c, 0x02707b20u);
    r[8] = fumu_add(c, r[8], 0x00000006u); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_07b20;
L_07b1e: /* 0x02707b1e, 6068 */
    r[8] = fumu_add(c, r[8], 0x00000006u);
L_07b20: /* 0x02707b20, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_07b22: /* 0x02707b22, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_07b24: /* 0x02707b24, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_07b26: /* 0x02707b26, 0e05 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_07b30; }
L_07b28: /* 0x02707b2c, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717790u);
L_07b2e: /* 0x02707b2e, 1e04 */
    goto L_07b36;
L_07b30: /* 0x02707b34, 22f4 */
    r[4] = fumu_add(c, r[15], 0x0271777cu);
L_07b36: /* 0x02707b36, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07b38: /* 0x02707b38, 6c04 */
    r[4] = 0x00000000u;
L_07b3a: /* 0x02707b3a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_07b3c: /* 0x02707b3e, 6ec6 */
    r[6] = 0x000000acu;
L_07b40: /* 0x02707b42, 6e77 */
    r[7] = 0x00000027u;
L_07b44: /* 0x02707b46, 6f08 */
    r[8] = 0x000000b0u;
L_07b48: /* 0x02707b4a, 6ee9 */
    r[9] = 0x0000002eu;
L_07b4c: /* 0x02707b50, 1c05 */
    fumu_push(c, 0x02707b52u);
    oracle_13b5a(c, 0x02713b5au);
L_07b52: /* 0x02707b52, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_07b54: /* 0x02707b58, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717790u);
L_07b5a: /* 0x02707b5a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07b5c: /* 0x02707b5c, 6c04 */
    r[4] = 0x00000000u;
L_07b5e: /* 0x02707b5e, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_07b60: /* 0x02707b62, 6ec6 */
    r[6] = 0x000000acu;
L_07b64: /* 0x02707b66, 6ff7 */
    r[7] = 0x0000003fu;
L_07b68: /* 0x02707b6a, 6f08 */
    r[8] = 0x000000b0u;
L_07b6c: /* 0x02707b6e, 6c69 */
    r[9] = 0x00000046u;
L_07b70: /* 0x02707b74, 1cf3 */
    fumu_push(c, 0x02707b76u);
    oracle_13b5a(c, 0x02713b5au);
L_07b76: /* 0x02707b78, 73e2 */
    r[2] = r[2] & 0x000000feu; fumu_nz(c, r[2]);
L_07b7a: /* 0x02707b7a, 2e24 */
    r[4] = r[2];
L_07b7c: /* 0x02707b7c, 7024 */
    r[4] = r[4] & 0x00000002u; fumu_nz(c, r[4]);
L_07b7e: /* 0x02707b7e, 1864 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07c46; }
L_07b80: /* 0x02707b84, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_07b86: /* 0x02707b88, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_07b8a: /* 0x02707b8a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02707b8eu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_07b8e;
L_07b8c: /* 0x02707b8c, 6cf6 */
    r[6] = 0x0000000fu;
L_07b8e: /* 0x02707b8e, a944 */
    r[4] = (int)(short)r[4];
L_07b90: /* 0x02707b90, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07b92: /* 0x02707b94, 6f36 */
    r[6] = 0x00000033u;
L_07b96: /* 0x02707b98, 6ca7 */
    r[7] = 0x0000004au;
L_07b9a: /* 0x02707b9c, 6fa8 */
    r[8] = 0x000000bau;
L_07b9e: /* 0x02707ba0, 6eb9 */
    r[9] = 0x0000006bu;
L_07ba2: /* 0x02707ba6, 1c8f */
    fumu_push(c, 0x02707ba8u);
    oracle_13ac4(c, 0x02713ac4u);
L_07ba8: /* 0x02707ba8, 2e34 */
    r[4] = r[3];
L_07baa: /* 0x02707baa, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_07bac: /* 0x02707bac, 5115 */
    r[5] = fumu_load32(c->sp + 0x00000044u);
L_07bae: /* 0x02707bae, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_07bb0: /* 0x02707bb0, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_07bb2: /* 0x02707bb4, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_07bb6: /* 0x02707bba, 1d18 */
    fumu_push(c, 0x02707bbeu);
    r[6] = 0x00000004u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_07bbe;
L_07bbc: /* 0x02707bbc, 6c46 */
    r[6] = 0x00000004u;
L_07bbe: /* 0x02707bbe, 2e47 */
    r[7] = r[4];
L_07bc0: /* 0x02707bc4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_07bc6: /* 0x02707bc6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_07bc8: /* 0x02707bca, 1a10 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_07dea; }
L_07bcc: /* 0x02707bd0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_07bd2: /* 0x02707bd4, 6c08 */
    r[8] = 0x00000080u;
L_07bd6: /* 0x02707bda, 1c2d */
    fumu_push(c, 0x02707bdcu);
    oracle_15634(c, 0x02715634u);
L_07bdc: /* 0x02707be0, 30f1 */
    r[1] = fumu_load32(r[15] + 0x027167ccu);
L_07be2: /* 0x02707be2, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_07be4: /* 0x02707be4, 2e14 */
    r[4] = r[1];
L_07be6: /* 0x02707be6, 61a4 */
    r[4] = fumu_add(c, r[4], 0x0000001au);
L_07be8: /* 0x02707be8, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_07bea: /* 0x02707bec, 6f46 */
    r[6] = 0x00000034u;
L_07bee: /* 0x02707bf0, 6cb7 */
    r[7] = 0x0000004bu;
L_07bf2: /* 0x02707bf4, 6f98 */
    r[8] = 0x000000b9u;
L_07bf6: /* 0x02707bf8, 6ea9 */
    r[9] = 0x0000006au;
L_07bfa: /* 0x02707bfe, 1c61 */
    fumu_push(c, 0x02707c00u);
    fumu_adapter_call(c, FUMU_HOOK_capture_description);
L_07c00: /* 0x02707c00, a540 */
    r[0] = (unsigned char)r[4];
L_07c02: /* 0x02707c06, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_07c08: /* 0x02707c0a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_07c0c: /* 0x02707c0c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02707c10u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_07c10;
L_07c0e: /* 0x02707c0e, 6cf6 */
    r[6] = 0x0000000fu;
L_07c10: /* 0x02707c10, a944 */
    r[4] = (int)(short)r[4];
L_07c12: /* 0x02707c12, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07c14: /* 0x02707c16, 6ea6 */
    r[6] = 0x0000006au;
L_07c18: /* 0x02707c1a, 6f07 */
    r[7] = 0x00000070u;
L_07c1c: /* 0x02707c1e, 6c68 */
    r[8] = 0x000000c6u;
L_07c20: /* 0x02707c22, 6ff9 */
    r[9] = 0x0000007fu;
L_07c24: /* 0x02707c28, 1c4e */
    fumu_push(c, 0x02707c2au);
    oracle_13ac4(c, 0x02713ac4u);
L_07c2a: /* 0x02707c2c, 2418 */
    r[8] = fumu_load8(r[1] + 0x00000004u);
L_07c2e: /* 0x02707c2e, 6c14 */
    r[4] = 0x00000001u;
L_07c30: /* 0x02707c30, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07c32: /* 0x02707c34, 6ea6 */
    r[6] = 0x0000006au;
L_07c36: /* 0x02707c38, 6f07 */
    r[7] = 0x00000070u;
L_07c3a: /* 0x02707c3e, 1dd2 */
    fumu_push(c, 0x02707c42u);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_07c42;
L_07c40: /* 0x02707c40, 6ca9 */
    r[9] = 0x0000000au;
L_07c42: /* 0x02707c44, 73d2 */
    r[2] = r[2] & 0x000000fdu; fumu_nz(c, r[2]);
L_07c46: /* 0x02707c46, 6c06 */
    r[6] = 0x00000000u;
L_07c48: /* 0x02707c48, a417 */
    r[7] = c->sp;
L_07c4a: /* 0x02707c4e, 1d4b */
    fumu_push(c, 0x02707c52u);
    r[7] = fumu_add(c, r[7], 0x0000000cu); /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_get_spell_message);
    goto L_07c52;
L_07c50: /* 0x02707c50, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_07c52: /* 0x02707c52, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_07c54: /* 0x02707c56, 19fb */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_07a4c; }
    goto L_07c5a;
L_07c58: /* 0x02707c58, 2e24 */
    r[4] = r[2];
L_07c5a: /* 0x02707c5a, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_07c5c: /* 0x02707c5e, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_07c60: /* 0x02707c62, 197c */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_0795a; }
    goto L_07c66;
L_07c64: /* 0x02707c64, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_07c66: /* 0x02707c66, 1809 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07c78; }
L_07c68: /* 0x02707c6a, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_07c6c: /* 0x02707c6e, 19c1 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_07df0; }
    goto L_07c72;
L_07c70: /* 0x02707c70, 2e24 */
    r[4] = r[2];
L_07c72: /* 0x02707c74, 1fed */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]); /* delay slot */
    goto L_07a4e;
L_07c76: /* 0x02707c76, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_07c78: /* 0x02707c78, 48a4 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000014u);
L_07c7a: /* 0x02707c7c, 6a84 */
    fumu_sub(c, r[4], 0x00000068u);
L_07c7e: /* 0x02707c80, 199d */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_07dba; }
    goto L_07c84;
L_07c82: /* 0x02707c82, 6810 */
    fumu_sub(c, r[0], 0x00000001u);
L_07c84: /* 0x02707c86, 6a84 */
    fumu_sub(c, r[4], 0x00000068u);
L_07c88: /* 0x02707c88, 0914 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_07cb0; }
    goto L_07c8c;
L_07c8a: /* 0x02707c8a, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_07c8c: /* 0x02707c8e, 19ac */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_07de6; }
    goto L_07c92;
L_07c90: /* 0x02707c90, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_07c92: /* 0x02707c92, 0908 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_07ca2; }
    goto L_07c96;
L_07c94: /* 0x02707c94, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_07c96: /* 0x02707c98, 19a9 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_07dea; }
    goto L_07c9c;
L_07c9a: /* 0x02707c9a, 2e24 */
    r[4] = r[2];
L_07c9c: /* 0x02707c9e, 1fd8 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]); /* delay slot */
    goto L_07a4e;
L_07ca0: /* 0x02707ca0, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_07ca2: /* 0x02707ca4, 6a74 */
    fumu_sub(c, r[4], 0x00000067u);
L_07ca6: /* 0x02707ca6, 1914 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_07cce; }
    goto L_07caa;
L_07ca8: /* 0x02707ca8, 2e24 */
    r[4] = r[2];
L_07caa: /* 0x02707cac, 1fd1 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]); /* delay slot */
    goto L_07a4e;
L_07cae: /* 0x02707cae, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_07cb0: /* 0x02707cb2, 6aa4 */
    fumu_sub(c, r[4], 0x0000006au);
L_07cb4: /* 0x02707cb4, 1846 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07d40; }
L_07cb6: /* 0x02707cb6, 0c0c */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_07cce; }
L_07cb8: /* 0x02707cba, 6ac4 */
    fumu_sub(c, r[4], 0x0000006cu);
L_07cbc: /* 0x02707cbc, 1842 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07d40; }
L_07cbe: /* 0x02707cc0, 6ad4 */
    fumu_sub(c, r[4], 0x0000006du);
L_07cc2: /* 0x02707cc4, 1985 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_07dce; }
    goto L_07cc8;
L_07cc6: /* 0x02707cc6, 2e24 */
    r[4] = r[2];
L_07cc8: /* 0x02707cca, 1fc2 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]); /* delay slot */
    goto L_07a4e;
L_07ccc: /* 0x02707ccc, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_07cce: /* 0x02707cce, 2e34 */
    r[4] = r[3];
L_07cd0: /* 0x02707cd0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_07cd2: /* 0x02707cd2, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_07cd4: /* 0x02707cd6, 0fba */
    condition = fumu_condition(c, 7);
    r[4] = fumu_sub(c, r[4], 0x00000002u); /* delay slot */
    if (condition) { goto L_07a4a; }
    goto L_07cda;
L_07cd8: /* 0x02707cd8, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_07cda: /* 0x02707cda, a543 */
    r[3] = (unsigned char)r[4];
L_07cdc: /* 0x02707cdc, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_07cde: /* 0x02707cde, 2a43 */
    fumu_sub(c, r[3], r[4]);
L_07ce0: /* 0x02707ce0, 1204 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_07ce8; }
L_07ce2: /* 0x02707ce2, 5d33 */
    fumu_store32(c->sp + 0x0000004cu, r[3]);
L_07ce4: /* 0x02707ce4, 1f27 */
    r[2] = r[2] | 0x00000001u; fumu_nz(c, r[2]); /* delay slot */
    goto L_07d32;
L_07ce6: /* 0x02707ce6, 7412 */
    r[2] = r[2] | 0x00000001u; fumu_nz(c, r[2]);
L_07ce8: /* 0x02707cec, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_07cee: /* 0x02707cf0, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_07cf2: /* 0x02707cf2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02707cf6u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_07cf6;
L_07cf4: /* 0x02707cf4, 6cf6 */
    r[6] = 0x0000000fu;
L_07cf6: /* 0x02707cf6, a944 */
    r[4] = (int)(short)r[4];
L_07cf8: /* 0x02707cf8, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07cfa: /* 0x02707cfc, 6cb6 */
    r[6] = 0x0000008bu;
L_07cfe: /* 0x02707d00, 6e97 */
    r[7] = 0x00000029u;
L_07d02: /* 0x02707d04, 6d68 */
    r[8] = 0x00000096u;
L_07d06: /* 0x02707d08, 6c49 */
    r[9] = 0x00000044u;
L_07d0a: /* 0x02707d0e, 1cdb */
    fumu_push(c, 0x02707d10u);
    oracle_13ac4(c, 0x02713ac4u);
L_07d10: /* 0x02707d14, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717754u);
L_07d16: /* 0x02707d16, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07d18: /* 0x02707d18, 6c04 */
    r[4] = 0x00000000u;
L_07d1a: /* 0x02707d1a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_07d1c: /* 0x02707d1e, 6cb6 */
    r[6] = 0x0000008bu;
L_07d20: /* 0x02707d22, 6e97 */
    r[7] = 0x00000029u;
L_07d24: /* 0x02707d26, 6d68 */
    r[8] = 0x00000096u;
L_07d28: /* 0x02707d2a, 6f49 */
    r[9] = 0x00000034u;
L_07d2c: /* 0x02707d30, 1c15 */
    fumu_push(c, 0x02707d32u);
    oracle_13b5a(c, 0x02713b5au);
L_07d32: /* 0x02707d32, 6c00 */
    r[0] = 0x00000000u;
L_07d34: /* 0x02707d36, 6ff5 */
    r[5] = 0x000000ffu;
L_07d38: /* 0x02707d38, 5d45 */
    fumu_store32(c->sp + 0x00000050u, r[5]);
L_07d3a: /* 0x02707d3c, 1f87 */
    r[2] = r[2] | 0x00000002u; fumu_nz(c, r[2]); /* delay slot */
    goto L_07a4a;
L_07d3e: /* 0x02707d3e, 7422 */
    r[2] = r[2] | 0x00000002u; fumu_nz(c, r[2]);
L_07d40: /* 0x02707d40, 2e34 */
    r[4] = r[3];
L_07d42: /* 0x02707d42, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_07d44: /* 0x02707d44, 5125 */
    r[5] = fumu_load32(c->sp + 0x00000048u);
L_07d46: /* 0x02707d46, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_07d48: /* 0x02707d4a, 0a80 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_07a4a; }
L_07d4c: /* 0x02707d4c, a543 */
    r[3] = (unsigned char)r[4];
L_07d4e: /* 0x02707d4e, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_07d50: /* 0x02707d50, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_07d52: /* 0x02707d52, 2a43 */
    fumu_sub(c, r[3], r[4]);
L_07d54: /* 0x02707d54, 0f07 */
    condition = fumu_condition(c, 7);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_07d62; }
    goto L_07d58;
L_07d56: /* 0x02707d56, 2e34 */
    r[4] = r[3];
L_07d58: /* 0x02707d58, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_07d5a: /* 0x02707d5a, a544 */
    r[4] = (unsigned char)r[4];
L_07d5c: /* 0x02707d5c, 5d34 */
    fumu_store32(c->sp + 0x0000004cu, r[4]);
L_07d5e: /* 0x02707d5e, 1f27 */
    r[2] = r[2] | 0x00000001u; fumu_nz(c, r[2]); /* delay slot */
    goto L_07dac;
L_07d60: /* 0x02707d60, 7412 */
    r[2] = r[2] | 0x00000001u; fumu_nz(c, r[2]);
L_07d62: /* 0x02707d66, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_07d68: /* 0x02707d6a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_07d6c: /* 0x02707d6c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02707d70u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_07d70;
L_07d6e: /* 0x02707d6e, 6cf6 */
    r[6] = 0x0000000fu;
L_07d70: /* 0x02707d70, a944 */
    r[4] = (int)(short)r[4];
L_07d72: /* 0x02707d72, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07d74: /* 0x02707d76, 6cb6 */
    r[6] = 0x0000008bu;
L_07d78: /* 0x02707d7a, 6e97 */
    r[7] = 0x00000029u;
L_07d7c: /* 0x02707d7e, 6d68 */
    r[8] = 0x00000096u;
L_07d80: /* 0x02707d82, 6c49 */
    r[9] = 0x00000044u;
L_07d84: /* 0x02707d88, 1c9e */
    fumu_push(c, 0x02707d8au);
    oracle_13ac4(c, 0x02713ac4u);
L_07d8a: /* 0x02707d8e, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717754u);
L_07d90: /* 0x02707d90, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07d92: /* 0x02707d92, 6c04 */
    r[4] = 0x00000000u;
L_07d94: /* 0x02707d94, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_07d96: /* 0x02707d98, 6cb6 */
    r[6] = 0x0000008bu;
L_07d9a: /* 0x02707d9c, 6f97 */
    r[7] = 0x00000039u;
L_07d9e: /* 0x02707da0, 6d68 */
    r[8] = 0x00000096u;
L_07da2: /* 0x02707da4, 6c49 */
    r[9] = 0x00000044u;
L_07da6: /* 0x02707daa, 1cd8 */
    fumu_push(c, 0x02707dacu);
    oracle_13b5a(c, 0x02713b5au);
L_07dac: /* 0x02707dac, 6c00 */
    r[0] = 0x00000000u;
L_07dae: /* 0x02707db0, 6ff4 */
    r[4] = 0x000000ffu;
L_07db2: /* 0x02707db2, 5d44 */
    fumu_store32(c->sp + 0x00000050u, r[4]);
L_07db4: /* 0x02707db6, 1f4a */
    r[2] = r[2] | 0x00000002u; fumu_nz(c, r[2]); /* delay slot */
    goto L_07a4a;
L_07db8: /* 0x02707db8, 7422 */
    r[2] = r[2] | 0x00000002u; fumu_nz(c, r[2]);
L_07dba: /* 0x02707dbc, 1748 */
    condition = fumu_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_07a4c; }
    goto L_07dc0;
L_07dbe: /* 0x02707dbe, 2e24 */
    r[4] = r[2];
L_07dc0: /* 0x02707dc0, 5d40 */
    fumu_store32(c->sp + 0x00000050u, r[0]);
L_07dc2: /* 0x02707dc2, 2e04 */
    r[4] = r[0];
L_07dc4: /* 0x02707dc4, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_07dc6: /* 0x02707dc6, a540 */
    r[0] = (unsigned char)r[4];
L_07dc8: /* 0x02707dca, 1f40 */
    r[2] = r[2] | 0x00000002u; fumu_nz(c, r[2]); /* delay slot */
    goto L_07a4a;
L_07dcc: /* 0x02707dcc, 7422 */
    r[2] = r[2] | 0x00000002u; fumu_nz(c, r[2]);
L_07dce: /* 0x02707dce, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_07dd0: /* 0x02707dd2, 183d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07a4c; }
L_07dd4: /* 0x02707dd4, 5145 */
    r[5] = fumu_load32(c->sp + 0x00000050u);
L_07dd6: /* 0x02707dd6, 2a50 */
    fumu_sub(c, r[0], r[5]);
L_07dd8: /* 0x02707dda, 193a */
    condition = fumu_condition(c, 12);
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_07a4e; }
    goto L_07dde;
L_07ddc: /* 0x02707ddc, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_07dde: /* 0x02707dde, 5d40 */
    fumu_store32(c->sp + 0x00000050u, r[0]);
L_07de0: /* 0x02707de2, 1f34 */
    r[2] = r[2] | 0x00000002u; fumu_nz(c, r[2]); /* delay slot */
    goto L_07a4a;
L_07de4: /* 0x02707de4, 7422 */
    r[2] = r[2] | 0x00000002u; fumu_nz(c, r[2]);
L_07de6: /* 0x02707de6, 1f0c */
    r[4] = r[3]; /* delay slot */
    goto L_07dfe;
L_07de8: /* 0x02707de8, 2e34 */
    r[4] = r[3];
L_07dea: /* 0x02707dec, 6ff4 */
    r[4] = 0x000000ffu;
L_07dee: /* 0x02707dee, 1e08 */
    goto L_07dfe;
L_07df0: /* 0x02707df2, 6fe4 */
    r[4] = 0x000000feu;
L_07df4: /* 0x02707df8, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_07dfa: /* 0x02707dfc, 6ff4 */
    r[4] = 0x000000ffu;
L_07dfe: /* 0x02707dfe, 8015 */
    c->sp += 84;
L_07e00: /* 0x02707e00, 0243 */
    fumu_popn(c, 3);
L_07e02: /* 0x02707e02, 0640 */
    c->sp += 4;
    return;
    oracle_07e04(c, 0x02707e04u); return;
}
