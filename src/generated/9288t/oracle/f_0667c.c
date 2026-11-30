#include "functions.h"

/* Original 0x0270667c: 存档文件 / save_actor_identity_retry */
void oracle_0667c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270667cu: goto L_0667c;
    default: fumu_fault(entry); return;
    }
L_0667c: /* 0x0270667c, 0200 */
    fumu_pushn(c, 0);
L_0667e: /* 0x0270667e, a566 */
    r[6] = (unsigned char)r[6];
L_06680: /* 0x02706684, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168edu);
L_06686: /* 0x02706686, 2a64 */
    fumu_sub(c, r[4], r[6]);
L_06688: /* 0x02706688, 1915 */
    condition = fumu_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_066b2; }
    goto L_0668c;
L_0668a: /* 0x0270668a, 6c00 */
    r[0] = 0x00000000u;
L_0668c: /* 0x02706690, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_06692: /* 0x02706692, 2e04 */
    r[4] = r[0];
L_06694: /* 0x02706694, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_06696: /* 0x02706696, a540 */
    r[0] = (unsigned char)r[4];
L_06698: /* 0x02706698, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0669a: /* 0x0270669a, 111f */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000007u; /* delay slot */
    if (condition) { goto L_066d8; }
    goto L_0669e;
L_0669c: /* 0x0270669c, 6c74 */
    r[4] = 0x00000007u;
L_0669e: /* 0x0270669e, 2e04 */
    r[4] = r[0];
L_066a0: /* 0x027066a0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_066a2: /* 0x027066a2, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_066a4: /* 0x027066a4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_066a6: /* 0x027066a6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_066a8: /* 0x027066aa, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_066ac: /* 0x027066ac, 2a64 */
    fumu_sub(c, r[4], r[6]);
L_066ae: /* 0x027066ae, 1bf3 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_06694; }
    goto L_066b2;
L_066b0: /* 0x027066b0, 2e04 */
    r[4] = r[0];
L_066b2: /* 0x027066b2, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_066b4: /* 0x027066b4, 1112 */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000007u; /* delay slot */
    if (condition) { goto L_066d8; }
    goto L_066b8;
L_066b6: /* 0x027066b6, 6c74 */
    r[4] = 0x00000007u;
L_066b8: /* 0x027066bc, 1d72 */
    fumu_push(c, 0x027066c0u);
    r[6] = r[0]; /* delay slot */
    oracle_065a0(c, 0x027065a0u);
    goto L_066c0;
L_066be: /* 0x027066be, 2e06 */
    r[6] = r[0];
L_066c0: /* 0x027066c0, a544 */
    r[4] = (unsigned char)r[4];
L_066c2: /* 0x027066c2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_066c4: /* 0x027066c4, 1b10 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_066e4; }
    goto L_066c8;
L_066c6: /* 0x027066c6, 6c14 */
    r[4] = 0x00000001u;
L_066c8: /* 0x027066cc, 1d6a */
    fumu_push(c, 0x027066d0u);
    r[6] = r[0]; /* delay slot */
    oracle_065a0(c, 0x027065a0u);
    goto L_066d0;
L_066ce: /* 0x027066ce, 2e06 */
    r[6] = r[0];
L_066d0: /* 0x027066d0, a545 */
    r[5] = (unsigned char)r[4];
L_066d2: /* 0x027066d2, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_066d4: /* 0x027066d4, 1b07 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000010u; /* delay slot */
    if (condition) { goto L_066e2; }
    goto L_066d8;
L_066d6: /* 0x027066d6, 6d04 */
    r[4] = 0x00000010u;
L_066d8: /* 0x027066dc, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_066de: /* 0x027066de, 1f03 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_066e4;
L_066e0: /* 0x027066e0, 6c04 */
    r[4] = 0x00000000u;
L_066e2: /* 0x027066e2, 6c14 */
    r[4] = 0x00000001u;
L_066e4: /* 0x027066e4, 0240 */
    fumu_popn(c, 0);
L_066e6: /* 0x027066e6, 0640 */
    c->sp += 4;
    return;
    oracle_066e8(c, 0x027066e8u); return;
}
