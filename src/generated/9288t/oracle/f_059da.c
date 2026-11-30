#include "functions.h"

/* Original 0x027059da: 人物管理 / remove_party_actor_identity */
void oracle_059da(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027059dau: goto L_059da;
    default: fumu_fault(entry); return;
    }
L_059da: /* 0x027059da, 0200 */
    fumu_pushn(c, 0);
L_059dc: /* 0x027059dc, a566 */
    r[6] = (unsigned char)r[6];
L_059de: /* 0x027059e2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168edu);
L_059e4: /* 0x027059e4, 2a64 */
    fumu_sub(c, r[4], r[6]);
L_059e6: /* 0x027059e6, 1914 */
    condition = fumu_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_05a0e; }
    goto L_059ea;
L_059e8: /* 0x027059e8, 6c00 */
    r[0] = 0x00000000u;
L_059ea: /* 0x027059ee, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_059f0: /* 0x027059f0, 2e04 */
    r[4] = r[0];
L_059f2: /* 0x027059f2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_059f4: /* 0x027059f4, a540 */
    r[0] = (unsigned char)r[4];
L_059f6: /* 0x027059f6, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_059f8: /* 0x027059f8, 1164 */
    condition = fumu_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05ac0; }
    goto L_059fc;
L_059fa: /* 0x027059fa, 2e04 */
    r[4] = r[0];
L_059fc: /* 0x027059fc, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_059fe: /* 0x027059fe, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_05a00: /* 0x02705a00, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_05a02: /* 0x02705a02, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05a04: /* 0x02705a06, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_05a08: /* 0x02705a08, 2a64 */
    fumu_sub(c, r[4], r[6]);
L_05a0a: /* 0x02705a0a, 1bf4 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_059f2; }
    goto L_05a0e;
L_05a0c: /* 0x02705a0c, 2e04 */
    r[4] = r[0];
L_05a0e: /* 0x02705a0e, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_05a10: /* 0x02705a10, 1158 */
    condition = fumu_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05ac0; }
    goto L_05a14;
L_05a12: /* 0x02705a12, 2e04 */
    r[4] = r[0];
L_05a14: /* 0x02705a14, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05a16: /* 0x02705a16, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_05a18: /* 0x02705a18, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_05a1a: /* 0x02705a1a, 2e46 */
    r[6] = r[4];
L_05a1c: /* 0x02705a20, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_05a22: /* 0x02705a22, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_05a24: /* 0x02705a24, 6c05 */
    r[5] = 0x00000000u;
L_05a26: /* 0x02705a28, 3465 */
    fumu_store8(r[6] + 0x00000001u, r[5]);
L_05a2a: /* 0x02705a2e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716900u);
L_05a30: /* 0x02705a30, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05a32: /* 0x02705a32, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_05a34: /* 0x02705a34, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_05a36: /* 0x02705a36, 190b */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05a4c; }
    goto L_05a3a;
L_05a38: /* 0x02705a38, 2e04 */
    r[4] = r[0];
L_05a3a: /* 0x02705a3e, 1c0c */
    fumu_push(c, 0x02705a40u);
    oracle_13656(c, 0x02713656u);
L_05a40: /* 0x02705a40, a544 */
    r[4] = (unsigned char)r[4];
L_05a42: /* 0x02705a42, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05a44: /* 0x02705a44, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05a4c; }
    goto L_05a48;
L_05a46: /* 0x02705a46, 2e04 */
    r[4] = r[0];
L_05a48: /* 0x02705a48, 1f3d */
    r[4] = 0x00000001u; /* delay slot */
    goto L_05ac2;
L_05a4a: /* 0x02705a4a, 6c14 */
    r[4] = 0x00000001u;
L_05a4c: /* 0x02705a4c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05a4e: /* 0x02705a4e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_05a50: /* 0x02705a50, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_05a52: /* 0x02705a56, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_05a58: /* 0x02705a58, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05a5a: /* 0x02705a5a, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_05a5c: /* 0x02705a5c, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_05a5e: /* 0x02705a5e, 190b */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05a74; }
    goto L_05a62;
L_05a60: /* 0x02705a60, 2e04 */
    r[4] = r[0];
L_05a62: /* 0x02705a66, 1cf8 */
    fumu_push(c, 0x02705a68u);
    oracle_13656(c, 0x02713656u);
L_05a68: /* 0x02705a68, a544 */
    r[4] = (unsigned char)r[4];
L_05a6a: /* 0x02705a6a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05a6c: /* 0x02705a6c, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05a74; }
    goto L_05a70;
L_05a6e: /* 0x02705a6e, 2e04 */
    r[4] = r[0];
L_05a70: /* 0x02705a70, 1f29 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_05ac2;
L_05a72: /* 0x02705a72, 6c14 */
    r[4] = 0x00000001u;
L_05a74: /* 0x02705a74, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05a76: /* 0x02705a76, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_05a78: /* 0x02705a78, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_05a7a: /* 0x02705a7e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716908u);
L_05a80: /* 0x02705a80, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05a82: /* 0x02705a82, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_05a84: /* 0x02705a84, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_05a86: /* 0x02705a86, 190b */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05a9c; }
    goto L_05a8a;
L_05a88: /* 0x02705a88, 2e04 */
    r[4] = r[0];
L_05a8a: /* 0x02705a8e, 1ce4 */
    fumu_push(c, 0x02705a90u);
    oracle_13656(c, 0x02713656u);
L_05a90: /* 0x02705a90, a544 */
    r[4] = (unsigned char)r[4];
L_05a92: /* 0x02705a92, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05a94: /* 0x02705a94, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05a9c; }
    goto L_05a98;
L_05a96: /* 0x02705a96, 2e04 */
    r[4] = r[0];
L_05a98: /* 0x02705a98, 1f15 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_05ac2;
L_05a9a: /* 0x02705a9a, 6c14 */
    r[4] = 0x00000001u;
L_05a9c: /* 0x02705a9c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05a9e: /* 0x02705a9e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_05aa0: /* 0x02705aa0, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_05aa2: /* 0x02705aa6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271690cu);
L_05aa8: /* 0x02705aa8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05aaa: /* 0x02705aaa, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_05aac: /* 0x02705aac, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_05aae: /* 0x02705aae, 180d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_05ac8; }
L_05ab0: /* 0x02705ab4, 1cd1 */
    fumu_push(c, 0x02705ab6u);
    oracle_13656(c, 0x02713656u);
L_05ab6: /* 0x02705ab6, a544 */
    r[4] = (unsigned char)r[4];
L_05ab8: /* 0x02705ab8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05aba: /* 0x02705aba, 1b07 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_05ac8; }
    goto L_05abe;
L_05abc: /* 0x02705abc, 6c14 */
    r[4] = 0x00000001u;
L_05abe: /* 0x02705abe, 1e02 */
    goto L_05ac2;
L_05ac0: /* 0x02705ac0, 6c74 */
    r[4] = 0x00000007u;
L_05ac2: /* 0x02705ac6, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_05ac8: /* 0x02705ac8, 0240 */
    fumu_popn(c, 0);
L_05aca: /* 0x02705aca, 0640 */
    c->sp += 4;
    return;
    oracle_05acc(c, 0x02705accu); return;
}
