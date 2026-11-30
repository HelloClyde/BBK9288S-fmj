#include "functions.h"

/* Original 0x0270fbd0: 战斗 / count_level_advances */
void oracle_0fbd0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270fbd0u: goto L_0fbd0;
    default: fumu_fault(entry); return;
    }
L_0fbd0: /* 0x0270fbd0, a566 */
    r[6] = (unsigned char)r[6];
L_0fbd2: /* 0x0270fbd2, a577 */
    r[7] = (unsigned char)r[7];
L_0fbd4: /* 0x0270fbd4, 6c04 */
    r[4] = 0x00000000u;
L_0fbd6: /* 0x0270fbd6, 3894 */
    fumu_store16(r[9] + 0x00000000u, r[4]);
L_0fbd8: /* 0x0270fbd8, 2e64 */
    r[4] = r[6];
L_0fbda: /* 0x0270fbda, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0fbdc: /* 0x0270fbdc, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0fbde: /* 0x0270fbde, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0fbe0: /* 0x0270fbe4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0fbe6: /* 0x0270fbe6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0fbe8: /* 0x0270fbe8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0fbea: /* 0x0270fbec, 2c4a */
    r[10] = fumu_load16(r[4] + 0x00000012u);
L_0fbee: /* 0x0270fbee, 244b */
    r[11] = fumu_load8(r[4] + 0x00000000u);
L_0fbf0: /* 0x0270fbf0, 1f0d */
    r[6] = r[11]; /* delay slot */
    goto L_0fc0a;
L_0fbf2: /* 0x0270fbf2, 2eb6 */
    r[6] = r[11];
L_0fbf4: /* 0x0270fbf4, 1310 */
    condition = fumu_condition(c, 9);
    r[4] = r[10]; /* delay slot */
    if (condition) { goto L_0fc14; }
    goto L_0fbf8;
L_0fbf6: /* 0x0270fbf6, 2ea4 */
    r[4] = r[10];
L_0fbf8: /* 0x0270fbfa, 2c85 */
    r[5] = fumu_load16(r[8] + 0x0000000eu);
L_0fbfc: /* 0x0270fbfc, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0fbfe: /* 0x0270fbfe, ad4a */
    r[10] = (unsigned short)r[4];
L_0fc00: /* 0x0270fc00, 3895 */
    fumu_store16(r[9] + 0x00000000u, r[5]);
L_0fc02: /* 0x0270fc02, 6148 */
    r[8] = fumu_add(c, r[8], 0x00000014u);
L_0fc04: /* 0x0270fc04, 2e64 */
    r[4] = r[6];
L_0fc06: /* 0x0270fc06, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0fc08: /* 0x0270fc08, a546 */
    r[6] = (unsigned char)r[4];
L_0fc0a: /* 0x0270fc0c, 2c84 */
    r[4] = fumu_load16(r[8] + 0x0000000eu);
L_0fc0e: /* 0x0270fc0e, 2a4a */
    fumu_sub(c, r[10], r[4]);
L_0fc10: /* 0x0270fc10, 11f2 */
    condition = fumu_condition(c, 8);
    fumu_sub(c, r[6], r[7]); /* delay slot */
    if (condition) { goto L_0fbf4; }
    goto L_0fc14;
L_0fc12: /* 0x0270fc12, 2a76 */
    fumu_sub(c, r[6], r[7]);
L_0fc14: /* 0x0270fc14, 2e64 */
    r[4] = r[6];
L_0fc16: /* 0x0270fc16, 26b4 */
    r[4] = fumu_sub(c, r[4], r[11]);
L_0fc18: /* 0x0270fc18, a544 */
    r[4] = (unsigned char)r[4];
L_0fc1a: /* 0x0270fc1a, 0640 */
    c->sp += 4;
    return;
    oracle_0fc1c(c, 0x0270fc1cu); return;
}
