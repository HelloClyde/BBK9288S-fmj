#include "functions.h"

/* Original 0x0270adae: 消息与交互 / script_play_resource_animation */
void oracle_0adae(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270adaeu: goto L_0adae;
    default: fumu_fault(entry); return;
    }
L_0adae: /* 0x0270adae, 8404 */
    c->sp -= 16;
L_0adb0: /* 0x0270adb0, 6c04 */
    r[4] = 0x00000000u;
L_0adb2: /* 0x0270adb2, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_0adb4: /* 0x0270adb4, 5834 */
    fumu_store16(c->sp + 0x00000006u, r[4]);
L_0adb6: /* 0x0270adb6, 5844 */
    fumu_store16(c->sp + 0x00000008u, r[4]);
L_0adb8: /* 0x0270adb8, 5854 */
    fumu_store16(c->sp + 0x0000000au, r[4]);
L_0adba: /* 0x0270adba, 5864 */
    fumu_store16(c->sp + 0x0000000cu, r[4]);
L_0adbc: /* 0x0270adc0, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0adc2: /* 0x0270adc2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0adc4: /* 0x0270adc8, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0adca: /* 0x0270adca, ad47 */
    r[7] = (unsigned short)r[4];
L_0adcc: /* 0x0270add0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_0add2: /* 0x0270add2, a416 */
    r[6] = c->sp;
L_0add4: /* 0x0270add4, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000004u);
L_0add6: /* 0x0270add6, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0add8: /* 0x0270addc, 1d2c */
    fumu_push(c, 0x0270ade0u);
    r[8] = 0x00000002u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0ade0;
L_0adde: /* 0x0270adde, 6c28 */
    r[8] = 0x00000002u;
L_0ade0: /* 0x0270ade4, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0ade6: /* 0x0270ade6, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0ade8: /* 0x0270adec, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0adee: /* 0x0270adee, ad47 */
    r[7] = (unsigned short)r[4];
L_0adf0: /* 0x0270adf4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_0adf6: /* 0x0270adf6, a416 */
    r[6] = c->sp;
L_0adf8: /* 0x0270adf8, 6066 */
    r[6] = fumu_add(c, r[6], 0x00000006u);
L_0adfa: /* 0x0270adfa, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0adfc: /* 0x0270ae00, 1d1a */
    fumu_push(c, 0x0270ae04u);
    r[8] = 0x00000002u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0ae04;
L_0ae02: /* 0x0270ae02, 6c28 */
    r[8] = 0x00000002u;
L_0ae04: /* 0x0270ae08, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0ae0a: /* 0x0270ae0a, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0ae0c: /* 0x0270ae10, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0ae12: /* 0x0270ae12, ad47 */
    r[7] = (unsigned short)r[4];
L_0ae14: /* 0x0270ae18, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_0ae1a: /* 0x0270ae1a, a416 */
    r[6] = c->sp;
L_0ae1c: /* 0x0270ae1c, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0ae1e: /* 0x0270ae1e, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0ae20: /* 0x0270ae24, 1d08 */
    fumu_push(c, 0x0270ae28u);
    r[8] = 0x00000002u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0ae28;
L_0ae26: /* 0x0270ae26, 6c28 */
    r[8] = 0x00000002u;
L_0ae28: /* 0x0270ae2c, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0ae2e: /* 0x0270ae2e, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0ae30: /* 0x0270ae34, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0ae36: /* 0x0270ae36, ad47 */
    r[7] = (unsigned short)r[4];
L_0ae38: /* 0x0270ae3c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_0ae3e: /* 0x0270ae3e, a416 */
    r[6] = c->sp;
L_0ae40: /* 0x0270ae40, 60a6 */
    r[6] = fumu_add(c, r[6], 0x0000000au);
L_0ae42: /* 0x0270ae42, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0ae44: /* 0x0270ae48, 1df6 */
    fumu_push(c, 0x0270ae4cu);
    r[8] = 0x00000002u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0ae4c;
L_0ae4a: /* 0x0270ae4a, 6c28 */
    r[8] = 0x00000002u;
L_0ae4c: /* 0x0270ae50, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0ae52: /* 0x0270ae52, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0ae54: /* 0x0270ae58, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0ae5a: /* 0x0270ae5a, ad47 */
    r[7] = (unsigned short)r[4];
L_0ae5c: /* 0x0270ae60, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_0ae62: /* 0x0270ae62, a416 */
    r[6] = c->sp;
L_0ae64: /* 0x0270ae64, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_0ae66: /* 0x0270ae66, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0ae68: /* 0x0270ae6c, 1de4 */
    fumu_push(c, 0x0270ae70u);
    r[8] = 0x00000002u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0ae70;
L_0ae6e: /* 0x0270ae6e, 6c28 */
    r[8] = 0x00000002u;
L_0ae70: /* 0x0270ae74, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0ae76: /* 0x0270ae76, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0ae78: /* 0x0270ae7c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_0ae7e: /* 0x0270ae82, 1c0c */
    fumu_push(c, 0x0270ae84u);
    oracle_0349a(c, 0x0270349au);
L_0ae84: /* 0x0270ae84, 4c64 */
    r[4] = fumu_load16(c->sp + 0x0000000cu);
L_0ae86: /* 0x0270ae86, 7024 */
    r[4] = r[4] & 0x00000002u; fumu_nz(c, r[4]);
L_0ae88: /* 0x0270ae88, 1a0b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0ae9e; }
L_0ae8a: /* 0x0270ae8e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0ae90: /* 0x0270ae92, 6ff7 */
    r[7] = 0x000000ffu;
L_0ae94: /* 0x0270ae96, 6c08 */
    r[8] = 0x00004b00u;
L_0ae98: /* 0x0270ae9c, 1cd4 */
    fumu_push(c, 0x0270ae9eu);
    oracle_15644(c, 0x02715644u);
L_0ae9e: /* 0x0270ae9e, 4446 */
    r[6] = fumu_load8(c->sp + 0x00000004u);
L_0aea0: /* 0x0270aea0, 4467 */
    r[7] = fumu_load8(c->sp + 0x00000006u);
L_0aea2: /* 0x0270aea2, 44c8 */
    r[8] = fumu_load8(c->sp + 0x0000000cu);
L_0aea4: /* 0x0270aea4, 4489 */
    r[9] = fumu_load8(c->sp + 0x00000008u);
L_0aea6: /* 0x0270aea6, 6289 */
    r[9] = fumu_add(c, r[9], 0x00000028u);
L_0aea8: /* 0x0270aea8, 44a4 */
    r[4] = fumu_load8(c->sp + 0x0000000au);
L_0aeaa: /* 0x0270aeaa, 6204 */
    r[4] = fumu_add(c, r[4], 0x00000020u);
L_0aeac: /* 0x0270aeac, a544 */
    r[4] = (unsigned char)r[4];
L_0aeae: /* 0x0270aeae, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0aeb0: /* 0x0270aeb4, 1d18 */
    fumu_push(c, 0x0270aeb8u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_05ce4(c, 0x02705ce4u);
    goto L_0aeb8;
L_0aeb6: /* 0x0270aeb6, a599 */
    r[9] = (unsigned char)r[9];
L_0aeb8: /* 0x0270aebc, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0aebe: /* 0x0270aec2, 30f7 */
    r[7] = fumu_load32(r[15] + 0x027167c4u);
L_0aec4: /* 0x0270aec6, 6c08 */
    r[8] = 0x00004b00u;
L_0aec8: /* 0x0270aecc, 1cb4 */
    fumu_push(c, 0x0270aeceu);
    oracle_15634(c, 0x02715634u);
L_0aece: /* 0x0270aece, 8004 */
    c->sp += 16;
L_0aed0: /* 0x0270aed0, 0640 */
    c->sp += 4;
    return;
    oracle_0aed2(c, 0x0270aed2u); return;
}
