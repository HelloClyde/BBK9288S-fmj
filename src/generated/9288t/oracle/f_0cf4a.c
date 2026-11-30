#include "functions.h"

/* Original 0x0270cf4a: 存档文件 / load_actor_identity */
void oracle_0cf4a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270cf4au: goto L_0cf4a;
    default: fumu_fault(entry); return;
    }
L_0cf4a: /* 0x0270cf4a, 0202 */
    fumu_pushn(c, 2);
L_0cf4c: /* 0x0270cf4c, 843f */
    c->sp -= 252;
L_0cf4e: /* 0x0270cf52, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0cf54: /* 0x0270cf54, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cf56: /* 0x0270cf58, 1b82 */
    condition = fumu_condition(c, 13);
    r[1] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0d05c; }
    goto L_0cf5c;
L_0cf5a: /* 0x0270cf5a, a561 */
    r[1] = (unsigned char)r[6];
L_0cf5c: /* 0x0270cf60, 1c6d */
    fumu_push(c, 0x0270cf62u);
    oracle_0dc3a(c, 0x0270dc3au);
L_0cf62: /* 0x0270cf62, a542 */
    r[2] = (unsigned char)r[4];
L_0cf64: /* 0x0270cf64, 2e16 */
    r[6] = r[1];
L_0cf66: /* 0x0270cf66, a417 */
    r[7] = c->sp;
L_0cf68: /* 0x0270cf6c, 1d6a */
    fumu_push(c, 0x0270cf70u);
    r[8] = 0x00000017u; /* delay slot */
    oracle_0dc40(c, 0x0270dc40u);
    goto L_0cf70;
L_0cf6e: /* 0x0270cf6e, 6d78 */
    r[8] = 0x00000017u;
L_0cf70: /* 0x0270cf70, a544 */
    r[4] = (unsigned char)r[4];
L_0cf72: /* 0x0270cf72, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cf74: /* 0x0270cf74, 1825 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0cfbe; }
L_0cf76: /* 0x0270cf7a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0cf7c: /* 0x0270cf7c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0cf7e: /* 0x0270cf7e, a416 */
    r[6] = c->sp;
L_0cf80: /* 0x0270cf84, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b04u);
L_0cf86: /* 0x0270cf86, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270cf88u);
    fumu_indirect_call(c, target);
L_0cf88: /* 0x0270cf88, 2e40 */
    r[0] = r[4];
L_0cf8a: /* 0x0270cf8a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cf8c: /* 0x0270cf8c, 1968 */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0d05c; }
    goto L_0cf90;
L_0cf8e: /* 0x0270cf8e, 2e06 */
    r[6] = r[0];
L_0cf90: /* 0x0270cf90, 6c07 */
    r[7] = 0x00000000u;
L_0cf92: /* 0x0270cf96, 1d13 */
    fumu_push(c, 0x0270cf9au);
    r[8] = r[7]; /* delay slot */
    oracle_13dbc(c, 0x02713dbcu);
    goto L_0cf9a;
L_0cf98: /* 0x0270cf98, 2e78 */
    r[8] = r[7];
L_0cf9a: /* 0x0270cf9e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027167d4u);
L_0cfa0: /* 0x0270cfa0, 6c17 */
    r[7] = 0x00000001u;
L_0cfa2: /* 0x0270cfa2, 2e28 */
    r[8] = r[2];
L_0cfa4: /* 0x0270cfa8, 1d17 */
    fumu_push(c, 0x0270cfacu);
    r[9] = r[0]; /* delay slot */
    oracle_13dd6(c, 0x02713dd6u);
    goto L_0cfac;
L_0cfaa: /* 0x0270cfaa, 2e09 */
    r[9] = r[0];
L_0cfac: /* 0x0270cfb0, 1d35 */
    fumu_push(c, 0x0270cfb4u);
    r[6] = r[0]; /* delay slot */
    oracle_13e1a(c, 0x02713e1au);
    goto L_0cfb4;
L_0cfb2: /* 0x0270cfb2, 2e06 */
    r[6] = r[0];
L_0cfb4: /* 0x0270cfb8, 1c01 */
    fumu_push(c, 0x0270cfbau);
    oracle_063ba(c, 0x027063bau);
L_0cfba: /* 0x0270cfba, 1f44 */
    r[1] = r[4]; /* delay slot */
    goto L_0d042;
L_0cfbc: /* 0x0270cfbc, 2e41 */
    r[1] = r[4];
L_0cfbe: /* 0x0270cfc2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271678bu);
L_0cfc4: /* 0x0270cfc6, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_0cfc8: /* 0x0270cfc8, 194b */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0d05e; }
    goto L_0cfcc;
L_0cfca: /* 0x0270cfca, 6c04 */
    r[4] = 0x00000000u;
L_0cfcc: /* 0x0270cfd0, 24f6 */
    r[6] = fumu_load8(r[15] + 0x0271678bu);
L_0cfd2: /* 0x0270cfd2, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0cfd4: /* 0x0270cfd4, 6016 */
    r[6] = fumu_add(c, r[6], 0x00000001u);
L_0cfd6: /* 0x0270cfd6, a566 */
    r[6] = (unsigned char)r[6];
L_0cfd8: /* 0x0270cfd8, a417 */
    r[7] = c->sp;
L_0cfda: /* 0x0270cfde, 1d31 */
    fumu_push(c, 0x0270cfe2u);
    r[8] = 0x00000009u; /* delay slot */
    oracle_0dc40(c, 0x0270dc40u);
    goto L_0cfe2;
L_0cfe0: /* 0x0270cfe0, 6c98 */
    r[8] = 0x00000009u;
L_0cfe2: /* 0x0270cfe2, a544 */
    r[4] = (unsigned char)r[4];
L_0cfe4: /* 0x0270cfe4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cfe6: /* 0x0270cfe6, 193c */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0d05e; }
    goto L_0cfea;
L_0cfe8: /* 0x0270cfe8, 6c04 */
    r[4] = 0x00000000u;
L_0cfea: /* 0x0270cfee, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0cff0: /* 0x0270cff0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0cff2: /* 0x0270cff2, a416 */
    r[6] = c->sp;
L_0cff4: /* 0x0270cff8, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b04u);
L_0cffa: /* 0x0270cffa, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270cffcu);
    fumu_indirect_call(c, target);
L_0cffc: /* 0x0270cffc, 2e40 */
    r[0] = r[4];
L_0cffe: /* 0x0270cffe, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d000: /* 0x0270d000, 192e */
    condition = fumu_condition(c, 12);
    r[7] = r[1]; /* delay slot */
    if (condition) { goto L_0d05c; }
    goto L_0d004;
L_0d002: /* 0x0270d002, 2e17 */
    r[7] = r[1];
L_0d004: /* 0x0270d004, 6417 */
    r[7] = fumu_sub(c, r[7], 0x00000001u);
L_0d006: /* 0x0270d006, 2e06 */
    r[6] = r[0];
L_0d008: /* 0x0270d008, aa72 */
    fumu_multiply(c, r[2], r[7], 2);
L_0d00a: /* 0x0270d00a, a427 */
    r[7] = c->alr;
L_0d00c: /* 0x0270d010, 1dd6 */
    fumu_push(c, 0x0270d014u);
    r[8] = 0x00000000u; /* delay slot */
    oracle_13dbc(c, 0x02713dbcu);
    goto L_0d014;
L_0d012: /* 0x0270d012, 6c08 */
    r[8] = 0x00000000u;
L_0d014: /* 0x0270d018, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027167d4u);
L_0d01a: /* 0x0270d01a, 6c17 */
    r[7] = 0x00000001u;
L_0d01c: /* 0x0270d01c, 2e28 */
    r[8] = r[2];
L_0d01e: /* 0x0270d022, 1dda */
    fumu_push(c, 0x0270d026u);
    r[9] = r[0]; /* delay slot */
    oracle_13dd6(c, 0x02713dd6u);
    goto L_0d026;
L_0d024: /* 0x0270d024, 2e09 */
    r[9] = r[0];
L_0d026: /* 0x0270d02a, 1df8 */
    fumu_push(c, 0x0270d02eu);
    r[6] = r[0]; /* delay slot */
    oracle_13e1a(c, 0x02713e1au);
    goto L_0d02e;
L_0d02c: /* 0x0270d02c, 2e06 */
    r[6] = r[0];
L_0d02e: /* 0x0270d032, 1cc4 */
    fumu_push(c, 0x0270d034u);
    oracle_063ba(c, 0x027063bau);
L_0d034: /* 0x0270d034, 2e41 */
    r[1] = r[4];
L_0d036: /* 0x0270d03a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027167d4u);
L_0d03c: /* 0x0270d03c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d03e: /* 0x0270d03e, 1910 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0d05e; }
    goto L_0d042;
L_0d040: /* 0x0270d040, 6c04 */
    r[4] = 0x00000000u;
L_0d042: /* 0x0270d044, 6bf1 */
    fumu_sub(c, r[1], 0x000000ffu);
L_0d046: /* 0x0270d046, 190c */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0d05e; }
    goto L_0d04a;
L_0d048: /* 0x0270d048, 6c04 */
    r[4] = 0x00000000u;
L_0d04a: /* 0x0270d04e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027167d4u);
L_0d050: /* 0x0270d054, 1dcd */
    fumu_push(c, 0x0270d058u);
    r[6] = r[1]; /* delay slot */
    oracle_0d7ee(c, 0x0270d7eeu);
    goto L_0d058;
L_0d056: /* 0x0270d056, 2e16 */
    r[6] = r[1];
L_0d058: /* 0x0270d058, 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0d05e;
L_0d05a: /* 0x0270d05a, 6c14 */
    r[4] = 0x00000001u;
L_0d05c: /* 0x0270d05c, 6c04 */
    r[4] = 0x00000000u;
L_0d05e: /* 0x0270d05e, 803f */
    c->sp += 252;
L_0d060: /* 0x0270d060, 0242 */
    fumu_popn(c, 2);
L_0d062: /* 0x0270d062, 0640 */
    c->sp += 4;
    return;
    oracle_0d064(c, 0x0270d064u); return;
}
