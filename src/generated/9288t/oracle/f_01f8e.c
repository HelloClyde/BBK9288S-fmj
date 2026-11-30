#include "functions.h"

/* Original 0x02701f8e: 战斗效果 / resolve_enemy_physical_hit */
void oracle_01f8e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02701f8eu: goto L_01f8e;
    default: fumu_fault(entry); return;
    }
L_01f8e: /* 0x02701f8e, 0203 */
    fumu_pushn(c, 3);
L_01f90: /* 0x02701f90, 8405 */
    c->sp -= 20;
L_01f92: /* 0x02701f96, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_01f98: /* 0x02701f98, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01f9a: /* 0x02701f9c, 1bee */
    condition = fumu_condition(c, 13);
    r[3] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_02178; }
    goto L_01fa0;
L_01f9e: /* 0x02701f9e, a563 */
    r[3] = (unsigned char)r[6];
L_01fa0: /* 0x02701fa0, 6833 */
    fumu_sub(c, r[3], 0x00000003u);
L_01fa2: /* 0x02701fa4, 10ea */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_02178; }
L_01fa6: /* 0x02701faa, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027163d4u);
L_01fac: /* 0x02701fae, 2442 */
    r[2] = fumu_load8(r[4] + 0x00000001u);
L_01fb0: /* 0x02701fb0, 2e24 */
    r[4] = r[2];
L_01fb2: /* 0x02701fb2, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_01fb4: /* 0x02701fb4, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_01fb6: /* 0x02701fb6, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_01fb8: /* 0x02701fbc, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_01fbe: /* 0x02701fbe, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01fc0: /* 0x02701fc0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_01fc2: /* 0x02701fc2, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_01fc4: /* 0x02701fc8, 1cfa */
    fumu_push(c, 0x02701fcau);
    oracle_155bc(c, 0x027155bcu);
L_01fca: /* 0x02701fca, ad44 */
    r[4] = (unsigned short)r[4];
L_01fcc: /* 0x02701fcc, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_01fce: /* 0x02701fd2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f7u);
L_01fd4: /* 0x02701fd4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01fd6: /* 0x02701fd6, 1946 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_02062; }
    goto L_01fda;
L_01fd8: /* 0x02701fd8, 2e24 */
    r[4] = r[2];
L_01fda: /* 0x02701fda, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_01fdc: /* 0x02701fdc, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_01fde: /* 0x02701fde, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_01fe0: /* 0x02701fe4, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163a0u);
L_01fe6: /* 0x02701fe6, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_01fe8: /* 0x02701fea, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000004u);
L_01fec: /* 0x02701fec, 6325 */
    r[5] = fumu_add(c, r[5], 0x00000032u);
L_01fee: /* 0x02701fee, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000010u);
L_01ff0: /* 0x02701ff2, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000016u);
L_01ff4: /* 0x02701ff4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01ff6: /* 0x02701ff6, a540 */
    r[0] = (unsigned char)r[4];
L_01ff8: /* 0x02701ff8, 2e35 */
    r[5] = r[3];
L_01ffa: /* 0x02701ffa, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_01ffc: /* 0x02701ffc, 2635 */
    r[5] = fumu_sub(c, r[5], r[3]);
L_01ffe: /* 0x02701ffe, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_02000: /* 0x02702004, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027163d8u);
L_02006: /* 0x02702006, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_02008: /* 0x02702008, 2e34 */
    r[4] = r[3];
L_0200a: /* 0x0270200a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0200c: /* 0x0270200c, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0200e: /* 0x0270200e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02010: /* 0x02702014, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163b4u);
L_02016: /* 0x02702016, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02018: /* 0x0270201a, 2455 */
    r[5] = fumu_load8(r[5] + 0x00000013u);
L_0201c: /* 0x0270201e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_02020: /* 0x02702020, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_02022: /* 0x02702022, a554 */
    r[4] = (unsigned char)r[5];
L_02024: /* 0x02702024, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_02026: /* 0x02702026, 1705 */
    condition = fumu_condition(c, 11);
    r[0] = fumu_sub(c, r[0], r[4]); /* delay slot */
    if (condition) { goto L_02030; }
    goto L_0202a;
L_02028: /* 0x02702028, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_0202a: /* 0x0270202a, 2e04 */
    r[4] = r[0];
L_0202c: /* 0x0270202c, 1f03 */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_02032;
L_0202e: /* 0x0270202e, a540 */
    r[0] = (unsigned char)r[4];
L_02030: /* 0x02702030, 6ca0 */
    r[0] = 0x0000000au;
L_02032: /* 0x02702032, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_02034: /* 0x02702036, 6c87 */
    r[7] = 0x000000c8u;
L_02038: /* 0x0270203c, 1c7b */
    fumu_push(c, 0x0270203eu);
    oracle_16332(c, 0x02716332u);
L_0203e: /* 0x0270203e, ad44 */
    r[4] = (unsigned short)r[4];
L_02040: /* 0x02702040, 2a04 */
    fumu_sub(c, r[4], r[0]);
L_02042: /* 0x02702042, 1310 */
    condition = fumu_condition(c, 9);
    r[9] = 0x00000001u; /* delay slot */
    if (condition) { goto L_02062; }
    goto L_02046;
L_02044: /* 0x02702044, 6c19 */
    r[9] = 0x00000001u;
L_02046: /* 0x02702048, 6ff4 */
    r[4] = 0x0000ffffu;
L_0204a: /* 0x0270204a, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_0204c: /* 0x0270204c, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_0204e: /* 0x02702050, 6ed6 */
    r[6] = 0x0000002du;
L_02052: /* 0x02702052, a417 */
    r[7] = c->sp;
L_02054: /* 0x02702054, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_02056: /* 0x0270205a, 1da9 */
    fumu_push(c, 0x0270205eu);
    r[8] = r[2]; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_0205e;
L_0205c: /* 0x0270205c, 2e28 */
    r[8] = r[2];
L_0205e: /* 0x02702060, 1e8c */
    goto L_02178;
L_02062: /* 0x02702062, 2e34 */
    r[4] = r[3];
L_02064: /* 0x02702064, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02066: /* 0x02702066, 2634 */
    r[4] = fumu_sub(c, r[4], r[3]);
L_02068: /* 0x02702068, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0206a: /* 0x0270206e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_02070: /* 0x02702070, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02072: /* 0x02702074, 2c41 */
    r[1] = fumu_load16(r[4] + 0x00000020u);
L_02076: /* 0x02702076, 2e34 */
    r[4] = r[3];
L_02078: /* 0x02702078, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0207a: /* 0x0270207a, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0207c: /* 0x0270207c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0207e: /* 0x02702082, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163b4u);
L_02084: /* 0x02702084, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02086: /* 0x02702086, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_02088: /* 0x02702088, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_0208a: /* 0x0270208a, ad11 */
    r[1] = (unsigned short)r[1];
L_0208c: /* 0x0270208c, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_0208e: /* 0x02702090, 2c47 */
    r[7] = fumu_load16(r[4] + 0x00000010u);
L_02092: /* 0x02702092, 2e24 */
    r[4] = r[2];
L_02094: /* 0x02702094, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02096: /* 0x02702096, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_02098: /* 0x02702098, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0209a: /* 0x0270209e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163a2u);
L_020a0: /* 0x027020a0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_020a2: /* 0x027020a2, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_020a4: /* 0x027020a4, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_020a6: /* 0x027020a6, ad77 */
    r[7] = (unsigned short)r[7];
L_020a8: /* 0x027020a8, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000010u);
L_020aa: /* 0x027020ac, 2c66 */
    r[6] = fumu_load16(r[6] + 0x00000008u);
L_020ae: /* 0x027020ae, 5c26 */
    fumu_store32(c->sp + 0x00000008u, r[6]);
L_020b0: /* 0x027020b0, 8837 */
    r[7] = r[7] >> 3; fumu_nz(c, r[7]);
L_020b2: /* 0x027020b2, 2e16 */
    r[6] = r[1];
L_020b4: /* 0x027020b8, 1d08 */
    fumu_push(c, 0x027020bcu);
    r[7] = fumu_add(c, r[7], 0x00000001u); /* delay slot */
    oracle_162c8(c, 0x027162c8u);
    goto L_020bc;
L_020ba: /* 0x027020ba, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_020bc: /* 0x027020bc, 2e40 */
    r[0] = r[4];
L_020be: /* 0x027020be, 5820 */
    fumu_store16(c->sp + 0x00000004u, r[0]);
L_020c0: /* 0x027020c0, 8841 */
    r[1] = r[1] >> 4; fumu_nz(c, r[1]);
L_020c2: /* 0x027020c2, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_020c4: /* 0x027020c4, 2e17 */
    r[7] = r[1];
L_020c6: /* 0x027020ca, 1d21 */
    fumu_push(c, 0x027020ceu);
    r[7] = fumu_add(c, r[7], 0x00000001u); /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_020ce;
L_020cc: /* 0x027020cc, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_020ce: /* 0x027020ce, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_020d0: /* 0x027020d0, 5820 */
    fumu_store16(c->sp + 0x00000004u, r[0]);
L_020d2: /* 0x027020d2, 2e24 */
    r[4] = r[2];
L_020d4: /* 0x027020d4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_020d6: /* 0x027020da, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_020dc: /* 0x027020dc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_020de: /* 0x027020de, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_020e0: /* 0x027020e0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_020e2: /* 0x027020e2, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_020e4: /* 0x027020e4, 1909 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_020f6; }
    goto L_020e8;
L_020e6: /* 0x027020e6, 2e24 */
    r[4] = r[2];
L_020e8: /* 0x027020ec, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027164e0u);
L_020ee: /* 0x027020ee, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_020f0: /* 0x027020f0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_020f2: /* 0x027020f2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_020f4: /* 0x027020f4, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_020fc; }
L_020f6: /* 0x027020f6, 4c24 */
    r[4] = fumu_load16(c->sp + 0x00000004u);
L_020f8: /* 0x027020f8, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_020fa: /* 0x027020fa, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_020fc: /* 0x027020fc, 4c24 */
    r[4] = fumu_load16(c->sp + 0x00000004u);
L_020fe: /* 0x027020fe, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_02100: /* 0x02702100, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_02102: /* 0x02702102, ad44 */
    r[4] = (unsigned short)r[4];
L_02104: /* 0x02702104, 5025 */
    r[5] = fumu_load32(c->sp + 0x00000008u);
L_02106: /* 0x02702106, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_02108: /* 0x02702108, 1107 */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02116; }
    goto L_0210c;
L_0210a: /* 0x0270210a, 6c04 */
    r[4] = 0x00000000u;
L_0210c: /* 0x0270210c, 5045 */
    r[5] = fumu_load32(c->sp + 0x00000010u);
L_0210e: /* 0x02702110, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000008u);
L_02112: /* 0x02702112, 4c25 */
    r[5] = fumu_load16(c->sp + 0x00000004u);
L_02114: /* 0x02702114, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_02116: /* 0x02702116, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000010u);
L_02118: /* 0x0270211a, 3864 */
    fumu_store16(r[6] + 0x00000008u, r[4]);
L_0211c: /* 0x02702120, 1d9e */
    fumu_push(c, 0x02702124u);
    r[6] = r[2]; /* delay slot */
    oracle_0425c(c, 0x0270425cu);
    goto L_02124;
L_02122: /* 0x02702122, 2e26 */
    r[6] = r[2];
L_02124: /* 0x02702124, 6c11 */
    r[1] = 0x00000001u;
L_02126: /* 0x02702126, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_02128: /* 0x0270212a, 6ed6 */
    r[6] = 0x0000002du;
L_0212c: /* 0x0270212c, a417 */
    r[7] = c->sp;
L_0212e: /* 0x0270212e, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_02130: /* 0x02702130, 2e28 */
    r[8] = r[2];
L_02132: /* 0x02702136, 1d3b */
    fumu_push(c, 0x0270213au);
    r[9] = r[1]; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_0213a;
L_02138: /* 0x02702138, 2e19 */
    r[9] = r[1];
L_0213a: /* 0x0270213a, 2e34 */
    r[4] = r[3];
L_0213c: /* 0x0270213c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0213e: /* 0x0270213e, 2634 */
    r[4] = fumu_sub(c, r[4], r[3]);
L_02140: /* 0x02702140, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02142: /* 0x02702142, 2e49 */
    r[9] = r[4];
L_02144: /* 0x02702148, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_0214a: /* 0x0270214a, 2259 */
    r[9] = fumu_add(c, r[9], r[5]);
L_0214c: /* 0x0270214e, 2494 */
    r[4] = fumu_load8(r[9] + 0x00000004u);
L_02150: /* 0x02702150, 2e40 */
    r[0] = r[4];
L_02152: /* 0x02702152, 70f0 */
    r[0] = r[0] & 0x0000000fu; fumu_nz(c, r[0]);
L_02154: /* 0x02702154, 1912 */
    condition = fumu_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_02178; }
    goto L_02158;
L_02156: /* 0x02702156, 2e26 */
    r[6] = r[2];
L_02158: /* 0x0270215a, 2493 */
    r[3] = fumu_load8(r[9] + 0x00000017u);
L_0215c: /* 0x02702160, 1d2f */
    fumu_push(c, 0x02702164u);
    r[7] = r[1]; /* delay slot */
    oracle_041be(c, 0x027041beu);
    goto L_02164;
L_02162: /* 0x02702162, 2e17 */
    r[7] = r[1];
L_02164: /* 0x02702164, a544 */
    r[4] = (unsigned char)r[4];
L_02166: /* 0x02702166, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02168: /* 0x02702168, 1908 */
    condition = fumu_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_02178; }
    goto L_0216c;
L_0216a: /* 0x0270216a, 2e26 */
    r[6] = r[2];
L_0216c: /* 0x0270216c, 2e07 */
    r[7] = r[0];
L_0216e: /* 0x0270216e, 2e18 */
    r[8] = r[1];
L_02170: /* 0x02702174, 1d57 */
    fumu_push(c, 0x02702178u);
    r[9] = r[3]; /* delay slot */
    oracle_03022(c, 0x02703022u);
    goto L_02178;
L_02176: /* 0x02702176, 2e39 */
    r[9] = r[3];
L_02178: /* 0x02702178, 8005 */
    c->sp += 20;
L_0217a: /* 0x0270217a, 0243 */
    fumu_popn(c, 3);
L_0217c: /* 0x0270217c, 0640 */
    c->sp += 4;
    return;
    oracle_0217e(c, 0x0270217eu); return;
}
