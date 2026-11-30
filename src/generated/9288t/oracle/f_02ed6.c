#include "functions.h"

/* Original 0x02702ed6: 战斗效果 / apply_poison_tick */
void oracle_02ed6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02702ed6u: goto L_02ed6;
    default: fumu_fault(entry); return;
    }
L_02ed6: /* 0x02702ed6, 0200 */
    fumu_pushn(c, 0);
L_02ed8: /* 0x02702ed8, 8402 */
    c->sp -= 8;
L_02eda: /* 0x02702eda, a560 */
    r[0] = (unsigned char)r[6];
L_02edc: /* 0x02702ee0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_02ee2: /* 0x02702ee2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02ee4: /* 0x02702ee4, 1b6c */
    condition = fumu_condition(c, 13);
    r[9] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_02fbc; }
    goto L_02ee8;
L_02ee6: /* 0x02702ee6, a579 */
    r[9] = (unsigned char)r[7];
L_02ee8: /* 0x02702ee8, 2e04 */
    r[4] = r[0];
L_02eea: /* 0x02702eea, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_02eec: /* 0x02702eec, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_02eee: /* 0x02702eee, 2e45 */
    r[5] = r[4];
L_02ef0: /* 0x02702ef0, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_02ef2: /* 0x02702ef2, 2e54 */
    r[4] = r[5];
L_02ef4: /* 0x02702ef8, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_02efa: /* 0x02702efa, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02efc: /* 0x02702efc, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_02efe: /* 0x02702efe, 6819 */
    fumu_sub(c, r[9], 0x00000001u);
L_02f00: /* 0x02702f00, 1b2f */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_02f5e; }
    goto L_02f04;
L_02f02: /* 0x02702f02, 2e04 */
    r[4] = r[0];
L_02f04: /* 0x02702f04, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02f06: /* 0x02702f06, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_02f08: /* 0x02702f0c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027164b3u);
L_02f0e: /* 0x02702f0e, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_02f10: /* 0x02702f10, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_02f12: /* 0x02702f14, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_02f16: /* 0x02702f16, 1953 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02fbc; }
    goto L_02f1a;
L_02f18: /* 0x02702f18, 2e54 */
    r[4] = r[5];
L_02f1a: /* 0x02702f1e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168ecu);
L_02f20: /* 0x02702f20, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_02f22: /* 0x02702f24, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_02f26: /* 0x02702f26, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02f28: /* 0x02702f28, 184a */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_02fbc; }
L_02f2a: /* 0x02702f2c, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000008u);
L_02f2e: /* 0x02702f2e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02f30: /* 0x02702f30, 1946 */
    condition = fumu_condition(c, 12);
    r[4] = r[4] >> 2; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_02fbc; }
    goto L_02f34;
L_02f32: /* 0x02702f32, 8824 */
    r[4] = r[4] >> 2; fumu_nz(c, r[4]);
L_02f34: /* 0x02702f34, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_02f36: /* 0x02702f38, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000008u);
L_02f3a: /* 0x02702f3a, 4c25 */
    r[5] = fumu_load16(c->sp + 0x00000004u);
L_02f3c: /* 0x02702f3c, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_02f3e: /* 0x02702f40, 3864 */
    fumu_store16(r[6] + 0x00000008u, r[4]);
L_02f42: /* 0x02702f42, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_02f44: /* 0x02702f46, 6ed6 */
    r[6] = 0x0000002du;
L_02f48: /* 0x02702f48, a417 */
    r[7] = c->sp;
L_02f4a: /* 0x02702f4a, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_02f4c: /* 0x02702f50, 1d2e */
    fumu_push(c, 0x02702f54u);
    r[8] = r[0]; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_02f54;
L_02f52: /* 0x02702f52, 2e08 */
    r[8] = r[0];
L_02f54: /* 0x02702f58, 1d82 */
    fumu_push(c, 0x02702f5cu);
    r[6] = r[0]; /* delay slot */
    oracle_0425c(c, 0x0270425cu);
    goto L_02f5c;
L_02f5a: /* 0x02702f5a, 2e06 */
    r[6] = r[0];
L_02f5c: /* 0x02702f5c, 1e30 */
    goto L_02fbc;
L_02f5e: /* 0x02702f5e, 2e05 */
    r[5] = r[0];
L_02f60: /* 0x02702f60, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_02f62: /* 0x02702f62, 2605 */
    r[5] = fumu_sub(c, r[5], r[0]);
L_02f64: /* 0x02702f64, 2e54 */
    r[4] = r[5];
L_02f66: /* 0x02702f6a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027164cbu);
L_02f6c: /* 0x02702f6c, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02f6e: /* 0x02702f6e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_02f70: /* 0x02702f72, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_02f74: /* 0x02702f74, 1924 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_02fbc; }
    goto L_02f78;
L_02f76: /* 0x02702f76, 2e54 */
    r[4] = r[5];
L_02f78: /* 0x02702f78, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02f7a: /* 0x02702f7a, 2e46 */
    r[6] = r[4];
L_02f7c: /* 0x02702f80, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027163d8u);
L_02f82: /* 0x02702f82, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_02f84: /* 0x02702f86, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000001u);
L_02f88: /* 0x02702f88, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02f8a: /* 0x02702f8a, 1919 */
    condition = fumu_condition(c, 12);
    r[8] = r[0]; /* delay slot */
    if (condition) { goto L_02fbc; }
    goto L_02f8e;
L_02f8c: /* 0x02702f8c, 2e08 */
    r[8] = r[0];
L_02f8e: /* 0x02702f90, 2c64 */
    r[4] = fumu_load16(r[6] + 0x0000001au);
L_02f92: /* 0x02702f92, 8824 */
    r[4] = r[4] >> 2; fumu_nz(c, r[4]);
L_02f94: /* 0x02702f94, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_02f96: /* 0x02702f98, 2c65 */
    r[5] = fumu_load16(r[6] + 0x0000001au);
L_02f9a: /* 0x02702f9a, 2645 */
    r[5] = fumu_sub(c, r[5], r[4]);
L_02f9c: /* 0x02702f9e, 3865 */
    fumu_store16(r[6] + 0x0000001au, r[5]);
L_02fa0: /* 0x02702fa0, 6c14 */
    r[4] = 0x00000001u;
L_02fa2: /* 0x02702fa2, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_02fa4: /* 0x02702fa6, 6ed6 */
    r[6] = 0x0000002du;
L_02fa8: /* 0x02702fa8, a417 */
    r[7] = c->sp;
L_02faa: /* 0x02702faa, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_02fac: /* 0x02702fb0, 1dfe */
    fumu_push(c, 0x02702fb4u);
    r[9] = 0x00000002u; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_02fb4;
L_02fb2: /* 0x02702fb2, 6c29 */
    r[9] = 0x00000002u;
L_02fb4: /* 0x02702fb8, 1dad */
    fumu_push(c, 0x02702fbcu);
    r[6] = r[0]; /* delay slot */
    oracle_04312(c, 0x02704312u);
    goto L_02fbc;
L_02fba: /* 0x02702fba, 2e06 */
    r[6] = r[0];
L_02fbc: /* 0x02702fbc, 8002 */
    c->sp += 8;
L_02fbe: /* 0x02702fbe, 0240 */
    fumu_popn(c, 0);
L_02fc0: /* 0x02702fc0, 0640 */
    c->sp += 4;
    return;
    oracle_02fc2(c, 0x02702fc2u); return;
}
