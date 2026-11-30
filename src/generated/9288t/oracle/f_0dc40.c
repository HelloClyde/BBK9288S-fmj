#include "functions.h"

/* Original 0x0270dc40: 存档文件 / find_save_path */
void oracle_0dc40(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270dc40u: goto L_0dc40;
    default: fumu_fault(entry); return;
    }
L_0dc40: /* 0x0270dc40, 0203 */
    fumu_pushn(c, 3);
L_0dc42: /* 0x0270dc42, 848f */
    c->sp -= 572;
L_0dc44: /* 0x0270dc44, 2e73 */
    r[3] = r[7];
L_0dc46: /* 0x0270dc46, a560 */
    r[0] = (unsigned char)r[6];
L_0dc48: /* 0x0270dc48, a582 */
    r[2] = (unsigned char)r[8];
L_0dc4a: /* 0x0270dc4a, a416 */
    r[6] = c->sp;
L_0dc4c: /* 0x0270dc4c, 6c07 */
    r[7] = 0x00000000u;
L_0dc4e: /* 0x0270dc52, 1df9 */
    fumu_push(c, 0x0270dc56u);
    r[8] = 0x00000019u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0dc56;
L_0dc54: /* 0x0270dc54, 6d98 */
    r[8] = 0x00000019u;
L_0dc56: /* 0x0270dc5a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716764u);
L_0dc5c: /* 0x0270dc60, 1cd1 */
    fumu_push(c, 0x0270dc62u);
    oracle_15602(c, 0x02715602u);
L_0dc62: /* 0x0270dc62, a416 */
    r[6] = c->sp;
L_0dc64: /* 0x0270dc68, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716764u);
L_0dc6a: /* 0x0270dc6e, 1ddd */
    fumu_push(c, 0x0270dc72u);
    r[1] = (unsigned char)r[4]; /* delay slot */
    oracle_15628(c, 0x02715628u);
    goto L_0dc72;
L_0dc70: /* 0x0270dc70, a541 */
    r[1] = (unsigned char)r[4];
L_0dc72: /* 0x0270dc72, a414 */
    r[4] = c->sp;
L_0dc74: /* 0x0270dc74, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0dc76: /* 0x0270dc76, 6300 */
    r[0] = fumu_add(c, r[0], 0x00000030u);
L_0dc78: /* 0x0270dc78, 3440 */
    fumu_store8(r[4] + 0x00000000u, r[0]);
L_0dc7a: /* 0x0270dc7a, 6892 */
    fumu_sub(c, r[2], 0x00000009u);
L_0dc7c: /* 0x0270dc7c, 1b07 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[2], 0x00000017u); /* delay slot */
    if (condition) { goto L_0dc8a; }
    goto L_0dc80;
L_0dc7e: /* 0x0270dc7e, 6972 */
    fumu_sub(c, r[2], 0x00000017u);
L_0dc80: /* 0x0270dc80, a416 */
    r[6] = c->sp;
L_0dc82: /* 0x0270dc86, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b28u);
L_0dc88: /* 0x0270dc88, 1e07 */
    goto L_0dc96;
L_0dc8a: /* 0x0270dc8a, 1b0a */
    condition = fumu_condition(c, 13);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_0dc9e; }
    goto L_0dc8e;
L_0dc8c: /* 0x0270dc8c, 2e36 */
    r[6] = r[3];
L_0dc8e: /* 0x0270dc8e, a416 */
    r[6] = c->sp;
L_0dc90: /* 0x0270dc94, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b40u);
L_0dc96: /* 0x0270dc9a, 1caa */
    fumu_push(c, 0x0270dc9cu);
    oracle_155ee(c, 0x027155eeu);
L_0dc9c: /* 0x0270dc9c, 2e36 */
    r[6] = r[3];
L_0dc9e: /* 0x0270dca2, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b48u);
L_0dca4: /* 0x0270dca8, 1dc6 */
    fumu_push(c, 0x0270dcacu);
    r[8] = 0x0000000du; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0dcac;
L_0dcaa: /* 0x0270dcaa, 6cd8 */
    r[8] = 0x0000000du;
L_0dcac: /* 0x0270dcb0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0dcb2: /* 0x0270dcb2, a410 */
    r[0] = c->sp;
L_0dcb4: /* 0x0270dcb4, 61c0 */
    r[0] = fumu_add(c, r[0], 0x0000001cu);
L_0dcb6: /* 0x0270dcb8, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000003cu);
L_0dcba: /* 0x0270dcba, a416 */
    r[6] = c->sp;
L_0dcbc: /* 0x0270dcbc, 6c17 */
    r[7] = 0x00000001u;
L_0dcbe: /* 0x0270dcbe, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270dcc2u);
    r[8] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0dcc2;
L_0dcc0: /* 0x0270dcc0, 2e08 */
    r[8] = r[0];
L_0dcc2: /* 0x0270dcc2, a544 */
    r[4] = (unsigned char)r[4];
L_0dcc4: /* 0x0270dcc4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0dcc6: /* 0x0270dcc6, 190b */
    condition = fumu_condition(c, 12);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_0dcdc; }
    goto L_0dcca;
L_0dcc8: /* 0x0270dcc8, 2e36 */
    r[6] = r[3];
L_0dcca: /* 0x0270dcce, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0dcd0: /* 0x0270dcd2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000044u);
L_0dcd4: /* 0x0270dcd4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270dcd8u);
    r[6] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0dcd8;
L_0dcd6: /* 0x0270dcd6, 2e06 */
    r[6] = r[0];
L_0dcd8: /* 0x0270dcd8, 1f12 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0dcfc;
L_0dcda: /* 0x0270dcda, 6c04 */
    r[4] = 0x00000000u;
L_0dcdc: /* 0x0270dcdc, a410 */
    r[0] = c->sp;
L_0dcde: /* 0x0270dcde, 61c0 */
    r[0] = fumu_add(c, r[0], 0x0000001cu);
L_0dce0: /* 0x0270dce0, 60d6 */
    r[6] = fumu_add(c, r[6], 0x0000000du);
L_0dce2: /* 0x0270dce2, 2e07 */
    r[7] = r[0];
L_0dce4: /* 0x0270dce8, 1da0 */
    fumu_push(c, 0x0270dcecu);
    r[7] = fumu_add(c, r[7], 0x00000012u); /* delay slot */
    oracle_15628(c, 0x02715628u);
    goto L_0dcec;
L_0dcea: /* 0x0270dcea, 6127 */
    r[7] = fumu_add(c, r[7], 0x00000012u);
L_0dcec: /* 0x0270dcf0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0dcf2: /* 0x0270dcf4, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000044u);
L_0dcf6: /* 0x0270dcf6, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270dcfau);
    r[6] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0dcfa;
L_0dcf8: /* 0x0270dcf8, 2e06 */
    r[6] = r[0];
L_0dcfa: /* 0x0270dcfa, 6c14 */
    r[4] = 0x00000001u;
L_0dcfc: /* 0x0270dcfc, 808f */
    c->sp += 572;
L_0dcfe: /* 0x0270dcfe, 0243 */
    fumu_popn(c, 3);
L_0dd00: /* 0x0270dd00, 0640 */
    c->sp += 4;
    return;
    oracle_0dd02(c, 0x0270dd02u); return;
}
