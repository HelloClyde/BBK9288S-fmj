#include "functions.h"

/* Original 0x02703a10: draw_party_command_panel */
void oracle_03a10(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02703a10u: goto L_03a10;
    default: fumu_fault(entry); return;
    }
L_03a10: /* 0x02703a10, 0202 */
    fumu_pushn(c, 2);
L_03a12: /* 0x02703a12, 8402 */
    c->sp -= 8;
L_03a14: /* 0x02703a14, a566 */
    r[6] = (unsigned char)r[6];
L_03a16: /* 0x02703a1a, 24f2 */
    r[2] = fumu_load8(r[15] + 0x0271675cu);
L_03a1c: /* 0x02703a1c, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_03a1e: /* 0x02703a1e, 1b67 */
    condition = fumu_condition(c, 13);
    r[9] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_03aec; }
    goto L_03a22;
L_03a20: /* 0x02703a20, a579 */
    r[9] = (unsigned char)r[7];
L_03a22: /* 0x02703a22, 2e60 */
    r[0] = r[6];
L_03a24: /* 0x02703a24, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_03a26: /* 0x02703a26, 2260 */
    r[0] = fumu_add(c, r[0], r[6]);
L_03a28: /* 0x02703a28, 8c30 */
    r[0] = r[0] << 3; fumu_nz(c, r[0]);
L_03a2a: /* 0x02703a2a, 2e04 */
    r[4] = r[0];
L_03a2c: /* 0x02703a30, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_03a32: /* 0x02703a32, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03a34: /* 0x02703a36, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000001u);
L_03a38: /* 0x02703a3c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02717000u);
L_03a3e: /* 0x02703a3e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_03a40: /* 0x02703a44, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02717004u);
L_03a46: /* 0x02703a46, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_03a48: /* 0x02703a48, 6cb6 */
    r[6] = 0x0000000bu;
L_03a4a: /* 0x02703a4a, 6c27 */
    r[7] = 0x00000002u;
L_03a4c: /* 0x02703a50, 1d8a */
    fumu_push(c, 0x02703a54u);
    r[8] = 0x00000001u; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_03a54;
L_03a52: /* 0x02703a52, 6c18 */
    r[8] = 0x00000001u;
L_03a54: /* 0x02703a58, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02717001u);
L_03a5a: /* 0x02703a5a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_03a5c: /* 0x02703a60, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02717005u);
L_03a62: /* 0x02703a62, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_03a64: /* 0x02703a64, 6cb6 */
    r[6] = 0x0000000bu;
L_03a66: /* 0x02703a66, 6c27 */
    r[7] = 0x00000002u;
L_03a68: /* 0x02703a68, 2e78 */
    r[8] = r[7];
L_03a6a: /* 0x02703a6e, 1d7b */
    fumu_push(c, 0x02703a72u);
    r[9] = r[2]; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_03a72;
L_03a70: /* 0x02703a70, 2e29 */
    r[9] = r[2];
L_03a72: /* 0x02703a76, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271700cu);
L_03a78: /* 0x02703a7c, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02717001u);
L_03a7e: /* 0x02703a7e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03a80: /* 0x02703a80, a544 */
    r[4] = (unsigned char)r[4];
L_03a82: /* 0x02703a82, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_03a84: /* 0x02703a88, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02717014u);
L_03a8a: /* 0x02703a8e, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02717005u);
L_03a90: /* 0x02703a90, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03a92: /* 0x02703a92, a544 */
    r[4] = (unsigned char)r[4];
L_03a94: /* 0x02703a94, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_03a96: /* 0x02703a96, 6cb6 */
    r[6] = 0x0000000bu;
L_03a98: /* 0x02703a98, 6c17 */
    r[7] = 0x00000001u;
L_03a9a: /* 0x02703a9a, 2e18 */
    r[8] = r[1];
L_03a9c: /* 0x02703aa0, 1d62 */
    fumu_push(c, 0x02703aa4u);
    r[9] = 0x00000007u; /* delay slot */
    oracle_05764(c, 0x02705764u);
    goto L_03aa4;
L_03aa2: /* 0x02703aa2, 6c79 */
    r[9] = 0x00000007u;
L_03aa4: /* 0x02703aa8, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716904u);
L_03aaa: /* 0x02703aaa, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_03aac: /* 0x02703aac, 3000 */
    r[0] = fumu_load32(r[0] + 0x00000000u);
L_03aae: /* 0x02703ab0, 2c07 */
    r[7] = fumu_load16(r[0] + 0x00000008u);
L_03ab2: /* 0x02703ab6, 1d1e */
    fumu_push(c, 0x02703abau);
    r[6] = r[2]; /* delay slot */
    oracle_03af2(c, 0x02703af2u);
    goto L_03aba;
L_03ab8: /* 0x02703ab8, 2e26 */
    r[6] = r[2];
L_03aba: /* 0x02703abc, 2c07 */
    r[7] = fumu_load16(r[0] + 0x00000006u);
L_03abe: /* 0x02703ac2, 1d18 */
    fumu_push(c, 0x02703ac6u);
    r[6] = 0x00000001u; /* delay slot */
    oracle_03af2(c, 0x02703af2u);
    goto L_03ac6;
L_03ac4: /* 0x02703ac4, 6c16 */
    r[6] = 0x00000001u;
L_03ac6: /* 0x02703ac8, 2c07 */
    r[7] = fumu_load16(r[0] + 0x0000000cu);
L_03aca: /* 0x02703ace, 1d12 */
    fumu_push(c, 0x02703ad2u);
    r[6] = 0x00000002u; /* delay slot */
    oracle_03af2(c, 0x02703af2u);
    goto L_03ad2;
L_03ad0: /* 0x02703ad0, 6c26 */
    r[6] = 0x00000002u;
L_03ad2: /* 0x02703ad4, 2c07 */
    r[7] = fumu_load16(r[0] + 0x0000000au);
L_03ad6: /* 0x02703ada, 1d0c */
    fumu_push(c, 0x02703adeu);
    r[6] = 0x00000003u; /* delay slot */
    oracle_03af2(c, 0x02703af2u);
    goto L_03ade;
L_03adc: /* 0x02703adc, 6c36 */
    r[6] = 0x00000003u;
L_03ade: /* 0x02703ae2, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_03ae4: /* 0x02703ae8, 1de7 */
    fumu_push(c, 0x02703aecu);
    r[7] = r[2]; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_03aec;
L_03aea: /* 0x02703aea, 2e27 */
    r[7] = r[2];
L_03aec: /* 0x02703aec, 8002 */
    c->sp += 8;
L_03aee: /* 0x02703aee, 0242 */
    fumu_popn(c, 2);
L_03af0: /* 0x02703af0, 0640 */
    c->sp += 4;
    return;
    oracle_03af2(c, 0x02703af2u); return;
}
