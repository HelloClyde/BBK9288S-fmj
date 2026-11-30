#include "functions.h"

/* Original 0x02714e98: 格式化 / format_unsigned_digits */
void oracle_14e98(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02714e98u: goto L_14e98;
    default: fumu_fault(entry); return;
    }
L_14e98: /* 0x02714e98, 0203 */
    fumu_pushn(c, 3);
L_14e9a: /* 0x02714e9a, 8408 */
    c->sp -= 32;
L_14e9c: /* 0x02714e9c, 2e63 */
    r[3] = r[6];
L_14e9e: /* 0x02714e9e, 5c68 */
    fumu_store32(c->sp + 0x00000018u, r[8]);
L_14ea0: /* 0x02714ea0, 2494 */
    r[4] = fumu_load8(r[9] + 0x00000000u);
L_14ea2: /* 0x02714ea6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02718224u);
L_14ea8: /* 0x02714ea8, 5c75 */
    fumu_store32(c->sp + 0x0000001cu, r[5]);
L_14eaa: /* 0x02714eac, 6984 */
    fumu_sub(c, r[4], 0x00000058u);
L_14eae: /* 0x02714eae, 1b06 */
    condition = fumu_condition(c, 13);
    r[1] = r[7]; /* delay slot */
    if (condition) { goto L_14eba; }
    goto L_14eb2;
L_14eb0: /* 0x02714eb0, 2e71 */
    r[1] = r[7];
L_14eb2: /* 0x02714eb6, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02718238u);
L_14eb8: /* 0x02714eb8, 5c74 */
    fumu_store32(c->sp + 0x0000001cu, r[4]);
L_14eba: /* 0x02714eba, 6d82 */
    r[2] = 0x00000018u;
L_14ebc: /* 0x02714ebc, 6412 */
    r[2] = fumu_sub(c, r[2], 0x00000001u);
L_14ebe: /* 0x02714ebe, a410 */
    r[0] = c->sp;
L_14ec0: /* 0x02714ec0, 2220 */
    r[0] = fumu_add(c, r[0], r[2]);
L_14ec2: /* 0x02714ec2, 5067 */
    r[7] = fumu_load32(c->sp + 0x00000018u);
L_14ec4: /* 0x02714ec8, 1d35 */
    fumu_push(c, 0x02714eccu);
    r[6] = r[1]; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_14ecc;
L_14eca: /* 0x02714eca, 2e16 */
    r[6] = r[1];
L_14ecc: /* 0x02714ecc, 5075 */
    r[5] = fumu_load32(c->sp + 0x0000001cu);
L_14ece: /* 0x02714ece, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_14ed0: /* 0x02714ed0, 2e54 */
    r[4] = r[5];
L_14ed2: /* 0x02714ed2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_14ed4: /* 0x02714ed4, 3404 */
    fumu_store8(r[0] + 0x00000000u, r[4]);
L_14ed6: /* 0x02714ed6, 5067 */
    r[7] = fumu_load32(c->sp + 0x00000018u);
L_14ed8: /* 0x02714edc, 1d09 */
    fumu_push(c, 0x02714ee0u);
    r[6] = r[1]; /* delay slot */
    oracle_162ee(c, 0x027162eeu);
    goto L_14ee0;
L_14ede: /* 0x02714ede, 2e16 */
    r[6] = r[1];
L_14ee0: /* 0x02714ee0, 2e41 */
    r[1] = r[4];
L_14ee2: /* 0x02714ee2, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_14ee4: /* 0x02714ee4, 1905 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_14eee; }
    goto L_14ee8;
L_14ee6: /* 0x02714ee6, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_14ee8: /* 0x02714ee8, 09eb */
    condition = fumu_condition(c, 4);
    r[2] = fumu_sub(c, r[2], 0x00000001u); /* delay slot */
    if (condition) { goto L_14ebe; }
    goto L_14eec;
L_14eea: /* 0x02714eea, 6412 */
    r[2] = fumu_sub(c, r[2], 0x00000001u);
L_14eec: /* 0x02714eec, 6012 */
    r[2] = fumu_add(c, r[2], 0x00000001u);
L_14eee: /* 0x02714eee, 6d88 */
    r[8] = 0x00000018u;
L_14ef0: /* 0x02714ef0, 2628 */
    r[8] = fumu_sub(c, r[8], r[2]);
L_14ef2: /* 0x02714ef4, 3c38 */
    fumu_store32(r[3] + 0x0000003cu, r[8]);
L_14ef6: /* 0x02714ef8, 3036 */
    r[6] = fumu_load32(r[3] + 0x00000020u);
L_14efa: /* 0x02714efa, a417 */
    r[7] = c->sp;
L_14efc: /* 0x02714f00, 1d9a */
    fumu_push(c, 0x02714f04u);
    r[7] = fumu_add(c, r[7], r[2]); /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_14f04;
L_14f02: /* 0x02714f02, 2227 */
    r[7] = fumu_add(c, r[7], r[2]);
L_14f04: /* 0x02714f06, 3034 */
    r[4] = fumu_load32(r[3] + 0x0000001cu);
L_14f08: /* 0x02714f08, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_14f0a: /* 0x02714f0a, 0e07 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_14f18; }
L_14f0c: /* 0x02714f0e, 3035 */
    r[5] = fumu_load32(r[3] + 0x0000003cu);
L_14f10: /* 0x02714f10, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_14f12: /* 0x02714f12, 0f29 */
    condition = fumu_condition(c, 7);
    r[4] = fumu_sub(c, r[4], r[5]); /* delay slot */
    if (condition) { goto L_14f64; }
    goto L_14f16;
L_14f14: /* 0x02714f14, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_14f16: /* 0x02714f16, 1e25 */
    goto L_14f60;
L_14f18: /* 0x02714f1a, 3035 */
    r[5] = fumu_load32(r[3] + 0x0000001cu);
L_14f1c: /* 0x02714f1c, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_14f1e: /* 0x02714f1e, 1a0a */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14f32; }
L_14f20: /* 0x02714f22, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000020u);
L_14f24: /* 0x02714f24, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_14f26: /* 0x02714f28, 6b04 */
    fumu_sub(c, r[4], 0x00000030u);
L_14f2a: /* 0x02714f2a, 1a1d */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14f64; }
L_14f2c: /* 0x02714f2e, 3c35 */
    fumu_store32(r[3] + 0x0000003cu, r[5]);
L_14f30: /* 0x02714f30, 1e1a */
    goto L_14f64;
L_14f32: /* 0x02714f34, 3034 */
    r[4] = fumu_load32(r[3] + 0x0000000cu);
L_14f36: /* 0x02714f38, 6884 */
    fumu_sub(c, r[4], 0x00000048u);
L_14f3a: /* 0x02714f3a, 1a15 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14f64; }
L_14f3c: /* 0x02714f3e, 3034 */
    r[4] = fumu_load32(r[3] + 0x00000004u);
L_14f40: /* 0x02714f42, 68c4 */
    fumu_sub(c, r[4], 0x0000004cu);
L_14f44: /* 0x02714f44, 1a10 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_14f64; }
L_14f46: /* 0x02714f48, 3036 */
    r[6] = fumu_load32(r[3] + 0x0000003cu);
L_14f4a: /* 0x02714f4c, 3037 */
    r[7] = fumu_load32(r[3] + 0x00000038u);
L_14f4e: /* 0x02714f4e, 2e64 */
    r[4] = r[6];
L_14f50: /* 0x02714f50, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_14f52: /* 0x02714f54, 3035 */
    r[5] = fumu_load32(r[3] + 0x00000018u);
L_14f56: /* 0x02714f56, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_14f58: /* 0x02714f58, 0f06 */
    condition = fumu_condition(c, 7);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_14f64; }
    goto L_14f5c;
L_14f5a: /* 0x02714f5a, 2e54 */
    r[4] = r[5];
L_14f5c: /* 0x02714f5c, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_14f5e: /* 0x02714f5e, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_14f60: /* 0x02714f62, 3c34 */
    fumu_store32(r[3] + 0x00000028u, r[4]);
L_14f64: /* 0x02714f64, 8008 */
    c->sp += 32;
L_14f66: /* 0x02714f66, 0243 */
    fumu_popn(c, 3);
L_14f68: /* 0x02714f68, 0640 */
    c->sp += 4;
    return;
    oracle_14f6a(c, 0x02714f6au); return;
}
