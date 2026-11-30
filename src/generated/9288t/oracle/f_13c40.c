#include "functions.h"

/* Original 0x02713c40: draw_two_plane_bitmap_size */
void oracle_13c40(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713c40u: goto L_13c40;
    default: fumu_fault(entry); return;
    }
L_13c40: /* 0x02713c40, 0203 */
    fumu_pushn(c, 3);
L_13c42: /* 0x02713c42, 8403 */
    c->sp -= 12;
L_13c44: /* 0x02713c44, 2e73 */
    r[3] = r[7];
L_13c46: /* 0x02713c46, 2e82 */
    r[2] = r[8];
L_13c48: /* 0x02713c48, 2e90 */
    r[0] = r[9];
L_13c4a: /* 0x02713c4a, 2e38 */
    r[8] = r[3];
L_13c4c: /* 0x02713c4c, 2208 */
    r[8] = fumu_add(c, r[8], r[0]);
L_13c4e: /* 0x02713c4e, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_13c50: /* 0x02713c50, 2e29 */
    r[9] = r[2];
L_13c52: /* 0x02713c52, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_13c54: /* 0x02713c54, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_13c56: /* 0x02713c56, 2a38 */
    fumu_sub(c, r[8], r[3]);
L_13c58: /* 0x02713c5a, 0d87 */
    condition = fumu_condition(c, 6);
    r[9] = fumu_sub(c, r[9], 0x00000001u); /* delay slot */
    if (condition) { goto L_13d68; }
    goto L_13c5e;
L_13c5c: /* 0x02713c5c, 6419 */
    r[9] = fumu_sub(c, r[9], 0x00000001u);
L_13c5e: /* 0x02713c5e, 2a29 */
    fumu_sub(c, r[9], r[2]);
L_13c60: /* 0x02713c62, 0d83 */
    condition = fumu_condition(c, 6);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_13d68; }
    goto L_13c66;
L_13c64: /* 0x02713c64, 2e36 */
    r[6] = r[3];
L_13c66: /* 0x02713c6a, 1d80 */
    fumu_push(c, 0x02713c6eu);
    r[7] = r[2]; /* delay slot */
    oracle_1456a(c, 0x0271456au);
    goto L_13c6e;
L_13c6c: /* 0x02713c6c, 2e27 */
    r[7] = r[2];
L_13c6e: /* 0x02713c6e, 50a5 */
    r[5] = fumu_load32(c->sp + 0x00000028u);
L_13c70: /* 0x02713c70, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_13c72: /* 0x02713c72, 1b5a */
    condition = fumu_condition(c, 13);
    r[1] = r[4]; /* delay slot */
    if (condition) { goto L_13d26; }
    goto L_13c76;
L_13c74: /* 0x02713c74, 2e41 */
    r[1] = r[4];
L_13c76: /* 0x02713c7a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13c7c: /* 0x02713c7e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_13c80: /* 0x02713c80, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713c84u);
    r[6] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13c84;
L_13c82: /* 0x02713c82, 6c16 */
    r[6] = 0x00000001u;
L_13c84: /* 0x02713c88, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13c8a: /* 0x02713c8a, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_13c8c: /* 0x02713c8c, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_13c8e: /* 0x02713c8e, 5095 */
    r[5] = fumu_load32(c->sp + 0x00000024u);
L_13c90: /* 0x02713c90, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_13c92: /* 0x02713c92, 6c15 */
    r[5] = 0x00000001u;
L_13c94: /* 0x02713c94, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_13c96: /* 0x02713c98, 3044 */
    r[4] = fumu_load32(r[4] + 0x000005a4u);
L_13c9a: /* 0x02713c9e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13ca0: /* 0x02713ca0, 2e37 */
    r[7] = r[3];
L_13ca2: /* 0x02713ca2, 2e28 */
    r[8] = r[2];
L_13ca4: /* 0x02713ca4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713ca8u);
    r[9] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13ca8;
L_13ca6: /* 0x02713ca6, 2e09 */
    r[9] = r[0];
L_13ca8: /* 0x02713cac, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13cae: /* 0x02713cae, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_13cb0: /* 0x02713cb0, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_13cb2: /* 0x02713cb2, 5095 */
    r[5] = fumu_load32(c->sp + 0x00000024u);
L_13cb4: /* 0x02713cb4, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_13cb6: /* 0x02713cb6, 2e51 */
    r[1] = r[5];
L_13cb8: /* 0x02713cb8, 5c11 */
    fumu_store32(c->sp + 0x00000004u, r[1]);
L_13cba: /* 0x02713cba, 6c25 */
    r[5] = 0x00000002u;
L_13cbc: /* 0x02713cbc, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_13cbe: /* 0x02713cc0, 3044 */
    r[4] = fumu_load32(r[4] + 0x000005a4u);
L_13cc2: /* 0x02713cc6, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13cc8: /* 0x02713cc8, 2e37 */
    r[7] = r[3];
L_13cca: /* 0x02713cca, 2e28 */
    r[8] = r[2];
L_13ccc: /* 0x02713ccc, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713cd0u);
    r[9] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13cd0;
L_13cce: /* 0x02713cce, 2e09 */
    r[9] = r[0];
L_13cd0: /* 0x02713cd4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13cd6: /* 0x02713cd8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_13cda: /* 0x02713cda, 50a6 */
    r[6] = fumu_load32(c->sp + 0x00000028u);
L_13cdc: /* 0x02713cdc, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713cdeu);
    fumu_indirect_call(c, target);
L_13cde: /* 0x02713ce2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13ce4: /* 0x02713ce4, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_13ce6: /* 0x02713ce6, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_13ce8: /* 0x02713ce8, 5095 */
    r[5] = fumu_load32(c->sp + 0x00000024u);
L_13cea: /* 0x02713cea, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_13cec: /* 0x02713cec, 6c15 */
    r[5] = 0x00000001u;
L_13cee: /* 0x02713cee, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_13cf0: /* 0x02713cf2, 3044 */
    r[4] = fumu_load32(r[4] + 0x000005a4u);
L_13cf4: /* 0x02713cf8, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13cfa: /* 0x02713cfa, 2e37 */
    r[7] = r[3];
L_13cfc: /* 0x02713cfc, 2e28 */
    r[8] = r[2];
L_13cfe: /* 0x02713cfe, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713d02u);
    r[9] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13d02;
L_13d00: /* 0x02713d00, 2e09 */
    r[9] = r[0];
L_13d02: /* 0x02713d06, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13d08: /* 0x02713d08, 5085 */
    r[5] = fumu_load32(c->sp + 0x00000020u);
L_13d0a: /* 0x02713d0a, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_13d0c: /* 0x02713d0c, 5c11 */
    fumu_store32(c->sp + 0x00000004u, r[1]);
L_13d0e: /* 0x02713d0e, 6c25 */
    r[5] = 0x00000002u;
L_13d10: /* 0x02713d10, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_13d12: /* 0x02713d14, 3044 */
    r[4] = fumu_load32(r[4] + 0x000005a4u);
L_13d16: /* 0x02713d1a, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13d1c: /* 0x02713d1c, 2e37 */
    r[7] = r[3];
L_13d1e: /* 0x02713d1e, 2e28 */
    r[8] = r[2];
L_13d20: /* 0x02713d20, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713d24u);
    r[9] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13d24;
L_13d22: /* 0x02713d22, 2e09 */
    r[9] = r[0];
L_13d24: /* 0x02713d24, 1e22 */
    goto L_13d68;
L_13d26: /* 0x02713d2a, 30f5 */
    r[5] = fumu_load32(r[15] + 0x02716384u);
L_13d2c: /* 0x02713d2c, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_13d2e: /* 0x02713d2e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_13d30: /* 0x02713d30, 50a4 */
    r[4] = fumu_load32(c->sp + 0x00000028u);
L_13d32: /* 0x02713d32, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_13d34: /* 0x02713d34, 6c14 */
    r[4] = 0x00000001u;
L_13d36: /* 0x02713d36, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_13d38: /* 0x02713d3a, 3054 */
    r[4] = fumu_load32(r[5] + 0x000005a0u);
L_13d3c: /* 0x02713d3c, 2e36 */
    r[6] = r[3];
L_13d3e: /* 0x02713d3e, 2e27 */
    r[7] = r[2];
L_13d40: /* 0x02713d40, 5089 */
    r[9] = fumu_load32(c->sp + 0x00000020u);
L_13d42: /* 0x02713d42, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713d46u);
    r[8] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13d46;
L_13d44: /* 0x02713d44, 2e08 */
    r[8] = r[0];
L_13d46: /* 0x02713d4a, 30f5 */
    r[5] = fumu_load32(r[15] + 0x02716384u);
L_13d4c: /* 0x02713d4c, 5094 */
    r[4] = fumu_load32(c->sp + 0x00000024u);
L_13d4e: /* 0x02713d4e, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_13d50: /* 0x02713d50, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_13d52: /* 0x02713d52, 50a4 */
    r[4] = fumu_load32(c->sp + 0x00000028u);
L_13d54: /* 0x02713d54, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_13d56: /* 0x02713d56, 6c24 */
    r[4] = 0x00000002u;
L_13d58: /* 0x02713d58, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_13d5a: /* 0x02713d5c, 3054 */
    r[4] = fumu_load32(r[5] + 0x000005a0u);
L_13d5e: /* 0x02713d5e, 2e36 */
    r[6] = r[3];
L_13d60: /* 0x02713d60, 2e27 */
    r[7] = r[2];
L_13d62: /* 0x02713d62, 5089 */
    r[9] = fumu_load32(c->sp + 0x00000020u);
L_13d64: /* 0x02713d64, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713d68u);
    r[8] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13d68;
L_13d66: /* 0x02713d66, 2e08 */
    r[8] = r[0];
L_13d68: /* 0x02713d68, 8003 */
    c->sp += 12;
L_13d6a: /* 0x02713d6a, 0243 */
    fumu_popn(c, 3);
L_13d6c: /* 0x02713d6c, 0640 */
    c->sp += 4;
    return;
    oracle_13d6e(c, 0x02713d6eu); return;
}
