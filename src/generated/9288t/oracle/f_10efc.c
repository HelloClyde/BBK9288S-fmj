#include "functions.h"

/* Original 0x02710efc:  */
void oracle_10efc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02710efcu: goto L_10efc;
    case 0x02710f98u: goto L_10f98;
    case 0x02710fa2u: goto L_10fa2;
    case 0x02710facu: goto L_10fac;
    case 0x02710fb6u: goto L_10fb6;
    case 0x02710fc0u: goto L_10fc0;
    case 0x02710fcau: goto L_10fca;
    case 0x02710fd4u: goto L_10fd4;
    case 0x02710fdeu: goto L_10fde;
    case 0x02710fe8u: goto L_10fe8;
    case 0x02710ff2u: goto L_10ff2;
    case 0x02710ffcu: goto L_10ffc;
    case 0x02711006u: goto L_11006;
    case 0x02711010u: goto L_11010;
    case 0x0271101au: goto L_1101a;
    case 0x02711024u: goto L_11024;
    case 0x0271102eu: goto L_1102e;
    case 0x02711038u: goto L_11038;
    case 0x02711042u: goto L_11042;
    case 0x0271104cu: goto L_1104c;
    case 0x02711056u: goto L_11056;
    case 0x02711060u: goto L_11060;
    case 0x0271106au: goto L_1106a;
    case 0x02711074u: goto L_11074;
    case 0x0271107eu: goto L_1107e;
    case 0x02711088u: goto L_11088;
    case 0x02711092u: goto L_11092;
    case 0x0271109cu: goto L_1109c;
    case 0x027110a6u: goto L_110a6;
    case 0x027110b0u: goto L_110b0;
    case 0x027110bau: goto L_110ba;
    case 0x027110c4u: goto L_110c4;
    case 0x027110ceu: goto L_110ce;
    case 0x027110d8u: goto L_110d8;
    case 0x027110e2u: goto L_110e2;
    case 0x027110ecu: goto L_110ec;
    case 0x027110f6u: goto L_110f6;
    case 0x02711100u: goto L_11100;
    case 0x0271110au: goto L_1110a;
    case 0x02711114u: goto L_11114;
    case 0x0271111eu: goto L_1111e;
    case 0x02711128u: goto L_11128;
    case 0x02711132u: goto L_11132;
    case 0x0271113cu: goto L_1113c;
    case 0x02711146u: goto L_11146;
    case 0x02711150u: goto L_11150;
    case 0x02711158u: goto L_11158;
    case 0x02711160u: goto L_11160;
    case 0x02711168u: goto L_11168;
    case 0x02711170u: goto L_11170;
    case 0x02711178u: goto L_11178;
    case 0x02711180u: goto L_11180;
    case 0x02711188u: goto L_11188;
    case 0x02711190u: goto L_11190;
    case 0x02711198u: goto L_11198;
    case 0x027111a0u: goto L_111a0;
    case 0x027111a8u: goto L_111a8;
    case 0x027111b0u: goto L_111b0;
    case 0x027111b8u: goto L_111b8;
    case 0x027111c0u: goto L_111c0;
    case 0x027111c8u: goto L_111c8;
    case 0x027111d0u: goto L_111d0;
    case 0x027111d8u: goto L_111d8;
    case 0x027111e0u: goto L_111e0;
    case 0x027111e8u: goto L_111e8;
    case 0x027111f0u: goto L_111f0;
    case 0x027111f8u: goto L_111f8;
    case 0x02711200u: goto L_11200;
    case 0x02711208u: goto L_11208;
    case 0x02711210u: goto L_11210;
    case 0x02711218u: goto L_11218;
    case 0x02711220u: goto L_11220;
    case 0x02711228u: goto L_11228;
    case 0x02711230u: goto L_11230;
    case 0x02711238u: goto L_11238;
    default: fumu_fault(entry); return;
    }
L_10efc: /* 0x02710efc, 0200 */
    fumu_pushn(c, 0);
L_10efe: /* 0x02710efe, ad60 */
    r[0] = (unsigned short)r[6];
L_10f00: /* 0x02710f04, 24f7 */
    r[7] = fumu_load8(r[15] + 0x02716b5du);
L_10f06: /* 0x02710f0a, 24f8 */
    r[8] = fumu_load8(r[15] + 0x02716b5cu);
L_10f0c: /* 0x02710f10, 1d6d */
    fumu_push(c, 0x02710f14u);
    r[6] = 0x00000001u; /* delay slot */
    if (!fumu_host_script_operation(c, 0x027109eau)) oracle_109ea(c, 0x027109eau);
    goto L_10f14;
L_10f12: /* 0x02710f12, 6c16 */
    r[6] = 0x00000001u;
L_10f14: /* 0x02710f18, 3cf4 */
    fumu_store32(r[15] + 0x02716b48u, r[4]);
L_10f1a: /* 0x02710f1e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_10f20: /* 0x02710f20, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10f22: /* 0x02710f22, 1913 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000003u; /* delay slot */
    if (condition) { goto L_10f48; }
    goto L_10f26;
L_10f24: /* 0x02710f24, 6c34 */
    r[4] = 0x00000003u;
L_10f26: /* 0x02710f28, 1ea0 */
    goto L_11268;
L_10f2a: /* 0x02710f2e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b66u);
L_10f30: /* 0x02710f34, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_10f36: /* 0x02710f36, 2645 */
    r[5] = fumu_sub(c, r[5], r[4]);
L_10f38: /* 0x02710f38, 2645 */
    r[5] = fumu_sub(c, r[5], r[4]);
L_10f3a: /* 0x02710f3a, 6435 */
    r[5] = fumu_sub(c, r[5], 0x00000003u);
L_10f3c: /* 0x02710f40, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_10f42: /* 0x02710f44, 1f92 */
    r[4] = 0x00000002u; /* delay slot */
    goto L_11268;
L_10f46: /* 0x02710f46, 6c24 */
    r[4] = 0x00000002u;
L_10f48: /* 0x02710f4c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_10f4e: /* 0x02710f4e, 6184 */
    r[4] = fumu_add(c, r[4], 0x00000018u);
L_10f50: /* 0x02710f54, 3cf4 */
    fumu_store32(r[15] + 0x02716b48u, r[4]);
L_10f56: /* 0x02710f5a, 38f0 */
    fumu_store16(r[15] + 0x02716b44u, r[0]);
L_10f5c: /* 0x02710f5c, 6c14 */
    r[4] = 0x00000001u;
L_10f5e: /* 0x02710f62, 34f4 */
    fumu_store8(r[15] + 0x02716b4cu, r[4]);
L_10f64: /* 0x02710f68, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_10f6a: /* 0x02710f6e, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b64u);
L_10f70: /* 0x02710f70, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_10f72: /* 0x02710f74, 137a */
    condition = fumu_condition(c, 9);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_11268; }
    goto L_10f78;
L_10f76: /* 0x02710f76, 6c04 */
    r[4] = 0x00000000u;
L_10f78: /* 0x02710f7c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_10f7e: /* 0x02710f7e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_10f80: /* 0x02710f80, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_10f82: /* 0x02710f84, 68f4 */
    fumu_sub(c, r[4], 0x0000004fu);
L_10f86: /* 0x02710f88, 1158 */
    condition = fumu_condition(c, 8);
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_11238; }
    goto L_10f8c;
L_10f8a: /* 0x02710f8a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_10f8c: /* 0x02710f90, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717d88u);
L_10f92: /* 0x02710f92, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_10f94: /* 0x02710f94, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_10f96: /* 0x02710f96, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x02710efcu: goto L_10efc;
    case 0x02710f98u: goto L_10f98;
    case 0x02710fa2u: goto L_10fa2;
    case 0x02710facu: goto L_10fac;
    case 0x02710fb6u: goto L_10fb6;
    case 0x02710fc0u: goto L_10fc0;
    case 0x02710fcau: goto L_10fca;
    case 0x02710fd4u: goto L_10fd4;
    case 0x02710fdeu: goto L_10fde;
    case 0x02710fe8u: goto L_10fe8;
    case 0x02710ff2u: goto L_10ff2;
    case 0x02710ffcu: goto L_10ffc;
    case 0x02711006u: goto L_11006;
    case 0x02711010u: goto L_11010;
    case 0x0271101au: goto L_1101a;
    case 0x02711024u: goto L_11024;
    case 0x0271102eu: goto L_1102e;
    case 0x02711038u: goto L_11038;
    case 0x02711042u: goto L_11042;
    case 0x0271104cu: goto L_1104c;
    case 0x02711056u: goto L_11056;
    case 0x02711060u: goto L_11060;
    case 0x0271106au: goto L_1106a;
    case 0x02711074u: goto L_11074;
    case 0x0271107eu: goto L_1107e;
    case 0x02711088u: goto L_11088;
    case 0x02711092u: goto L_11092;
    case 0x0271109cu: goto L_1109c;
    case 0x027110a6u: goto L_110a6;
    case 0x027110b0u: goto L_110b0;
    case 0x027110bau: goto L_110ba;
    case 0x027110c4u: goto L_110c4;
    case 0x027110ceu: goto L_110ce;
    case 0x027110d8u: goto L_110d8;
    case 0x027110e2u: goto L_110e2;
    case 0x027110ecu: goto L_110ec;
    case 0x027110f6u: goto L_110f6;
    case 0x02711100u: goto L_11100;
    case 0x0271110au: goto L_1110a;
    case 0x02711114u: goto L_11114;
    case 0x0271111eu: goto L_1111e;
    case 0x02711128u: goto L_11128;
    case 0x02711132u: goto L_11132;
    case 0x0271113cu: goto L_1113c;
    case 0x02711146u: goto L_11146;
    case 0x02711150u: goto L_11150;
    case 0x02711158u: goto L_11158;
    case 0x02711160u: goto L_11160;
    case 0x02711168u: goto L_11168;
    case 0x02711170u: goto L_11170;
    case 0x02711178u: goto L_11178;
    case 0x02711180u: goto L_11180;
    case 0x02711188u: goto L_11188;
    case 0x02711190u: goto L_11190;
    case 0x02711198u: goto L_11198;
    case 0x027111a0u: goto L_111a0;
    case 0x027111a8u: goto L_111a8;
    case 0x027111b0u: goto L_111b0;
    case 0x027111b8u: goto L_111b8;
    case 0x027111c0u: goto L_111c0;
    case 0x027111c8u: goto L_111c8;
    case 0x027111d0u: goto L_111d0;
    case 0x027111d8u: goto L_111d8;
    case 0x027111e0u: goto L_111e0;
    case 0x027111e8u: goto L_111e8;
    case 0x027111f0u: goto L_111f0;
    case 0x027111f8u: goto L_111f8;
    case 0x02711200u: goto L_11200;
    case 0x02711208u: goto L_11208;
    case 0x02711210u: goto L_11210;
    case 0x02711218u: goto L_11218;
    case 0x02711220u: goto L_11220;
    case 0x02711228u: goto L_11228;
    case 0x02711230u: goto L_11230;
    case 0x02711238u: goto L_11238;
    default: fumu_dispatch(c, target); return;
    }
L_10f98: /* 0x02710f9c, 1cb0 */
    fumu_push(c, 0x02710f9eu);
    if (!fumu_host_script_operation(c, 0x0270acfcu)) oracle_0acfc(c, 0x0270acfcu);
L_10f9e: /* 0x02710fa0, 1e57 */
    goto L_1124e;
L_10fa2: /* 0x02710fa6, 1cda */
    fumu_push(c, 0x02710fa8u);
    if (!fumu_host_script_operation(c, 0x0271135au)) oracle_1135a(c, 0x0271135au);
L_10fa8: /* 0x02710faa, 1e52 */
    goto L_1124e;
L_10fac: /* 0x02710fb0, 1cd2 */
    fumu_push(c, 0x02710fb2u);
    if (!fumu_host_script_operation(c, 0x02712154u)) oracle_12154(c, 0x02712154u);
L_10fb2: /* 0x02710fb4, 1e4d */
    goto L_1124e;
L_10fb6: /* 0x02710fba, 1c2f */
    fumu_push(c, 0x02710fbcu);
    if (!fumu_host_script_operation(c, 0x02712218u)) oracle_12218(c, 0x02712218u);
L_10fbc: /* 0x02710fbe, 1e48 */
    goto L_1124e;
L_10fc0: /* 0x02710fc4, 1c48 */
    fumu_push(c, 0x02710fc6u);
    if (!fumu_host_script_operation(c, 0x02712254u)) oracle_12254(c, 0x02712254u);
L_10fc6: /* 0x02710fc8, 1e43 */
    goto L_1124e;
L_10fca: /* 0x02710fce, 1cf0 */
    fumu_push(c, 0x02710fd0u);
    if (!fumu_host_script_operation(c, 0x027127aeu)) oracle_127ae(c, 0x027127aeu);
L_10fd0: /* 0x02710fd2, 1e3e */
    goto L_1124e;
L_10fd4: /* 0x02710fd8, 1c67 */
    fumu_push(c, 0x02710fdau);
    if (!fumu_host_script_operation(c, 0x027122a6u)) oracle_122a6(c, 0x027122a6u);
L_10fda: /* 0x02710fdc, 1e39 */
    goto L_1124e;
L_10fde: /* 0x02710fe2, 1c7a */
    fumu_push(c, 0x02710fe4u);
    if (!fumu_host_script_operation(c, 0x027122d6u)) oracle_122d6(c, 0x027122d6u);
L_10fe4: /* 0x02710fe6, 1e34 */
    goto L_1124e;
L_10fe8: /* 0x02710fec, 1ca1 */
    fumu_push(c, 0x02710feeu);
    if (!fumu_host_script_operation(c, 0x0271272eu)) oracle_1272e(c, 0x0271272eu);
L_10fee: /* 0x02710ff0, 1e2f */
    goto L_1124e;
L_10ff2: /* 0x02710ff6, 1c02 */
    fumu_push(c, 0x02710ff8u);
    if (!fumu_host_script_operation(c, 0x027125fau)) oracle_125fa(c, 0x027125fau);
L_10ff8: /* 0x02710ffa, 1e2a */
    goto L_1124e;
L_10ffc: /* 0x02711000, 1c7e */
    fumu_push(c, 0x02711002u);
    if (!fumu_host_script_operation(c, 0x027122fcu)) oracle_122fc(c, 0x027122fcu);
L_11002: /* 0x02711004, 1e25 */
    goto L_1124e;
L_11006: /* 0x0271100a, 1cda */
    fumu_push(c, 0x0271100cu);
    if (!fumu_host_script_operation(c, 0x027127beu)) oracle_127be(c, 0x027127beu);
L_1100c: /* 0x0271100e, 1e20 */
    goto L_1124e;
L_11010: /* 0x02711014, 1ceb */
    fumu_push(c, 0x02711016u);
    if (!fumu_host_script_operation(c, 0x027125eau)) oracle_125ea(c, 0x027125eau);
L_11016: /* 0x02711018, 1e1b */
    goto L_1124e;
L_1101a: /* 0x0271101e, 1cdf */
    fumu_push(c, 0x02711020u);
    if (!fumu_host_script_operation(c, 0x027113dcu)) oracle_113dc(c, 0x027113dcu);
L_11020: /* 0x02711022, 1e16 */
    goto L_1124e;
L_11024: /* 0x02711028, 1c28 */
    fumu_push(c, 0x0271102au);
    if (!fumu_host_script_operation(c, 0x0270ac78u)) oracle_0ac78(c, 0x0270ac78u);
L_1102a: /* 0x0271102c, 1e11 */
    goto L_1124e;
L_1102e: /* 0x02711032, 1c04 */
    fumu_push(c, 0x02711034u);
    if (!fumu_host_script_operation(c, 0x0271263au)) oracle_1263a(c, 0x0271263au);
L_11034: /* 0x02711036, 1e0c */
    goto L_1124e;
L_11038: /* 0x0271103c, 1c35 */
    fumu_push(c, 0x0271103eu);
    if (!fumu_host_script_operation(c, 0x027126a6u)) oracle_126a6(c, 0x027126a6u);
L_1103e: /* 0x02711040, 1e07 */
    goto L_1124e;
L_11042: /* 0x02711046, 1c52 */
    fumu_push(c, 0x02711048u);
    if (!fumu_host_script_operation(c, 0x027126eau)) oracle_126ea(c, 0x027126eau);
L_11048: /* 0x0271104a, 1e02 */
    goto L_1124e;
L_1104c: /* 0x02711050, 1cfa */
    fumu_push(c, 0x02711052u);
    if (!fumu_host_script_operation(c, 0x02711444u)) oracle_11444(c, 0x02711444u);
L_11052: /* 0x02711054, 1efd */
    goto L_1124e;
L_11056: /* 0x0271105a, 1cd6 */
    fumu_push(c, 0x0271105cu);
    if (!fumu_host_script_operation(c, 0x02712806u)) oracle_12806(c, 0x02712806u);
L_1105c: /* 0x0271105e, 1ef8 */
    goto L_1124e;
L_11060: /* 0x02711064, 1cfc */
    fumu_push(c, 0x02711066u);
    if (!fumu_host_script_operation(c, 0x0271285cu)) oracle_1285c(c, 0x0271285cu);
L_11066: /* 0x02711068, 1ef3 */
    goto L_1124e;
L_1106a: /* 0x0271106e, 1cf5 */
    fumu_push(c, 0x02711070u);
    if (!fumu_host_script_operation(c, 0x02713258u)) oracle_13258(c, 0x02713258u);
L_11070: /* 0x02711072, 1eee */
    goto L_1124e;
L_11074: /* 0x02711078, 1c0d */
    fumu_push(c, 0x0271107au);
    if (!fumu_host_script_operation(c, 0x02712892u)) oracle_12892(c, 0x02712892u);
L_1107a: /* 0x0271107c, 1ee9 */
    goto L_1124e;
L_1107e: /* 0x02711082, 1c96 */
    fumu_push(c, 0x02711084u);
    if (!fumu_host_script_operation(c, 0x0270adaeu)) oracle_0adae(c, 0x0270adaeu);
L_11084: /* 0x02711086, 1ee4 */
    goto L_1124e;
L_11088: /* 0x0271108c, 1c23 */
    fumu_push(c, 0x0271108eu);
    if (!fumu_host_script_operation(c, 0x0270aed2u)) oracle_0aed2(c, 0x0270aed2u);
L_1108e: /* 0x02711090, 1edf */
    goto L_1124e;
L_11092: /* 0x02711096, 1c0b */
    fumu_push(c, 0x02711098u);
    if (!fumu_host_script_operation(c, 0x027114acu)) oracle_114ac(c, 0x027114acu);
L_11098: /* 0x0271109a, 1eda */
    goto L_1124e;
L_1109c: /* 0x027110a0, 1c3c */
    fumu_push(c, 0x027110a2u);
    if (!fumu_host_script_operation(c, 0x02711518u)) oracle_11518(c, 0x02711518u);
L_110a2: /* 0x027110a4, 1ed5 */
    goto L_1124e;
L_110a6: /* 0x027110aa, 1c3b */
    fumu_push(c, 0x027110acu);
    if (!fumu_host_script_operation(c, 0x02711520u)) oracle_11520(c, 0x02711520u);
L_110ac: /* 0x027110ae, 1ed0 */
    goto L_1124e;
L_110b0: /* 0x027110b4, 1c96 */
    fumu_push(c, 0x027110b6u);
    if (!fumu_host_script_operation(c, 0x027115e0u)) oracle_115e0(c, 0x027115e0u);
L_110b6: /* 0x027110b8, 1ecb */
    goto L_1124e;
L_110ba: /* 0x027110be, 1cd5 */
    fumu_push(c, 0x027110c0u);
    if (!fumu_host_script_operation(c, 0x02711668u)) oracle_11668(c, 0x02711668u);
L_110c0: /* 0x027110c2, 1ec6 */
    goto L_1124e;
L_110c4: /* 0x027110c8, 1cdc */
    fumu_push(c, 0x027110cau);
    if (!fumu_host_script_operation(c, 0x02711680u)) oracle_11680(c, 0x02711680u);
L_110ca: /* 0x027110cc, 1ec1 */
    goto L_1124e;
L_110ce: /* 0x027110d2, 1c6d */
    fumu_push(c, 0x027110d4u);
    if (!fumu_host_script_operation(c, 0x027121acu)) oracle_121ac(c, 0x027121acu);
L_110d4: /* 0x027110d6, 1ebc */
    goto L_1124e;
L_110d8: /* 0x027110dc, 1cde */
    fumu_push(c, 0x027110deu);
    if (!fumu_host_script_operation(c, 0x02711698u)) oracle_11698(c, 0x02711698u);
L_110de: /* 0x027110e0, 1eb7 */
    goto L_1124e;
L_110e2: /* 0x027110e6, 1cc4 */
    fumu_push(c, 0x027110e8u);
    if (!fumu_host_script_operation(c, 0x0271146eu)) oracle_1146e(c, 0x0271146eu);
L_110e8: /* 0x027110ea, 1eb2 */
    goto L_1124e;
L_110ec: /* 0x027110f0, 1cc0 */
    fumu_push(c, 0x027110f2u);
    if (!fumu_host_script_operation(c, 0x02711870u)) oracle_11870(c, 0x02711870u);
L_110f2: /* 0x027110f4, 1ead */
    goto L_1124e;
L_110f6: /* 0x027110fa, 1c0c */
    fumu_push(c, 0x027110fcu);
    if (!fumu_host_script_operation(c, 0x02711912u)) oracle_11912(c, 0x02711912u);
L_110fc: /* 0x027110fe, 1ea8 */
    goto L_1124e;
L_11100: /* 0x02711104, 1c29 */
    fumu_push(c, 0x02711106u);
    if (!fumu_host_script_operation(c, 0x02711956u)) oracle_11956(c, 0x02711956u);
L_11106: /* 0x02711108, 1ea3 */
    goto L_1124e;
L_1110a: /* 0x0271110e, 1c48 */
    fumu_push(c, 0x02711110u);
    if (!fumu_host_script_operation(c, 0x0271199eu)) oracle_1199e(c, 0x0271199eu);
L_11110: /* 0x02711112, 1e9e */
    goto L_1124e;
L_11114: /* 0x02711118, 1c8b */
    fumu_push(c, 0x0271111au);
    if (!fumu_host_script_operation(c, 0x02711a2eu)) oracle_11a2e(c, 0x02711a2eu);
L_1111a: /* 0x0271111c, 1e99 */
    goto L_1124e;
L_1111e: /* 0x02711122, 1c91 */
    fumu_push(c, 0x02711124u);
    if (!fumu_host_script_operation(c, 0x02711a44u)) oracle_11a44(c, 0x02711a44u);
L_11124: /* 0x02711126, 1e94 */
    goto L_1124e;
L_11128: /* 0x0271112c, 1c75 */
    fumu_push(c, 0x0271112eu);
    if (!fumu_host_script_operation(c, 0x02713416u)) oracle_13416(c, 0x02713416u);
L_1112e: /* 0x02711130, 1e8f */
    goto L_1124e;
L_11132: /* 0x02711136, 1c33 */
    fumu_push(c, 0x02711138u);
    if (!fumu_host_script_operation(c, 0x0271339cu)) oracle_1339c(c, 0x0271339cu);
L_11138: /* 0x0271113a, 1e8a */
    goto L_1124e;
L_1113c: /* 0x02711140, 1cca */
    fumu_push(c, 0x02711142u);
    if (!fumu_host_script_operation(c, 0x02711ad4u)) oracle_11ad4(c, 0x02711ad4u);
L_11142: /* 0x02711144, 1e85 */
    goto L_1124e;
L_11146: /* 0x0271114a, 1c62 */
    fumu_push(c, 0x0271114cu);
    if (!fumu_host_script_operation(c, 0x0270ac0eu)) oracle_0ac0e(c, 0x0270ac0eu);
L_1114c: /* 0x0271114e, 1e80 */
    goto L_1124e;
L_11150: /* 0x02711154, 1c98 */
    fumu_push(c, 0x02711156u);
    if (!fumu_host_script_operation(c, 0x0270ac84u)) oracle_0ac84(c, 0x0270ac84u);
L_11156: /* 0x02711156, 1e7c */
    goto L_1124e;
L_11158: /* 0x0271115c, 1c2a */
    fumu_push(c, 0x0271115eu);
    if (!fumu_host_script_operation(c, 0x02711bb0u)) oracle_11bb0(c, 0x02711bb0u);
L_1115e: /* 0x0271115e, 1e78 */
    goto L_1124e;
L_11160: /* 0x02711164, 1c4b */
    fumu_push(c, 0x02711166u);
    if (!fumu_host_script_operation(c, 0x027129fau)) oracle_129fa(c, 0x027129fau);
L_11166: /* 0x02711166, 1e74 */
    goto L_1124e;
L_11168: /* 0x0271116c, 1ccf */
    fumu_push(c, 0x0271116eu);
    if (!fumu_host_script_operation(c, 0x02712b0au)) oracle_12b0a(c, 0x02712b0au);
L_1116e: /* 0x0271116e, 1e70 */
    goto L_1124e;
L_11170: /* 0x02711174, 1cf7 */
    fumu_push(c, 0x02711176u);
    if (!fumu_host_script_operation(c, 0x02712b62u)) oracle_12b62(c, 0x02712b62u);
L_11176: /* 0x02711176, 1e6c */
    goto L_1124e;
L_11178: /* 0x0271117c, 1c03 */
    fumu_push(c, 0x0271117eu);
    if (!fumu_host_script_operation(c, 0x02712b82u)) oracle_12b82(c, 0x02712b82u);
L_1117e: /* 0x0271117e, 1e68 */
    goto L_1124e;
L_11180: /* 0x02711184, 1c6d */
    fumu_push(c, 0x02711186u);
    if (!fumu_host_script_operation(c, 0x0271345eu)) oracle_1345e(c, 0x0271345eu);
L_11186: /* 0x02711186, 1e64 */
    goto L_1124e;
L_11188: /* 0x0271118c, 1c1e */
    fumu_push(c, 0x0271118eu);
    if (!fumu_host_script_operation(c, 0x02711bc8u)) oracle_11bc8(c, 0x02711bc8u);
L_1118e: /* 0x0271118e, 1e60 */
    goto L_1124e;
L_11190: /* 0x02711194, 1c0f */
    fumu_push(c, 0x02711196u);
    if (!fumu_host_script_operation(c, 0x02712bb2u)) oracle_12bb2(c, 0x02712bb2u);
L_11196: /* 0x02711196, 1e5c */
    goto L_1124e;
L_11198: /* 0x0271119c, 1c9f */
    fumu_push(c, 0x0271119eu);
    if (!fumu_host_script_operation(c, 0x02712cdau)) oracle_12cda(c, 0x02712cdau);
L_1119e: /* 0x0271119e, 1e58 */
    goto L_1124e;
L_111a0: /* 0x027111a4, 1cf4 */
    fumu_push(c, 0x027111a6u);
    if (!fumu_host_script_operation(c, 0x02711d8cu)) oracle_11d8c(c, 0x02711d8cu);
L_111a6: /* 0x027111a6, 1e54 */
    goto L_1124e;
L_111a8: /* 0x027111ac, 1c23 */
    fumu_push(c, 0x027111aeu);
    if (!fumu_host_script_operation(c, 0x02711df2u)) oracle_11df2(c, 0x02711df2u);
L_111ae: /* 0x027111ae, 1e50 */
    goto L_1124e;
L_111b0: /* 0x027111b4, 1c7e */
    fumu_push(c, 0x027111b6u);
    if (!fumu_host_script_operation(c, 0x02711eb0u)) oracle_11eb0(c, 0x02711eb0u);
L_111b6: /* 0x027111b6, 1e4c */
    goto L_1124e;
L_111b8: /* 0x027111bc, 1c59 */
    fumu_push(c, 0x027111beu);
    if (!fumu_host_script_operation(c, 0x0271306eu)) oracle_1306e(c, 0x0271306eu);
L_111be: /* 0x027111be, 1e48 */
    goto L_1124e;
L_111c0: /* 0x027111c4, 1c9c */
    fumu_push(c, 0x027111c6u);
    if (!fumu_host_script_operation(c, 0x027132fcu)) oracle_132fc(c, 0x027132fcu);
L_111c6: /* 0x027111c6, 1e44 */
    goto L_1124e;
L_111c8: /* 0x027111cc, 1cca */
    fumu_push(c, 0x027111ceu);
    if (!fumu_host_script_operation(c, 0x02713360u)) oracle_13360(c, 0x02713360u);
L_111ce: /* 0x027111ce, 1e40 */
    goto L_1124e;
L_111d0: /* 0x027111d4, 1ca9 */
    fumu_push(c, 0x027111d6u);
    if (!fumu_host_script_operation(c, 0x02711f26u)) oracle_11f26(c, 0x02711f26u);
L_111d6: /* 0x027111d6, 1e3c */
    goto L_1124e;
L_111d8: /* 0x027111dc, 1cf6 */
    fumu_push(c, 0x027111deu);
    if (!fumu_host_script_operation(c, 0x02711fc8u)) oracle_11fc8(c, 0x02711fc8u);
L_111de: /* 0x027111de, 1e38 */
    goto L_1124e;
L_111e0: /* 0x027111e4, 1cf7 */
    fumu_push(c, 0x027111e6u);
    if (!fumu_host_script_operation(c, 0x02711fd2u)) oracle_11fd2(c, 0x02711fd2u);
L_111e6: /* 0x027111e6, 1e34 */
    goto L_1124e;
L_111e8: /* 0x027111ec, 1c1c */
    fumu_push(c, 0x027111eeu);
    if (!fumu_host_script_operation(c, 0x02712024u)) oracle_12024(c, 0x02712024u);
L_111ee: /* 0x027111ee, 1e30 */
    goto L_1124e;
L_111f0: /* 0x027111f4, 1c24 */
    fumu_push(c, 0x027111f6u);
    if (!fumu_host_script_operation(c, 0x0271203cu)) oracle_1203c(c, 0x0271203cu);
L_111f6: /* 0x027111f6, 1e2c */
    goto L_1124e;
L_111f8: /* 0x027111fc, 1c2c */
    fumu_push(c, 0x027111feu);
    if (!fumu_host_script_operation(c, 0x02712054u)) oracle_12054(c, 0x02712054u);
L_111fe: /* 0x027111fe, 1e28 */
    goto L_1124e;
L_11200: /* 0x02711204, 1c69 */
    fumu_push(c, 0x02711206u);
    if (!fumu_host_script_operation(c, 0x027134d6u)) oracle_134d6(c, 0x027134d6u);
L_11206: /* 0x02711206, 1e24 */
    goto L_1124e;
L_11208: /* 0x0271120c, 1c8b */
    fumu_push(c, 0x0271120eu);
    if (!fumu_host_script_operation(c, 0x02713522u)) oracle_13522(c, 0x02713522u);
L_1120e: /* 0x0271120e, 1e20 */
    goto L_1124e;
L_11210: /* 0x02711214, 1c93 */
    fumu_push(c, 0x02711216u);
    if (!fumu_host_script_operation(c, 0x0271353au)) oracle_1353a(c, 0x0271353au);
L_11216: /* 0x02711216, 1e1c */
    goto L_1124e;
L_11218: /* 0x0271121c, 1cfa */
    fumu_push(c, 0x0271121eu);
    if (!fumu_host_script_operation(c, 0x02713210u)) oracle_13210(c, 0x02713210u);
L_1121e: /* 0x0271121e, 1e18 */
    goto L_1124e;
L_11220: /* 0x02711224, 1c23 */
    fumu_push(c, 0x02711226u);
    if (!fumu_host_script_operation(c, 0x0271206au)) oracle_1206a(c, 0x0271206au);
L_11226: /* 0x02711226, 1e14 */
    goto L_1124e;
L_11228: /* 0x0271122c, 1ceb */
    fumu_push(c, 0x0271122eu);
    if (!fumu_host_script_operation(c, 0x02713602u)) oracle_13602(c, 0x02713602u);
L_1122e: /* 0x0271122e, 1e10 */
    goto L_1124e;
L_11230: /* 0x02711234, 1cfc */
    fumu_push(c, 0x02711236u);
    if (!fumu_host_script_operation(c, 0x0271362cu)) oracle_1362c(c, 0x0271362cu);
L_11236: /* 0x02711236, 1e0c */
    goto L_1124e;
L_11238: /* 0x0271123a, 6c67 */
    r[7] = 0x00000046u;
L_1123c: /* 0x02711240, 22f8 */
    r[8] = fumu_add(c, r[15], 0x02717d7cu);
L_11242: /* 0x02711246, 1d7e */
    fumu_push(c, 0x0271124au);
    r[6] = 0x0000000au; /* delay slot */
    if (!fumu_host_script_operation(c, 0x02713742u)) oracle_13742(c, 0x02713742u);
    goto L_1124a;
L_11248: /* 0x02711248, 6ca6 */
    r[6] = 0x0000000au;
L_1124a: /* 0x0271124a, 1f0f */
    r[4] = 0x00000001u; /* delay slot */
    goto L_11268;
L_1124c: /* 0x0271124c, 6c14 */
    r[4] = 0x00000001u;
L_1124e: /* 0x02711252, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_11254: /* 0x02711254, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_11256: /* 0x02711258, 1a69 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_10f2a; }
L_1125a: /* 0x0271125e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b4cu);
L_11260: /* 0x02711260, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_11262: /* 0x02711264, 1980 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_10f64; }
    goto L_11268;
L_11266: /* 0x02711266, 6c04 */
    r[4] = 0x00000000u;
L_11268: /* 0x02711268, 0240 */
    fumu_popn(c, 0);
L_1126a: /* 0x0271126a, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_script_operation(c, 0x0271126cu)) oracle_1126c(c, 0x0271126cu); return;
}
