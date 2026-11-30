#include "functions.h"

/* Original 0x02713a2a: fill_screen_twice */
void oracle_13a2a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713a2au: goto L_13a2a;
    default: fumu_fault(entry); return;
    }
L_13a2a: /* 0x02713a2a, 0201 */
    fumu_pushn(c, 1);
L_13a2c: /* 0x02713a2c, 8401 */
    c->sp -= 4;
L_13a2e: /* 0x02713a32, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13a34: /* 0x02713a36, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_13a38: /* 0x02713a38, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713a3cu);
    r[6] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13a3c;
L_13a3a: /* 0x02713a3a, 6c16 */
    r[6] = 0x00000001u;
L_13a3c: /* 0x02713a40, 30f0 */
    r[0] = fumu_load32(r[15] + 0x02716384u);
L_13a42: /* 0x02713a44, 3004 */
    r[4] = fumu_load32(r[0] + 0x000002fcu);
L_13a46: /* 0x02713a46, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713a4au);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13a4a;
L_13a48: /* 0x02713a48, 6cf6 */
    r[6] = 0x0000000fu;
L_13a4a: /* 0x02713a4c, 3005 */
    r[5] = fumu_load32(r[0] + 0x0000035cu);
L_13a4e: /* 0x02713a52, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13a54: /* 0x02713a54, 0705 */
    target = r[5] & 0x0ffffffeu;
    fumu_push(c, 0x02713a58u);
    r[7] = r[4]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13a58;
L_13a56: /* 0x02713a56, 2e47 */
    r[7] = r[4];
L_13a58: /* 0x02713a5c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13a5e: /* 0x02713a60, 6e01 */
    r[1] = 0x000000a0u;
L_13a62: /* 0x02713a62, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_13a64: /* 0x02713a66, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000040cu);
L_13a68: /* 0x02713a6c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13a6e: /* 0x02713a6e, 6c07 */
    r[7] = 0x00000000u;
L_13a70: /* 0x02713a72, 6f09 */
    r[9] = 0x000000f0u;
L_13a74: /* 0x02713a74, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713a78u);
    r[8] = r[7]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13a78;
L_13a76: /* 0x02713a76, 2e78 */
    r[8] = r[7];
L_13a78: /* 0x02713a7c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13a7e: /* 0x02713a80, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_13a82: /* 0x02713a82, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713a86u);
    r[6] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13a86;
L_13a84: /* 0x02713a84, 6c06 */
    r[6] = 0x00000000u;
L_13a86: /* 0x02713a8a, 30f0 */
    r[0] = fumu_load32(r[15] + 0x02716384u);
L_13a8c: /* 0x02713a8e, 3004 */
    r[4] = fumu_load32(r[0] + 0x000002fcu);
L_13a90: /* 0x02713a90, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713a94u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13a94;
L_13a92: /* 0x02713a92, 6cf6 */
    r[6] = 0x0000000fu;
L_13a94: /* 0x02713a96, 3005 */
    r[5] = fumu_load32(r[0] + 0x0000035cu);
L_13a98: /* 0x02713a9c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13a9e: /* 0x02713a9e, 0705 */
    target = r[5] & 0x0ffffffeu;
    fumu_push(c, 0x02713aa2u);
    r[7] = r[4]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13aa2;
L_13aa0: /* 0x02713aa0, 2e47 */
    r[7] = r[4];
L_13aa2: /* 0x02713aa6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13aa8: /* 0x02713aa8, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_13aaa: /* 0x02713aac, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000040cu);
L_13aae: /* 0x02713ab2, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13ab4: /* 0x02713ab4, 6c07 */
    r[7] = 0x00000000u;
L_13ab6: /* 0x02713ab8, 6f09 */
    r[9] = 0x000000f0u;
L_13aba: /* 0x02713aba, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713abeu);
    r[8] = r[7]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13abe;
L_13abc: /* 0x02713abc, 2e78 */
    r[8] = r[7];
L_13abe: /* 0x02713abe, 8001 */
    c->sp += 4;
L_13ac0: /* 0x02713ac0, 0241 */
    fumu_popn(c, 1);
L_13ac2: /* 0x02713ac2, 0640 */
    c->sp += 4;
    return;
    oracle_13ac4(c, 0x02713ac4u); return;
}
