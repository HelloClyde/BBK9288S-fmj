#include "functions.h"

/* Original 0x0270eda8: step_roaming_npc_with_collision */
void oracle_0eda8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270eda8u: goto L_0eda8;
    default: fumu_fault(entry); return;
    }
L_0eda8: /* 0x0270eda8, 0202 */
    fumu_pushn(c, 2);
L_0edaa: /* 0x0270edaa, a562 */
    r[2] = (unsigned char)r[6];
L_0edac: /* 0x0270edac, 2e24 */
    r[4] = r[2];
L_0edae: /* 0x0270edae, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0edb0: /* 0x0270edb4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0edb6: /* 0x0270edb6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0edb8: /* 0x0270edb8, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_0edba: /* 0x0270edbc, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000005u);
L_0edbe: /* 0x0270edc0, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000007u);
L_0edc2: /* 0x0270edc2, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0edc4: /* 0x0270edc4, 1b0a */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0edd8; }
    goto L_0edc8;
L_0edc6: /* 0x0270edc6, 2e24 */
    r[4] = r[2];
L_0edc8: /* 0x0270edca, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000006u);
L_0edcc: /* 0x0270edce, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000008u);
L_0edd0: /* 0x0270edd0, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0edd2: /* 0x0270edd4, 198f */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0eef2; }
    goto L_0edd8;
L_0edd6: /* 0x0270edd6, 2e24 */
    r[4] = r[2];
L_0edd8: /* 0x0270edd8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0edda: /* 0x0270edde, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0ede0: /* 0x0270ede0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ede2: /* 0x0270ede2, 3049 */
    r[9] = fumu_load32(r[4] + 0x00000000u);
L_0ede4: /* 0x0270ede6, 2494 */
    r[4] = fumu_load8(r[9] + 0x00000007u);
L_0ede8: /* 0x0270edea, 6a04 */
    fumu_sub(c, r[4], 0x000000e0u);
L_0edec: /* 0x0270edee, 1183 */
    condition = fumu_condition(c, 8);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0eef4; }
    goto L_0edf2;
L_0edf0: /* 0x0270edf0, 2e26 */
    r[6] = r[2];
L_0edf2: /* 0x0270edf4, 2494 */
    r[4] = fumu_load8(r[9] + 0x00000008u);
L_0edf6: /* 0x0270edf8, 6a04 */
    fumu_sub(c, r[4], 0x000000e0u);
L_0edfa: /* 0x0270edfc, 117d */
    condition = fumu_condition(c, 8);
    r[6] = r[6] << 2; fumu_nz(c, r[6]); /* delay slot */
    if (condition) { goto L_0eef6; }
    goto L_0ee00;
L_0edfe: /* 0x0270edfe, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_0ee00: /* 0x0270ee02, 2498 */
    r[8] = fumu_load8(r[9] + 0x00000006u);
L_0ee04: /* 0x0270ee04, 2e86 */
    r[6] = r[8];
L_0ee06: /* 0x0270ee0a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168dau);
L_0ee0c: /* 0x0270ee0c, aa84 */
    fumu_multiply(c, r[4], r[8], 2);
L_0ee0e: /* 0x0270ee0e, a428 */
    r[8] = c->alr;
L_0ee10: /* 0x0270ee12, 2495 */
    r[5] = fumu_load8(r[9] + 0x00000005u);
L_0ee14: /* 0x0270ee14, 2e84 */
    r[4] = r[8];
L_0ee16: /* 0x0270ee16, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ee18: /* 0x0270ee18, ad48 */
    r[8] = (unsigned short)r[4];
L_0ee1a: /* 0x0270ee1a, 2e50 */
    r[0] = r[5];
L_0ee1c: /* 0x0270ee1e, 2494 */
    r[4] = fumu_load8(r[9] + 0x00000002u);
L_0ee20: /* 0x0270ee20, 6844 */
    fumu_sub(c, r[4], 0x00000004u);
L_0ee22: /* 0x0270ee22, 1b09 */
    condition = fumu_condition(c, 13);
    r[1] = r[6]; /* delay slot */
    if (condition) { goto L_0ee34; }
    goto L_0ee26;
L_0ee24: /* 0x0270ee24, 2e61 */
    r[1] = r[6];
L_0ee26: /* 0x0270ee26, 2e84 */
    r[4] = r[8];
L_0ee28: /* 0x0270ee28, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0ee2a: /* 0x0270ee2a, ad48 */
    r[8] = (unsigned short)r[4];
L_0ee2c: /* 0x0270ee2c, 2e04 */
    r[4] = r[0];
L_0ee2e: /* 0x0270ee2e, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0ee30: /* 0x0270ee30, 1f31 */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_0ee92;
L_0ee32: /* 0x0270ee32, a540 */
    r[0] = (unsigned char)r[4];
L_0ee34: /* 0x0270ee34, 2e24 */
    r[4] = r[2];
L_0ee36: /* 0x0270ee36, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ee38: /* 0x0270ee3c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0ee3e: /* 0x0270ee3e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ee40: /* 0x0270ee40, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0ee42: /* 0x0270ee44, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_0ee46: /* 0x0270ee46, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_0ee48: /* 0x0270ee48, 1b09 */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0ee5a; }
    goto L_0ee4c;
L_0ee4a: /* 0x0270ee4a, 2e24 */
    r[4] = r[2];
L_0ee4c: /* 0x0270ee4c, 2e84 */
    r[4] = r[8];
L_0ee4e: /* 0x0270ee4e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ee50: /* 0x0270ee50, ad48 */
    r[8] = (unsigned short)r[4];
L_0ee52: /* 0x0270ee52, 2e04 */
    r[4] = r[0];
L_0ee54: /* 0x0270ee54, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ee56: /* 0x0270ee56, 1f1e */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_0ee92;
L_0ee58: /* 0x0270ee58, a540 */
    r[0] = (unsigned char)r[4];
L_0ee5a: /* 0x0270ee5a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ee5c: /* 0x0270ee60, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0ee62: /* 0x0270ee62, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ee64: /* 0x0270ee64, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0ee66: /* 0x0270ee68, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_0ee6a: /* 0x0270ee6a, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_0ee6c: /* 0x0270ee6c, 1a0a */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0ee80; }
L_0ee6e: /* 0x0270ee72, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168dau);
L_0ee74: /* 0x0270ee74, 2248 */
    r[8] = fumu_add(c, r[8], r[4]);
L_0ee76: /* 0x0270ee76, 2e84 */
    r[4] = r[8];
L_0ee78: /* 0x0270ee78, ad48 */
    r[8] = (unsigned short)r[4];
L_0ee7a: /* 0x0270ee7a, 2e14 */
    r[4] = r[1];
L_0ee7c: /* 0x0270ee7c, 1f0a */
    r[4] = fumu_add(c, r[4], 0x00000001u); /* delay slot */
    goto L_0ee90;
L_0ee7e: /* 0x0270ee7e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ee80: /* 0x0270ee84, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168dau);
L_0ee86: /* 0x0270ee86, 2648 */
    r[8] = fumu_sub(c, r[8], r[4]);
L_0ee88: /* 0x0270ee88, 2e84 */
    r[4] = r[8];
L_0ee8a: /* 0x0270ee8a, ad48 */
    r[8] = (unsigned short)r[4];
L_0ee8c: /* 0x0270ee8c, 2e14 */
    r[4] = r[1];
L_0ee8e: /* 0x0270ee8e, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0ee90: /* 0x0270ee90, a541 */
    r[1] = (unsigned char)r[4];
L_0ee92: /* 0x0270ee92, 2e84 */
    r[4] = r[8];
L_0ee94: /* 0x0270ee94, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0ee96: /* 0x0270ee96, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0ee98: /* 0x0270ee98, 2044 */
    r[4] = (int)(signed char)fumu_load8(r[4] + 0x00000000u);
L_0ee9a: /* 0x0270ee9a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ee9c: /* 0x0270ee9c, 0b2c */
    condition = fumu_condition(c, 5);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0eef4; }
    goto L_0eea0;
L_0ee9e: /* 0x0270ee9e, 2e26 */
    r[6] = r[2];
L_0eea0: /* 0x0270eea4, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027168d8u);
L_0eea6: /* 0x0270eea6, 6075 */
    r[5] = fumu_add(c, r[5], 0x00000007u);
L_0eea8: /* 0x0270eea8, a555 */
    r[5] = (unsigned char)r[5];
L_0eeaa: /* 0x0270eeae, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d9u);
L_0eeb0: /* 0x0270eeb0, 6054 */
    r[4] = fumu_add(c, r[4], 0x00000005u);
L_0eeb2: /* 0x0270eeb2, 2a50 */
    fumu_sub(c, r[0], r[5]);
L_0eeb4: /* 0x0270eeb4, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_0eebe; }
    goto L_0eeb8;
L_0eeb6: /* 0x0270eeb6, a544 */
    r[4] = (unsigned char)r[4];
L_0eeb8: /* 0x0270eeb8, 2a41 */
    fumu_sub(c, r[1], r[4]);
L_0eeba: /* 0x0270eeba, 191e */
    condition = fumu_condition(c, 12);
    r[6] = r[6] << 2; fumu_nz(c, r[6]); /* delay slot */
    if (condition) { goto L_0eef6; }
    goto L_0eebe;
L_0eebc: /* 0x0270eebc, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_0eebe: /* 0x0270eebe, 2e06 */
    r[6] = r[0];
L_0eec0: /* 0x0270eec4, 1d6e */
    fumu_push(c, 0x0270eec8u);
    r[7] = r[1]; /* delay slot */
    oracle_0eba0(c, 0x0270eba0u);
    goto L_0eec8;
L_0eec6: /* 0x0270eec6, 2e17 */
    r[7] = r[1];
L_0eec8: /* 0x0270eec8, a544 */
    r[4] = (unsigned char)r[4];
L_0eeca: /* 0x0270eeca, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0eecc: /* 0x0270eecc, 1b14 */
    condition = fumu_condition(c, 13);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0eef4; }
    goto L_0eed0;
L_0eece: /* 0x0270eece, 2e26 */
    r[6] = r[2];
L_0eed0: /* 0x0270eed4, 1d2a */
    fumu_push(c, 0x0270eed8u);
    r[6] = r[2]; /* delay slot */
    oracle_0ef28(c, 0x0270ef28u);
    goto L_0eed8;
L_0eed6: /* 0x0270eed6, 2e26 */
    r[6] = r[2];
L_0eed8: /* 0x0270eed8, 2e24 */
    r[4] = r[2];
L_0eeda: /* 0x0270eeda, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0eedc: /* 0x0270eee0, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0eee2: /* 0x0270eee2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0eee4: /* 0x0270eee4, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_0eee6: /* 0x0270eee8, 3450 */
    fumu_store8(r[5] + 0x00000005u, r[0]);
L_0eeea: /* 0x0270eeea, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0eeec: /* 0x0270eeee, 3441 */
    fumu_store8(r[4] + 0x00000006u, r[1]);
L_0eef0: /* 0x0270eef0, 1e1a */
    goto L_0ef24;
L_0eef2: /* 0x0270eef2, 2e26 */
    r[6] = r[2];
L_0eef4: /* 0x0270eef4, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_0eef6: /* 0x0270eefa, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716964u);
L_0eefc: /* 0x0270eefc, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0eefe: /* 0x0270eefe, 3065 */
    r[5] = fumu_load32(r[6] + 0x00000000u);
L_0ef00: /* 0x0270ef02, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000005u);
L_0ef04: /* 0x0270ef06, 3454 */
    fumu_store8(r[5] + 0x00000007u, r[4]);
L_0ef08: /* 0x0270ef08, 3065 */
    r[5] = fumu_load32(r[6] + 0x00000000u);
L_0ef0a: /* 0x0270ef0c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_0ef0e: /* 0x0270ef10, 3454 */
    fumu_store8(r[5] + 0x00000008u, r[4]);
L_0ef12: /* 0x0270ef12, 3065 */
    r[5] = fumu_load32(r[6] + 0x00000000u);
L_0ef14: /* 0x0270ef14, 6c34 */
    r[4] = 0x00000003u;
L_0ef16: /* 0x0270ef18, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_0ef1a: /* 0x0270ef1a, 3065 */
    r[5] = fumu_load32(r[6] + 0x00000000u);
L_0ef1c: /* 0x0270ef1e, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000015u);
L_0ef20: /* 0x0270ef22, 3454 */
    fumu_store8(r[5] + 0x00000016u, r[4]);
L_0ef24: /* 0x0270ef24, 0242 */
    fumu_popn(c, 2);
L_0ef26: /* 0x0270ef26, 0640 */
    c->sp += 4;
    return;
    oracle_0ef28(c, 0x0270ef28u); return;
}
