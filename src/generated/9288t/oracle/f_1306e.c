#include "functions.h"

/* Original 0x0271306e: script_choose_fixed_width_list */
void oracle_1306e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271306eu: goto L_1306e;
    default: fumu_fault(entry); return;
    }
L_1306e: /* 0x0271306e, 0203 */
    fumu_pushn(c, 3);
L_13070: /* 0x02713070, 8405 */
    c->sp -= 20;
L_13072: /* 0x02713076, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_13078: /* 0x02713078, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_1307a: /* 0x0271307e, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_13080: /* 0x02713080, ad54 */
    r[4] = (unsigned short)r[5];
L_13082: /* 0x02713086, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_13088: /* 0x02713088, 2e67 */
    r[7] = r[6];
L_1308a: /* 0x0271308a, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_1308c: /* 0x0271308c, 2e74 */
    r[4] = r[7];
L_1308e: /* 0x0271308e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_13090: /* 0x02713090, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_13092: /* 0x02713092, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_13094: /* 0x02713098, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_1309a: /* 0x0271309a, ad54 */
    r[4] = (unsigned short)r[5];
L_1309c: /* 0x0271309c, 2e40 */
    r[0] = r[4];
L_1309e: /* 0x0271309e, 2260 */
    r[0] = fumu_add(c, r[0], r[6]);
L_130a0: /* 0x027130a4, 1daf */
    fumu_push(c, 0x027130a8u);
    r[6] = r[0]; /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_130a8;
L_130a6: /* 0x027130a6, 2e06 */
    r[6] = r[0];
L_130a8: /* 0x027130ac, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_130ae: /* 0x027130ae, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_130b0: /* 0x027130b0, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_130b2: /* 0x027130b6, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_130b8: /* 0x027130b8, 6c02 */
    r[2] = 0x00000000u;
L_130ba: /* 0x027130ba, 2e23 */
    r[3] = r[2];
L_130bc: /* 0x027130bc, 54c3 */
    fumu_store8(c->sp + 0x0000000cu, r[3]);
L_130be: /* 0x027130be, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_130c0: /* 0x027130c0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_130c2: /* 0x027130c2, 1922 */
    condition = fumu_condition(c, 12);
    r[7] = r[2]; /* delay slot */
    if (condition) { goto L_13106; }
    goto L_130c6;
L_130c4: /* 0x027130c4, 2e27 */
    r[7] = r[2];
L_130c6: /* 0x027130c8, 6e05 */
    r[5] = 0x00000020u;
L_130ca: /* 0x027130ca, 44c4 */
    r[4] = fumu_load8(c->sp + 0x0000000cu);
L_130cc: /* 0x027130cc, 2e09 */
    r[9] = r[0];
L_130ce: /* 0x027130ce, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_130d0: /* 0x027130d0, 2e94 */
    r[4] = r[9];
L_130d2: /* 0x027130d2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_130d4: /* 0x027130d4, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_130d6: /* 0x027130d6, 1b0b */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[2], r[7]); /* delay slot */
    if (condition) { goto L_130ec; }
    goto L_130da;
L_130d8: /* 0x027130d8, 2a72 */
    fumu_sub(c, r[2], r[7]);
L_130da: /* 0x027130da, 1202 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_130de; }
L_130dc: /* 0x027130dc, 2e72 */
    r[2] = r[7];
L_130de: /* 0x027130de, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_130e0: /* 0x027130e0, 1904 */
    condition = fumu_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_130e8; }
    goto L_130e4;
L_130e2: /* 0x027130e2, 2e34 */
    r[4] = r[3];
L_130e4: /* 0x027130e4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_130e6: /* 0x027130e6, a543 */
    r[3] = (unsigned char)r[4];
L_130e8: /* 0x027130e8, 1f05 */
    r[7] = 0x00000000u; /* delay slot */
    goto L_130f2;
L_130ea: /* 0x027130ea, 6c07 */
    r[7] = 0x00000000u;
L_130ec: /* 0x027130ec, 2e74 */
    r[4] = r[7];
L_130ee: /* 0x027130ee, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_130f0: /* 0x027130f0, a547 */
    r[7] = (unsigned char)r[4];
L_130f2: /* 0x027130f2, 44c4 */
    r[4] = fumu_load8(c->sp + 0x0000000cu);
L_130f4: /* 0x027130f4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_130f6: /* 0x027130f6, 54c4 */
    fumu_store8(c->sp + 0x0000000cu, r[4]);
L_130f8: /* 0x027130f8, 44c4 */
    r[4] = fumu_load8(c->sp + 0x0000000cu);
L_130fa: /* 0x027130fa, 2e06 */
    r[6] = r[0];
L_130fc: /* 0x027130fc, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_130fe: /* 0x027130fe, 2e64 */
    r[4] = r[6];
L_13100: /* 0x02713100, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_13102: /* 0x02713102, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_13104: /* 0x02713104, 1ae3 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_130ca; }
L_13106: /* 0x02713106, 2a72 */
    fumu_sub(c, r[2], r[7]);
L_13108: /* 0x02713108, 1202 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_1310c; }
L_1310a: /* 0x0271310a, 2e72 */
    r[2] = r[7];
L_1310c: /* 0x0271310c, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_1310e: /* 0x0271310e, 1904 */
    condition = fumu_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_13116; }
    goto L_13112;
L_13110: /* 0x02713110, 2e34 */
    r[4] = r[3];
L_13112: /* 0x02713112, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_13114: /* 0x02713114, a543 */
    r[3] = (unsigned char)r[4];
L_13116: /* 0x02713116, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_13118: /* 0x0271311a, 1878 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_1320a; }
L_1311c: /* 0x02713120, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_13122: /* 0x02713122, aa32 */
    fumu_multiply(c, r[2], r[3], 2);
L_13124: /* 0x02713124, a426 */
    r[6] = c->alr;
L_13126: /* 0x02713126, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_13128: /* 0x02713128, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271312cu);
    r[6] = fumu_add(c, r[6], 0x0000000au); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1312c;
L_1312a: /* 0x0271312a, 60a6 */
    r[6] = fumu_add(c, r[6], 0x0000000au);
L_1312c: /* 0x0271312c, 2e41 */
    r[1] = r[4];
L_1312e: /* 0x0271312e, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_13130: /* 0x02713130, 196a */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_13204; }
    goto L_13134;
L_13132: /* 0x02713132, 6c14 */
    r[4] = 0x00000001u;
L_13134: /* 0x02713136, 6e07 */
    r[7] = 0x00000020u;
L_13138: /* 0x02713138, aa32 */
    fumu_multiply(c, r[2], r[3], 2);
L_1313a: /* 0x0271313a, a428 */
    r[8] = c->alr;
L_1313c: /* 0x02713140, 1d82 */
    fumu_push(c, 0x02713144u);
    r[6] = r[1]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_13144;
L_13142: /* 0x02713142, 2e16 */
    r[6] = r[1];
L_13144: /* 0x02713144, 6c07 */
    r[7] = 0x00000000u;
L_13146: /* 0x02713146, 54c7 */
    fumu_store8(c->sp + 0x0000000cu, r[7]);
L_13148: /* 0x02713148, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_1314a: /* 0x0271314a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1314c: /* 0x0271314c, 192f */
    condition = fumu_condition(c, 12);
    r[6] = r[7]; /* delay slot */
    if (condition) { goto L_131aa; }
    goto L_13150;
L_1314e: /* 0x0271314e, 2e76 */
    r[6] = r[7];
L_13150: /* 0x02713152, 6e08 */
    r[8] = 0x00000020u;
L_13154: /* 0x02713154, 2e15 */
    r[5] = r[1];
L_13156: /* 0x02713156, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_13158: /* 0x02713158, 44c4 */
    r[4] = fumu_load8(c->sp + 0x0000000cu);
L_1315a: /* 0x0271315a, 2e09 */
    r[9] = r[0];
L_1315c: /* 0x0271315c, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_1315e: /* 0x0271315e, 2e94 */
    r[4] = r[9];
L_13160: /* 0x02713160, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_13162: /* 0x02713162, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_13164: /* 0x02713164, 44c4 */
    r[4] = fumu_load8(c->sp + 0x0000000cu);
L_13166: /* 0x02713166, 2e05 */
    r[5] = r[0];
L_13168: /* 0x02713168, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_1316a: /* 0x0271316a, 2e54 */
    r[4] = r[5];
L_1316c: /* 0x0271316c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_1316e: /* 0x0271316e, 2a84 */
    fumu_sub(c, r[4], r[8]);
L_13170: /* 0x02713170, 1b0d */
    condition = fumu_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_1318a; }
    goto L_13174;
L_13172: /* 0x02713172, 2e74 */
    r[4] = r[7];
L_13174: /* 0x02713174, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_13176: /* 0x02713176, 1906 */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_13182; }
    goto L_1317a;
L_13178: /* 0x02713178, 2e64 */
    r[4] = r[6];
L_1317a: /* 0x0271317a, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_1317c: /* 0x0271317c, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_1317e: /* 0x0271317e, a546 */
    r[6] = (unsigned char)r[4];
L_13180: /* 0x02713180, 6c07 */
    r[7] = 0x00000000u;
L_13182: /* 0x02713182, 44c4 */
    r[4] = fumu_load8(c->sp + 0x0000000cu);
L_13184: /* 0x02713184, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_13186: /* 0x02713186, 54c4 */
    fumu_store8(c->sp + 0x0000000cu, r[4]);
L_13188: /* 0x02713188, 1e09 */
    goto L_1319a;
L_1318a: /* 0x0271318a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1318c: /* 0x0271318c, a547 */
    r[7] = (unsigned char)r[4];
L_1318e: /* 0x0271318e, 44c4 */
    r[4] = fumu_load8(c->sp + 0x0000000cu);
L_13190: /* 0x02713190, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_13192: /* 0x02713192, 54c4 */
    fumu_store8(c->sp + 0x0000000cu, r[4]);
L_13194: /* 0x02713194, 2e64 */
    r[4] = r[6];
L_13196: /* 0x02713196, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_13198: /* 0x02713198, a546 */
    r[6] = (unsigned char)r[4];
L_1319a: /* 0x0271319a, 44c4 */
    r[4] = fumu_load8(c->sp + 0x0000000cu);
L_1319c: /* 0x0271319c, 2e09 */
    r[9] = r[0];
L_1319e: /* 0x0271319e, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_131a0: /* 0x027131a0, 2e94 */
    r[4] = r[9];
L_131a2: /* 0x027131a2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_131a4: /* 0x027131a4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_131a6: /* 0x027131a6, 1bd8 */
    condition = fumu_condition(c, 13);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_13156; }
    goto L_131aa;
L_131a8: /* 0x027131a8, 2e15 */
    r[5] = r[1];
L_131aa: /* 0x027131aa, 2e15 */
    r[5] = r[1];
L_131ac: /* 0x027131ac, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_131ae: /* 0x027131ae, 6c04 */
    r[4] = 0x00000000u;
L_131b0: /* 0x027131b0, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_131b2: /* 0x027131b2, 6c00 */
    r[0] = 0x00000000u;
L_131b4: /* 0x027131b4, 54c0 */
    fumu_store8(c->sp + 0x0000000cu, r[0]);
L_131b6: /* 0x027131b6, 2e24 */
    r[4] = r[2];
L_131b8: /* 0x027131b8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_131ba: /* 0x027131bc, 6d06 */
    r[6] = 0x00000050u;
L_131be: /* 0x027131be, 2646 */
    r[6] = fumu_sub(c, r[6], r[4]);
L_131c0: /* 0x027131c0, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_131c2: /* 0x027131c2, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_131c4: /* 0x027131c4, a414 */
    r[4] = c->sp;
L_131c6: /* 0x027131c6, 60c4 */
    r[4] = fumu_add(c, r[4], 0x0000000cu);
L_131c8: /* 0x027131c8, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_131ca: /* 0x027131ca, a566 */
    r[6] = (unsigned char)r[6];
L_131cc: /* 0x027131cc, 6ca7 */
    r[7] = 0x0000000au;
L_131ce: /* 0x027131ce, 2e28 */
    r[8] = r[2];
L_131d0: /* 0x027131d4, 1d18 */
    fumu_push(c, 0x027131d8u);
    r[9] = r[3]; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_touch_menu);
    goto L_131d8;
L_131d6: /* 0x027131d6, 2e39 */
    r[9] = r[3];
L_131d8: /* 0x027131dc, 30f5 */
    r[5] = fumu_load32(r[15] + 0x02716b54u);
L_131de: /* 0x027131de, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000010u);
L_131e0: /* 0x027131e0, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_131e2: /* 0x027131e2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_131e4: /* 0x027131e4, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_131e6: /* 0x027131ea, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_131ec: /* 0x027131f0, 1d63 */
    fumu_push(c, 0x027131f4u);
    r[7] = r[0]; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_131f4;
L_131f2: /* 0x027131f2, 2e07 */
    r[7] = r[0];
L_131f4: /* 0x027131f8, 1d2f */
    fumu_push(c, 0x027131fcu);
    r[6] = r[1]; /* delay slot */
    oracle_13656(c, 0x02713656u);
    goto L_131fc;
L_131fa: /* 0x027131fa, 2e16 */
    r[6] = r[1];
L_131fc: /* 0x027131fc, a544 */
    r[4] = (unsigned char)r[4];
L_131fe: /* 0x027131fe, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_13200: /* 0x02713200, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_1320a; }
    goto L_13204;
L_13202: /* 0x02713202, 6c14 */
    r[4] = 0x00000001u;
L_13204: /* 0x02713208, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_1320a: /* 0x0271320a, 8005 */
    c->sp += 20;
L_1320c: /* 0x0271320c, 0243 */
    fumu_popn(c, 3);
L_1320e: /* 0x0271320e, 0640 */
    c->sp += 4;
    return;
    oracle_13210(c, 0x02713210u); return;
}
