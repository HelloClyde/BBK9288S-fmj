#include "functions.h"

/* Original 0x02712e5a: 消息与交互 / scroll_resource_text */
void oracle_12e5a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712e5au: goto L_12e5a;
    default: fumu_fault(entry); return;
    }
L_12e5a: /* 0x02712e5a, 0203 */
    fumu_pushn(c, 3);
L_12e5c: /* 0x02712e5c, 8401 */
    c->sp -= 4;
L_12e5e: /* 0x02712e5e, 2e83 */
    r[3] = r[8];
L_12e60: /* 0x02712e60, a562 */
    r[2] = (unsigned char)r[6];
L_12e62: /* 0x02712e66, 1de2 */
    fumu_push(c, 0x02712e6au);
    r[1] = (unsigned char)r[7]; /* delay slot */
    oracle_13a2a(c, 0x02713a2au);
    goto L_12e6a;
L_12e68: /* 0x02712e68, a571 */
    r[1] = (unsigned char)r[7];
L_12e6a: /* 0x02712e6e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_12e70: /* 0x02712e72, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_12e74: /* 0x02712e78, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_12e7a: /* 0x02712e7a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02712e7eu);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_12e7e;
L_12e7c: /* 0x02712e7c, 6c17 */
    r[7] = 0x00000001u;
L_12e7e: /* 0x02712e82, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_12e84: /* 0x02712e86, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_12e88: /* 0x02712e8c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_12e8e: /* 0x02712e8e, 6c17 */
    r[7] = 0x00000001u;
L_12e90: /* 0x02712e90, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02712e94u);
    r[8] = r[7]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_12e94;
L_12e92: /* 0x02712e92, 2e78 */
    r[8] = r[7];
L_12e94: /* 0x02712e94, 6c00 */
    r[0] = 0x00000000u;
L_12e96: /* 0x02712e9a, 34f0 */
    fumu_store8(r[15] + 0x027164e7u, r[0]);
L_12e9c: /* 0x02712e9c, 6cb6 */
    r[6] = 0x0000000bu;
L_12e9e: /* 0x02712e9e, 6c57 */
    r[7] = 0x00000005u;
L_12ea0: /* 0x02712ea4, 1da3 */
    fumu_push(c, 0x02712ea8u);
    r[8] = r[2]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_12ea8;
L_12ea6: /* 0x02712ea6, 2e28 */
    r[8] = r[2];
L_12ea8: /* 0x02712eac, 24f2 */
    r[2] = fumu_load8(r[15] + 0x0271675cu);
L_12eae: /* 0x02712eae, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_12eb0: /* 0x02712eb0, 1907 */
    condition = fumu_condition(c, 12);
    r[6] = 0x0000000bu; /* delay slot */
    if (condition) { goto L_12ebe; }
    goto L_12eb4;
L_12eb2: /* 0x02712eb2, 6cb6 */
    r[6] = 0x0000000bu;
L_12eb4: /* 0x02712eb8, 34f0 */
    fumu_store8(r[15] + 0x0271675cu, r[0]);
L_12eba: /* 0x02712eba, 1f0d */
    r[7] = 0x00000005u; /* delay slot */
    goto L_12ed4;
L_12ebc: /* 0x02712ebc, 6c57 */
    r[7] = 0x00000005u;
L_12ebe: /* 0x02712ec2, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_12ec4: /* 0x02712ec6, 6c08 */
    r[8] = 0x00000280u;
L_12ec8: /* 0x02712ecc, 1db4 */
    fumu_push(c, 0x02712ed0u);
    r[7] = r[4]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_12ed0;
L_12ece: /* 0x02712ece, 2e47 */
    r[7] = r[4];
L_12ed0: /* 0x02712ed0, 6cb6 */
    r[6] = 0x0000000bu;
L_12ed2: /* 0x02712ed2, 6c57 */
    r[7] = 0x00000005u;
L_12ed4: /* 0x02712ed8, 1d89 */
    fumu_push(c, 0x02712edcu);
    r[8] = r[1]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_12edc;
L_12eda: /* 0x02712eda, 2e18 */
    r[8] = r[1];
L_12edc: /* 0x02712ee0, 24f1 */
    r[1] = fumu_load8(r[15] + 0x0271675cu);
L_12ee2: /* 0x02712ee2, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_12ee4: /* 0x02712ee4, 1907 */
    condition = fumu_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_12ef2; }
    goto L_12ee8;
L_12ee6: /* 0x02712ee6, 6c00 */
    r[0] = 0x00000000u;
L_12ee8: /* 0x02712ee8, 6c04 */
    r[4] = 0x00000000u;
L_12eea: /* 0x02712eee, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_12ef0: /* 0x02712ef0, 1e0d */
    goto L_12f0a;
L_12ef2: /* 0x02712ef6, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_12ef8: /* 0x02712efa, 6286 */
    r[6] = fumu_add(c, r[6], 0x000003e8u);
L_12efc: /* 0x02712efe, 6c08 */
    r[8] = 0x00000280u;
L_12f00: /* 0x02712f04, 1d98 */
    fumu_push(c, 0x02712f08u);
    r[7] = r[4]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_12f08;
L_12f06: /* 0x02712f06, 2e47 */
    r[7] = r[4];
L_12f08: /* 0x02712f08, 6c00 */
    r[0] = 0x00000000u;
L_12f0a: /* 0x02712f0e, 1d7a */
    fumu_push(c, 0x02712f12u);
    r[6] = r[3]; /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_12f12;
L_12f10: /* 0x02712f10, 2e36 */
    r[6] = r[3];
L_12f12: /* 0x02712f14, 6504 */
    r[4] = fumu_sub(c, r[4], 0x00000050u);
L_12f16: /* 0x02712f16, ad44 */
    r[4] = (unsigned short)r[4];
L_12f18: /* 0x02712f18, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_12f1a: /* 0x02712f1a, 2e26 */
    r[6] = r[2];
L_12f1c: /* 0x02712f1c, 2e17 */
    r[7] = r[1];
L_12f1e: /* 0x02712f20, 6e08 */
    r[8] = 0x000000a0u;
L_12f22: /* 0x02712f22, 1f09 */
    r[9] = r[3]; /* delay slot */
    goto L_12f34;
L_12f24: /* 0x02712f24, 2e39 */
    r[9] = r[3];
L_12f26: /* 0x02712f26, 6144 */
    r[4] = fumu_add(c, r[4], 0x00000014u);
L_12f28: /* 0x02712f28, ad40 */
    r[0] = (unsigned short)r[4];
L_12f2a: /* 0x02712f2a, 2e26 */
    r[6] = r[2];
L_12f2c: /* 0x02712f2c, 2e17 */
    r[7] = r[1];
L_12f2e: /* 0x02712f2e, 6c08 */
    r[8] = 0x00000000u;
L_12f30: /* 0x02712f30, 2e39 */
    r[9] = r[3];
L_12f32: /* 0x02712f32, 2209 */
    r[9] = fumu_add(c, r[9], r[0]);
L_12f34: /* 0x02712f38, 1c29 */
    fumu_push(c, 0x02712f3au);
    oracle_12f8a(c, 0x02712f8au);
L_12f3a: /* 0x02712f3a, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_12f3c: /* 0x02712f3c, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_12f3e: /* 0x02712f3e, 120d */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_12f58; }
L_12f40: /* 0x02712f44, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_12f46: /* 0x02712f48, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000064cu);
L_12f4a: /* 0x02712f4a, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02712f4cu);
    fumu_indirect_call(c, target);
L_12f4c: /* 0x02712f50, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164e7u);
L_12f52: /* 0x02712f52, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_12f54: /* 0x02712f54, 19e9 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_12f26; }
    goto L_12f58;
L_12f56: /* 0x02712f56, 2e04 */
    r[4] = r[0];
L_12f58: /* 0x02712f5c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_12f5e: /* 0x02712f60, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_12f62: /* 0x02712f66, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_12f68: /* 0x02712f68, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02712f6cu);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_12f6c;
L_12f6a: /* 0x02712f6a, 6c17 */
    r[7] = 0x00000001u;
L_12f6c: /* 0x02712f70, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_12f72: /* 0x02712f74, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_12f76: /* 0x02712f7a, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_12f7c: /* 0x02712f7e, 6c88 */
    r[8] = 0x000000c8u;
L_12f80: /* 0x02712f80, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02712f84u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_12f84;
L_12f82: /* 0x02712f82, 6c17 */
    r[7] = 0x00000001u;
L_12f84: /* 0x02712f84, 8001 */
    c->sp += 4;
L_12f86: /* 0x02712f86, 0243 */
    fumu_popn(c, 3);
L_12f88: /* 0x02712f88, 0640 */
    c->sp += 4;
    return;
    oracle_12f8a(c, 0x02712f8au); return;
}
