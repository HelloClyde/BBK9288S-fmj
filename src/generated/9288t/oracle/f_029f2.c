#include "functions.h"

/* Original 0x027029f2: 战斗 / 在九个战利品槽中合并种类和数量 */
void oracle_029f2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027029f2u: goto L_029f2;
    default: fumu_fault(entry); return;
    }
L_029f2: /* 0x027029f6, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_029f8: /* 0x027029f8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_029fa: /* 0x027029fa, 1b44 */
    condition = fumu_condition(c, 13);
    r[8] = r[6]; /* delay slot */
    if (condition) { goto L_02a82; }
    goto L_029fe;
L_029fc: /* 0x027029fc, 2e68 */
    r[8] = r[6];
L_029fe: /* 0x027029fe, 2e46 */
    r[6] = r[4];
L_02a00: /* 0x02702a04, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716480u);
L_02a06: /* 0x02702a06, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02a08: /* 0x02702a08, 1926 */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02a54; }
    goto L_02a0c;
L_02a0a: /* 0x02702a0a, 2e64 */
    r[4] = r[6];
L_02a0c: /* 0x02702a10, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716480u);
L_02a12: /* 0x02702a12, 2489 */
    r[9] = fumu_load8(r[8] + 0x00000000u);
L_02a14: /* 0x02702a18, 22fa */
    r[10] = fumu_add(c, r[15], 0x02716481u);
L_02a1a: /* 0x02702a1a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02a1c: /* 0x02702a1c, 2e45 */
    r[5] = r[4];
L_02a1e: /* 0x02702a1e, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_02a20: /* 0x02702a20, 2e54 */
    r[4] = r[5];
L_02a22: /* 0x02702a22, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_02a24: /* 0x02702a24, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_02a26: /* 0x02702a26, 2a94 */
    fumu_sub(c, r[4], r[9]);
L_02a28: /* 0x02702a28, 1b0a */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02a3c; }
    goto L_02a2c;
L_02a2a: /* 0x02702a2a, 2e64 */
    r[4] = r[6];
L_02a2c: /* 0x02702a2c, 2e54 */
    r[4] = r[5];
L_02a2e: /* 0x02702a2e, 22a4 */
    r[4] = fumu_add(c, r[4], r[10]);
L_02a30: /* 0x02702a30, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_02a32: /* 0x02702a34, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000001u);
L_02a36: /* 0x02702a36, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_02a38: /* 0x02702a38, 190e */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02a54; }
    goto L_02a3c;
L_02a3a: /* 0x02702a3a, 2e64 */
    r[4] = r[6];
L_02a3c: /* 0x02702a3c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_02a3e: /* 0x02702a3e, a546 */
    r[6] = (unsigned char)r[4];
L_02a40: /* 0x02702a40, 6896 */
    fumu_sub(c, r[6], 0x00000009u);
L_02a42: /* 0x02702a42, 1109 */
    condition = fumu_condition(c, 8);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02a54; }
    goto L_02a46;
L_02a44: /* 0x02702a44, 2e64 */
    r[4] = r[6];
L_02a46: /* 0x02702a46, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_02a48: /* 0x02702a48, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02a4a: /* 0x02702a4a, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_02a4c: /* 0x02702a4c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_02a4e: /* 0x02702a4e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02a50: /* 0x02702a50, 1be5 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02a1a; }
    goto L_02a54;
L_02a52: /* 0x02702a52, 2e64 */
    r[4] = r[6];
L_02a54: /* 0x02702a54, 6886 */
    fumu_sub(c, r[6], 0x00000008u);
L_02a56: /* 0x02702a56, 1116 */
    condition = fumu_condition(c, 8);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_02a82; }
    goto L_02a5a;
L_02a58: /* 0x02702a58, 2e65 */
    r[5] = r[6];
L_02a5a: /* 0x02702a5a, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_02a5c: /* 0x02702a5c, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_02a5e: /* 0x02702a62, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716480u);
L_02a64: /* 0x02702a64, 2e57 */
    r[7] = r[5];
L_02a66: /* 0x02702a66, 2267 */
    r[7] = fumu_add(c, r[7], r[6]);
L_02a68: /* 0x02702a68, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000000u);
L_02a6a: /* 0x02702a6a, 3474 */
    fumu_store8(r[7] + 0x00000000u, r[4]);
L_02a6c: /* 0x02702a6c, 2e67 */
    r[7] = r[6];
L_02a6e: /* 0x02702a6e, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_02a70: /* 0x02702a72, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000001u);
L_02a74: /* 0x02702a76, 3474 */
    fumu_store8(r[7] + 0x00000001u, r[4]);
L_02a78: /* 0x02702a78, 6026 */
    r[6] = fumu_add(c, r[6], 0x00000002u);
L_02a7a: /* 0x02702a7a, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_02a7c: /* 0x02702a7c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_02a7e: /* 0x02702a7e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_02a80: /* 0x02702a80, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_02a82: /* 0x02702a82, 0640 */
    c->sp += 4;
    return;
    oracle_02a84(c, 0x02702a84u); return;
}
