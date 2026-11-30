#include "functions.h"

/* Original 0x02709f0a: 道具 / 显示道具选择和说明界面 */
void oracle_09f0a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02709f0au: goto L_09f0a;
    default: fumu_fault(entry); return;
    }
L_09f0a: /* 0x02709f0a, 0203 */
    fumu_pushn(c, 3);
L_09f0c: /* 0x02709f0c, 8424 */
    c->sp -= 144;
L_09f0e: /* 0x02709f0e, 5d58 */
    fumu_store32(c->sp + 0x00000054u, r[8]);
L_09f10: /* 0x02709f10, a566 */
    r[6] = (unsigned char)r[6];
L_09f12: /* 0x02709f12, 5d36 */
    fumu_store32(c->sp + 0x0000004cu, r[6]);
L_09f14: /* 0x02709f14, a577 */
    r[7] = (unsigned char)r[7];
L_09f16: /* 0x02709f16, 5d47 */
    fumu_store32(c->sp + 0x00000050u, r[7]);
L_09f18: /* 0x02709f1a, 6ff4 */
    r[4] = 0x000000ffu;
L_09f1c: /* 0x02709f1c, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_09f1e: /* 0x02709f20, 19bd */
    condition = fumu_condition(c, 12);
    r[9] = (unsigned char)r[9]; /* delay slot */
    if (condition) { goto L_0a69a; }
    goto L_09f24;
L_09f22: /* 0x02709f22, a599 */
    r[9] = (unsigned char)r[9];
L_09f24: /* 0x02709f24, 5144 */
    r[4] = fumu_load32(c->sp + 0x00000050u);
L_09f26: /* 0x02709f26, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_09f28: /* 0x02709f28, a544 */
    r[4] = (unsigned char)r[4];
L_09f2a: /* 0x02709f2a, 5d44 */
    fumu_store32(c->sp + 0x00000050u, r[4]);
L_09f2c: /* 0x02709f2c, 2a49 */
    fumu_sub(c, r[9], r[4]);
L_09f2e: /* 0x02709f2e, 1602 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_09f32; }
L_09f30: /* 0x02709f30, 2e49 */
    r[9] = r[4];
L_09f32: /* 0x02709f32, 5295 */
    r[5] = fumu_load32(c->sp + 0x000000a4u);
L_09f34: /* 0x02709f34, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_09f36: /* 0x02709f36, 6034 */
    r[4] = fumu_add(c, r[4], 0x00000003u);
L_09f38: /* 0x02709f38, 5145 */
    r[5] = fumu_load32(c->sp + 0x00000050u);
L_09f3a: /* 0x02709f3a, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_09f3c: /* 0x02709f3c, 0f10 */
    condition = fumu_condition(c, 7);
    fumu_sub(c, r[5], 0x00000003u); /* delay slot */
    if (condition) { goto L_09f5c; }
    goto L_09f40;
L_09f3e: /* 0x02709f3e, 6835 */
    fumu_sub(c, r[5], 0x00000003u);
L_09f40: /* 0x02709f40, 110a */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_09f54; }
    goto L_09f44;
L_09f42: /* 0x02709f42, 6c04 */
    r[4] = 0x00000000u;
L_09f44: /* 0x02709f44, 1e0a */
    goto L_09f58;
L_09f46: /* 0x02709f48, 6fe4 */
    r[4] = 0x000000feu;
L_09f4a: /* 0x02709f4e, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_09f50: /* 0x02709f52, 1ea4 */
    goto L_0a69a;
L_09f54: /* 0x02709f54, 5144 */
    r[4] = fumu_load32(c->sp + 0x00000050u);
L_09f56: /* 0x02709f56, 6434 */
    r[4] = fumu_sub(c, r[4], 0x00000003u);
L_09f58: /* 0x02709f58, 5295 */
    r[5] = fumu_load32(c->sp + 0x000000a4u);
L_09f5a: /* 0x02709f5a, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_09f5c: /* 0x02709f5c, 5295 */
    r[5] = fumu_load32(c->sp + 0x000000a4u);
L_09f5e: /* 0x02709f5e, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_09f60: /* 0x02709f60, 2a94 */
    fumu_sub(c, r[4], r[9]);
L_09f62: /* 0x02709f62, 1602 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_09f66; }
L_09f64: /* 0x02709f64, 2e49 */
    r[9] = r[4];
L_09f66: /* 0x02709f66, 5294 */
    r[4] = fumu_load32(c->sp + 0x000000a4u);
L_09f68: /* 0x02709f68, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_09f6a: /* 0x02709f6a, 5d64 */
    fumu_store32(c->sp + 0x00000058u, r[4]);
L_09f6c: /* 0x02709f6c, 5d79 */
    fumu_store32(c->sp + 0x0000005cu, r[9]);
L_09f6e: /* 0x02709f6e, 6c05 */
    r[5] = 0x00000000u;
L_09f70: /* 0x02709f70, 5d85 */
    fumu_store32(c->sp + 0x00000060u, r[5]);
L_09f72: /* 0x02709f72, 6d14 */
    r[4] = 0x00000011u;
L_09f74: /* 0x02709f74, 5da4 */
    fumu_store32(c->sp + 0x00000068u, r[4]);
L_09f76: /* 0x02709f7a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09f7c: /* 0x02709f7e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09f80: /* 0x02709f80, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709f84u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_09f84;
L_09f82: /* 0x02709f82, 6d06 */
    r[6] = 0x00000010u;
L_09f84: /* 0x02709f86, 6e03 */
    r[3] = 0x00000020u;
L_09f88: /* 0x02709f88, 5c03 */
    fumu_store32(c->sp + 0x00000000u, r[3]);
L_09f8a: /* 0x02709f8a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_09f8c: /* 0x02709f8c, 5185 */
    r[5] = fumu_load32(c->sp + 0x00000060u);
L_09f8e: /* 0x02709f8e, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_09f90: /* 0x02709f92, 6e87 */
    r[7] = 0x00000028u;
L_09f94: /* 0x02709f96, 6e58 */
    r[8] = 0x00000025u;
L_09f98: /* 0x02709f9a, 6ed9 */
    r[9] = 0x0000002du;
L_09f9c: /* 0x02709fa0, 1d1b */
    fumu_push(c, 0x02709fa4u);
    r[6] = r[5]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_09fa4;
L_09fa2: /* 0x02709fa2, 2e56 */
    r[6] = r[5];
L_09fa4: /* 0x02709fa8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09faa: /* 0x02709fac, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09fae: /* 0x02709fae, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709fb2u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_09fb2;
L_09fb0: /* 0x02709fb0, 6d06 */
    r[6] = 0x00000010u;
L_09fb2: /* 0x02709fb2, 5c03 */
    fumu_store32(c->sp + 0x00000000u, r[3]);
L_09fb4: /* 0x02709fb4, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_09fb6: /* 0x02709fb6, 5184 */
    r[4] = fumu_load32(c->sp + 0x00000060u);
L_09fb8: /* 0x02709fb8, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_09fba: /* 0x02709fba, 2e46 */
    r[6] = r[4];
L_09fbc: /* 0x02709fbe, 6ed7 */
    r[7] = 0x0000002du;
L_09fc0: /* 0x02709fc2, 6cf9 */
    r[9] = 0x0000004fu;
L_09fc4: /* 0x02709fc8, 1d07 */
    fumu_push(c, 0x02709fccu);
    r[8] = r[3]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_09fcc;
L_09fca: /* 0x02709fca, 2e38 */
    r[8] = r[3];
L_09fcc: /* 0x02709fd0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09fd2: /* 0x02709fd4, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_09fd6: /* 0x02709fd6, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709fdau);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_09fda;
L_09fd8: /* 0x02709fd8, 6d06 */
    r[6] = 0x00000010u;
L_09fda: /* 0x02709fdc, 6ff5 */
    r[5] = 0x0000007fu;
L_09fde: /* 0x02709fde, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_09fe0: /* 0x02709fe0, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_09fe2: /* 0x02709fe2, 5184 */
    r[4] = fumu_load32(c->sp + 0x00000060u);
L_09fe4: /* 0x02709fe4, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_09fe6: /* 0x02709fe6, 2e46 */
    r[6] = r[4];
L_09fe8: /* 0x02709fea, 6e87 */
    r[7] = 0x00000028u;
L_09fec: /* 0x02709fee, 6e58 */
    r[8] = 0x00000025u;
L_09ff0: /* 0x02709ff4, 1df1 */
    fumu_push(c, 0x02709ff8u);
    r[9] = r[7]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_09ff8;
L_09ff6: /* 0x02709ff6, 2e79 */
    r[9] = r[7];
L_09ff8: /* 0x02709ffc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09ffe: /* 0x0270a000, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a002: /* 0x0270a002, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a006u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a006;
L_0a004: /* 0x0270a004, 6d06 */
    r[6] = 0x00000010u;
L_0a006: /* 0x0270a008, 6ff5 */
    r[5] = 0x0000007fu;
L_0a00a: /* 0x0270a00a, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0a00c: /* 0x0270a00c, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a00e: /* 0x0270a00e, 5184 */
    r[4] = fumu_load32(c->sp + 0x00000060u);
L_0a010: /* 0x0270a010, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0a012: /* 0x0270a012, 2e46 */
    r[6] = r[4];
L_0a014: /* 0x0270a016, 6d07 */
    r[7] = 0x00000050u;
L_0a018: /* 0x0270a01a, 6f58 */
    r[8] = 0x00000035u;
L_0a01c: /* 0x0270a020, 1ddb */
    fumu_push(c, 0x0270a024u);
    r[9] = r[7]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_0a024;
L_0a022: /* 0x0270a022, 2e79 */
    r[9] = r[7];
L_0a024: /* 0x0270a028, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a02a: /* 0x0270a02c, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a02e: /* 0x0270a02e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a032u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a032;
L_0a030: /* 0x0270a030, 6d06 */
    r[6] = 0x00000010u;
L_0a032: /* 0x0270a034, 6ff5 */
    r[5] = 0x0000007fu;
L_0a036: /* 0x0270a036, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0a038: /* 0x0270a038, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a03a: /* 0x0270a03a, 5184 */
    r[4] = fumu_load32(c->sp + 0x00000060u);
L_0a03c: /* 0x0270a03c, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0a03e: /* 0x0270a03e, 2e46 */
    r[6] = r[4];
L_0a040: /* 0x0270a042, 6d17 */
    r[7] = 0x00000051u;
L_0a044: /* 0x0270a046, 6f48 */
    r[8] = 0x00000034u;
L_0a048: /* 0x0270a04c, 1dc5 */
    fumu_push(c, 0x0270a050u);
    r[9] = r[7]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_0a050;
L_0a04e: /* 0x0270a04e, 2e79 */
    r[9] = r[7];
L_0a050: /* 0x0270a054, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a056: /* 0x0270a058, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a05a: /* 0x0270a05a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a05eu);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a05e;
L_0a05c: /* 0x0270a05c, 6d06 */
    r[6] = 0x00000010u;
L_0a05e: /* 0x0270a060, 6ff5 */
    r[5] = 0x0000007fu;
L_0a062: /* 0x0270a062, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0a064: /* 0x0270a064, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a066: /* 0x0270a066, 5184 */
    r[4] = fumu_load32(c->sp + 0x00000060u);
L_0a068: /* 0x0270a068, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0a06a: /* 0x0270a06a, 2e46 */
    r[6] = r[4];
L_0a06c: /* 0x0270a06e, 6e87 */
    r[7] = 0x00000028u;
L_0a070: /* 0x0270a072, 6cf9 */
    r[9] = 0x0000004fu;
L_0a074: /* 0x0270a078, 1daf */
    fumu_push(c, 0x0270a07cu);
    r[8] = r[5]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_0a07c;
L_0a07a: /* 0x0270a07a, 2e58 */
    r[8] = r[5];
L_0a07c: /* 0x0270a080, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a082: /* 0x0270a084, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a086: /* 0x0270a086, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a08au);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a08a;
L_0a088: /* 0x0270a088, 6d06 */
    r[6] = 0x00000010u;
L_0a08a: /* 0x0270a08c, 6f30 */
    r[0] = 0x00000033u;
L_0a08e: /* 0x0270a08e, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_0a090: /* 0x0270a090, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a092: /* 0x0270a092, 5185 */
    r[5] = fumu_load32(c->sp + 0x00000060u);
L_0a094: /* 0x0270a094, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_0a096: /* 0x0270a096, 2e56 */
    r[6] = r[5];
L_0a098: /* 0x0270a09a, 6cf7 */
    r[7] = 0x0000004fu;
L_0a09c: /* 0x0270a09e, 6e29 */
    r[9] = 0x00000062u;
L_0a0a0: /* 0x0270a0a4, 1d99 */
    fumu_push(c, 0x0270a0a8u);
    r[8] = r[3]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_0a0a8;
L_0a0a6: /* 0x0270a0a6, 2e38 */
    r[8] = r[3];
L_0a0a8: /* 0x0270a0ac, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a0ae: /* 0x0270a0b0, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a0b2: /* 0x0270a0b2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a0b6u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a0b6;
L_0a0b4: /* 0x0270a0b4, 6d06 */
    r[6] = 0x00000010u;
L_0a0b6: /* 0x0270a0b6, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_0a0b8: /* 0x0270a0b8, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a0ba: /* 0x0270a0ba, 5184 */
    r[4] = fumu_load32(c->sp + 0x00000060u);
L_0a0bc: /* 0x0270a0bc, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0a0be: /* 0x0270a0c0, 6cf7 */
    r[7] = 0x0000004fu;
L_0a0c2: /* 0x0270a0c4, 6e18 */
    r[8] = 0x00000021u;
L_0a0c6: /* 0x0270a0c8, 6e19 */
    r[9] = 0x00000061u;
L_0a0ca: /* 0x0270a0ce, 1d84 */
    fumu_push(c, 0x0270a0d2u);
    r[6] = r[4]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_0a0d2;
L_0a0d0: /* 0x0270a0d0, 2e46 */
    r[6] = r[4];
L_0a0d2: /* 0x0270a0d6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a0d8: /* 0x0270a0da, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a0dc: /* 0x0270a0dc, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a0e0u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a0e0;
L_0a0de: /* 0x0270a0de, 6d06 */
    r[6] = 0x00000010u;
L_0a0e0: /* 0x0270a0e0, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_0a0e2: /* 0x0270a0e2, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a0e4: /* 0x0270a0e4, 5185 */
    r[5] = fumu_load32(c->sp + 0x00000060u);
L_0a0e6: /* 0x0270a0e6, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_0a0e8: /* 0x0270a0e8, 2e56 */
    r[6] = r[5];
L_0a0ea: /* 0x0270a0ec, 6e27 */
    r[7] = 0x00000062u;
L_0a0ee: /* 0x0270a0f0, 6f49 */
    r[9] = 0x000000b4u;
L_0a0f2: /* 0x0270a0f6, 1d70 */
    fumu_push(c, 0x0270a0fau);
    r[8] = r[0]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_0a0fa;
L_0a0f8: /* 0x0270a0f8, 2e08 */
    r[8] = r[0];
L_0a0fa: /* 0x0270a0fe, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a100: /* 0x0270a102, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a104: /* 0x0270a104, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a108u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a108;
L_0a106: /* 0x0270a106, 6d06 */
    r[6] = 0x00000010u;
L_0a108: /* 0x0270a10a, 6f48 */
    r[8] = 0x00000034u;
L_0a10c: /* 0x0270a10c, 5c08 */
    fumu_store32(c->sp + 0x00000000u, r[8]);
L_0a10e: /* 0x0270a10e, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a110: /* 0x0270a110, 5184 */
    r[4] = fumu_load32(c->sp + 0x00000060u);
L_0a112: /* 0x0270a112, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0a114: /* 0x0270a116, 6d27 */
    r[7] = 0x00000052u;
L_0a118: /* 0x0270a11a, 6f49 */
    r[9] = 0x000000b4u;
L_0a11c: /* 0x0270a120, 1d5b */
    fumu_push(c, 0x0270a124u);
    r[6] = r[4]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_0a124;
L_0a122: /* 0x0270a122, 2e46 */
    r[6] = r[4];
L_0a124: /* 0x0270a128, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a12a: /* 0x0270a12c, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a12e: /* 0x0270a12e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a132u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a132;
L_0a130: /* 0x0270a130, 6d06 */
    r[6] = 0x00000010u;
L_0a132: /* 0x0270a132, 5c03 */
    fumu_store32(c->sp + 0x00000000u, r[3]);
L_0a134: /* 0x0270a134, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a136: /* 0x0270a136, 5185 */
    r[5] = fumu_load32(c->sp + 0x00000060u);
L_0a138: /* 0x0270a138, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_0a13a: /* 0x0270a13a, 2e56 */
    r[6] = r[5];
L_0a13c: /* 0x0270a13e, 6de7 */
    r[7] = 0x0000005eu;
L_0a140: /* 0x0270a142, 6f49 */
    r[9] = 0x000000b4u;
L_0a144: /* 0x0270a148, 1d47 */
    fumu_push(c, 0x0270a14cu);
    r[8] = r[3]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_0a14c;
L_0a14a: /* 0x0270a14a, 2e38 */
    r[8] = r[3];
L_0a14c: /* 0x0270a150, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a152: /* 0x0270a154, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a156: /* 0x0270a156, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a15au);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a15a;
L_0a158: /* 0x0270a158, 6d06 */
    r[6] = 0x00000010u;
L_0a15a: /* 0x0270a15c, 6da8 */
    r[8] = 0x0000005au;
L_0a15e: /* 0x0270a15e, 5c08 */
    fumu_store32(c->sp + 0x00000000u, r[8]);
L_0a160: /* 0x0270a160, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a162: /* 0x0270a162, 5184 */
    r[4] = fumu_load32(c->sp + 0x00000060u);
L_0a164: /* 0x0270a164, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0a166: /* 0x0270a168, 6d27 */
    r[7] = 0x00000052u;
L_0a16a: /* 0x0270a16c, 6f49 */
    r[9] = 0x000000b4u;
L_0a16e: /* 0x0270a172, 1d32 */
    fumu_push(c, 0x0270a176u);
    r[6] = r[4]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_0a176;
L_0a174: /* 0x0270a174, 2e46 */
    r[6] = r[4];
L_0a176: /* 0x0270a17a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a17c: /* 0x0270a17e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a180: /* 0x0270a180, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a184u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a184;
L_0a182: /* 0x0270a182, 6d06 */
    r[6] = 0x00000010u;
L_0a184: /* 0x0270a186, 6d95 */
    r[5] = 0x00000059u;
L_0a188: /* 0x0270a188, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0a18a: /* 0x0270a18a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a18c: /* 0x0270a18c, 5185 */
    r[5] = fumu_load32(c->sp + 0x00000060u);
L_0a18e: /* 0x0270a18e, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_0a190: /* 0x0270a192, 6d27 */
    r[7] = 0x00000052u;
L_0a194: /* 0x0270a196, 6f58 */
    r[8] = 0x00000035u;
L_0a198: /* 0x0270a19a, 6c69 */
    r[9] = 0x000000c6u;
L_0a19c: /* 0x0270a1a0, 1d53 */
    fumu_push(c, 0x0270a1a4u);
    r[6] = r[5]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_0a1a4;
L_0a1a2: /* 0x0270a1a2, 2e56 */
    r[6] = r[5];
L_0a1a4: /* 0x0270a1a8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a1aa: /* 0x0270a1ac, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a1ae: /* 0x0270a1ae, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a1b2u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a1b2;
L_0a1b0: /* 0x0270a1b0, 6d06 */
    r[6] = 0x00000010u;
L_0a1b2: /* 0x0270a1b4, 6ff5 */
    r[5] = 0x0000007fu;
L_0a1b6: /* 0x0270a1b6, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0a1b8: /* 0x0270a1b8, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a1ba: /* 0x0270a1ba, 5184 */
    r[4] = fumu_load32(c->sp + 0x00000060u);
L_0a1bc: /* 0x0270a1bc, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0a1be: /* 0x0270a1c0, 6d27 */
    r[7] = 0x00000052u;
L_0a1c2: /* 0x0270a1c4, 6db8 */
    r[8] = 0x0000005bu;
L_0a1c6: /* 0x0270a1c8, 6c69 */
    r[9] = 0x000000c6u;
L_0a1ca: /* 0x0270a1ce, 1d3c */
    fumu_push(c, 0x0270a1d2u);
    r[6] = r[4]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_0a1d2;
L_0a1d0: /* 0x0270a1d0, 2e46 */
    r[6] = r[4];
L_0a1d2: /* 0x0270a1d2, a416 */
    r[6] = c->sp;
L_0a1d4: /* 0x0270a1d4, 6286 */
    r[6] = fumu_add(c, r[6], 0x00000028u);
L_0a1d6: /* 0x0270a1da, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027179b4u);
L_0a1dc: /* 0x0270a1e0, 1d2a */
    fumu_push(c, 0x0270a1e4u);
    r[8] = 0x00000007u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0a1e4;
L_0a1e2: /* 0x0270a1e2, 6c78 */
    r[8] = 0x00000007u;
L_0a1e4: /* 0x0270a1e4, a412 */
    r[2] = c->sp;
L_0a1e6: /* 0x0270a1e6, 6182 */
    r[2] = fumu_add(c, r[2], 0x00000018u);
L_0a1e8: /* 0x0270a1e8, 2e26 */
    r[6] = r[2];
L_0a1ea: /* 0x0270a1ee, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027179bcu);
L_0a1f0: /* 0x0270a1f4, 1d20 */
    fumu_push(c, 0x0270a1f8u);
    r[8] = 0x00000005u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0a1f8;
L_0a1f6: /* 0x0270a1f6, 6c58 */
    r[8] = 0x00000005u;
L_0a1f8: /* 0x0270a1f8, a410 */
    r[0] = c->sp;
L_0a1fa: /* 0x0270a1fa, 2230 */
    r[0] = fumu_add(c, r[0], r[3]);
L_0a1fc: /* 0x0270a1fc, 2e06 */
    r[6] = r[0];
L_0a1fe: /* 0x0270a202, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027179c4u);
L_0a204: /* 0x0270a208, 1d16 */
    fumu_push(c, 0x0270a20cu);
    r[8] = 0x00000005u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0a20c;
L_0a20a: /* 0x0270a20a, 6c58 */
    r[8] = 0x00000005u;
L_0a20c: /* 0x0270a20e, 6d66 */
    r[6] = 0x00000056u;
L_0a210: /* 0x0270a212, 6f77 */
    r[7] = 0x00000037u;
L_0a214: /* 0x0270a218, 1d95 */
    fumu_push(c, 0x0270a21cu);
    r[8] = r[0]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0a21c;
L_0a21a: /* 0x0270a21a, 2e08 */
    r[8] = r[0];
L_0a21c: /* 0x0270a21e, 6d66 */
    r[6] = 0x00000056u;
L_0a220: /* 0x0270a222, 6c87 */
    r[7] = 0x00000048u;
L_0a224: /* 0x0270a228, 1d8d */
    fumu_push(c, 0x0270a22cu);
    r[8] = r[2]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0a22c;
L_0a22a: /* 0x0270a22a, 2e28 */
    r[8] = r[2];
L_0a22c: /* 0x0270a22c, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a22e: /* 0x0270a22e, 5165 */
    r[5] = fumu_load32(c->sp + 0x00000058u);
L_0a230: /* 0x0270a230, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0a232: /* 0x0270a232, 2e49 */
    r[9] = r[4];
L_0a234: /* 0x0270a234, 8c19 */
    r[9] = r[9] << 1; fumu_nz(c, r[9]);
L_0a236: /* 0x0270a236, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_0a238: /* 0x0270a238, 8c39 */
    r[9] = r[9] << 3; fumu_nz(c, r[9]);
L_0a23a: /* 0x0270a23a, 2649 */
    r[9] = fumu_sub(c, r[9], r[4]);
L_0a23c: /* 0x0270a23c, 2e97 */
    r[7] = r[9];
L_0a23e: /* 0x0270a23e, 6287 */
    r[7] = fumu_add(c, r[7], 0x00000028u);
L_0a240: /* 0x0270a240, 6349 */
    r[9] = fumu_add(c, r[9], 0x00000034u);
L_0a242: /* 0x0270a246, 22f4 */
    r[4] = fumu_add(c, r[15], 0x0271798cu);
L_0a248: /* 0x0270a248, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a24a: /* 0x0270a24a, 5184 */
    r[4] = fumu_load32(c->sp + 0x00000060u);
L_0a24c: /* 0x0270a24c, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a24e: /* 0x0270a250, 6ec6 */
    r[6] = 0x0000002cu;
L_0a252: /* 0x0270a252, ad77 */
    r[7] = (unsigned short)r[7];
L_0a254: /* 0x0270a256, 6f28 */
    r[8] = 0x00000032u;
L_0a258: /* 0x0270a25c, 1d7f */
    fumu_push(c, 0x0270a260u);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13b5a(c, 0x02713b5au);
    goto L_0a260;
L_0a25e: /* 0x0270a25e, ad99 */
    r[9] = (unsigned short)r[9];
L_0a260: /* 0x0270a260, 51a4 */
    r[4] = fumu_load32(c->sp + 0x00000068u);
L_0a262: /* 0x0270a262, 7104 */
    r[4] = r[4] & 0x00000010u; fumu_nz(c, r[4]);
L_0a264: /* 0x0270a266, 1989 */
    condition = fumu_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0a378; }
    goto L_0a26a;
L_0a268: /* 0x0270a268, 6c05 */
    r[5] = 0x00000000u;
L_0a26a: /* 0x0270a26a, 5d95 */
    fumu_store32(c->sp + 0x00000064u, r[5]);
L_0a26c: /* 0x0270a26c, 5165 */
    r[5] = fumu_load32(c->sp + 0x00000058u);
L_0a26e: /* 0x0270a26e, 5194 */
    r[4] = fumu_load32(c->sp + 0x00000064u);
L_0a270: /* 0x0270a270, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0a272: /* 0x0270a272, 5144 */
    r[4] = fumu_load32(c->sp + 0x00000050u);
L_0a274: /* 0x0270a274, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0a276: /* 0x0270a278, 0976 */
    condition = fumu_condition(c, 4);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0a364; }
    goto L_0a27c;
L_0a27a: /* 0x0270a27a, 2e54 */
    r[4] = r[5];
L_0a27c: /* 0x0270a27c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0a27e: /* 0x0270a27e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a280: /* 0x0270a280, 5155 */
    r[5] = fumu_load32(c->sp + 0x00000054u);
L_0a282: /* 0x0270a282, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a284: /* 0x0270a284, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_0a286: /* 0x0270a288, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_0a28a: /* 0x0270a28e, 1dae */
    fumu_push(c, 0x0270a292u);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0a292;
L_0a290: /* 0x0270a290, 6c66 */
    r[6] = 0x00000006u;
L_0a292: /* 0x0270a292, 2e43 */
    r[3] = r[4];
L_0a294: /* 0x0270a298, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0a29a: /* 0x0270a29a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0a29c: /* 0x0270a29e, 1a85 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0a3a8; }
L_0a2a0: /* 0x0270a2a4, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_0a2a6: /* 0x0270a2a8, 6c68 */
    r[8] = 0x00000086u;
L_0a2aa: /* 0x0270a2ae, 1dc3 */
    fumu_push(c, 0x0270a2b2u);
    r[7] = r[3]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0a2b2;
L_0a2b0: /* 0x0270a2b0, 2e37 */
    r[7] = r[3];
L_0a2b2: /* 0x0270a2b6, 30f0 */
    r[0] = fumu_load32(r[15] + 0x027167ccu);
L_0a2b8: /* 0x0270a2b8, 5164 */
    r[4] = fumu_load32(c->sp + 0x00000058u);
L_0a2ba: /* 0x0270a2ba, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_0a2bc: /* 0x0270a2bc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a2be: /* 0x0270a2be, 2e45 */
    r[5] = r[4];
L_0a2c0: /* 0x0270a2c0, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0a2c2: /* 0x0270a2c2, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0a2c4: /* 0x0270a2c4, 5154 */
    r[4] = fumu_load32(c->sp + 0x00000054u);
L_0a2c6: /* 0x0270a2c6, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0a2c8: /* 0x0270a2c8, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_0a2ca: /* 0x0270a2cc, 2408 */
    r[8] = fumu_load8(r[0] + 0x00000005u);
L_0a2ce: /* 0x0270a2d2, 1d8c */
    fumu_push(c, 0x0270a2d6u);
    r[6] = 0x00000009u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0a2d6;
L_0a2d4: /* 0x0270a2d4, 6c96 */
    r[6] = 0x00000009u;
L_0a2d6: /* 0x0270a2d6, 2e43 */
    r[3] = r[4];
L_0a2d8: /* 0x0270a2dc, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0a2de: /* 0x0270a2de, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0a2e0: /* 0x0270a2e0, 1b64 */
    condition = fumu_condition(c, 13);
    r[5] = 0x00000018u; /* delay slot */
    if (condition) { goto L_0a3a8; }
    goto L_0a2e4;
L_0a2e2: /* 0x0270a2e2, 6d85 */
    r[5] = 0x00000018u;
L_0a2e4: /* 0x0270a2e6, 2432 */
    r[2] = fumu_load8(r[3] + 0x00000002u);
L_0a2e8: /* 0x0270a2ea, 2431 */
    r[1] = fumu_load8(r[3] + 0x00000003u);
L_0a2ec: /* 0x0270a2ec, 2625 */
    r[5] = fumu_sub(c, r[5], r[2]);
L_0a2ee: /* 0x0270a2ee, a554 */
    r[4] = (unsigned char)r[5];
L_0a2f0: /* 0x0270a2f0, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_0a2f2: /* 0x0270a2f2, 5dd4 */
    fumu_store32(c->sp + 0x00000074u, r[4]);
L_0a2f4: /* 0x0270a2f4, 6d85 */
    r[5] = 0x00000018u;
L_0a2f6: /* 0x0270a2f6, 2615 */
    r[5] = fumu_sub(c, r[5], r[1]);
L_0a2f8: /* 0x0270a2f8, a554 */
    r[4] = (unsigned char)r[5];
L_0a2fa: /* 0x0270a2fa, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_0a2fc: /* 0x0270a2fc, 5e04 */
    fumu_store32(c->sp + 0x00000080u, r[4]);
L_0a2fe: /* 0x0270a2fe, 6063 */
    r[3] = fumu_add(c, r[3], 0x00000006u);
L_0a300: /* 0x0270a304, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a306: /* 0x0270a308, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a30a: /* 0x0270a30a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a30eu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a30e;
L_0a30c: /* 0x0270a30c, 6cf6 */
    r[6] = 0x0000000fu;
L_0a30e: /* 0x0270a30e, a944 */
    r[4] = (int)(short)r[4];
L_0a310: /* 0x0270a310, 5190 */
    r[0] = fumu_load32(c->sp + 0x00000064u);
L_0a312: /* 0x0270a312, 8c10 */
    r[0] = r[0] << 1; fumu_nz(c, r[0]);
L_0a314: /* 0x0270a314, 5195 */
    r[5] = fumu_load32(c->sp + 0x00000064u);
L_0a316: /* 0x0270a316, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_0a318: /* 0x0270a318, 8c30 */
    r[0] = r[0] << 3; fumu_nz(c, r[0]);
L_0a31a: /* 0x0270a31a, 2650 */
    r[0] = fumu_sub(c, r[0], r[5]);
L_0a31c: /* 0x0270a31c, 2e07 */
    r[7] = r[0];
L_0a31e: /* 0x0270a31e, 6217 */
    r[7] = fumu_add(c, r[7], 0x00000021u);
L_0a320: /* 0x0270a320, 2e09 */
    r[9] = r[0];
L_0a322: /* 0x0270a322, 6389 */
    r[9] = fumu_add(c, r[9], 0x00000038u);
L_0a324: /* 0x0270a324, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a326: /* 0x0270a328, 6f66 */
    r[6] = 0x00000036u;
L_0a32a: /* 0x0270a32a, ad77 */
    r[7] = (unsigned short)r[7];
L_0a32c: /* 0x0270a32e, 6cd8 */
    r[8] = 0x0000004du;
L_0a330: /* 0x0270a334, 1dc8 */
    fumu_push(c, 0x0270a338u);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_0a338;
L_0a336: /* 0x0270a336, ad99 */
    r[9] = (unsigned short)r[9];
L_0a338: /* 0x0270a338, 5207 */
    r[7] = fumu_load32(c->sp + 0x00000080u);
L_0a33a: /* 0x0270a33a, 2207 */
    r[7] = fumu_add(c, r[7], r[0]);
L_0a33c: /* 0x0270a33c, 6217 */
    r[7] = fumu_add(c, r[7], 0x00000021u);
L_0a33e: /* 0x0270a33e, 51d8 */
    r[8] = fumu_load32(c->sp + 0x00000074u);
L_0a340: /* 0x0270a340, 2228 */
    r[8] = fumu_add(c, r[8], r[2]);
L_0a342: /* 0x0270a342, 5204 */
    r[4] = fumu_load32(c->sp + 0x00000080u);
L_0a344: /* 0x0270a344, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0a346: /* 0x0270a346, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0a348: /* 0x0270a348, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_0a34a: /* 0x0270a34a, 5e34 */
    fumu_store32(c->sp + 0x0000008cu, r[4]);
L_0a34c: /* 0x0270a34c, 5c03 */
    fumu_store32(c->sp + 0x00000000u, r[3]);
L_0a34e: /* 0x0270a34e, 6c04 */
    r[4] = 0x00000000u;
L_0a350: /* 0x0270a350, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a352: /* 0x0270a352, 51d6 */
    r[6] = fumu_load32(c->sp + 0x00000074u);
L_0a354: /* 0x0270a354, 6366 */
    r[6] = fumu_add(c, r[6], 0x00000036u);
L_0a356: /* 0x0270a356, ad77 */
    r[7] = (unsigned short)r[7];
L_0a358: /* 0x0270a358, 6358 */
    r[8] = fumu_add(c, r[8], 0x00000035u);
L_0a35a: /* 0x0270a35a, 5235 */
    r[5] = fumu_load32(c->sp + 0x0000008cu);
L_0a35c: /* 0x0270a360, 1dfd */
    fumu_push(c, 0x0270a364u);
    r[9] = (unsigned short)r[5]; /* delay slot */
    oracle_13b5a(c, 0x02713b5au);
    goto L_0a364;
L_0a362: /* 0x0270a362, ad59 */
    r[9] = (unsigned short)r[5];
L_0a364: /* 0x0270a364, 5194 */
    r[4] = fumu_load32(c->sp + 0x00000064u);
L_0a366: /* 0x0270a366, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a368: /* 0x0270a368, a544 */
    r[4] = (unsigned char)r[4];
L_0a36a: /* 0x0270a36a, 5d94 */
    fumu_store32(c->sp + 0x00000064u, r[4]);
L_0a36c: /* 0x0270a36c, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_0a36e: /* 0x0270a370, 167e */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0a26c; }
L_0a372: /* 0x0270a372, 51a4 */
    r[4] = fumu_load32(c->sp + 0x00000068u);
L_0a374: /* 0x0270a374, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_0a376: /* 0x0270a376, 5da4 */
    fumu_store32(c->sp + 0x00000068u, r[4]);
L_0a378: /* 0x0270a378, 51a4 */
    r[4] = fumu_load32(c->sp + 0x00000068u);
L_0a37a: /* 0x0270a37a, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_0a37c: /* 0x0270a37e, 19b2 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0a4e2; }
    goto L_0a382;
L_0a380: /* 0x0270a380, 6c06 */
    r[6] = 0x00000000u;
L_0a382: /* 0x0270a382, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a384: /* 0x0270a384, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0a386: /* 0x0270a386, 5175 */
    r[5] = fumu_load32(c->sp + 0x0000005cu);
L_0a388: /* 0x0270a388, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a38a: /* 0x0270a38a, 5155 */
    r[5] = fumu_load32(c->sp + 0x00000054u);
L_0a38c: /* 0x0270a38c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a38e: /* 0x0270a38e, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_0a390: /* 0x0270a392, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_0a394: /* 0x0270a398, 1d29 */
    fumu_push(c, 0x0270a39cu);
    r[6] = 0x00000006u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0a39c;
L_0a39a: /* 0x0270a39a, 6c66 */
    r[6] = 0x00000006u;
L_0a39c: /* 0x0270a39c, 2e43 */
    r[3] = r[4];
L_0a39e: /* 0x0270a3a2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0a3a4: /* 0x0270a3a4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0a3a6: /* 0x0270a3a6, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0a3b0; }
L_0a3a8: /* 0x0270a3aa, 6ff4 */
    r[4] = 0x000000ffu;
L_0a3ac: /* 0x0270a3ae, 1e76 */
    goto L_0a69a;
L_0a3b0: /* 0x0270a3b4, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_0a3b6: /* 0x0270a3b8, 6c68 */
    r[8] = 0x00000086u;
L_0a3ba: /* 0x0270a3be, 1d3b */
    fumu_push(c, 0x0270a3c2u);
    r[7] = r[3]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0a3c2;
L_0a3c0: /* 0x0270a3c0, 2e37 */
    r[7] = r[3];
L_0a3c2: /* 0x0270a3c6, 30f0 */
    r[0] = fumu_load32(r[15] + 0x027167ccu);
L_0a3c8: /* 0x0270a3cc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a3ce: /* 0x0270a3d0, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a3d2: /* 0x0270a3d2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a3d6u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a3d6;
L_0a3d4: /* 0x0270a3d4, 6cf6 */
    r[6] = 0x0000000fu;
L_0a3d6: /* 0x0270a3d6, a944 */
    r[4] = (int)(short)r[4];
L_0a3d8: /* 0x0270a3d8, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a3da: /* 0x0270a3dc, 6f26 */
    r[6] = 0x00000072u;
L_0a3de: /* 0x0270a3e0, 6f77 */
    r[7] = 0x00000037u;
L_0a3e2: /* 0x0270a3e4, 6c38 */
    r[8] = 0x000000c3u;
L_0a3e6: /* 0x0270a3e8, 6d79 */
    r[9] = 0x00000057u;
L_0a3ea: /* 0x0270a3ee, 1c6b */
    fumu_push(c, 0x0270a3f0u);
    oracle_13ac4(c, 0x02713ac4u);
L_0a3f0: /* 0x0270a3f2, 6f26 */
    r[6] = 0x00000072u;
L_0a3f4: /* 0x0270a3f6, 6f77 */
    r[7] = 0x00000037u;
L_0a3f8: /* 0x0270a3f8, 2e08 */
    r[8] = r[0];
L_0a3fa: /* 0x0270a3fe, 1da2 */
    fumu_push(c, 0x0270a402u);
    r[8] = fumu_add(c, r[8], 0x00000006u); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0a402;
L_0a400: /* 0x0270a400, 6068 */
    r[8] = fumu_add(c, r[8], 0x00000006u);
L_0a402: /* 0x0270a402, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_0a404: /* 0x0270a404, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_0a406: /* 0x0270a406, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a408: /* 0x0270a408, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0a40a: /* 0x0270a40a, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0a412; }
L_0a40c: /* 0x0270a40e, 2c08 */
    r[8] = fumu_load16(r[0] + 0x00000012u);
L_0a410: /* 0x0270a410, 1e04 */
    goto L_0a418;
L_0a412: /* 0x0270a414, 2c08 */
    r[8] = fumu_load16(r[0] + 0x00000014u);
L_0a416: /* 0x0270a416, 6c14 */
    r[4] = 0x00000001u;
L_0a418: /* 0x0270a418, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a41a: /* 0x0270a41c, 6f26 */
    r[6] = 0x00000072u;
L_0a41e: /* 0x0270a420, 6c97 */
    r[7] = 0x00000049u;
L_0a422: /* 0x0270a426, 1dde */
    fumu_push(c, 0x0270a42au);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_0a42a;
L_0a428: /* 0x0270a428, 6ca9 */
    r[9] = 0x0000000au;
L_0a42a: /* 0x0270a42a, 5134 */
    r[4] = fumu_load32(c->sp + 0x0000004cu);
L_0a42c: /* 0x0270a42c, 7024 */
    r[4] = r[4] & 0x00000002u; fumu_nz(c, r[4]);
L_0a42e: /* 0x0270a42e, 1830 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0a48e; }
L_0a430: /* 0x0270a434, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a436: /* 0x0270a438, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a43a: /* 0x0270a43a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a43eu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a43e;
L_0a43c: /* 0x0270a43c, 6cf6 */
    r[6] = 0x0000000fu;
L_0a43e: /* 0x0270a43e, a944 */
    r[4] = (int)(short)r[4];
L_0a440: /* 0x0270a440, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a442: /* 0x0270a444, 6e56 */
    r[6] = 0x00000065u;
L_0a446: /* 0x0270a448, 6e17 */
    r[7] = 0x00000021u;
L_0a44a: /* 0x0270a44c, 6c68 */
    r[8] = 0x000000c6u;
L_0a44e: /* 0x0270a450, 6f29 */
    r[9] = 0x00000032u;
L_0a452: /* 0x0270a456, 1c37 */
    fumu_push(c, 0x0270a458u);
    oracle_13ac4(c, 0x02713ac4u);
L_0a458: /* 0x0270a45a, 6e46 */
    r[6] = 0x00000064u;
L_0a45c: /* 0x0270a45e, 6e27 */
    r[7] = 0x00000022u;
L_0a460: /* 0x0270a460, a418 */
    r[8] = c->sp;
L_0a462: /* 0x0270a462, 6288 */
    r[8] = fumu_add(c, r[8], 0x00000028u);
L_0a464: /* 0x0270a468, 1c6d */
    fumu_push(c, 0x0270a46au);
    oracle_13742(c, 0x02713742u);
L_0a46a: /* 0x0270a46a, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a46c: /* 0x0270a46c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0a46e: /* 0x0270a46e, 5175 */
    r[5] = fumu_load32(c->sp + 0x0000005cu);
L_0a470: /* 0x0270a470, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a472: /* 0x0270a472, 5155 */
    r[5] = fumu_load32(c->sp + 0x00000054u);
L_0a474: /* 0x0270a474, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0a476: /* 0x0270a478, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000002u);
L_0a47a: /* 0x0270a47a, 6c14 */
    r[4] = 0x00000001u;
L_0a47c: /* 0x0270a47c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a47e: /* 0x0270a480, 6d66 */
    r[6] = 0x00000096u;
L_0a482: /* 0x0270a484, 6e37 */
    r[7] = 0x00000023u;
L_0a486: /* 0x0270a48a, 1dac */
    fumu_push(c, 0x0270a48eu);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_0a48e;
L_0a48c: /* 0x0270a48c, 6ca9 */
    r[9] = 0x0000000au;
L_0a48e: /* 0x0270a492, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a494: /* 0x0270a496, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a498: /* 0x0270a498, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a49cu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a49c;
L_0a49a: /* 0x0270a49a, 6cf6 */
    r[6] = 0x0000000fu;
L_0a49c: /* 0x0270a49c, a944 */
    r[4] = (int)(short)r[4];
L_0a49e: /* 0x0270a49e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a4a0: /* 0x0270a4a2, 6d66 */
    r[6] = 0x00000056u;
L_0a4a4: /* 0x0270a4a6, 6dd7 */
    r[7] = 0x0000005du;
L_0a4a8: /* 0x0270a4aa, 6c58 */
    r[8] = 0x000000c5u;
L_0a4ac: /* 0x0270a4ae, 6fe9 */
    r[9] = 0x0000007eu;
L_0a4b0: /* 0x0270a4b4, 1c08 */
    fumu_push(c, 0x0270a4b6u);
    oracle_13ac4(c, 0x02713ac4u);
L_0a4b6: /* 0x0270a4b6, 5184 */
    r[4] = fumu_load32(c->sp + 0x00000060u);
L_0a4b8: /* 0x0270a4b8, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a4ba: /* 0x0270a4ba, 2e04 */
    r[4] = r[0];
L_0a4bc: /* 0x0270a4bc, 61e4 */
    r[4] = fumu_add(c, r[4], 0x0000001eu);
L_0a4be: /* 0x0270a4be, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0a4c0: /* 0x0270a4c2, 6d66 */
    r[6] = 0x00000056u;
L_0a4c4: /* 0x0270a4c6, 6dd7 */
    r[7] = 0x0000005du;
L_0a4c8: /* 0x0270a4ca, 6c58 */
    r[8] = 0x000000c5u;
L_0a4cc: /* 0x0270a4ce, 6fe9 */
    r[9] = 0x0000007eu;
L_0a4d0: /* 0x0270a4d4, 1cf6 */
    fumu_push(c, 0x0270a4d6u);
    fumu_adapter_call(c, FUMU_HOOK_capture_description);
L_0a4d6: /* 0x0270a4d6, a544 */
    r[4] = (unsigned char)r[4];
L_0a4d8: /* 0x0270a4d8, 5d84 */
    fumu_store32(c->sp + 0x00000060u, r[4]);
L_0a4da: /* 0x0270a4da, 51a5 */
    r[5] = fumu_load32(c->sp + 0x00000068u);
L_0a4dc: /* 0x0270a4dc, 7105 */
    r[5] = r[5] & 0x00000010u; fumu_nz(c, r[5]);
L_0a4de: /* 0x0270a4de, 5da5 */
    fumu_store32(c->sp + 0x00000068u, r[5]);
L_0a4e0: /* 0x0270a4e0, 6c06 */
    r[6] = 0x00000000u;
L_0a4e2: /* 0x0270a4e2, a417 */
    r[7] = c->sp;
L_0a4e4: /* 0x0270a4e8, 1dfe */
    fumu_push(c, 0x0270a4ecu);
    r[7] = fumu_add(c, r[7], 0x0000000cu); /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_get_item_message);
    goto L_0a4ec;
L_0a4ea: /* 0x0270a4ea, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_0a4ec: /* 0x0270a4ec, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_0a4ee: /* 0x0270a4f0, 18b8 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0a260; }
L_0a4f2: /* 0x0270a4f2, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_0a4f4: /* 0x0270a4f6, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_0a4f8: /* 0x0270a4fa, 1926 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_09f46; }
    goto L_0a4fe;
L_0a4fc: /* 0x0270a4fc, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_0a4fe: /* 0x0270a500, 1ac2 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0a684; }
L_0a502: /* 0x0270a502, 48a4 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000014u);
L_0a504: /* 0x0270a506, 6ad4 */
    fumu_sub(c, r[4], 0x0000006du);
L_0a508: /* 0x0270a508, 180b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0a51e; }
L_0a50a: /* 0x0270a50c, 6a84 */
    fumu_sub(c, r[4], 0x00000068u);
L_0a50e: /* 0x0270a50e, 1a15 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0a538; }
L_0a510: /* 0x0270a510, 5185 */
    r[5] = fumu_load32(c->sp + 0x00000060u);
L_0a512: /* 0x0270a512, 6815 */
    fumu_sub(c, r[5], 0x00000001u);
L_0a514: /* 0x0270a514, 1709 */
    condition = fumu_condition(c, 11);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0a526; }
    goto L_0a518;
L_0a516: /* 0x0270a516, 2e54 */
    r[4] = r[5];
L_0a518: /* 0x0270a518, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_0a51a: /* 0x0270a51a, a544 */
    r[4] = (unsigned char)r[4];
L_0a51c: /* 0x0270a51c, 5d84 */
    fumu_store32(c->sp + 0x00000060u, r[4]);
L_0a51e: /* 0x0270a51e, 6c14 */
    r[4] = 0x00000001u;
L_0a520: /* 0x0270a520, 5da4 */
    fumu_store32(c->sp + 0x00000068u, r[4]);
L_0a522: /* 0x0270a524, 1e9e */
    goto L_0a260;
L_0a526: /* 0x0270a526, 6815 */
    fumu_sub(c, r[5], 0x00000001u);
L_0a528: /* 0x0270a52a, 1b9b */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0a260; }
    goto L_0a52e;
L_0a52c: /* 0x0270a52c, 6c04 */
    r[4] = 0x00000000u;
L_0a52e: /* 0x0270a52e, 5d84 */
    fumu_store32(c->sp + 0x00000060u, r[4]);
L_0a530: /* 0x0270a530, 6c15 */
    r[5] = 0x00000001u;
L_0a532: /* 0x0270a532, 5da5 */
    fumu_store32(c->sp + 0x00000068u, r[5]);
L_0a534: /* 0x0270a536, 1e95 */
    goto L_0a260;
L_0a538: /* 0x0270a53a, 6ac4 */
    fumu_sub(c, r[4], 0x0000006cu);
L_0a53c: /* 0x0270a53c, 1a4b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0a5d2; }
L_0a53e: /* 0x0270a542, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a544: /* 0x0270a546, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a548: /* 0x0270a548, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a54cu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a54c;
L_0a54a: /* 0x0270a54a, 6cf6 */
    r[6] = 0x0000000fu;
L_0a54c: /* 0x0270a54c, a944 */
    r[4] = (int)(short)r[4];
L_0a54e: /* 0x0270a54e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a550: /* 0x0270a552, 6ec6 */
    r[6] = 0x0000002cu;
L_0a554: /* 0x0270a556, 6e77 */
    r[7] = 0x00000027u;
L_0a558: /* 0x0270a55a, 6f28 */
    r[8] = 0x00000032u;
L_0a55c: /* 0x0270a55e, 6fe9 */
    r[9] = 0x0000007eu;
L_0a560: /* 0x0270a564, 1cb0 */
    fumu_push(c, 0x0270a566u);
    oracle_13ac4(c, 0x02713ac4u);
L_0a566: /* 0x0270a566, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a568: /* 0x0270a568, 5165 */
    r[5] = fumu_load32(c->sp + 0x00000058u);
L_0a56a: /* 0x0270a56a, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0a56c: /* 0x0270a56c, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_0a56e: /* 0x0270a56e, 080c */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_0a586; }
L_0a570: /* 0x0270a570, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a572: /* 0x0270a572, 5145 */
    r[5] = fumu_load32(c->sp + 0x00000050u);
L_0a574: /* 0x0270a574, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_0a576: /* 0x0270a576, 1308 */
    condition = fumu_condition(c, 9);
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_0a586; }
    goto L_0a57a;
L_0a578: /* 0x0270a578, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a57a: /* 0x0270a57a, a544 */
    r[4] = (unsigned char)r[4];
L_0a57c: /* 0x0270a57c, 5d74 */
    fumu_store32(c->sp + 0x0000005cu, r[4]);
L_0a57e: /* 0x0270a57e, 6c04 */
    r[4] = 0x00000000u;
L_0a580: /* 0x0270a580, 5d84 */
    fumu_store32(c->sp + 0x00000060u, r[4]);
L_0a582: /* 0x0270a582, 1f15 */
    r[5] = 0x00000001u; /* delay slot */
    goto L_0a5ac;
L_0a584: /* 0x0270a584, 6c15 */
    r[5] = 0x00000001u;
L_0a586: /* 0x0270a586, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a588: /* 0x0270a588, 5165 */
    r[5] = fumu_load32(c->sp + 0x00000058u);
L_0a58a: /* 0x0270a58a, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0a58c: /* 0x0270a58c, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_0a58e: /* 0x0270a58e, 1a10 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0a5ae; }
L_0a590: /* 0x0270a590, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a592: /* 0x0270a592, 5145 */
    r[5] = fumu_load32(c->sp + 0x00000050u);
L_0a594: /* 0x0270a594, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_0a596: /* 0x0270a596, 130d */
    condition = fumu_condition(c, 9);
    r[5] = 0x00000011u; /* delay slot */
    if (condition) { goto L_0a5b0; }
    goto L_0a59a;
L_0a598: /* 0x0270a598, 6d15 */
    r[5] = 0x00000011u;
L_0a59a: /* 0x0270a59a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a59c: /* 0x0270a59c, a544 */
    r[4] = (unsigned char)r[4];
L_0a59e: /* 0x0270a59e, 5d74 */
    fumu_store32(c->sp + 0x0000005cu, r[4]);
L_0a5a0: /* 0x0270a5a0, 5164 */
    r[4] = fumu_load32(c->sp + 0x00000058u);
L_0a5a2: /* 0x0270a5a2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a5a4: /* 0x0270a5a4, a544 */
    r[4] = (unsigned char)r[4];
L_0a5a6: /* 0x0270a5a6, 5d64 */
    fumu_store32(c->sp + 0x00000058u, r[4]);
L_0a5a8: /* 0x0270a5a8, 6c04 */
    r[4] = 0x00000000u;
L_0a5aa: /* 0x0270a5aa, 5d84 */
    fumu_store32(c->sp + 0x00000060u, r[4]);
L_0a5ac: /* 0x0270a5ac, 5da5 */
    fumu_store32(c->sp + 0x00000068u, r[5]);
L_0a5ae: /* 0x0270a5ae, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a5b0: /* 0x0270a5b0, 5165 */
    r[5] = fumu_load32(c->sp + 0x00000058u);
L_0a5b2: /* 0x0270a5b2, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0a5b4: /* 0x0270a5b4, 2e49 */
    r[9] = r[4];
L_0a5b6: /* 0x0270a5b6, 8c19 */
    r[9] = r[9] << 1; fumu_nz(c, r[9]);
L_0a5b8: /* 0x0270a5b8, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_0a5ba: /* 0x0270a5ba, 8c39 */
    r[9] = r[9] << 3; fumu_nz(c, r[9]);
L_0a5bc: /* 0x0270a5bc, 2649 */
    r[9] = fumu_sub(c, r[9], r[4]);
L_0a5be: /* 0x0270a5be, 2e97 */
    r[7] = r[9];
L_0a5c0: /* 0x0270a5c0, 6287 */
    r[7] = fumu_add(c, r[7], 0x00000028u);
L_0a5c2: /* 0x0270a5c2, 6349 */
    r[9] = fumu_add(c, r[9], 0x00000034u);
L_0a5c4: /* 0x0270a5c8, 22f4 */
    r[4] = fumu_add(c, r[15], 0x0271798cu);
L_0a5ca: /* 0x0270a5ca, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a5cc: /* 0x0270a5ce, 1f3f */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0a24c;
L_0a5d0: /* 0x0270a5d0, 6c04 */
    r[4] = 0x00000000u;
L_0a5d2: /* 0x0270a5d2, 48a4 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000014u);
L_0a5d4: /* 0x0270a5d6, 6a74 */
    fumu_sub(c, r[4], 0x00000067u);
L_0a5d8: /* 0x0270a5d8, 1b47 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0a666; }
    goto L_0a5dc;
L_0a5da: /* 0x0270a5da, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_0a5dc: /* 0x0270a5e0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0a5e2: /* 0x0270a5e4, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0a5e6: /* 0x0270a5e6, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270a5eau);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0a5ea;
L_0a5e8: /* 0x0270a5e8, 6cf6 */
    r[6] = 0x0000000fu;
L_0a5ea: /* 0x0270a5ea, a944 */
    r[4] = (int)(short)r[4];
L_0a5ec: /* 0x0270a5ec, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a5ee: /* 0x0270a5f0, 6ec6 */
    r[6] = 0x0000002cu;
L_0a5f2: /* 0x0270a5f4, 6e77 */
    r[7] = 0x00000027u;
L_0a5f6: /* 0x0270a5f8, 6f28 */
    r[8] = 0x00000032u;
L_0a5fa: /* 0x0270a5fc, 6fe9 */
    r[9] = 0x0000007eu;
L_0a5fe: /* 0x0270a602, 1c61 */
    fumu_push(c, 0x0270a604u);
    oracle_13ac4(c, 0x02713ac4u);
L_0a604: /* 0x0270a604, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a606: /* 0x0270a606, 5165 */
    r[5] = fumu_load32(c->sp + 0x00000058u);
L_0a608: /* 0x0270a608, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0a60a: /* 0x0270a60a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0a60c: /* 0x0270a60c, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0a60e: /* 0x0270a60e, 0f09 */
    condition = fumu_condition(c, 7);
    r[5] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0a620; }
    goto L_0a612;
L_0a610: /* 0x0270a610, 6c15 */
    r[5] = 0x00000001u;
L_0a612: /* 0x0270a612, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a614: /* 0x0270a614, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0a616: /* 0x0270a616, a544 */
    r[4] = (unsigned char)r[4];
L_0a618: /* 0x0270a618, 5d74 */
    fumu_store32(c->sp + 0x0000005cu, r[4]);
L_0a61a: /* 0x0270a61a, 6c04 */
    r[4] = 0x00000000u;
L_0a61c: /* 0x0270a61c, 5d84 */
    fumu_store32(c->sp + 0x00000060u, r[4]);
L_0a61e: /* 0x0270a61e, 1e11 */
    goto L_0a640;
L_0a620: /* 0x0270a620, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a622: /* 0x0270a622, 5165 */
    r[5] = fumu_load32(c->sp + 0x00000058u);
L_0a624: /* 0x0270a624, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_0a626: /* 0x0270a626, 1b10 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[4], 0x00000000u); /* delay slot */
    if (condition) { goto L_0a646; }
    goto L_0a62a;
L_0a628: /* 0x0270a628, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0a62a: /* 0x0270a62a, 180e */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0a646; }
L_0a62c: /* 0x0270a62c, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0a62e: /* 0x0270a62e, a544 */
    r[4] = (unsigned char)r[4];
L_0a630: /* 0x0270a630, 5d74 */
    fumu_store32(c->sp + 0x0000005cu, r[4]);
L_0a632: /* 0x0270a632, 2e54 */
    r[4] = r[5];
L_0a634: /* 0x0270a634, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0a636: /* 0x0270a636, a544 */
    r[4] = (unsigned char)r[4];
L_0a638: /* 0x0270a638, 5d64 */
    fumu_store32(c->sp + 0x00000058u, r[4]);
L_0a63a: /* 0x0270a63a, 6c04 */
    r[4] = 0x00000000u;
L_0a63c: /* 0x0270a63c, 5d84 */
    fumu_store32(c->sp + 0x00000060u, r[4]);
L_0a63e: /* 0x0270a63e, 6d15 */
    r[5] = 0x00000011u;
L_0a640: /* 0x0270a640, 5da5 */
    fumu_store32(c->sp + 0x00000068u, r[5]);
L_0a642: /* 0x0270a642, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a644: /* 0x0270a644, 5165 */
    r[5] = fumu_load32(c->sp + 0x00000058u);
L_0a646: /* 0x0270a646, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0a648: /* 0x0270a648, 2e49 */
    r[9] = r[4];
L_0a64a: /* 0x0270a64a, 8c19 */
    r[9] = r[9] << 1; fumu_nz(c, r[9]);
L_0a64c: /* 0x0270a64c, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_0a64e: /* 0x0270a64e, 8c39 */
    r[9] = r[9] << 3; fumu_nz(c, r[9]);
L_0a650: /* 0x0270a650, 2649 */
    r[9] = fumu_sub(c, r[9], r[4]);
L_0a652: /* 0x0270a652, 2e97 */
    r[7] = r[9];
L_0a654: /* 0x0270a654, 6287 */
    r[7] = fumu_add(c, r[7], 0x00000028u);
L_0a656: /* 0x0270a656, 6349 */
    r[9] = fumu_add(c, r[9], 0x00000034u);
L_0a658: /* 0x0270a65c, 22f4 */
    r[4] = fumu_add(c, r[15], 0x0271798cu);
L_0a65e: /* 0x0270a65e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0a660: /* 0x0270a662, 1ff5 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0a24c;
L_0a664: /* 0x0270a664, 6c04 */
    r[4] = 0x00000000u;
L_0a666: /* 0x0270a666, 1a06 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0a672; }
L_0a668: /* 0x0270a668, 5164 */
    r[4] = fumu_load32(c->sp + 0x00000058u);
L_0a66a: /* 0x0270a66a, 5295 */
    r[5] = fumu_load32(c->sp + 0x000000a4u);
L_0a66c: /* 0x0270a66c, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0a66e: /* 0x0270a66e, 5174 */
    r[4] = fumu_load32(c->sp + 0x0000005cu);
L_0a670: /* 0x0270a670, 1e15 */
    goto L_0a69a;
L_0a672: /* 0x0270a672, 48a4 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000014u);
L_0a674: /* 0x0270a674, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0a676: /* 0x0270a678, 1af4 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0a260; }
L_0a67a: /* 0x0270a67a, 5164 */
    r[4] = fumu_load32(c->sp + 0x00000058u);
L_0a67c: /* 0x0270a67c, 5295 */
    r[5] = fumu_load32(c->sp + 0x000000a4u);
L_0a67e: /* 0x0270a67e, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0a680: /* 0x0270a682, 1e93 */
    goto L_0a3a8;
L_0a684: /* 0x0270a686, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_0a688: /* 0x0270a68a, 1aeb */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0a260; }
L_0a68c: /* 0x0270a68e, 6fe4 */
    r[4] = 0x000000feu;
L_0a690: /* 0x0270a694, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0a696: /* 0x0270a698, 6ff4 */
    r[4] = 0x000000ffu;
L_0a69a: /* 0x0270a69a, 8024 */
    c->sp += 144;
L_0a69c: /* 0x0270a69c, 0243 */
    fumu_popn(c, 3);
L_0a69e: /* 0x0270a69e, 0640 */
    c->sp += 4;
    return;
    oracle_0a6a0(c, 0x0270a6a0u); return;
}
