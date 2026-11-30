#include "functions.h"

/* Original 0x0270aed2: 剧情 / 两项选择与脚本分支 */
void oracle_0aed2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270aed2u: goto L_0aed2;
    default: fumu_fault(entry); return;
    }
L_0aed2: /* 0x0270aed2, 0203 */
    fumu_pushn(c, 3);
L_0aed4: /* 0x0270aed4, 8415 */
    c->sp -= 84;
L_0aed6: /* 0x0270aed6, 6c04 */
    r[4] = 0x00000000u;
L_0aed8: /* 0x0270aed8, 5d34 */
    fumu_store32(c->sp + 0x0000004cu, r[4]);
L_0aeda: /* 0x0270aedc, 5444 */
    fumu_store8(c->sp + 0x00000044u, r[4]);
L_0aede: /* 0x0270aee0, 5454 */
    fumu_store8(c->sp + 0x00000045u, r[4]);
L_0aee2: /* 0x0270aee6, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0aee8: /* 0x0270aee8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0aeea: /* 0x0270aeee, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0aef0: /* 0x0270aef0, a411 */
    r[1] = c->sp;
L_0aef2: /* 0x0270aef2, a410 */
    r[0] = c->sp;
L_0aef4: /* 0x0270aef6, 6040 */
    r[0] = fumu_add(c, r[0], 0x00000044u);
L_0aef8: /* 0x0270aef8, 1f07 */
    r[1] = fumu_add(c, r[1], 0x00000018u); /* delay slot */
    goto L_0af06;
L_0aefa: /* 0x0270aefa, 6181 */
    r[1] = fumu_add(c, r[1], 0x00000018u);
L_0aefc: /* 0x0270aefe, 4444 */
    r[4] = fumu_load8(c->sp + 0x00000044u);
L_0af00: /* 0x0270af00, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0af02: /* 0x0270af04, 5444 */
    fumu_store8(c->sp + 0x00000044u, r[4]);
L_0af06: /* 0x0270af06, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000000u);
L_0af08: /* 0x0270af0c, 2cf7 */
    r[7] = fumu_load16(r[15] + 0x02716b44u);
L_0af0e: /* 0x0270af12, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_0af14: /* 0x0270af14, 2e16 */
    r[6] = r[1];
L_0af16: /* 0x0270af16, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_0af18: /* 0x0270af18, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0af1a: /* 0x0270af1e, 1d8b */
    fumu_push(c, 0x0270af22u);
    r[8] = 0x00000001u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0af22;
L_0af20: /* 0x0270af20, 6c18 */
    r[8] = 0x00000001u;
L_0af22: /* 0x0270af26, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0af28: /* 0x0270af28, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0af2a: /* 0x0270af2e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0af30: /* 0x0270af30, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_0af32: /* 0x0270af32, 2e15 */
    r[5] = r[1];
L_0af34: /* 0x0270af34, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0af36: /* 0x0270af36, 2e54 */
    r[4] = r[5];
L_0af38: /* 0x0270af38, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0af3a: /* 0x0270af3a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0af3c: /* 0x0270af3c, 1be0 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0aefc; }
    goto L_0af40;
L_0af3e: /* 0x0270af3e, 6c04 */
    r[4] = 0x00000000u;
L_0af40: /* 0x0270af40, 56b4 */
    fumu_store8(c->sp + 0x0000002bu, r[4]);
L_0af42: /* 0x0270af42, a411 */
    r[1] = c->sp;
L_0af44: /* 0x0270af44, 6181 */
    r[1] = fumu_add(c, r[1], 0x00000018u);
L_0af46: /* 0x0270af46, a410 */
    r[0] = c->sp;
L_0af48: /* 0x0270af48, 60c0 */
    r[0] = fumu_add(c, r[0], 0x0000000cu);
L_0af4a: /* 0x0270af4a, 2e12 */
    r[2] = r[1];
L_0af4c: /* 0x0270af4c, 6152 */
    r[2] = fumu_add(c, r[2], 0x00000015u);
L_0af4e: /* 0x0270af50, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000039u);
L_0af52: /* 0x0270af52, 6154 */
    r[4] = fumu_add(c, r[4], 0x00000015u);
L_0af54: /* 0x0270af58, 2cf7 */
    r[7] = fumu_load16(r[15] + 0x02716b44u);
L_0af5a: /* 0x0270af5e, 30f5 */
    r[5] = fumu_load32(r[15] + 0x02716b48u);
L_0af60: /* 0x0270af60, 2e16 */
    r[6] = r[1];
L_0af62: /* 0x0270af62, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0af64: /* 0x0270af64, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_0af66: /* 0x0270af6a, 1d65 */
    fumu_push(c, 0x0270af6eu);
    r[8] = 0x00000001u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0af6e;
L_0af6c: /* 0x0270af6c, 6c18 */
    r[8] = 0x00000001u;
L_0af6e: /* 0x0270af72, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0af74: /* 0x0270af74, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0af76: /* 0x0270af7a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0af7c: /* 0x0270af7e, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000039u);
L_0af80: /* 0x0270af80, 2e25 */
    r[5] = r[2];
L_0af82: /* 0x0270af82, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0af84: /* 0x0270af84, 2e54 */
    r[4] = r[5];
L_0af86: /* 0x0270af86, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0af88: /* 0x0270af88, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0af8a: /* 0x0270af8a, 1908 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0af9a; }
    goto L_0af8e;
L_0af8c: /* 0x0270af8c, 6c04 */
    r[4] = 0x00000000u;
L_0af8e: /* 0x0270af90, 4454 */
    r[4] = fumu_load8(c->sp + 0x00000045u);
L_0af92: /* 0x0270af92, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0af94: /* 0x0270af96, 5454 */
    fumu_store8(c->sp + 0x00000045u, r[4]);
L_0af98: /* 0x0270af98, 1edb */
    goto L_0af4e;
L_0af9a: /* 0x0270af9c, 5404 */
    fumu_store8(c->sp + 0x00000040u, r[4]);
L_0af9e: /* 0x0270afa0, 4454 */
    r[4] = fumu_load8(c->sp + 0x00000045u);
L_0afa2: /* 0x0270afa4, 4445 */
    r[5] = fumu_load8(c->sp + 0x00000044u);
L_0afa6: /* 0x0270afa6, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_0afa8: /* 0x0270afa8, 130b */
    condition = fumu_condition(c, 9);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0afbe; }
    goto L_0afac;
L_0afaa: /* 0x0270afaa, 2e54 */
    r[4] = r[5];
L_0afac: /* 0x0270afac, 1f0c */
    r[4] = r[4] << 3; fumu_nz(c, r[4]); /* delay slot */
    goto L_0afc4;
L_0afae: /* 0x0270afae, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0afb0: /* 0x0270afb2, 6fe4 */
    r[4] = 0x000000feu;
L_0afb4: /* 0x0270afb8, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0afba: /* 0x0270afbc, 1ed1 */
    goto L_0b15e;
L_0afbe: /* 0x0270afc0, 4454 */
    r[4] = fumu_load8(c->sp + 0x00000045u);
L_0afc2: /* 0x0270afc2, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0afc4: /* 0x0270afc4, 6064 */
    r[4] = fumu_add(c, r[4], 0x00000006u);
L_0afc6: /* 0x0270afc6, a541 */
    r[1] = (unsigned char)r[4];
L_0afc8: /* 0x0270afcc, 2cf7 */
    r[7] = fumu_load16(r[15] + 0x02716b44u);
L_0afce: /* 0x0270afd2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_0afd4: /* 0x0270afd4, a416 */
    r[6] = c->sp;
L_0afd6: /* 0x0270afd8, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000048u);
L_0afda: /* 0x0270afda, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0afdc: /* 0x0270afe0, 1d2a */
    fumu_push(c, 0x0270afe4u);
    r[8] = 0x00000002u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0afe4;
L_0afe2: /* 0x0270afe2, 6c28 */
    r[8] = 0x00000002u;
L_0afe4: /* 0x0270afe8, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0afea: /* 0x0270afea, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0afec: /* 0x0270aff0, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0aff2: /* 0x0270aff4, 6e00 */
    r[0] = 0x000000a0u;
L_0aff6: /* 0x0270aff6, 2610 */
    r[0] = fumu_sub(c, r[0], r[1]);
L_0aff8: /* 0x0270aff8, 9010 */
    r[0] = (int)r[0] >> 1; fumu_nz(c, r[0]);
L_0affa: /* 0x0270affa, a500 */
    r[0] = (unsigned char)r[0];
L_0affc: /* 0x0270affc, 2e03 */
    r[3] = r[0];
L_0affe: /* 0x0270affe, 2213 */
    r[3] = fumu_add(c, r[3], r[1]);
L_0b000: /* 0x0270b000, a533 */
    r[3] = (unsigned char)r[3];
L_0b002: /* 0x0270b006, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0b008: /* 0x0270b00a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0b00c: /* 0x0270b00c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270b010u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0b010;
L_0b00e: /* 0x0270b00e, 6cf6 */
    r[6] = 0x0000000fu;
L_0b010: /* 0x0270b010, a944 */
    r[4] = (int)(short)r[4];
L_0b012: /* 0x0270b012, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0b014: /* 0x0270b014, 2e06 */
    r[6] = r[0];
L_0b016: /* 0x0270b016, 6dc7 */
    r[7] = 0x0000001cu;
L_0b018: /* 0x0270b01a, 6c69 */
    r[9] = 0x00000046u;
L_0b01c: /* 0x0270b020, 1d52 */
    fumu_push(c, 0x0270b024u);
    r[8] = r[3]; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_0b024;
L_0b022: /* 0x0270b022, 2e38 */
    r[8] = r[3];
L_0b024: /* 0x0270b028, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0b02a: /* 0x0270b02c, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0b02e: /* 0x0270b02e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270b032u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0b032;
L_0b030: /* 0x0270b030, 6d06 */
    r[6] = 0x00000010u;
L_0b032: /* 0x0270b034, 6c45 */
    r[5] = 0x00000044u;
L_0b036: /* 0x0270b036, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0b038: /* 0x0270b038, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0b03a: /* 0x0270b03a, 6c06 */
    r[6] = 0x00000000u;
L_0b03c: /* 0x0270b03c, 5c26 */
    fumu_store32(c->sp + 0x00000008u, r[6]);
L_0b03e: /* 0x0270b03e, 2e07 */
    r[7] = r[0];
L_0b040: /* 0x0270b040, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_0b042: /* 0x0270b042, 6de8 */
    r[8] = 0x0000001eu;
L_0b044: /* 0x0270b044, 2e39 */
    r[9] = r[3];
L_0b046: /* 0x0270b04a, 1dfe */
    fumu_push(c, 0x0270b04eu);
    r[9] = fumu_sub(c, r[9], 0x00000001u); /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_0b04e;
L_0b04c: /* 0x0270b04c, 6419 */
    r[9] = fumu_sub(c, r[9], 0x00000001u);
L_0b04e: /* 0x0270b04e, 2e04 */
    r[4] = r[0];
L_0b050: /* 0x0270b050, 6034 */
    r[4] = fumu_add(c, r[4], 0x00000003u);
L_0b052: /* 0x0270b052, 5d44 */
    fumu_store32(c->sp + 0x00000050u, r[4]);
L_0b054: /* 0x0270b054, ad41 */
    r[1] = (unsigned short)r[4];
L_0b056: /* 0x0270b056, a412 */
    r[2] = c->sp;
L_0b058: /* 0x0270b058, 6182 */
    r[2] = fumu_add(c, r[2], 0x00000018u);
L_0b05a: /* 0x0270b05a, 2e16 */
    r[6] = r[1];
L_0b05c: /* 0x0270b05e, 6e07 */
    r[7] = 0x00000020u;
L_0b060: /* 0x0270b064, 1d6f */
    fumu_push(c, 0x0270b068u);
    r[8] = r[2]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0b068;
L_0b066: /* 0x0270b066, 2e28 */
    r[8] = r[2];
L_0b068: /* 0x0270b068, 2e16 */
    r[6] = r[1];
L_0b06a: /* 0x0270b06c, 6f27 */
    r[7] = 0x00000032u;
L_0b06e: /* 0x0270b06e, 2e28 */
    r[8] = r[2];
L_0b070: /* 0x0270b074, 1d67 */
    fumu_push(c, 0x0270b078u);
    r[8] = fumu_add(c, r[8], 0x00000015u); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0b078;
L_0b076: /* 0x0270b076, 6158 */
    r[8] = fumu_add(c, r[8], 0x00000015u);
L_0b078: /* 0x0270b078, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_0b07a: /* 0x0270b07a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0b07c: /* 0x0270b07c, 5135 */
    r[5] = fumu_load32(c->sp + 0x0000004cu);
L_0b07e: /* 0x0270b07e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b080: /* 0x0270b080, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0b082: /* 0x0270b082, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_0b084: /* 0x0270b084, a541 */
    r[1] = (unsigned char)r[4];
L_0b086: /* 0x0270b086, 2e34 */
    r[4] = r[3];
L_0b088: /* 0x0270b088, 6434 */
    r[4] = fumu_sub(c, r[4], 0x00000003u);
L_0b08a: /* 0x0270b08a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0b08c: /* 0x0270b08c, 2e14 */
    r[4] = r[1];
L_0b08e: /* 0x0270b08e, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_0b090: /* 0x0270b090, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0b092: /* 0x0270b096, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0b098: /* 0x0270b09c, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_0b09e: /* 0x0270b09e, 5148 */
    r[8] = fumu_load32(c->sp + 0x00000050u);
L_0b0a0: /* 0x0270b0a4, 1de0 */
    fumu_push(c, 0x0270b0a8u);
    r[9] = r[1]; /* delay slot */
    oracle_13e64(c, 0x02713e64u);
    goto L_0b0a8;
L_0b0a6: /* 0x0270b0a6, 2e19 */
    r[9] = r[1];
L_0b0a8: /* 0x0270b0a8, 6030 */
    r[0] = fumu_add(c, r[0], 0x00000003u);
L_0b0aa: /* 0x0270b0aa, 6433 */
    r[3] = fumu_sub(c, r[3], 0x00000003u);
L_0b0ac: /* 0x0270b0ac, 6c06 */
    r[6] = 0x00000000u;
L_0b0ae: /* 0x0270b0ae, a417 */
    r[7] = c->sp;
L_0b0b0: /* 0x0270b0b4, 1d18 */
    fumu_push(c, 0x0270b0b8u);
    r[7] = fumu_add(c, r[7], 0x0000000cu); /* delay slot */
    oracle_140e4(c, 0x027140e4u);
    goto L_0b0b8;
L_0b0b6: /* 0x0270b0b6, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_0b0b8: /* 0x0270b0b8, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_0b0ba: /* 0x0270b0ba, 19fa */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0b0ae; }
    goto L_0b0be;
L_0b0bc: /* 0x0270b0bc, 6c06 */
    r[6] = 0x00000000u;
L_0b0be: /* 0x0270b0be, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_0b0c0: /* 0x0270b0c2, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_0b0c4: /* 0x0270b0c6, 1975 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_0afb0; }
    goto L_0b0ca;
L_0b0c8: /* 0x0270b0c8, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_0b0ca: /* 0x0270b0ca, 1af1 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0b0ac; }
L_0b0cc: /* 0x0270b0cc, 48a4 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000014u);
L_0b0ce: /* 0x0270b0d0, 6aa4 */
    fumu_sub(c, r[4], 0x0000006au);
L_0b0d2: /* 0x0270b0d2, 080a */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_0b0e6; }
L_0b0d4: /* 0x0270b0d6, 6a94 */
    fumu_sub(c, r[4], 0x00000069u);
L_0b0d8: /* 0x0270b0d8, 0b0b */
    condition = fumu_condition(c, 5);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0b0ee; }
    goto L_0b0dc;
L_0b0da: /* 0x0270b0da, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_0b0dc: /* 0x0270b0dc, 1833 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0b142; }
L_0b0de: /* 0x0270b0e0, 6a74 */
    fumu_sub(c, r[4], 0x00000067u);
L_0b0e2: /* 0x0270b0e2, 1806 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0b0ee; }
L_0b0e4: /* 0x0270b0e4, 1ee5 */
    goto L_0b0ae;
L_0b0e6: /* 0x0270b0e8, 6ac4 */
    fumu_sub(c, r[4], 0x0000006cu);
L_0b0ea: /* 0x0270b0ea, 1be2 */
    condition = fumu_condition(c, 13);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0b0ae; }
    goto L_0b0ee;
L_0b0ec: /* 0x0270b0ec, 6c06 */
    r[6] = 0x00000000u;
L_0b0ee: /* 0x0270b0ee, 5c03 */
    fumu_store32(c->sp + 0x00000000u, r[3]);
L_0b0f0: /* 0x0270b0f0, 2e14 */
    r[4] = r[1];
L_0b0f2: /* 0x0270b0f2, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_0b0f4: /* 0x0270b0f4, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0b0f6: /* 0x0270b0fa, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0b0fc: /* 0x0270b100, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_0b102: /* 0x0270b102, 2e08 */
    r[8] = r[0];
L_0b104: /* 0x0270b108, 1dae */
    fumu_push(c, 0x0270b10cu);
    r[9] = r[1]; /* delay slot */
    oracle_13e64(c, 0x02713e64u);
    goto L_0b10c;
L_0b10a: /* 0x0270b10a, 2e19 */
    r[9] = r[1];
L_0b10c: /* 0x0270b10c, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_0b10e: /* 0x0270b10e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0b110: /* 0x0270b110, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_0b112: /* 0x0270b112, 5d34 */
    fumu_store32(c->sp + 0x0000004cu, r[4]);
L_0b114: /* 0x0270b114, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0b116: /* 0x0270b116, 5135 */
    r[5] = fumu_load32(c->sp + 0x0000004cu);
L_0b118: /* 0x0270b118, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b11a: /* 0x0270b11a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0b11c: /* 0x0270b11c, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_0b11e: /* 0x0270b11e, a541 */
    r[1] = (unsigned char)r[4];
L_0b120: /* 0x0270b120, 5c03 */
    fumu_store32(c->sp + 0x00000000u, r[3]);
L_0b122: /* 0x0270b122, 2e14 */
    r[4] = r[1];
L_0b124: /* 0x0270b124, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_0b126: /* 0x0270b126, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0b128: /* 0x0270b12c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0b12e: /* 0x0270b132, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_0b134: /* 0x0270b134, 2e08 */
    r[8] = r[0];
L_0b136: /* 0x0270b13a, 1d95 */
    fumu_push(c, 0x0270b13eu);
    r[9] = r[1]; /* delay slot */
    oracle_13e64(c, 0x02713e64u);
    goto L_0b13e;
L_0b13c: /* 0x0270b13c, 2e19 */
    r[9] = r[1];
L_0b13e: /* 0x0270b13e, 1fb8 */
    r[6] = 0x00000000u; /* delay slot */
    goto L_0b0ae;
L_0b140: /* 0x0270b140, 6c06 */
    r[6] = 0x00000000u;
L_0b142: /* 0x0270b142, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_0b144: /* 0x0270b144, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0b146: /* 0x0270b146, 1a05 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0b150; }
L_0b148: /* 0x0270b148, 4e44 */
    r[4] = fumu_load16(c->sp + 0x00000048u);
L_0b14a: /* 0x0270b14e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0b150: /* 0x0270b154, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0b156: /* 0x0270b15a, 1dae */
    fumu_push(c, 0x0270b15eu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_0b15e;
L_0b15c: /* 0x0270b15c, 6c07 */
    r[7] = 0x00000000u;
L_0b15e: /* 0x0270b15e, 8015 */
    c->sp += 84;
L_0b160: /* 0x0270b160, 0243 */
    fumu_popn(c, 3);
L_0b162: /* 0x0270b162, 0640 */
    c->sp += 4;
    return;
    oracle_0b164(c, 0x0270b164u); return;
}
