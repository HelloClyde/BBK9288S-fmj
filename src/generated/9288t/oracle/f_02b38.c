#include "functions.h"

/* Original 0x02702b38: 战斗效果 / apply_party_regeneration */
void oracle_02b38(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02702b38u: goto L_02b38;
    default: fumu_fault(entry); return;
    }
L_02b38: /* 0x02702b38, 0201 */
    fumu_pushn(c, 1);
L_02b3a: /* 0x02702b3a, 8402 */
    c->sp -= 8;
L_02b3c: /* 0x02702b40, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_02b42: /* 0x02702b42, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02b44: /* 0x02702b44, 1b42 */
    condition = fumu_condition(c, 13);
    r[1] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_02bc8; }
    goto L_02b48;
L_02b46: /* 0x02702b46, a561 */
    r[1] = (unsigned char)r[6];
L_02b48: /* 0x02702b48, 2e14 */
    r[4] = r[1];
L_02b4a: /* 0x02702b4a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_02b4c: /* 0x02702b4c, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_02b4e: /* 0x02702b4e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02b50: /* 0x02702b54, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_02b56: /* 0x02702b56, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02b58: /* 0x02702b58, 3040 */
    r[0] = fumu_load32(r[4] + 0x00000000u);
L_02b5a: /* 0x02702b5c, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000004u);
L_02b5e: /* 0x02702b5e, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_02b60: /* 0x02702b60, ad45 */
    r[5] = (unsigned short)r[4];
L_02b62: /* 0x02702b62, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_02b64: /* 0x02702b64, 1817 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_02b92; }
L_02b66: /* 0x02702b68, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_02b6a: /* 0x02702b6a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_02b6c: /* 0x02702b6c, 2e54 */
    r[4] = r[5];
L_02b6e: /* 0x02702b6e, ad44 */
    r[4] = (unsigned short)r[4];
L_02b70: /* 0x02702b72, 2c05 */
    r[5] = fumu_load16(r[0] + 0x00000006u);
L_02b74: /* 0x02702b74, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_02b76: /* 0x02702b76, 1602 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_02b7a; }
L_02b78: /* 0x02702b78, 2e54 */
    r[4] = r[5];
L_02b7a: /* 0x02702b7c, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_02b7e: /* 0x02702b7e, 6c19 */
    r[9] = 0x00000001u;
L_02b80: /* 0x02702b80, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_02b82: /* 0x02702b84, 6eb6 */
    r[6] = 0x0000002bu;
L_02b86: /* 0x02702b86, a417 */
    r[7] = c->sp;
L_02b88: /* 0x02702b88, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_02b8a: /* 0x02702b8e, 1d0f */
    fumu_push(c, 0x02702b92u);
    r[8] = r[1]; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_02b92;
L_02b90: /* 0x02702b90, 2e18 */
    r[8] = r[1];
L_02b92: /* 0x02702b94, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000005u);
L_02b96: /* 0x02702b96, 5825 */
    fumu_store16(c->sp + 0x00000004u, r[5]);
L_02b98: /* 0x02702b98, ad54 */
    r[4] = (unsigned short)r[5];
L_02b9a: /* 0x02702b9a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02b9c: /* 0x02702b9c, 1816 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_02bc8; }
L_02b9e: /* 0x02702ba0, 2c04 */
    r[4] = fumu_load16(r[0] + 0x0000000cu);
L_02ba2: /* 0x02702ba2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02ba4: /* 0x02702ba4, ad44 */
    r[4] = (unsigned short)r[4];
L_02ba6: /* 0x02702ba8, 2c05 */
    r[5] = fumu_load16(r[0] + 0x0000000au);
L_02baa: /* 0x02702baa, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_02bac: /* 0x02702bac, 1602 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_02bb0; }
L_02bae: /* 0x02702bae, 2e54 */
    r[4] = r[5];
L_02bb0: /* 0x02702bb2, 3804 */
    fumu_store16(r[0] + 0x0000000cu, r[4]);
L_02bb4: /* 0x02702bb4, 6c19 */
    r[9] = 0x00000001u;
L_02bb6: /* 0x02702bb6, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_02bb8: /* 0x02702bba, 6eb6 */
    r[6] = 0x0000002bu;
L_02bbc: /* 0x02702bbc, a417 */
    r[7] = c->sp;
L_02bbe: /* 0x02702bbe, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_02bc0: /* 0x02702bc4, 1df4 */
    fumu_push(c, 0x02702bc8u);
    r[8] = r[1]; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_02bc8;
L_02bc6: /* 0x02702bc6, 2e18 */
    r[8] = r[1];
L_02bc8: /* 0x02702bc8, 8002 */
    c->sp += 8;
L_02bca: /* 0x02702bca, 0241 */
    fumu_popn(c, 1);
L_02bcc: /* 0x02702bcc, 0640 */
    c->sp += 4;
    return;
    oracle_02bce(c, 0x02702bceu); return;
}
