#include "functions.h"

/* Original 0x027049ae: 战斗 / 按状态绘制队员或敌人姿态 */
void oracle_049ae(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027049aeu: goto L_049ae;
    default: fumu_fault(entry); return;
    }
L_049ae: /* 0x027049ae, 8402 */
    c->sp -= 8;
L_049b0: /* 0x027049b0, a56a */
    r[10] = (unsigned char)r[6];
L_049b2: /* 0x027049b2, a577 */
    r[7] = (unsigned char)r[7];
L_049b4: /* 0x027049b4, a59b */
    r[11] = (unsigned char)r[9];
L_049b6: /* 0x027049b6, 44cc */
    r[12] = fumu_load8(c->sp + 0x0000000cu);
L_049b8: /* 0x027049bc, 24f9 */
    r[9] = fumu_load8(r[15] + 0x0271675cu);
L_049be: /* 0x027049be, 6809 */
    fumu_sub(c, r[9], 0x00000000u);
L_049c0: /* 0x027049c0, 1b57 */
    condition = fumu_condition(c, 13);
    r[8] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_04a6e; }
    goto L_049c4;
L_049c2: /* 0x027049c2, a588 */
    r[8] = (unsigned char)r[8];
L_049c4: /* 0x027049c4, 6828 */
    fumu_sub(c, r[8], 0x00000002u);
L_049c6: /* 0x027049c6, 1b13 */
    condition = fumu_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_049ec; }
    goto L_049ca;
L_049c8: /* 0x027049c8, 2e74 */
    r[4] = r[7];
L_049ca: /* 0x027049ca, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_049cc: /* 0x027049cc, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_049ce: /* 0x027049ce, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_049d0: /* 0x027049d0, 2e48 */
    r[8] = r[4];
L_049d2: /* 0x027049d6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_049d8: /* 0x027049d8, 2258 */
    r[8] = fumu_add(c, r[8], r[5]);
L_049da: /* 0x027049dc, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000001u);
L_049de: /* 0x027049de, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_049e0: /* 0x027049e0, 1947 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000008u; /* delay slot */
    if (condition) { goto L_04a6e; }
    goto L_049e4;
L_049e2: /* 0x027049e2, 6c86 */
    r[6] = 0x00000008u;
L_049e4: /* 0x027049e6, 2488 */
    r[8] = fumu_load8(r[8] + 0x00000005u);
L_049e8: /* 0x027049e8, 1f3d */
    r[13] = 0x00000003u; /* delay slot */
    goto L_04a62;
L_049ea: /* 0x027049ea, 6c3d */
    r[13] = 0x00000003u;
L_049ec: /* 0x027049ec, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_049ee: /* 0x027049ee, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_049f0: /* 0x027049f0, 2e45 */
    r[5] = r[4];
L_049f2: /* 0x027049f2, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_049f4: /* 0x027049f4, 2e54 */
    r[4] = r[5];
L_049f6: /* 0x027049fa, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_049fc: /* 0x027049fc, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_049fe: /* 0x02704a00, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000001u);
L_04a02: /* 0x02704a02, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_04a04: /* 0x02704a04, 1935 */
    condition = fumu_condition(c, 12);
    r[6] = 0x0000000bu; /* delay slot */
    if (condition) { goto L_04a6e; }
    goto L_04a08;
L_04a06: /* 0x02704a06, 6cb6 */
    r[6] = 0x0000000bu;
L_04a08: /* 0x02704a08, 2e74 */
    r[4] = r[7];
L_04a0a: /* 0x02704a0a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04a0c: /* 0x02704a10, 22f9 */
    r[9] = fumu_add(c, r[15], 0x027163c8u);
L_04a12: /* 0x02704a12, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_04a14: /* 0x02704a14, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_04a16: /* 0x02704a18, 2449 */
    r[9] = fumu_load8(r[4] + 0x00000002u);
L_04a1a: /* 0x02704a1c, 6ada */
    fumu_sub(c, r[10], 0x0000002du);
L_04a1e: /* 0x02704a1e, 1b22 */
    condition = fumu_condition(c, 13);
    r[13] = 0x00000003u; /* delay slot */
    if (condition) { goto L_04a62; }
    goto L_04a22;
L_04a20: /* 0x02704a20, 6c3d */
    r[13] = 0x00000003u;
L_04a22: /* 0x02704a22, 2e54 */
    r[4] = r[5];
L_04a24: /* 0x02704a28, 22f9 */
    r[9] = fumu_add(c, r[15], 0x02716904u);
L_04a2a: /* 0x02704a2a, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_04a2c: /* 0x02704a2c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_04a2e: /* 0x02704a30, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_04a32: /* 0x02704a32, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04a34: /* 0x02704a34, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_04a3c; }
    goto L_04a38;
L_04a36: /* 0x02704a36, 2e74 */
    r[4] = r[7];
L_04a38: /* 0x02704a38, 1f15 */
    r[9] = r[6]; /* delay slot */
    goto L_04a62;
L_04a3a: /* 0x02704a3a, 2e69 */
    r[9] = r[6];
L_04a3c: /* 0x02704a40, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164e0u);
L_04a42: /* 0x02704a42, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04a44: /* 0x02704a44, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_04a46: /* 0x02704a46, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04a48: /* 0x02704a48, 1b0c */
    condition = fumu_condition(c, 13);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_04a60; }
    goto L_04a4c;
L_04a4a: /* 0x02704a4a, 2e74 */
    r[4] = r[7];
L_04a4c: /* 0x02704a4c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04a4e: /* 0x02704a52, 22f9 */
    r[9] = fumu_add(c, r[15], 0x027163c8u);
L_04a54: /* 0x02704a54, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_04a56: /* 0x02704a56, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_04a58: /* 0x02704a58, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_04a5a: /* 0x02704a5a, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_04a5c: /* 0x02704a5c, 1b03 */
    condition = fumu_condition(c, 13);
    r[9] = 0x00000009u; /* delay slot */
    if (condition) { goto L_04a62; }
    goto L_04a60;
L_04a5e: /* 0x02704a5e, 6c99 */
    r[9] = 0x00000009u;
L_04a60: /* 0x02704a60, 6c89 */
    r[9] = 0x00000008u;
L_04a62: /* 0x02704a62, 5c0b */
    fumu_store32(c->sp + 0x00000000u, r[11]);
L_04a64: /* 0x02704a64, 5c1c */
    fumu_store32(c->sp + 0x00000004u, r[12]);
L_04a66: /* 0x02704a6a, 1d7d */
    fumu_push(c, 0x02704a6eu);
    r[7] = r[13]; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_04a6e;
L_04a6c: /* 0x02704a6c, 2ed7 */
    r[7] = r[13];
L_04a6e: /* 0x02704a6e, 8002 */
    c->sp += 8;
L_04a70: /* 0x02704a70, 0640 */
    c->sp += 4;
    return;
    oracle_04a72(c, 0x02704a72u); return;
}
