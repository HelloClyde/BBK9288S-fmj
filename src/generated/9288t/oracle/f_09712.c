#include "functions.h"

/* Original 0x02709712: 法术 / 选择地图施法目标并查看属性 */
void oracle_09712(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02709712u: goto L_09712;
    default: fumu_fault(entry); return;
    }
L_09712: /* 0x02709712, 0203 */
    fumu_pushn(c, 3);
L_09714: /* 0x02709714, 840b */
    c->sp -= 44;
L_09716: /* 0x02709716, 5c86 */
    fumu_store32(c->sp + 0x00000020u, r[6]);
L_09718: /* 0x02709718, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_0971a: /* 0x0270971a, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_0971c: /* 0x0270971e, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_09720: /* 0x02709724, 1d63 */
    fumu_push(c, 0x02709728u);
    r[6] = 0x00000004u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_09728;
L_09726: /* 0x02709726, 6c46 */
    r[6] = 0x00000004u;
L_09728: /* 0x02709728, 2e47 */
    r[7] = r[4];
L_0972a: /* 0x0270972e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_09730: /* 0x02709730, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_09732: /* 0x02709734, 1a1f */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_09972; }
L_09736: /* 0x0270973a, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_0973c: /* 0x0270973e, 6c08 */
    r[8] = 0x00000080u;
L_09740: /* 0x02709744, 1d78 */
    fumu_push(c, 0x02709748u);
    r[1] = 0x00000000u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_09748;
L_09746: /* 0x02709746, 6c01 */
    r[1] = 0x00000000u;
L_09748: /* 0x0270974c, 30f0 */
    r[0] = fumu_load32(r[15] + 0x027167ccu);
L_0974e: /* 0x0270974e, a416 */
    r[6] = c->sp;
L_09750: /* 0x02709750, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_09752: /* 0x02709752, 2e07 */
    r[7] = r[0];
L_09754: /* 0x02709754, 6127 */
    r[7] = fumu_add(c, r[7], 0x00000012u);
L_09756: /* 0x0270975a, 1d6d */
    fumu_push(c, 0x0270975eu);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0975e;
L_0975c: /* 0x0270975c, 6c88 */
    r[8] = 0x00000008u;
L_0975e: /* 0x02709760, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000003u);
L_09762: /* 0x02709762, 5ca5 */
    fumu_store32(c->sp + 0x00000028u, r[5]);
L_09764: /* 0x02709768, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0976a: /* 0x0270976c, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0976e: /* 0x0270976e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709772u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_09772;
L_09770: /* 0x02709770, 6cf6 */
    r[6] = 0x0000000fu;
L_09772: /* 0x02709772, a944 */
    r[4] = (int)(short)r[4];
L_09774: /* 0x02709774, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09776: /* 0x02709778, 6e86 */
    r[6] = 0x00000028u;
L_0977a: /* 0x0270977c, 6e07 */
    r[7] = 0x00000020u;
L_0977e: /* 0x02709780, 6cc8 */
    r[8] = 0x0000004cu;
L_09782: /* 0x02709784, 6ff9 */
    r[9] = 0x0000007fu;
L_09786: /* 0x0270978a, 1d9d */
    fumu_push(c, 0x0270978eu);
    r[0] = fumu_add(c, r[0], 0x00000006u); /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_0978e;
L_0978c: /* 0x0270978c, 6060 */
    r[0] = fumu_add(c, r[0], 0x00000006u);
L_0978e: /* 0x0270978e, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_09790: /* 0x02709790, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_09792: /* 0x02709794, 6ec6 */
    r[6] = 0x0000002cu;
L_09796: /* 0x02709798, 6e57 */
    r[7] = 0x00000025u;
L_0979a: /* 0x0270979c, 6cc8 */
    r[8] = 0x0000004cu;
L_0979e: /* 0x027097a0, 6d69 */
    r[9] = 0x00000056u;
L_097a2: /* 0x027097a6, 1d8d */
    fumu_push(c, 0x027097aau);
    r[3] = r[1]; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_capture_description);
    goto L_097aa;
L_097a8: /* 0x027097a8, 2e13 */
    r[3] = r[1];
L_097aa: /* 0x027097aa, 2e30 */
    r[0] = r[3];
L_097ac: /* 0x027097b0, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_097b2: /* 0x027097b2, a415 */
    r[5] = c->sp;
L_097b4: /* 0x027097b4, 6085 */
    r[5] = fumu_add(c, r[5], 0x00000008u);
L_097b6: /* 0x027097b6, 2e04 */
    r[4] = r[0];
L_097b8: /* 0x027097b8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_097ba: /* 0x027097ba, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_097bc: /* 0x027097bc, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_097be: /* 0x027097be, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_097c0: /* 0x027097c2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_097c4: /* 0x027097c4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_097c6: /* 0x027097c6, 1907 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_097d4; }
    goto L_097ca;
L_097c8: /* 0x027097c8, 2e54 */
    r[4] = r[5];
L_097ca: /* 0x027097ca, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_097cc: /* 0x027097cc, 3440 */
    fumu_store8(r[4] + 0x00000000u, r[0]);
L_097ce: /* 0x027097ce, 2e34 */
    r[4] = r[3];
L_097d0: /* 0x027097d0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_097d2: /* 0x027097d2, a543 */
    r[3] = (unsigned char)r[4];
L_097d4: /* 0x027097d4, 2e04 */
    r[4] = r[0];
L_097d6: /* 0x027097d6, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_097d8: /* 0x027097d8, a540 */
    r[0] = (unsigned char)r[4];
L_097da: /* 0x027097da, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_097dc: /* 0x027097dc, 17ee */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_097b8; }
    goto L_097e0;
L_097de: /* 0x027097de, 2e04 */
    r[4] = r[0];
L_097e0: /* 0x027097e0, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_097e2: /* 0x027097e2, 1b0b */
    condition = fumu_condition(c, 13);
    r[1] = 0x00000002u; /* delay slot */
    if (condition) { goto L_097f8; }
    goto L_097e6;
L_097e4: /* 0x027097e4, 6c21 */
    r[1] = 0x00000002u;
L_097e6: /* 0x027097e8, 1ec5 */
    goto L_09972;
L_097ea: /* 0x027097ec, 6fe4 */
    r[4] = 0x000000feu;
L_097ee: /* 0x027097f2, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_097f4: /* 0x027097f6, 1ec8 */
    goto L_09986;
L_097f8: /* 0x027097f8, 6c02 */
    r[2] = 0x00000000u;
L_097fa: /* 0x027097fa, 5c92 */
    fumu_store32(c->sp + 0x00000024u, r[2]);
L_097fc: /* 0x027097fc, 6811 */
    fumu_sub(c, r[1], 0x00000001u);
L_097fe: /* 0x027097fe, 1b08 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[1], 0x00000002u); /* delay slot */
    if (condition) { goto L_0980e; }
    goto L_09802;
L_09800: /* 0x02709800, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_09802: /* 0x02709802, a414 */
    r[4] = c->sp;
L_09804: /* 0x02709804, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_09806: /* 0x02709808, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000008u);
L_0980a: /* 0x0270980a, 1f33 */
    r[4] = r[5]; /* delay slot */
    goto L_09870;
L_0980c: /* 0x0270980c, 2e54 */
    r[4] = r[5];
L_0980e: /* 0x0270980e, 1a3e */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0988a; }
L_09810: /* 0x02709814, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09816: /* 0x02709818, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0981a: /* 0x0270981a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270981eu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0981e;
L_0981c: /* 0x0270981c, 6cf6 */
    r[6] = 0x0000000fu;
L_0981e: /* 0x0270981e, a944 */
    r[4] = (int)(short)r[4];
L_09820: /* 0x02709820, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09822: /* 0x02709824, 6e86 */
    r[6] = 0x00000028u;
L_09826: /* 0x02709828, 6dc7 */
    r[7] = 0x0000005cu;
L_0982a: /* 0x0270982c, 6cc8 */
    r[8] = 0x0000004cu;
L_0982e: /* 0x02709830, 6ff9 */
    r[9] = 0x0000007fu;
L_09832: /* 0x02709836, 1c47 */
    fumu_push(c, 0x02709838u);
    oracle_13ac4(c, 0x02713ac4u);
L_09838: /* 0x02709838, a410 */
    r[0] = c->sp;
L_0983a: /* 0x0270983a, 6080 */
    r[0] = fumu_add(c, r[0], 0x00000008u);
L_0983c: /* 0x0270983c, 2220 */
    r[0] = fumu_add(c, r[0], r[2]);
L_0983e: /* 0x0270983e, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000000u);
L_09840: /* 0x02709840, 2e54 */
    r[4] = r[5];
L_09842: /* 0x02709842, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_09844: /* 0x02709844, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_09846: /* 0x02709846, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_09848: /* 0x0270984c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0984e: /* 0x0270984e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_09850: /* 0x02709852, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_09854: /* 0x02709856, 6f04 */
    r[4] = 0x00000030u;
L_09858: /* 0x02709858, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0985a: /* 0x0270985c, 6dc4 */
    r[4] = 0x0000005cu;
L_0985e: /* 0x0270985e, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_09860: /* 0x02709860, 6cb6 */
    r[6] = 0x0000000bu;
L_09862: /* 0x02709862, 6c17 */
    r[7] = 0x00000001u;
L_09864: /* 0x02709868, 1d05 */
    fumu_push(c, 0x0270986cu);
    r[9] = 0x00000000u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_0986c;
L_0986a: /* 0x0270986a, 6c09 */
    r[9] = 0x00000000u;
L_0986c: /* 0x0270986c, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000000u);
L_0986e: /* 0x0270986e, 2e54 */
    r[4] = r[5];
L_09870: /* 0x02709870, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_09872: /* 0x02709872, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_09874: /* 0x02709874, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_09876: /* 0x0270987a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0987c: /* 0x0270987c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0987e: /* 0x0270987e, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_09880: /* 0x02709880, 5097 */
    r[7] = fumu_load32(c->sp + 0x00000024u);
L_09882: /* 0x02709886, 1d80 */
    fumu_push(c, 0x0270988au);
    r[1] = 0x00000000u; /* delay slot */
    oracle_08386(c, 0x02708386u);
    goto L_0988a;
L_09888: /* 0x02709888, 6c01 */
    r[1] = 0x00000000u;
L_0988a: /* 0x0270988a, a410 */
    r[0] = c->sp;
L_0988c: /* 0x0270988c, 6140 */
    r[0] = fumu_add(c, r[0], 0x00000014u);
L_0988e: /* 0x0270988e, 6c06 */
    r[6] = 0x00000000u;
L_09890: /* 0x02709894, 1d28 */
    fumu_push(c, 0x02709898u);
    r[7] = r[0]; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_get_spell_target_message);
    goto L_09898;
L_09896: /* 0x02709896, 2e07 */
    r[7] = r[0];
L_09898: /* 0x02709898, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_0989a: /* 0x0270989a, 18b1 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_097fc; }
L_0989c: /* 0x0270989e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000004u);
L_098a0: /* 0x027098a2, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_098a4: /* 0x027098a4, 18a3 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_097ea; }
L_098a6: /* 0x027098a6, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_098a8: /* 0x027098a8, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_098aa: /* 0x027098aa, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_098b4; }
L_098ac: /* 0x027098ae, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_098b0: /* 0x027098b0, 1864 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_09978; }
L_098b2: /* 0x027098b2, 1ea5 */
    goto L_097fc;
L_098b4: /* 0x027098b4, 48e4 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x0000001cu);
L_098b6: /* 0x027098b8, 6a84 */
    fumu_sub(c, r[4], 0x00000068u);
L_098ba: /* 0x027098ba, 1827 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_09908; }
L_098bc: /* 0x027098bc, 0906 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_098c8; }
    goto L_098c0;
L_098be: /* 0x027098be, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_098c0: /* 0x027098c0, 1959 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_09972; }
    goto L_098c4;
L_098c2: /* 0x027098c2, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_098c4: /* 0x027098c4, 1829 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_09916; }
L_098c6: /* 0x027098c6, 1e9b */
    goto L_097fc;
L_098c8: /* 0x027098ca, 6aa4 */
    fumu_sub(c, r[4], 0x0000006au);
L_098cc: /* 0x027098cc, 1911 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[3], 0x00000001u); /* delay slot */
    if (condition) { goto L_098ee; }
    goto L_098d0;
L_098ce: /* 0x027098ce, 6813 */
    fumu_sub(c, r[3], 0x00000001u);
L_098d0: /* 0x027098d2, 6aa4 */
    fumu_sub(c, r[4], 0x0000006au);
L_098d4: /* 0x027098d4, 0d06 */
    condition = fumu_condition(c, 6);
    fumu_sub(c, r[3], 0x00000001u); /* delay slot */
    if (condition) { goto L_098e0; }
    goto L_098d8;
L_098d6: /* 0x027098d6, 6813 */
    fumu_sub(c, r[3], 0x00000001u);
L_098d8: /* 0x027098da, 6ad4 */
    fumu_sub(c, r[4], 0x0000006du);
L_098dc: /* 0x027098dc, 1816 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_09908; }
L_098de: /* 0x027098de, 1e8f */
    goto L_097fc;
L_098e0: /* 0x027098e0, 178e */
    condition = fumu_condition(c, 11);
    fumu_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_097fc; }
    goto L_098e4;
L_098e2: /* 0x027098e2, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_098e4: /* 0x027098e4, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_098e8; }
L_098e6: /* 0x027098e6, 2e32 */
    r[2] = r[3];
L_098e8: /* 0x027098e8, 2e24 */
    r[4] = r[2];
L_098ea: /* 0x027098ea, 1f0b */
    r[4] = fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    goto L_09900;
L_098ec: /* 0x027098ec, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_098ee: /* 0x027098f0, 1786 */
    condition = fumu_condition(c, 11);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_097fc; }
    goto L_098f4;
L_098f2: /* 0x027098f2, 2e26 */
    r[6] = r[2];
L_098f4: /* 0x027098f4, 6016 */
    r[6] = fumu_add(c, r[6], 0x00000001u);
L_098f6: /* 0x027098f6, a566 */
    r[6] = (unsigned char)r[6];
L_098f8: /* 0x027098fc, 1d1b */
    fumu_push(c, 0x02709900u);
    r[7] = r[3]; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_09900;
L_098fe: /* 0x027098fe, 2e37 */
    r[7] = r[3];
L_09900: /* 0x02709900, a542 */
    r[2] = (unsigned char)r[4];
L_09902: /* 0x02709904, 1f7c */
    r[1] = 0x00000002u; /* delay slot */
    goto L_097fc;
L_09906: /* 0x02709906, 6c21 */
    r[1] = 0x00000002u;
L_09908: /* 0x02709908, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_0990a: /* 0x0270990a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0990c: /* 0x0270990c, a544 */
    r[4] = (unsigned char)r[4];
L_0990e: /* 0x0270990e, 5c94 */
    fumu_store32(c->sp + 0x00000024u, r[4]);
L_09910: /* 0x02709912, 1f75 */
    r[1] = 0x00000001u; /* delay slot */
    goto L_097fc;
L_09914: /* 0x02709914, 6c11 */
    r[1] = 0x00000001u;
L_09916: /* 0x02709916, 50a5 */
    r[5] = fumu_load32(c->sp + 0x00000028u);
L_09918: /* 0x02709918, a154 */
    r[4] = (int)(signed char)r[5];
L_0991a: /* 0x0270991a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0991c: /* 0x0270991c, 0b1e */
    condition = fumu_condition(c, 5);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_09958; }
    goto L_09920;
L_0991e: /* 0x0270991e, 6c00 */
    r[0] = 0x00000000u;
L_09920: /* 0x02709920, 2a30 */
    fumu_sub(c, r[0], r[3]);
L_09922: /* 0x02709922, 1332 */
    condition = fumu_condition(c, 9);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_09986; }
    goto L_09926;
L_09924: /* 0x02709924, 6c04 */
    r[4] = 0x00000000u;
L_09926: /* 0x02709926, a411 */
    r[1] = c->sp;
L_09928: /* 0x02709928, 6081 */
    r[1] = fumu_add(c, r[1], 0x00000008u);
L_0992a: /* 0x0270992a, 2e14 */
    r[4] = r[1];
L_0992c: /* 0x0270992c, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0992e: /* 0x0270992e, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_09930: /* 0x02709930, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000000u);
L_09932: /* 0x02709932, a417 */
    r[7] = c->sp;
L_09934: /* 0x02709934, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000000u);
L_09936: /* 0x0270993a, 1d15 */
    fumu_push(c, 0x0270993eu);
    r[7] = fumu_add(c, r[7], 0x0000000cu); /* delay slot */
    oracle_0b164(c, 0x0270b164u);
    goto L_0993e;
L_0993c: /* 0x0270993c, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_0993e: /* 0x02709942, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_09944: /* 0x02709944, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_09946: /* 0x02709946, 1b16 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_09972; }
    goto L_0994a;
L_09948: /* 0x02709948, 2e04 */
    r[4] = r[0];
L_0994a: /* 0x0270994a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0994c: /* 0x0270994c, a540 */
    r[0] = (unsigned char)r[4];
L_0994e: /* 0x0270994e, 2a30 */
    fumu_sub(c, r[0], r[3]);
L_09950: /* 0x02709950, 15ee */
    condition = fumu_condition(c, 10);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0992c; }
    goto L_09954;
L_09952: /* 0x02709952, 2e14 */
    r[4] = r[1];
L_09954: /* 0x02709954, 1f19 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_09986;
L_09956: /* 0x02709956, 6c04 */
    r[4] = 0x00000000u;
L_09958: /* 0x02709958, a414 */
    r[4] = c->sp;
L_0995a: /* 0x0270995a, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0995c: /* 0x0270995c, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_0995e: /* 0x0270995e, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000000u);
L_09960: /* 0x02709960, a417 */
    r[7] = c->sp;
L_09962: /* 0x02709964, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000008u);
L_09966: /* 0x0270996a, 1dfd */
    fumu_push(c, 0x0270996eu);
    r[7] = fumu_add(c, r[7], 0x0000000cu); /* delay slot */
    oracle_0b164(c, 0x0270b164u);
    goto L_0996e;
L_0996c: /* 0x0270996c, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_0996e: /* 0x0270996e, 1f0c */
    r[4] = 0x00000000u; /* delay slot */
    goto L_09986;
L_09970: /* 0x02709970, 6c04 */
    r[4] = 0x00000000u;
L_09972: /* 0x02709974, 6ff4 */
    r[4] = 0x000000ffu;
L_09976: /* 0x02709976, 1e08 */
    goto L_09986;
L_09978: /* 0x0270997a, 6fe4 */
    r[4] = 0x000000feu;
L_0997c: /* 0x02709980, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_09982: /* 0x02709984, 6ff4 */
    r[4] = 0x000000ffu;
L_09986: /* 0x02709986, 800b */
    c->sp += 44;
L_09988: /* 0x02709988, 0243 */
    fumu_popn(c, 3);
L_0998a: /* 0x0270998a, 0640 */
    c->sp += 4;
    return;
    oracle_0998c(c, 0x0270998cu); return;
}
