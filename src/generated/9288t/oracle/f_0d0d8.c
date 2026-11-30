#include "functions.h"

/* Original 0x0270d0d8: 存档文件 / load_game_snapshot */
void oracle_0d0d8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270d0d8u: goto L_0d0d8;
    default: fumu_fault(entry); return;
    }
L_0d0d8: /* 0x0270d0d8, 0203 */
    fumu_pushn(c, 3);
L_0d0da: /* 0x0270d0da, 843f */
    c->sp -= 252;
L_0d0dc: /* 0x0270d0e0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0d0e2: /* 0x0270d0e2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d0e4: /* 0x0270d0e4, 1b16 */
    condition = fumu_condition(c, 13);
    r[3] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0d110; }
    goto L_0d0e8;
L_0d0e6: /* 0x0270d0e6, a563 */
    r[3] = (unsigned char)r[6];
L_0d0e8: /* 0x0270d0e8, 2e36 */
    r[6] = r[3];
L_0d0ea: /* 0x0270d0ea, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0d0ec: /* 0x0270d0ec, a566 */
    r[6] = (unsigned char)r[6];
L_0d0ee: /* 0x0270d0ee, a417 */
    r[7] = c->sp;
L_0d0f0: /* 0x0270d0f4, 1da6 */
    fumu_push(c, 0x0270d0f8u);
    r[8] = 0x00000009u; /* delay slot */
    oracle_0dc40(c, 0x0270dc40u);
    goto L_0d0f8;
L_0d0f6: /* 0x0270d0f6, 6c98 */
    r[8] = 0x00000009u;
L_0d0f8: /* 0x0270d0f8, a544 */
    r[4] = (unsigned char)r[4];
L_0d0fa: /* 0x0270d0fa, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d0fc: /* 0x0270d0fc, 1848 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0d18c; }
L_0d0fe: /* 0x0270d102, 1d64 */
    fumu_push(c, 0x0270d106u);
    r[6] = 0x00000003u; /* delay slot */
    oracle_0c1ca(c, 0x0270c1cau);
    goto L_0d106;
L_0d104: /* 0x0270d104, 6c36 */
    r[6] = 0x00000003u;
L_0d106: /* 0x0270d10a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0d10c: /* 0x0270d10c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d10e: /* 0x0270d10e, 1803 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0d114; }
L_0d110: /* 0x0270d110, 1f3e */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0d18c;
L_0d112: /* 0x0270d112, 6c04 */
    r[4] = 0x00000000u;
L_0d114: /* 0x0270d118, 22f2 */
    r[2] = fumu_add(c, r[15], 0x027167d4u);
L_0d11a: /* 0x0270d11e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d120: /* 0x0270d120, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0d122: /* 0x0270d122, a416 */
    r[6] = c->sp;
L_0d124: /* 0x0270d128, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b04u);
L_0d12a: /* 0x0270d12a, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d12cu);
    fumu_indirect_call(c, target);
L_0d12c: /* 0x0270d12c, 2e41 */
    r[1] = r[4];
L_0d12e: /* 0x0270d12e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d130: /* 0x0270d130, 1924 */
    condition = fumu_condition(c, 12);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_0d178; }
    goto L_0d134;
L_0d132: /* 0x0270d132, 2e36 */
    r[6] = r[3];
L_0d134: /* 0x0270d134, 1f04 */
    r[0] = 0x00000000u; /* delay slot */
    goto L_0d13c;
L_0d136: /* 0x0270d136, 6c00 */
    r[0] = 0x00000000u;
L_0d138: /* 0x0270d138, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0d13a: /* 0x0270d13a, a540 */
    r[0] = (unsigned char)r[4];
L_0d13c: /* 0x0270d13c, 68c0 */
    fumu_sub(c, r[0], 0x0000000cu);
L_0d13e: /* 0x0270d13e, 1118 */
    condition = fumu_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0d16e; }
    goto L_0d142;
L_0d140: /* 0x0270d140, 2e04 */
    r[4] = r[0];
L_0d142: /* 0x0270d146, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717b08u);
L_0d148: /* 0x0270d148, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0d14a: /* 0x0270d14a, 2e26 */
    r[6] = r[2];
L_0d14c: /* 0x0270d14c, 6c17 */
    r[7] = 0x00000001u;
L_0d14e: /* 0x0270d14e, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000000u);
L_0d150: /* 0x0270d154, 1d41 */
    fumu_push(c, 0x0270d158u);
    r[9] = r[1]; /* delay slot */
    oracle_13dd6(c, 0x02713dd6u);
    goto L_0d158;
L_0d156: /* 0x0270d156, 2e19 */
    r[9] = r[1];
L_0d158: /* 0x0270d158, 2e06 */
    r[6] = r[0];
L_0d15a: /* 0x0270d15e, 1dd2 */
    fumu_push(c, 0x0270d162u);
    r[7] = r[2]; /* delay slot */
    oracle_0dd02(c, 0x0270dd02u);
    goto L_0d162;
L_0d160: /* 0x0270d160, 2e27 */
    r[7] = r[2];
L_0d162: /* 0x0270d166, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0d168: /* 0x0270d168, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d16a: /* 0x0270d16a, 19e7 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0d138; }
    goto L_0d16e;
L_0d16c: /* 0x0270d16c, 2e04 */
    r[4] = r[0];
L_0d16e: /* 0x0270d172, 1d54 */
    fumu_push(c, 0x0270d176u);
    r[6] = r[1]; /* delay slot */
    oracle_13e1a(c, 0x02713e1au);
    goto L_0d176;
L_0d174: /* 0x0270d174, 2e16 */
    r[6] = r[1];
L_0d176: /* 0x0270d176, 2e36 */
    r[6] = r[3];
L_0d178: /* 0x0270d17c, 1dda */
    fumu_push(c, 0x0270d180u);
    r[7] = r[2]; /* delay slot */
    oracle_0d730(c, 0x0270d730u);
    goto L_0d180;
L_0d17e: /* 0x0270d17e, 2e27 */
    r[7] = r[2];
L_0d180: /* 0x0270d180, a545 */
    r[5] = (unsigned char)r[4];
L_0d182: /* 0x0270d182, 3e54 */
    r[4] = ~r[5]; fumu_nz(c, r[4]);
L_0d184: /* 0x0270d184, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0d186: /* 0x0270d186, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_0d188: /* 0x0270d188, 9c14 */
    r[4] = fumu_rotate(r[4], 1, 1); fumu_nz(c, r[4]);
L_0d18a: /* 0x0270d18a, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_0d18c: /* 0x0270d18c, 803f */
    c->sp += 252;
L_0d18e: /* 0x0270d18e, 0243 */
    fumu_popn(c, 3);
L_0d190: /* 0x0270d190, 0640 */
    c->sp += 4;
    return;
    oracle_0d192(c, 0x0270d192u); return;
}
