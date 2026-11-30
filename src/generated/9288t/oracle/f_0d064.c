#include "functions.h"

/* Original 0x0270d064: 存档文件 / read_save_summary */
void oracle_0d064(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270d064u: goto L_0d064;
    default: fumu_fault(entry); return;
    }
L_0d064: /* 0x0270d064, 0202 */
    fumu_pushn(c, 2);
L_0d066: /* 0x0270d066, 843f */
    c->sp -= 252;
L_0d068: /* 0x0270d068, 2e72 */
    r[2] = r[7];
L_0d06a: /* 0x0270d06a, 2e81 */
    r[1] = r[8];
L_0d06c: /* 0x0270d06c, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0d06e: /* 0x0270d070, 73e6 */
    r[6] = r[6] & 0x000000feu; fumu_nz(c, r[6]);
L_0d072: /* 0x0270d072, a417 */
    r[7] = c->sp;
L_0d074: /* 0x0270d078, 1de4 */
    fumu_push(c, 0x0270d07cu);
    r[8] = 0x00000009u; /* delay slot */
    oracle_0dc40(c, 0x0270dc40u);
    goto L_0d07c;
L_0d07a: /* 0x0270d07a, 6c98 */
    r[8] = 0x00000009u;
L_0d07c: /* 0x0270d07c, a544 */
    r[4] = (unsigned char)r[4];
L_0d07e: /* 0x0270d07e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d080: /* 0x0270d080, 1829 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0d0d2; }
L_0d082: /* 0x0270d086, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d088: /* 0x0270d088, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0d08a: /* 0x0270d08a, a416 */
    r[6] = c->sp;
L_0d08c: /* 0x0270d090, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b04u);
L_0d092: /* 0x0270d092, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d094u);
    fumu_indirect_call(c, target);
L_0d094: /* 0x0270d094, 2e40 */
    r[0] = r[4];
L_0d096: /* 0x0270d096, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d098: /* 0x0270d098, 191c */
    condition = fumu_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0d0d0; }
    goto L_0d09c;
L_0d09a: /* 0x0270d09a, 6c07 */
    r[7] = 0x00000000u;
L_0d09c: /* 0x0270d0a0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d0a2: /* 0x0270d0a4, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000010u);
L_0d0a6: /* 0x0270d0a6, 2e06 */
    r[6] = r[0];
L_0d0a8: /* 0x0270d0a8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d0acu);
    r[8] = r[7]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0d0ac;
L_0d0aa: /* 0x0270d0aa, 2e78 */
    r[8] = r[7];
L_0d0ac: /* 0x0270d0ac, 2e16 */
    r[6] = r[1];
L_0d0ae: /* 0x0270d0ae, 6c17 */
    r[7] = 0x00000001u;
L_0d0b0: /* 0x0270d0b0, 6cc8 */
    r[8] = 0x0000000cu;
L_0d0b2: /* 0x0270d0b6, 1d90 */
    fumu_push(c, 0x0270d0bau);
    r[9] = r[0]; /* delay slot */
    oracle_13dd6(c, 0x02713dd6u);
    goto L_0d0ba;
L_0d0b8: /* 0x0270d0b8, 2e09 */
    r[9] = r[0];
L_0d0ba: /* 0x0270d0ba, 2e26 */
    r[6] = r[2];
L_0d0bc: /* 0x0270d0bc, 6c17 */
    r[7] = 0x00000001u;
L_0d0be: /* 0x0270d0be, 6c38 */
    r[8] = 0x00000003u;
L_0d0c0: /* 0x0270d0c4, 1d89 */
    fumu_push(c, 0x0270d0c8u);
    r[9] = r[0]; /* delay slot */
    oracle_13dd6(c, 0x02713dd6u);
    goto L_0d0c8;
L_0d0c6: /* 0x0270d0c6, 2e09 */
    r[9] = r[0];
L_0d0c8: /* 0x0270d0cc, 1da7 */
    fumu_push(c, 0x0270d0d0u);
    r[6] = r[0]; /* delay slot */
    oracle_13e1a(c, 0x02713e1au);
    goto L_0d0d0;
L_0d0ce: /* 0x0270d0ce, 2e06 */
    r[6] = r[0];
L_0d0d0: /* 0x0270d0d0, 6c14 */
    r[4] = 0x00000001u;
L_0d0d2: /* 0x0270d0d2, 803f */
    c->sp += 252;
L_0d0d4: /* 0x0270d0d4, 0242 */
    fumu_popn(c, 2);
L_0d0d6: /* 0x0270d0d6, 0640 */
    c->sp += 4;
    return;
    oracle_0d0d8(c, 0x0270d0d8u); return;
}
