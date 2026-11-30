#include "functions.h"

/* Original 0x02706f68:  */
void oracle_06f68(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02706f68u: goto L_06f68;
    case 0x02706facu: goto L_06fac;
    case 0x02706fb2u: goto L_06fb2;
    case 0x02706fb8u: goto L_06fb8;
    case 0x02706fbeu: goto L_06fbe;
    case 0x02706fc4u: goto L_06fc4;
    case 0x02706fcau: goto L_06fca;
    case 0x02706fd0u: goto L_06fd0;
    case 0x02706fd6u: goto L_06fd6;
    default: fumu_fault(entry); return;
    }
L_06f68: /* 0x02706f68, 0203 */
    fumu_pushn(c, 3);
L_06f6a: /* 0x02706f6a, 8431 */
    c->sp -= 196;
L_06f6c: /* 0x02706f6c, a577 */
    r[7] = (unsigned char)r[7];
L_06f6e: /* 0x02706f6e, 5ee7 */
    fumu_store32(c->sp + 0x000000b8u, r[7]);
L_06f70: /* 0x02706f70, a414 */
    r[4] = c->sp;
L_06f72: /* 0x02706f72, 62c4 */
    r[4] = fumu_add(c, r[4], 0x0000002cu);
L_06f74: /* 0x02706f74, 5ef4 */
    fumu_store32(c->sp + 0x000000bcu, r[4]);
L_06f76: /* 0x02706f7a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b36u);
L_06f7c: /* 0x02706f7c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06f7e: /* 0x02706f80, 191a */
    condition = fumu_condition(c, 12);
    r[3] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_071b4; }
    goto L_06f84;
L_06f82: /* 0x02706f82, a563 */
    r[3] = (unsigned char)r[6];
L_06f84: /* 0x02706f84, 2e34 */
    r[4] = r[3];
L_06f86: /* 0x02706f86, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_06f88: /* 0x02706f88, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_06f8a: /* 0x02706f8a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_06f8c: /* 0x02706f90, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716908u);
L_06f92: /* 0x02706f92, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_06f94: /* 0x02706f94, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_06f96: /* 0x02706f96, 52e6 */
    r[6] = fumu_load32(c->sp + 0x000000b8u);
L_06f98: /* 0x02706f98, 6876 */
    fumu_sub(c, r[6], 0x00000007u);
L_06f9a: /* 0x02706f9a, 111f */
    condition = fumu_condition(c, 8);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_06fd8; }
    goto L_06f9e;
L_06f9c: /* 0x02706f9c, 2e64 */
    r[4] = r[6];
L_06f9e: /* 0x02706f9e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_06fa0: /* 0x02706fa4, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717714u);
L_06fa6: /* 0x02706fa6, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_06fa8: /* 0x02706fa8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_06faa: /* 0x02706faa, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02706f68u: goto L_06f68;
    case 0x02706facu: goto L_06fac;
    case 0x02706fb2u: goto L_06fb2;
    case 0x02706fb8u: goto L_06fb8;
    case 0x02706fbeu: goto L_06fbe;
    case 0x02706fc4u: goto L_06fc4;
    case 0x02706fcau: goto L_06fca;
    case 0x02706fd0u: goto L_06fd0;
    case 0x02706fd6u: goto L_06fd6;
    default: fumu_dispatch(c, target); return;
    }
L_06fac: /* 0x02706fac, 2e51 */
    r[1] = r[5];
L_06fae: /* 0x02706fae, 1f15 */
    r[1] = fumu_add(c, r[1], 0x00000006u); /* delay slot */
    goto L_06fd8;
L_06fb0: /* 0x02706fb0, 6061 */
    r[1] = fumu_add(c, r[1], 0x00000006u);
L_06fb2: /* 0x02706fb2, 2e51 */
    r[1] = r[5];
L_06fb4: /* 0x02706fb4, 1f12 */
    r[1] = fumu_add(c, r[1], 0x00000007u); /* delay slot */
    goto L_06fd8;
L_06fb6: /* 0x02706fb6, 6071 */
    r[1] = fumu_add(c, r[1], 0x00000007u);
L_06fb8: /* 0x02706fb8, 2e51 */
    r[1] = r[5];
L_06fba: /* 0x02706fba, 1f0f */
    r[1] = fumu_add(c, r[1], 0x00000003u); /* delay slot */
    goto L_06fd8;
L_06fbc: /* 0x02706fbc, 6031 */
    r[1] = fumu_add(c, r[1], 0x00000003u);
L_06fbe: /* 0x02706fbe, 2e51 */
    r[1] = r[5];
L_06fc0: /* 0x02706fc0, 1f0c */
    r[1] = fumu_add(c, r[1], 0x00000005u); /* delay slot */
    goto L_06fd8;
L_06fc2: /* 0x02706fc2, 6051 */
    r[1] = fumu_add(c, r[1], 0x00000005u);
L_06fc4: /* 0x02706fc4, 2e51 */
    r[1] = r[5];
L_06fc6: /* 0x02706fc6, 1f09 */
    r[1] = fumu_add(c, r[1], 0x00000004u); /* delay slot */
    goto L_06fd8;
L_06fc8: /* 0x02706fc8, 6041 */
    r[1] = fumu_add(c, r[1], 0x00000004u);
L_06fca: /* 0x02706fca, 2e51 */
    r[1] = r[5];
L_06fcc: /* 0x02706fcc, 1f06 */
    r[1] = fumu_add(c, r[1], 0x00000001u); /* delay slot */
    goto L_06fd8;
L_06fce: /* 0x02706fce, 6011 */
    r[1] = fumu_add(c, r[1], 0x00000001u);
L_06fd0: /* 0x02706fd0, 2e51 */
    r[1] = r[5];
L_06fd2: /* 0x02706fd2, 1f03 */
    r[1] = fumu_add(c, r[1], 0x00000002u); /* delay slot */
    goto L_06fd8;
L_06fd4: /* 0x02706fd4, 6021 */
    r[1] = fumu_add(c, r[1], 0x00000002u);
L_06fd6: /* 0x02706fd6, 2e51 */
    r[1] = r[5];
L_06fd8: /* 0x02706fdc, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_06fde: /* 0x02706fde, 2e54 */
    r[4] = r[5];
L_06fe0: /* 0x02706fe0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_06fe2: /* 0x02706fe2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_06fe4: /* 0x02706fe4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_06fe6: /* 0x02706fea, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716910u);
L_06fec: /* 0x02706fec, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_06fee: /* 0x02706fee, 3042 */
    r[2] = fumu_load32(r[4] + 0x00000000u);
L_06ff0: /* 0x02706ff0, 52e4 */
    r[4] = fumu_load32(c->sp + 0x000000b8u);
L_06ff2: /* 0x02706ff6, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027176d8u);
L_06ff8: /* 0x02706ff8, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_06ffa: /* 0x02706ffa, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_06ffc: /* 0x02706ffe, 5744 */
    fumu_store8(c->sp + 0x000000b4u, r[4]);
L_07000: /* 0x02707000, 6c04 */
    r[4] = 0x00000000u;
L_07002: /* 0x02707004, 5754 */
    fumu_store8(c->sp + 0x000000b5u, r[4]);
L_07006: /* 0x0270700a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0700c: /* 0x0270700e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_07010: /* 0x02707010, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02707014u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_07014;
L_07012: /* 0x02707012, 6cf6 */
    r[6] = 0x0000000fu;
L_07014: /* 0x02707014, a944 */
    r[4] = (int)(short)r[4];
L_07016: /* 0x02707016, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_07018: /* 0x0270701a, 6e86 */
    r[6] = 0x00000028u;
L_0701c: /* 0x0270701e, 6e07 */
    r[7] = 0x00000020u;
L_07020: /* 0x02707022, 6c68 */
    r[8] = 0x000000c6u;
L_07024: /* 0x02707026, 6ff9 */
    r[9] = 0x0000007fu;
L_07028: /* 0x0270702c, 1c4c */
    fumu_push(c, 0x0270702eu);
    oracle_13ac4(c, 0x02713ac4u);
L_0702e: /* 0x02707032, 24f7 */
    r[7] = fumu_load8(r[15] + 0x02716b36u);
L_07034: /* 0x02707034, 6c05 */
    r[5] = 0x00000000u;
L_07036: /* 0x02707036, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_07038: /* 0x02707038, a414 */
    r[4] = c->sp;
L_0703a: /* 0x0270703c, 6354 */
    r[4] = fumu_add(c, r[4], 0x000000b5u);
L_0703e: /* 0x0270703e, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_07040: /* 0x02707040, 2e26 */
    r[6] = r[2];
L_07042: /* 0x02707042, a418 */
    r[8] = c->sp;
L_07044: /* 0x02707046, 6348 */
    r[8] = fumu_add(c, r[8], 0x000000b4u);
L_07048: /* 0x0270704c, 1d04 */
    fumu_push(c, 0x02707050u);
    r[9] = 0x00000001u; /* delay slot */
    oracle_08254(c, 0x02708254u);
    goto L_07050;
L_0704e: /* 0x0270704e, 6c19 */
    r[9] = 0x00000001u;
L_07050: /* 0x02707050, a540 */
    r[0] = (unsigned char)r[4];
L_07052: /* 0x02707054, 6bf0 */
    fumu_sub(c, r[0], 0x000000ffu);
L_07056: /* 0x02707058, 19ae */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_071b4; }
    goto L_0705c;
L_0705a: /* 0x0270705a, 2e04 */
    r[4] = r[0];
L_0705c: /* 0x0270705c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0705e: /* 0x0270705e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_07060: /* 0x02707060, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_07062: /* 0x02707062, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_07064: /* 0x02707066, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_07068: /* 0x0270706c, 1dbf */
    fumu_push(c, 0x02707070u);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_07070;
L_0706e: /* 0x0270706e, 6c66 */
    r[6] = 0x00000006u;
L_07070: /* 0x02707070, 2e47 */
    r[7] = r[4];
L_07072: /* 0x02707076, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_07078: /* 0x02707078, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0707a: /* 0x0270707c, 1b9d */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_071b6; }
    goto L_07080;
L_0707e: /* 0x0270707e, 6c04 */
    r[4] = 0x00000000u;
L_07080: /* 0x02707080, 52f6 */
    r[6] = fumu_load32(c->sp + 0x000000bcu);
L_07082: /* 0x02707086, 1cdd */
    fumu_push(c, 0x02707088u);
    oracle_07840(c, 0x02707840u);
L_07088: /* 0x02707088, 2e34 */
    r[4] = r[3];
L_0708a: /* 0x0270708a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0708c: /* 0x0270708c, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0708e: /* 0x0270708e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_07090: /* 0x02707094, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_07096: /* 0x02707096, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_07098: /* 0x0270709a, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000001u);
L_0709c: /* 0x0270709c, 6415 */
    r[5] = fumu_sub(c, r[5], 0x00000001u);
L_0709e: /* 0x0270709e, 6c14 */
    r[4] = 0x00000001u;
L_070a0: /* 0x027070a0, 2e56 */
    r[6] = r[5];
L_070a2: /* 0x027070a2, 71f6 */
    r[6] = r[6] & 0x0000001fu; fumu_nz(c, r[6]);
L_070a4: /* 0x027070a4, 6886 */
    fumu_sub(c, r[6], 0x00000008u);
L_070a6: /* 0x027070a6, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_070ae; }
L_070a8: /* 0x027070a8, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_070aa: /* 0x027070aa, 1ffd */
    r[6] = fumu_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_070a4;
L_070ac: /* 0x027070ac, 6486 */
    r[6] = fumu_sub(c, r[6], 0x00000008u);
L_070ae: /* 0x027070ae, 8d64 */
    r[4] = r[4] << fumu_shift_count(r[6]); fumu_nz(c, r[4]);
L_070b0: /* 0x027070b0, 52f6 */
    r[6] = fumu_load32(c->sp + 0x000000bcu);
L_070b2: /* 0x027070b4, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000003u);
L_070b6: /* 0x027070b6, 3254 */
    r[4] = r[4] & r[5]; fumu_nz(c, r[4]);
L_070b8: /* 0x027070ba, 5754 */
    fumu_store8(c->sp + 0x000000b5u, r[4]);
L_070bc: /* 0x027070bc, a544 */
    r[4] = (unsigned char)r[4];
L_070be: /* 0x027070be, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_070c0: /* 0x027070c0, 1b14 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_070e8; }
    goto L_070c4;
L_070c2: /* 0x027070c2, 2e04 */
    r[4] = r[0];
L_070c4: /* 0x027070c4, a416 */
    r[6] = c->sp;
L_070c6: /* 0x027070c6, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_070c8: /* 0x027070cc, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717708u);
L_070ce: /* 0x027070d2, 1db1 */
    fumu_push(c, 0x027070d6u);
    r[8] = 0x00000011u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_070d6;
L_070d4: /* 0x027070d4, 6d18 */
    r[8] = 0x00000011u;
L_070d6: /* 0x027070d6, a416 */
    r[6] = c->sp;
L_070d8: /* 0x027070da, 6e47 */
    r[7] = 0x00000064u;
L_070dc: /* 0x027070e0, 1dae */
    fumu_push(c, 0x027070e4u);
    r[6] = fumu_add(c, r[6], 0x00000008u); /* delay slot */
    oracle_1383c(c, 0x0271383cu);
    goto L_070e4;
L_070e2: /* 0x027070e2, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_070e4: /* 0x027070e4, 1f69 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_071b6;
L_070e6: /* 0x027070e6, 6c04 */
    r[4] = 0x00000000u;
L_070e8: /* 0x027070e8, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_070ea: /* 0x027070ea, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_070ec: /* 0x027070ec, 2e48 */
    r[8] = r[4];
L_070ee: /* 0x027070ee, 2228 */
    r[8] = fumu_add(c, r[8], r[2]);
L_070f0: /* 0x027070f0, 2415 */
    r[5] = fumu_load8(r[1] + 0x00000000u);
L_070f2: /* 0x027070f4, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000001u);
L_070f6: /* 0x027070f6, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_070f8: /* 0x027070f8, 180f */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_07116; }
L_070fa: /* 0x027070fa, 52e7 */
    r[7] = fumu_load32(c->sp + 0x000000b8u);
L_070fc: /* 0x02707100, 1d5e */
    fumu_push(c, 0x02707104u);
    r[6] = r[3]; /* delay slot */
    oracle_071bc(c, 0x027071bcu);
    goto L_07104;
L_07102: /* 0x02707102, 2e36 */
    r[6] = r[3];
L_07104: /* 0x02707106, 5754 */
    fumu_store8(c->sp + 0x000000b5u, r[4]);
L_07108: /* 0x0270710c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0710e: /* 0x0270710e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_07110: /* 0x02707110, 1907 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0711e; }
    goto L_07114;
L_07112: /* 0x02707112, 6c04 */
    r[4] = 0x00000000u;
L_07114: /* 0x02707114, 1e51 */
    goto L_071b6;
L_07116: /* 0x02707118, 6ff4 */
    r[4] = 0x000000ffu;
L_0711a: /* 0x0270711c, 5754 */
    fumu_store8(c->sp + 0x000000b5u, r[4]);
L_0711e: /* 0x02707120, 4754 */
    r[4] = fumu_load8(c->sp + 0x000000b5u);
L_07122: /* 0x02707122, 5f04 */
    fumu_store32(c->sp + 0x000000c0u, r[4]);
L_07124: /* 0x02707124, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_07126: /* 0x02707126, 1b48 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_071b6; }
    goto L_0712a;
L_07128: /* 0x02707128, 6c04 */
    r[4] = 0x00000000u;
L_0712a: /* 0x0270712a, 2413 */
    r[3] = fumu_load8(r[1] + 0x00000000u);
L_0712c: /* 0x0270712c, 2e04 */
    r[4] = r[0];
L_0712e: /* 0x0270712e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_07130: /* 0x02707130, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_07132: /* 0x02707132, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_07134: /* 0x02707136, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000001u);
L_07138: /* 0x02707138, 3415 */
    fumu_store8(r[1] + 0x00000000u, r[5]);
L_0713a: /* 0x0270713a, a410 */
    r[0] = c->sp;
L_0713c: /* 0x0270713c, 6280 */
    r[0] = fumu_add(c, r[0], 0x00000028u);
L_0713e: /* 0x0270713e, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_07140: /* 0x02707140, 5685 */
    fumu_store8(c->sp + 0x00000028u, r[5]);
L_07142: /* 0x02707144, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_07146: /* 0x02707146, 5694 */
    fumu_store8(c->sp + 0x00000029u, r[4]);
L_07148: /* 0x02707148, 6c11 */
    r[1] = 0x00000001u;
L_0714a: /* 0x0270714a, 56a1 */
    fumu_store8(c->sp + 0x0000002au, r[1]);
L_0714c: /* 0x02707150, 1ddd */
    fumu_push(c, 0x02707154u);
    r[6] = r[0]; /* delay slot */
    oracle_0ab0a(c, 0x0270ab0au);
    goto L_07154;
L_07152: /* 0x02707152, 2e06 */
    r[6] = r[0];
L_07154: /* 0x02707154, 4686 */
    r[6] = fumu_load8(c->sp + 0x00000028u);
L_07156: /* 0x02707156, 4697 */
    r[7] = fumu_load8(c->sp + 0x00000029u);
L_07158: /* 0x0270715c, 1d84 */
    fumu_push(c, 0x02707160u);
    r[8] = 0x00000001u; /* delay slot */
    oracle_09e64(c, 0x02709e64u);
    goto L_07160;
L_0715e: /* 0x0270715e, 6c18 */
    r[8] = 0x00000001u;
L_07160: /* 0x02707160, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_07162: /* 0x02707162, 192a */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_071b6; }
    goto L_07166;
L_07164: /* 0x02707164, 6c04 */
    r[4] = 0x00000000u;
L_07166: /* 0x02707166, 52e4 */
    r[4] = fumu_load32(c->sp + 0x000000b8u);
L_07168: /* 0x0270716c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027176d8u);
L_0716e: /* 0x0270716e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_07170: /* 0x02707170, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_07172: /* 0x02707172, 5684 */
    fumu_store8(c->sp + 0x00000028u, r[4]);
L_07174: /* 0x02707174, 5693 */
    fumu_store8(c->sp + 0x00000029u, r[3]);
L_07176: /* 0x02707176, 56a1 */
    fumu_store8(c->sp + 0x0000002au, r[1]);
L_07178: /* 0x0270717c, 1d5f */
    fumu_push(c, 0x02707180u);
    r[6] = r[0]; /* delay slot */
    oracle_0aa3a(c, 0x0270aa3au);
    goto L_07180;
L_0717e: /* 0x0270717e, 2e06 */
    r[6] = r[0];
L_07180: /* 0x02707180, 4687 */
    r[7] = fumu_load8(c->sp + 0x00000028u);
L_07182: /* 0x02707182, 4698 */
    r[8] = fumu_load8(c->sp + 0x00000029u);
L_07184: /* 0x02707188, 1d31 */
    fumu_push(c, 0x0270718cu);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0718c;
L_0718a: /* 0x0270718a, 6c66 */
    r[6] = 0x00000006u;
L_0718c: /* 0x0270718c, 2e47 */
    r[7] = r[4];
L_0718e: /* 0x02707192, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_07194: /* 0x02707194, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_07196: /* 0x02707196, 1b10 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_071b6; }
    goto L_0719a;
L_07198: /* 0x02707198, 6c04 */
    r[4] = 0x00000000u;
L_0719a: /* 0x0270719a, 52f6 */
    r[6] = fumu_load32(c->sp + 0x000000bcu);
L_0719c: /* 0x027071a0, 1c50 */
    fumu_push(c, 0x027071a2u);
    oracle_07840(c, 0x02707840u);
L_071a2: /* 0x027071a2, 52f4 */
    r[4] = fumu_load32(c->sp + 0x000000bcu);
L_071a4: /* 0x027071a6, 2c46 */
    r[6] = fumu_load16(r[4] + 0x00000084u);
L_071a8: /* 0x027071a8, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_071aa: /* 0x027071aa, 1906 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_071b6; }
    goto L_071ae;
L_071ac: /* 0x027071ac, 6c04 */
    r[4] = 0x00000000u;
L_071ae: /* 0x027071b2, 1c95 */
    fumu_push(c, 0x027071b4u);
    oracle_09edc(c, 0x02709edcu);
L_071b4: /* 0x027071b4, 6c04 */
    r[4] = 0x00000000u;
L_071b6: /* 0x027071b6, 8031 */
    c->sp += 196;
L_071b8: /* 0x027071b8, 0243 */
    fumu_popn(c, 3);
L_071ba: /* 0x027071ba, 0640 */
    c->sp += 4;
    return;
    oracle_071bc(c, 0x027071bcu); return;
}
