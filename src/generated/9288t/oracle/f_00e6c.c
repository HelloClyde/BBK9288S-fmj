#include "functions.h"

/* Original 0x02700e6c: 消息与交互 / select_battle_target */
void oracle_00e6c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02700e6cu: goto L_00e6c;
    default: fumu_fault(entry); return;
    }
L_00e6c: /* 0x02700e6c, 0203 */
    fumu_pushn(c, 3);
L_00e6e: /* 0x02700e6e, 840e */
    c->sp -= 56;
L_00e70: /* 0x02700e70, a566 */
    r[6] = (unsigned char)r[6];
L_00e72: /* 0x02700e72, 5c66 */
    fumu_store32(c->sp + 0x00000018u, r[6]);
L_00e74: /* 0x02700e74, a577 */
    r[7] = (unsigned char)r[7];
L_00e76: /* 0x02700e76, 5c77 */
    fumu_store32(c->sp + 0x0000001cu, r[7]);
L_00e78: /* 0x02700e78, a588 */
    r[8] = (unsigned char)r[8];
L_00e7a: /* 0x02700e7a, 5c88 */
    fumu_store32(c->sp + 0x00000020u, r[8]);
L_00e7c: /* 0x02700e80, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_00e82: /* 0x02700e82, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_00e84: /* 0x02700e84, 1906 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00e90; }
    goto L_00e88;
L_00e86: /* 0x02700e86, 6c04 */
    r[4] = 0x00000000u;
L_00e88: /* 0x02700e8a, 6ff4 */
    r[4] = 0x000000ffu;
L_00e8c: /* 0x02700e8e, 1e24 */
    goto L_010d6;
L_00e90: /* 0x02700e90, 5544 */
    fumu_store8(c->sp + 0x00000014u, r[4]);
L_00e92: /* 0x02700e92, 5ca4 */
    fumu_store32(c->sp + 0x00000028u, r[4]);
L_00e94: /* 0x02700e94, 6c14 */
    r[4] = 0x00000001u;
L_00e96: /* 0x02700e96, 5c94 */
    fumu_store32(c->sp + 0x00000024u, r[4]);
L_00e98: /* 0x02700e98, 5065 */
    r[5] = fumu_load32(c->sp + 0x00000018u);
L_00e9a: /* 0x02700e9a, 6825 */
    fumu_sub(c, r[5], 0x00000002u);
L_00e9c: /* 0x02700e9c, 1a1b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_00ed2; }
L_00e9e: /* 0x02700e9e, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_00ea0: /* 0x02700ea0, a417 */
    r[7] = c->sp;
L_00ea2: /* 0x02700ea6, 1dd1 */
    fumu_push(c, 0x02700eaau);
    r[7] = fumu_add(c, r[7], 0x00000014u); /* delay slot */
    oracle_04c48(c, 0x02704c48u);
    goto L_00eaa;
L_00ea8: /* 0x02700ea8, 6147 */
    r[7] = fumu_add(c, r[7], 0x00000014u);
L_00eaa: /* 0x02700eaa, a544 */
    r[4] = (unsigned char)r[4];
L_00eac: /* 0x02700eac, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_00eae: /* 0x02700eb0, 188c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_00fc8; }
L_00eb2: /* 0x02700eb2, 4545 */
    r[5] = fumu_load8(c->sp + 0x00000014u);
L_00eb4: /* 0x02700eb4, 2e54 */
    r[4] = r[5];
L_00eb6: /* 0x02700eba, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717050u);
L_00ebc: /* 0x02700ebc, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_00ebe: /* 0x02700ebe, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00ec0: /* 0x02700ec0, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_00ec2: /* 0x02700ec2, a542 */
    r[2] = (unsigned char)r[4];
L_00ec4: /* 0x02700ec8, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717054u);
L_00eca: /* 0x02700eca, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_00ecc: /* 0x02700ecc, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_00ece: /* 0x02700ece, 1f24 */
    r[4] = fumu_sub(c, r[4], 0x0000000bu); /* delay slot */
    goto L_00f16;
L_00ed0: /* 0x02700ed0, 64b4 */
    r[4] = fumu_sub(c, r[4], 0x0000000bu);
L_00ed2: /* 0x02700ed2, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_00ed4: /* 0x02700ed4, 5544 */
    fumu_store8(c->sp + 0x00000014u, r[4]);
L_00ed6: /* 0x02700ed6, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_00ed8: /* 0x02700ed8, a417 */
    r[7] = c->sp;
L_00eda: /* 0x02700ede, 1dca */
    fumu_push(c, 0x02700ee2u);
    r[7] = fumu_add(c, r[7], 0x00000014u); /* delay slot */
    oracle_04a72(c, 0x02704a72u);
    goto L_00ee2;
L_00ee0: /* 0x02700ee0, 6147 */
    r[7] = fumu_add(c, r[7], 0x00000014u);
L_00ee2: /* 0x02700ee2, a544 */
    r[4] = (unsigned char)r[4];
L_00ee4: /* 0x02700ee4, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_00ee6: /* 0x02700ee6, 1a09 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_00ef8; }
L_00ee8: /* 0x02700ee8, 1e70 */
    goto L_00fc8;
L_00eea: /* 0x02700eec, 6fe4 */
    r[4] = 0x000000feu;
L_00eee: /* 0x02700ef2, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_00ef4: /* 0x02700ef6, 1ef0 */
    goto L_010d6;
L_00ef8: /* 0x02700ef8, 4545 */
    r[5] = fumu_load8(c->sp + 0x00000014u);
L_00efa: /* 0x02700efa, 2e54 */
    r[4] = r[5];
L_00efc: /* 0x02700f00, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717048u);
L_00f02: /* 0x02700f02, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_00f04: /* 0x02700f04, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00f06: /* 0x02700f06, 6054 */
    r[4] = fumu_add(c, r[4], 0x00000005u);
L_00f08: /* 0x02700f08, a542 */
    r[2] = (unsigned char)r[4];
L_00f0a: /* 0x02700f0e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271704cu);
L_00f10: /* 0x02700f10, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_00f12: /* 0x02700f12, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_00f14: /* 0x02700f14, 6474 */
    r[4] = fumu_sub(c, r[4], 0x00000007u);
L_00f16: /* 0x02700f16, a541 */
    r[1] = (unsigned char)r[4];
L_00f18: /* 0x02700f1c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167c4u);
L_00f1e: /* 0x02700f1e, 2e45 */
    r[5] = r[4];
L_00f20: /* 0x02700f22, 6005 */
    r[5] = fumu_add(c, r[5], 0x00000100u);
L_00f24: /* 0x02700f24, 5cc5 */
    fumu_store32(c->sp + 0x00000030u, r[5]);
L_00f26: /* 0x02700f28, 6004 */
    r[4] = fumu_add(c, r[4], 0x00000200u);
L_00f2a: /* 0x02700f2a, 5cd4 */
    fumu_store32(c->sp + 0x00000034u, r[4]);
L_00f2c: /* 0x02700f2c, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_00f2e: /* 0x02700f32, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717048u);
L_00f34: /* 0x02700f34, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_00f36: /* 0x02700f36, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00f38: /* 0x02700f38, 6054 */
    r[4] = fumu_add(c, r[4], 0x00000005u);
L_00f3a: /* 0x02700f3a, a544 */
    r[4] = (unsigned char)r[4];
L_00f3c: /* 0x02700f3c, 5cb4 */
    fumu_store32(c->sp + 0x0000002cu, r[4]);
L_00f3e: /* 0x02700f3e, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_00f40: /* 0x02700f44, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271704cu);
L_00f46: /* 0x02700f46, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_00f48: /* 0x02700f48, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00f4a: /* 0x02700f4a, 6474 */
    r[4] = fumu_sub(c, r[4], 0x00000007u);
L_00f4c: /* 0x02700f4c, 5076 */
    r[6] = fumu_load32(c->sp + 0x0000001cu);
L_00f4e: /* 0x02700f4e, 5087 */
    r[7] = fumu_load32(c->sp + 0x00000020u);
L_00f50: /* 0x02700f54, 1d5e */
    fumu_push(c, 0x02700f58u);
    r[3] = (unsigned char)r[4]; /* delay slot */
    oracle_03a10(c, 0x02703a10u);
    goto L_00f58;
L_00f56: /* 0x02700f56, a543 */
    r[3] = (unsigned char)r[4];
L_00f58: /* 0x02700f58, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_00f5a: /* 0x02700f5a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_00f5c: /* 0x02700f5c, 50b6 */
    r[6] = fumu_load32(c->sp + 0x0000002cu);
L_00f5e: /* 0x02700f5e, 2e37 */
    r[7] = r[3];
L_00f60: /* 0x02700f60, 2e68 */
    r[8] = r[6];
L_00f62: /* 0x02700f62, 60f8 */
    r[8] = fumu_add(c, r[8], 0x0000000fu);
L_00f64: /* 0x02700f64, 2e39 */
    r[9] = r[3];
L_00f66: /* 0x02700f6a, 1d1d */
    fumu_push(c, 0x02700f6eu);
    r[9] = fumu_add(c, r[9], 0x0000000fu); /* delay slot */
    oracle_137a4(c, 0x027137a4u);
    goto L_00f6e;
L_00f6c: /* 0x02700f6c, 60f9 */
    r[9] = fumu_add(c, r[9], 0x0000000fu);
L_00f6e: /* 0x02700f6e, 1e65 */
    goto L_01038;
L_00f70: /* 0x02700f70, a417 */
    r[7] = c->sp;
L_00f72: /* 0x02700f76, 1db7 */
    fumu_push(c, 0x02700f7au);
    r[7] = fumu_add(c, r[7], 0x00000008u); /* delay slot */
    oracle_140e4(c, 0x027140e4u);
    goto L_00f7a;
L_00f78: /* 0x02700f78, 6087 */
    r[7] = fumu_add(c, r[7], 0x00000008u);
L_00f7a: /* 0x02700f7a, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_00f7c: /* 0x02700f7e, 18a5 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_010c8; }
L_00f80: /* 0x02700f80, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_00f82: /* 0x02700f84, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_00f86: /* 0x02700f86, 19b2 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_00eea; }
    goto L_00f8a;
L_00f88: /* 0x02700f88, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_00f8a: /* 0x02700f8a, 1807 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_00f98; }
L_00f8c: /* 0x02700f8e, 6844 */
    fumu_sub(c, r[4], 0x00000144u);
L_00f90: /* 0x02700f90, 1966 */
    condition = fumu_condition(c, 12);
    r[7] = r[3]; /* delay slot */
    if (condition) { goto L_0105c; }
    goto L_00f94;
L_00f92: /* 0x02700f92, 2e37 */
    r[7] = r[3];
L_00f94: /* 0x02700f96, 1e99 */
    goto L_010c8;
L_00f98: /* 0x02700f98, 4884 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000010u);
L_00f9a: /* 0x02700f9a, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_00f9c: /* 0x02700f9c, 1916 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_00fc8; }
    goto L_00fa0;
L_00f9e: /* 0x02700f9e, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_00fa0: /* 0x02700fa0, 0905 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_00faa; }
    goto L_00fa4;
L_00fa2: /* 0x02700fa2, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_00fa4: /* 0x02700fa6, 1871 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_00e88; }
L_00fa8: /* 0x02700fa8, 1e13 */
    goto L_00fce;
L_00faa: /* 0x02700fac, 6a94 */
    fumu_sub(c, r[4], 0x00000069u);
L_00fae: /* 0x02700fae, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_00fb8; }
L_00fb0: /* 0x02700fb2, 6aa4 */
    fumu_sub(c, r[4], 0x0000006au);
L_00fb4: /* 0x02700fb4, 1806 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_00fc0; }
L_00fb6: /* 0x02700fb6, 1e0c */
    goto L_00fce;
L_00fb8: /* 0x02700fba, 6ed6 */
    r[6] = 0x0000002du;
L_00fbc: /* 0x02700fbc, 5ca6 */
    fumu_store32(c->sp + 0x00000028u, r[6]);
L_00fbe: /* 0x02700fbe, 1e08 */
    goto L_00fce;
L_00fc0: /* 0x02700fc2, 6eb7 */
    r[7] = 0x0000002bu;
L_00fc4: /* 0x02700fc4, 5ca7 */
    fumu_store32(c->sp + 0x00000028u, r[7]);
L_00fc6: /* 0x02700fc6, 1e04 */
    goto L_00fce;
L_00fc8: /* 0x02700fc8, 4544 */
    r[4] = fumu_load8(c->sp + 0x00000014u);
L_00fca: /* 0x02700fcc, 1e85 */
    goto L_010d6;
L_00fce: /* 0x02700fce, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_00fd0: /* 0x02700fd0, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_00fd2: /* 0x02700fd2, 1a18 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_01002; }
L_00fd4: /* 0x02700fd4, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_00fd6: /* 0x02700fd6, a417 */
    r[7] = c->sp;
L_00fd8: /* 0x02700fdc, 1d4b */
    fumu_push(c, 0x02700fe0u);
    r[7] = fumu_add(c, r[7], 0x00000014u); /* delay slot */
    oracle_04a72(c, 0x02704a72u);
    goto L_00fe0;
L_00fde: /* 0x02700fde, 6147 */
    r[7] = fumu_add(c, r[7], 0x00000014u);
L_00fe0: /* 0x02700fe0, 4546 */
    r[6] = fumu_load8(c->sp + 0x00000014u);
L_00fe2: /* 0x02700fe2, 2e64 */
    r[4] = r[6];
L_00fe4: /* 0x02700fe8, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717048u);
L_00fea: /* 0x02700fea, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_00fec: /* 0x02700fec, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00fee: /* 0x02700fee, 6054 */
    r[4] = fumu_add(c, r[4], 0x00000005u);
L_00ff0: /* 0x02700ff0, a542 */
    r[2] = (unsigned char)r[4];
L_00ff2: /* 0x02700ff2, 2e64 */
    r[4] = r[6];
L_00ff4: /* 0x02700ff8, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271704cu);
L_00ffa: /* 0x02700ffa, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_00ffc: /* 0x02700ffc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00ffe: /* 0x02700ffe, 1f18 */
    r[4] = fumu_sub(c, r[4], 0x00000007u); /* delay slot */
    goto L_0102e;
L_01000: /* 0x02701000, 6474 */
    r[4] = fumu_sub(c, r[4], 0x00000007u);
L_01002: /* 0x02701002, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_01004: /* 0x02701004, a417 */
    r[7] = c->sp;
L_01006: /* 0x0270100a, 1d1f */
    fumu_push(c, 0x0270100eu);
    r[7] = fumu_add(c, r[7], 0x00000014u); /* delay slot */
    oracle_04c48(c, 0x02704c48u);
    goto L_0100e;
L_0100c: /* 0x0270100c, 6147 */
    r[7] = fumu_add(c, r[7], 0x00000014u);
L_0100e: /* 0x0270100e, 5076 */
    r[6] = fumu_load32(c->sp + 0x0000001cu);
L_01010: /* 0x02701010, 4545 */
    r[5] = fumu_load8(c->sp + 0x00000014u);
L_01012: /* 0x02701012, 2e54 */
    r[4] = r[5];
L_01014: /* 0x02701018, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717050u);
L_0101a: /* 0x0270101a, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0101c: /* 0x0270101c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0101e: /* 0x0270101e, 6044 */
    r[4] = fumu_add(c, r[4], 0x00000004u);
L_01020: /* 0x02701020, a542 */
    r[2] = (unsigned char)r[4];
L_01022: /* 0x02701026, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717054u);
L_01028: /* 0x02701028, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0102a: /* 0x0270102a, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0102c: /* 0x0270102c, 64b4 */
    r[4] = fumu_sub(c, r[4], 0x0000000bu);
L_0102e: /* 0x0270102e, 5087 */
    r[7] = fumu_load32(c->sp + 0x00000020u);
L_01030: /* 0x02701034, 1dee */
    fumu_push(c, 0x02701038u);
    r[1] = (unsigned char)r[4]; /* delay slot */
    oracle_03a10(c, 0x02703a10u);
    goto L_01038;
L_01036: /* 0x02701036, a541 */
    r[1] = (unsigned char)r[4];
L_01038: /* 0x02701038, 50d5 */
    r[5] = fumu_load32(c->sp + 0x00000034u);
L_0103a: /* 0x0270103a, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0103c: /* 0x0270103c, 2e26 */
    r[6] = r[2];
L_0103e: /* 0x0270103e, 2e17 */
    r[7] = r[1];
L_01040: /* 0x02701040, 2e28 */
    r[8] = r[2];
L_01042: /* 0x02701042, 60f8 */
    r[8] = fumu_add(c, r[8], 0x0000000fu);
L_01044: /* 0x02701044, 2e19 */
    r[9] = r[1];
L_01046: /* 0x0270104a, 1dad */
    fumu_push(c, 0x0270104eu);
    r[9] = fumu_add(c, r[9], 0x0000000fu); /* delay slot */
    oracle_137a4(c, 0x027137a4u);
    goto L_0104e;
L_0104c: /* 0x0270104c, 60f9 */
    r[9] = fumu_add(c, r[9], 0x0000000fu);
L_0104e: /* 0x0270104e, 50b6 */
    r[6] = fumu_load32(c->sp + 0x0000002cu);
L_01050: /* 0x02701050, 2e37 */
    r[7] = r[3];
L_01052: /* 0x02701056, 1d32 */
    fumu_push(c, 0x0270105au);
    r[8] = 0x00000000u; /* delay slot */
    oracle_014ba(c, 0x027014bau);
    goto L_0105a;
L_01058: /* 0x02701058, 6c08 */
    r[8] = 0x00000000u;
L_0105a: /* 0x0270105a, 1e37 */
    goto L_010c8;
L_0105c: /* 0x0270105c, 50c6 */
    r[6] = fumu_load32(c->sp + 0x00000030u);
L_0105e: /* 0x0270105e, 5c06 */
    fumu_store32(c->sp + 0x00000000u, r[6]);
L_01060: /* 0x02701060, 50b6 */
    r[6] = fumu_load32(c->sp + 0x0000002cu);
L_01062: /* 0x02701062, 2e68 */
    r[8] = r[6];
L_01064: /* 0x02701064, 60f8 */
    r[8] = fumu_add(c, r[8], 0x0000000fu);
L_01066: /* 0x02701066, 2e39 */
    r[9] = r[3];
L_01068: /* 0x0270106c, 1daf */
    fumu_push(c, 0x02701070u);
    r[9] = fumu_add(c, r[9], 0x0000000fu); /* delay slot */
    oracle_137ca(c, 0x027137cau);
    goto L_01070;
L_0106e: /* 0x0270106e, 60f9 */
    r[9] = fumu_add(c, r[9], 0x0000000fu);
L_01070: /* 0x02701070, 50d7 */
    r[7] = fumu_load32(c->sp + 0x00000034u);
L_01072: /* 0x02701072, 5c07 */
    fumu_store32(c->sp + 0x00000000u, r[7]);
L_01074: /* 0x02701074, 2e26 */
    r[6] = r[2];
L_01076: /* 0x02701076, 2e17 */
    r[7] = r[1];
L_01078: /* 0x02701078, 2e28 */
    r[8] = r[2];
L_0107a: /* 0x0270107a, 60f8 */
    r[8] = fumu_add(c, r[8], 0x0000000fu);
L_0107c: /* 0x0270107c, 2e19 */
    r[9] = r[1];
L_0107e: /* 0x02701082, 1da4 */
    fumu_push(c, 0x02701086u);
    r[9] = fumu_add(c, r[9], 0x0000000fu); /* delay slot */
    oracle_137ca(c, 0x027137cau);
    goto L_01086;
L_01084: /* 0x02701084, 60f9 */
    r[9] = fumu_add(c, r[9], 0x0000000fu);
L_01086: /* 0x02701086, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_01088: /* 0x02701088, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0108a: /* 0x0270108a, 1b03 */
    condition = fumu_condition(c, 13);
    r[8] = 0x00000000u; /* delay slot */
    if (condition) { goto L_01090; }
    goto L_0108e;
L_0108c: /* 0x0270108c, 6c08 */
    r[8] = 0x00000000u;
L_0108e: /* 0x0270108e, 6c18 */
    r[8] = 0x00000001u;
L_01090: /* 0x02701090, 5c98 */
    fumu_store32(c->sp + 0x00000024u, r[8]);
L_01092: /* 0x02701092, 2e80 */
    r[0] = r[8];
L_01094: /* 0x02701094, 50b6 */
    r[6] = fumu_load32(c->sp + 0x0000002cu);
L_01096: /* 0x0270109a, 1d10 */
    fumu_push(c, 0x0270109eu);
    r[7] = r[3]; /* delay slot */
    oracle_014ba(c, 0x027014bau);
    goto L_0109e;
L_0109c: /* 0x0270109c, 2e37 */
    r[7] = r[3];
L_0109e: /* 0x0270109e, 5065 */
    r[5] = fumu_load32(c->sp + 0x00000018u);
L_010a0: /* 0x027010a0, 6815 */
    fumu_sub(c, r[5], 0x00000001u);
L_010a2: /* 0x027010a2, 1b0b */
    condition = fumu_condition(c, 13);
    r[6] = 0x0000000bu; /* delay slot */
    if (condition) { goto L_010b8; }
    goto L_010a6;
L_010a4: /* 0x027010a4, 6cb6 */
    r[6] = 0x0000000bu;
L_010a6: /* 0x027010a6, 2e08 */
    r[8] = r[0];
L_010a8: /* 0x027010a8, 6028 */
    r[8] = fumu_add(c, r[8], 0x00000002u);
L_010aa: /* 0x027010aa, 2e26 */
    r[6] = r[2];
L_010ac: /* 0x027010ac, 2e17 */
    r[7] = r[1];
L_010ae: /* 0x027010b2, 1d04 */
    fumu_push(c, 0x027010b6u);
    r[8] = (unsigned char)r[8]; /* delay slot */
    oracle_014ba(c, 0x027014bau);
    goto L_010b6;
L_010b4: /* 0x027010b4, a588 */
    r[8] = (unsigned char)r[8];
L_010b6: /* 0x027010b6, 1e09 */
    goto L_010c8;
L_010b8: /* 0x027010b8, 5c02 */
    fumu_store32(c->sp + 0x00000000u, r[2]);
L_010ba: /* 0x027010ba, 5c11 */
    fumu_store32(c->sp + 0x00000004u, r[1]);
L_010bc: /* 0x027010bc, 6c27 */
    r[7] = 0x00000002u;
L_010be: /* 0x027010be, 6c38 */
    r[8] = 0x00000003u;
L_010c0: /* 0x027010c4, 1d62 */
    fumu_push(c, 0x027010c8u);
    r[9] = r[0]; /* delay slot */
    oracle_05788(c, 0x02705788u);
    goto L_010c8;
L_010c6: /* 0x027010c6, 2e09 */
    r[9] = r[0];
L_010c8: /* 0x027010cc, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_010ce: /* 0x027010ce, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_010d0: /* 0x027010d2, 194f */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00f70; }
    goto L_010d6;
L_010d4: /* 0x027010d4, 6c06 */
    r[6] = 0x00000000u;
L_010d6: /* 0x027010d6, 800e */
    c->sp += 56;
L_010d8: /* 0x027010d8, 0243 */
    fumu_popn(c, 3);
L_010da: /* 0x027010da, 0640 */
    c->sp += 4;
    return;
    oracle_010dc(c, 0x027010dcu); return;
}
