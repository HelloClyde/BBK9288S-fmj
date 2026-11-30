#include "functions.h"

/* Original 0x02704a72: 战斗 / 切换或统计有身份的队员，允许倒地 */
void oracle_04a72(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02704a72u: goto L_04a72;
    default: fumu_fault(entry); return;
    }
L_04a72: /* 0x02704a72, 0203 */
    fumu_pushn(c, 3);
L_04a74: /* 0x02704a74, 8401 */
    c->sp -= 4;
L_04a76: /* 0x02704a76, 2e70 */
    r[0] = r[7];
L_04a78: /* 0x02704a7c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_04a7e: /* 0x02704a7e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04a80: /* 0x02704a80, 1905 */
    condition = fumu_condition(c, 12);
    r[3] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_04a8a; }
    goto L_04a84;
L_04a82: /* 0x02704a82, a563 */
    r[3] = (unsigned char)r[6];
L_04a84: /* 0x02704a86, 6ff4 */
    r[4] = 0x000000ffu;
L_04a88: /* 0x02704a88, 1e52 */
    goto L_04b2c;
L_04a8a: /* 0x02704a8a, 6c01 */
    r[1] = 0x00000000u;
L_04a8c: /* 0x02704a8c, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_04a8e: /* 0x02704a8e, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000000u);
L_04a90: /* 0x02704a90, 2e12 */
    r[2] = r[1];
L_04a92: /* 0x02704a94, 6ad3 */
    fumu_sub(c, r[3], 0x0000002du);
L_04a96: /* 0x02704a96, 1b0a */
    condition = fumu_condition(c, 13);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_04aaa; }
    goto L_04a9a;
L_04a98: /* 0x02704a98, 2e54 */
    r[4] = r[5];
L_04a9a: /* 0x02704a9a, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_04a9c: /* 0x02704a9c, a545 */
    r[5] = (unsigned char)r[4];
L_04a9e: /* 0x02704aa0, 6b05 */
    fumu_sub(c, r[5], 0x000000f0u);
L_04aa2: /* 0x02704aa2, 1710 */
    condition = fumu_condition(c, 11);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_04ac2; }
    goto L_04aa6;
L_04aa4: /* 0x02704aa4, 2e54 */
    r[4] = r[5];
L_04aa6: /* 0x02704aa6, 1f0d */
    r[5] = 0x00000002u; /* delay slot */
    goto L_04ac0;
L_04aa8: /* 0x02704aa8, 6c25 */
    r[5] = 0x00000002u;
L_04aaa: /* 0x02704aac, 6ab3 */
    fumu_sub(c, r[3], 0x0000002bu);
L_04aae: /* 0x02704aae, 1b18 */
    condition = fumu_condition(c, 13);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_04ade; }
    goto L_04ab2;
L_04ab0: /* 0x02704ab0, 2e26 */
    r[6] = r[2];
L_04ab2: /* 0x02704ab2, 2e54 */
    r[4] = r[5];
L_04ab4: /* 0x02704ab4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04ab6: /* 0x02704ab6, a545 */
    r[5] = (unsigned char)r[4];
L_04ab8: /* 0x02704ab8, 6825 */
    fumu_sub(c, r[5], 0x00000002u);
L_04aba: /* 0x02704aba, 1704 */
    condition = fumu_condition(c, 11);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_04ac2; }
    goto L_04abe;
L_04abc: /* 0x02704abc, 2e54 */
    r[4] = r[5];
L_04abe: /* 0x02704abe, 6c05 */
    r[5] = 0x00000000u;
L_04ac0: /* 0x02704ac0, 2e54 */
    r[4] = r[5];
L_04ac2: /* 0x02704ac2, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04ac4: /* 0x02704ac4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04ac6: /* 0x02704ac6, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04ac8: /* 0x02704acc, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_04ace: /* 0x02704ace, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_04ad0: /* 0x02704ad2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_04ad4: /* 0x02704ad4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04ad6: /* 0x02704ad6, 191f */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_04b14; }
    goto L_04ada;
L_04ad8: /* 0x02704ad8, 6c04 */
    r[4] = 0x00000000u;
L_04ada: /* 0x02704ada, 3405 */
    fumu_store8(r[0] + 0x00000000u, r[5]);
L_04adc: /* 0x02704adc, 1e28 */
    goto L_04b2c;
L_04ade: /* 0x02704ade, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_04ae0: /* 0x02704ae0, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_04ae2: /* 0x02704ae2, a566 */
    r[6] = (unsigned char)r[6];
L_04ae4: /* 0x02704ae8, 1d25 */
    fumu_push(c, 0x02704aecu);
    r[7] = 0x00000003u; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_04aec;
L_04aea: /* 0x02704aea, 6c37 */
    r[7] = 0x00000003u;
L_04aec: /* 0x02704aec, a545 */
    r[5] = (unsigned char)r[4];
L_04aee: /* 0x02704aee, 2e54 */
    r[4] = r[5];
L_04af0: /* 0x02704af0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04af2: /* 0x02704af2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04af4: /* 0x02704af4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04af6: /* 0x02704afa, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_04afc: /* 0x02704afc, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_04afe: /* 0x02704b00, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_04b02: /* 0x02704b02, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04b04: /* 0x02704b04, 1908 */
    condition = fumu_condition(c, 12);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_04b14; }
    goto L_04b08;
L_04b06: /* 0x02704b06, 2e14 */
    r[4] = r[1];
L_04b08: /* 0x02704b08, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04b0a: /* 0x02704b0a, a541 */
    r[1] = (unsigned char)r[4];
L_04b0c: /* 0x02704b0c, 6811 */
    fumu_sub(c, r[1], 0x00000001u);
L_04b0e: /* 0x02704b0e, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_04b16; }
    goto L_04b12;
L_04b10: /* 0x02704b10, 2e24 */
    r[4] = r[2];
L_04b12: /* 0x02704b12, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_04b14: /* 0x02704b14, 2e24 */
    r[4] = r[2];
L_04b16: /* 0x02704b16, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04b18: /* 0x02704b18, a542 */
    r[2] = (unsigned char)r[4];
L_04b1a: /* 0x02704b1a, 6822 */
    fumu_sub(c, r[2], 0x00000002u);
L_04b1c: /* 0x02704b1c, 16bb */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_04a92; }
L_04b1e: /* 0x02704b1e, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_04b20: /* 0x02704b20, 3404 */
    fumu_store8(r[0] + 0x00000000u, r[4]);
L_04b22: /* 0x02704b24, 6ea4 */
    r[4] = 0x000000aau;
L_04b26: /* 0x02704b26, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_04b28: /* 0x02704b28, 1802 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_04b2c; }
L_04b2a: /* 0x02704b2a, 2e14 */
    r[4] = r[1];
L_04b2c: /* 0x02704b2c, 8001 */
    c->sp += 4;
L_04b2e: /* 0x02704b2e, 0243 */
    fumu_popn(c, 3);
L_04b30: /* 0x02704b30, 0640 */
    c->sp += 4;
    return;
    oracle_04b32(c, 0x02704b32u); return;
}
