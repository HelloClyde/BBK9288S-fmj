#include "functions.h"

/* Original 0x02713e64: invert_screen_rectangle */
void oracle_13e64(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713e64u: goto L_13e64;
    default: fumu_fault(entry); return;
    }
L_13e64: /* 0x02713e64, 0203 */
    fumu_pushn(c, 3);
L_13e66: /* 0x02713e66, 8407 */
    c->sp -= 28;
L_13e68: /* 0x02713e68, 5c36 */
    fumu_store32(c->sp + 0x0000000cu, r[6]);
L_13e6a: /* 0x02713e6a, 5c48 */
    fumu_store32(c->sp + 0x00000010u, r[8]);
L_13e6c: /* 0x02713e6c, 5c59 */
    fumu_store32(c->sp + 0x00000014u, r[9]);
L_13e6e: /* 0x02713e6e, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_13e70: /* 0x02713e70, 50d5 */
    r[5] = fumu_load32(c->sp + 0x00000034u);
L_13e72: /* 0x02713e72, 2e43 */
    r[3] = r[4];
L_13e74: /* 0x02713e74, 2683 */
    r[3] = fumu_sub(c, r[3], r[8]);
L_13e76: /* 0x02713e76, 6013 */
    r[3] = fumu_add(c, r[3], 0x00000001u);
L_13e78: /* 0x02713e78, 2e52 */
    r[2] = r[5];
L_13e7a: /* 0x02713e7a, 2692 */
    r[2] = fumu_sub(c, r[2], r[9]);
L_13e7c: /* 0x02713e7c, 6012 */
    r[2] = fumu_add(c, r[2], 0x00000001u);
L_13e7e: /* 0x02713e7e, aa23 */
    fumu_multiply(c, r[3], r[2], 2);
L_13e80: /* 0x02713e80, a421 */
    r[1] = c->alr;
L_13e82: /* 0x02713e82, 8c11 */
    r[1] = r[1] << 1; fumu_nz(c, r[1]);
L_13e84: /* 0x02713e88, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_13e8a: /* 0x02713e8a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_13e8c: /* 0x02713e8c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713e90u);
    r[6] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13e90;
L_13e8e: /* 0x02713e8e, 2e16 */
    r[6] = r[1];
L_13e90: /* 0x02713e90, 2e40 */
    r[0] = r[4];
L_13e92: /* 0x02713e92, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_13e94: /* 0x02713e94, 1839 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_13f06; }
L_13e96: /* 0x02713e96, 5c60 */
    fumu_store32(c->sp + 0x00000018u, r[0]);
L_13e98: /* 0x02713e98, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_13e9a: /* 0x02713e9a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_13e9c: /* 0x02713e9c, 5055 */
    r[5] = fumu_load32(c->sp + 0x00000014u);
L_13e9e: /* 0x02713e9e, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_13ea0: /* 0x02713ea4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13ea6: /* 0x02713ea8, 3044 */
    r[4] = fumu_load32(r[4] + 0x000000f4u);
L_13eaa: /* 0x02713eaa, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_13eac: /* 0x02713eac, a417 */
    r[7] = c->sp;
L_13eae: /* 0x02713eae, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_13eb0: /* 0x02713eb0, a418 */
    r[8] = c->sp;
L_13eb2: /* 0x02713eb2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713eb6u);
    r[8] = fumu_add(c, r[8], 0x00000008u); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13eb6;
L_13eb4: /* 0x02713eb4, 6088 */
    r[8] = fumu_add(c, r[8], 0x00000008u);
L_13eb6: /* 0x02713eba, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13ebc: /* 0x02713ebc, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_13ebe: /* 0x02713ebe, 5c06 */
    fumu_store32(c->sp + 0x00000000u, r[6]);
L_13ec0: /* 0x02713ec2, 3044 */
    r[4] = fumu_load32(r[4] + 0x000003f8u);
L_13ec4: /* 0x02713ec4, 5016 */
    r[6] = fumu_load32(c->sp + 0x00000004u);
L_13ec6: /* 0x02713ec6, 5027 */
    r[7] = fumu_load32(c->sp + 0x00000008u);
L_13ec8: /* 0x02713ec8, 2e38 */
    r[8] = r[3];
L_13eca: /* 0x02713eca, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713eceu);
    r[9] = r[2]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13ece;
L_13ecc: /* 0x02713ecc, 2e29 */
    r[9] = r[2];
L_13ece: /* 0x02713ece, 6c05 */
    r[5] = 0x00000000u;
L_13ed0: /* 0x02713ed0, 2a15 */
    fumu_sub(c, r[5], r[1]);
L_13ed2: /* 0x02713ed2, 1207 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_13ee0; }
L_13ed4: /* 0x02713ed4, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_13ed6: /* 0x02713ed6, 3e44 */
    r[4] = ~r[4]; fumu_nz(c, r[4]);
L_13ed8: /* 0x02713ed8, 3504 */
    fumu_store8(r[0], r[4]); r[0] += 1;
L_13eda: /* 0x02713eda, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_13edc: /* 0x02713edc, 2a15 */
    fumu_sub(c, r[5], r[1]);
L_13ede: /* 0x02713ede, 14fb */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_13ed4; }
L_13ee0: /* 0x02713ee4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13ee6: /* 0x02713ee6, 5065 */
    r[5] = fumu_load32(c->sp + 0x00000018u);
L_13ee8: /* 0x02713ee8, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_13eea: /* 0x02713eec, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000400u);
L_13eee: /* 0x02713eee, 5016 */
    r[6] = fumu_load32(c->sp + 0x00000004u);
L_13ef0: /* 0x02713ef0, 5027 */
    r[7] = fumu_load32(c->sp + 0x00000008u);
L_13ef2: /* 0x02713ef2, 2e38 */
    r[8] = r[3];
L_13ef4: /* 0x02713ef4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713ef8u);
    r[9] = r[2]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13ef8;
L_13ef6: /* 0x02713ef6, 2e29 */
    r[9] = r[2];
L_13ef8: /* 0x02713efc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_13efe: /* 0x02713f00, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000004u);
L_13f02: /* 0x02713f02, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_13f04: /* 0x02713f04, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713f06u);
    fumu_indirect_call(c, target);
L_13f06: /* 0x02713f0a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13f0c: /* 0x02713f0e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000000e0u);
L_13f10: /* 0x02713f14, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_13f16: /* 0x02713f16, 6c07 */
    r[7] = 0x00000000u;
L_13f18: /* 0x02713f18, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713f1cu);
    r[8] = r[7]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13f1c;
L_13f1a: /* 0x02713f1a, 2e78 */
    r[8] = r[7];
L_13f1c: /* 0x02713f1c, 8007 */
    c->sp += 28;
L_13f1e: /* 0x02713f1e, 0243 */
    fumu_popn(c, 3);
L_13f20: /* 0x02713f20, 0640 */
    c->sp += 4;
    return;
    oracle_13f22(c, 0x02713f22u); return;
}
