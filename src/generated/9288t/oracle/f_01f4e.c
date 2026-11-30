#include "functions.h"

/* Original 0x02701f4e: 战斗效果 / run_party_physical_attack */
void oracle_01f4e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02701f4eu: goto L_01f4e;
    default: fumu_fault(entry); return;
    }
L_01f4e: /* 0x02701f52, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_01f54: /* 0x02701f54, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01f56: /* 0x02701f56, 1b1b */
    condition = fumu_condition(c, 13);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_01f8c; }
    goto L_01f5a;
L_01f58: /* 0x02701f58, a566 */
    r[6] = (unsigned char)r[6];
L_01f5a: /* 0x02701f5a, 2e64 */
    r[4] = r[6];
L_01f5c: /* 0x02701f5c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_01f5e: /* 0x02701f5e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_01f60: /* 0x02701f60, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_01f62: /* 0x02701f66, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_01f68: /* 0x02701f68, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01f6a: /* 0x02701f6a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_01f6c: /* 0x02701f6e, 2c47 */
    r[7] = fumu_load16(r[4] + 0x0000000eu);
L_01f70: /* 0x02701f70, 2e64 */
    r[4] = r[6];
L_01f72: /* 0x02701f72, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_01f74: /* 0x02701f74, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_01f76: /* 0x02701f76, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_01f78: /* 0x02701f7c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163a0u);
L_01f7e: /* 0x02701f7e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_01f80: /* 0x02701f80, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000000u);
L_01f82: /* 0x02701f82, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_01f84: /* 0x02701f88, 1de6 */
    fumu_push(c, 0x02701f8cu);
    r[7] = (unsigned short)r[7]; /* delay slot */
    oracle_02354(c, 0x02702354u);
    goto L_01f8c;
L_01f8a: /* 0x02701f8a, ad77 */
    r[7] = (unsigned short)r[7];
L_01f8c: /* 0x02701f8c, 0640 */
    c->sp += 4;
    return;
    oracle_01f8e(c, 0x02701f8eu); return;
}
