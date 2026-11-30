#include "functions.h"

/* Original 0x0270b7a6: 人物 / 限制人物、敌人属性并约束当前生命法力 */
void oracle_0b7a6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270b7a6u: goto L_0b7a6;
    default: fumu_fault(entry); return;
    }
L_0b7a6: /* 0x0270b7aa, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0b7ac: /* 0x0270b7ac, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b7ae: /* 0x0270b7b0, 1bb5 */
    condition = fumu_condition(c, 13);
    r[7] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_0b91a; }
    goto L_0b7b4;
L_0b7b2: /* 0x0270b7b2, a577 */
    r[7] = (unsigned char)r[7];
L_0b7b4: /* 0x0270b7b4, 6817 */
    fumu_sub(c, r[7], 0x00000001u);
L_0b7b6: /* 0x0270b7b6, 1a68 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0b886; }
L_0b7b8: /* 0x0270b7ba, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000006u);
L_0b7bc: /* 0x0270b7be, 6a74 */
    fumu_sub(c, r[4], 0x000003e7u);
L_0b7c0: /* 0x0270b7c0, 1706 */
    condition = fumu_condition(c, 11);
    r[7] = r[6]; /* delay slot */
    if (condition) { goto L_0b7cc; }
    goto L_0b7c4;
L_0b7c2: /* 0x0270b7c2, 2e67 */
    r[7] = r[6];
L_0b7c4: /* 0x0270b7c6, 6e74 */
    r[4] = 0x000003e7u;
L_0b7c8: /* 0x0270b7ca, 3864 */
    fumu_store16(r[6] + 0x00000006u, r[4]);
L_0b7cc: /* 0x0270b7ce, 2c74 */
    r[4] = fumu_load16(r[7] + 0x00000008u);
L_0b7d0: /* 0x0270b7d2, 6a74 */
    fumu_sub(c, r[4], 0x000003e7u);
L_0b7d4: /* 0x0270b7d4, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b7de; }
L_0b7d6: /* 0x0270b7d8, 6e74 */
    r[4] = 0x000003e7u;
L_0b7da: /* 0x0270b7dc, 3874 */
    fumu_store16(r[7] + 0x00000008u, r[4]);
L_0b7de: /* 0x0270b7e0, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000008u);
L_0b7e2: /* 0x0270b7e4, 2c74 */
    r[4] = fumu_load16(r[7] + 0x00000006u);
L_0b7e6: /* 0x0270b7e6, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0b7e8: /* 0x0270b7e8, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b7f2; }
L_0b7ea: /* 0x0270b7ec, 2c74 */
    r[4] = fumu_load16(r[7] + 0x00000006u);
L_0b7ee: /* 0x0270b7f0, 3874 */
    fumu_store16(r[7] + 0x00000008u, r[4]);
L_0b7f2: /* 0x0270b7f4, 2c74 */
    r[4] = fumu_load16(r[7] + 0x0000000au);
L_0b7f6: /* 0x0270b7f8, 6a74 */
    fumu_sub(c, r[4], 0x000003e7u);
L_0b7fa: /* 0x0270b7fa, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b804; }
L_0b7fc: /* 0x0270b7fe, 6e74 */
    r[4] = 0x000003e7u;
L_0b800: /* 0x0270b802, 3874 */
    fumu_store16(r[7] + 0x0000000au, r[4]);
L_0b804: /* 0x0270b806, 2c74 */
    r[4] = fumu_load16(r[7] + 0x0000000cu);
L_0b808: /* 0x0270b80a, 6a74 */
    fumu_sub(c, r[4], 0x000003e7u);
L_0b80c: /* 0x0270b80c, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b816; }
L_0b80e: /* 0x0270b810, 6e74 */
    r[4] = 0x000003e7u;
L_0b812: /* 0x0270b814, 3874 */
    fumu_store16(r[7] + 0x0000000cu, r[4]);
L_0b816: /* 0x0270b818, 2c75 */
    r[5] = fumu_load16(r[7] + 0x0000000cu);
L_0b81a: /* 0x0270b81c, 2c74 */
    r[4] = fumu_load16(r[7] + 0x0000000au);
L_0b81e: /* 0x0270b81e, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0b820: /* 0x0270b820, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b82a; }
L_0b822: /* 0x0270b824, 2c74 */
    r[4] = fumu_load16(r[7] + 0x0000000au);
L_0b826: /* 0x0270b828, 3874 */
    fumu_store16(r[7] + 0x0000000cu, r[4]);
L_0b82a: /* 0x0270b82c, 2c74 */
    r[4] = fumu_load16(r[7] + 0x0000000eu);
L_0b82e: /* 0x0270b830, 6a74 */
    fumu_sub(c, r[4], 0x000003e7u);
L_0b832: /* 0x0270b832, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b83c; }
L_0b834: /* 0x0270b836, 6e74 */
    r[4] = 0x000003e7u;
L_0b838: /* 0x0270b83a, 3874 */
    fumu_store16(r[7] + 0x0000000eu, r[4]);
L_0b83c: /* 0x0270b83e, 2c74 */
    r[4] = fumu_load16(r[7] + 0x00000010u);
L_0b840: /* 0x0270b842, 6a74 */
    fumu_sub(c, r[4], 0x000003e7u);
L_0b844: /* 0x0270b844, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b84e; }
L_0b846: /* 0x0270b848, 6e74 */
    r[4] = 0x000003e7u;
L_0b84a: /* 0x0270b84c, 3874 */
    fumu_store16(r[7] + 0x00000010u, r[4]);
L_0b84e: /* 0x0270b850, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000016u);
L_0b852: /* 0x0270b854, 6a34 */
    fumu_sub(c, r[4], 0x00000063u);
L_0b856: /* 0x0270b856, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b860; }
L_0b858: /* 0x0270b85a, 6e34 */
    r[4] = 0x00000063u;
L_0b85c: /* 0x0270b85e, 3474 */
    fumu_store8(r[7] + 0x00000016u, r[4]);
L_0b860: /* 0x0270b862, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000017u);
L_0b864: /* 0x0270b866, 6a34 */
    fumu_sub(c, r[4], 0x00000063u);
L_0b868: /* 0x0270b868, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b872; }
L_0b86a: /* 0x0270b86c, 6e34 */
    r[4] = 0x00000063u;
L_0b86e: /* 0x0270b870, 3474 */
    fumu_store8(r[7] + 0x00000017u, r[4]);
L_0b872: /* 0x0270b874, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000018u);
L_0b876: /* 0x0270b878, 6a34 */
    fumu_sub(c, r[4], 0x00000063u);
L_0b87a: /* 0x0270b87a, 1650 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b91a; }
L_0b87c: /* 0x0270b87e, 6e34 */
    r[4] = 0x00000063u;
L_0b880: /* 0x0270b882, 3474 */
    fumu_store8(r[7] + 0x00000018u, r[4]);
L_0b884: /* 0x0270b884, 1e4b */
    goto L_0b91a;
L_0b886: /* 0x0270b888, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000001u);
L_0b88a: /* 0x0270b88c, 6a34 */
    fumu_sub(c, r[4], 0x00000063u);
L_0b88e: /* 0x0270b88e, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b898; }
L_0b890: /* 0x0270b892, 6e34 */
    r[4] = 0x00000063u;
L_0b894: /* 0x0270b896, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_0b898: /* 0x0270b89a, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000002u);
L_0b89c: /* 0x0270b89e, 6a34 */
    fumu_sub(c, r[4], 0x00000063u);
L_0b8a0: /* 0x0270b8a0, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b8aa; }
L_0b8a2: /* 0x0270b8a4, 6e34 */
    r[4] = 0x00000063u;
L_0b8a6: /* 0x0270b8a8, 3464 */
    fumu_store8(r[6] + 0x00000002u, r[4]);
L_0b8aa: /* 0x0270b8ac, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000003u);
L_0b8ae: /* 0x0270b8b0, 6a34 */
    fumu_sub(c, r[4], 0x00000063u);
L_0b8b2: /* 0x0270b8b2, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b8bc; }
L_0b8b4: /* 0x0270b8b6, 6e34 */
    r[4] = 0x00000063u;
L_0b8b8: /* 0x0270b8ba, 3464 */
    fumu_store8(r[6] + 0x00000003u, r[4]);
L_0b8bc: /* 0x0270b8be, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000004u);
L_0b8c0: /* 0x0270b8c2, 6a34 */
    fumu_sub(c, r[4], 0x00000063u);
L_0b8c4: /* 0x0270b8c4, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b8ce; }
L_0b8c6: /* 0x0270b8c8, 6e34 */
    r[4] = 0x00000063u;
L_0b8ca: /* 0x0270b8cc, 3464 */
    fumu_store8(r[6] + 0x00000004u, r[4]);
L_0b8ce: /* 0x0270b8d0, 2c65 */
    r[5] = fumu_load16(r[6] + 0x00000008u);
L_0b8d2: /* 0x0270b8d4, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000006u);
L_0b8d6: /* 0x0270b8d6, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0b8d8: /* 0x0270b8d8, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b8e2; }
L_0b8da: /* 0x0270b8dc, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000006u);
L_0b8de: /* 0x0270b8e0, 3864 */
    fumu_store16(r[6] + 0x00000008u, r[4]);
L_0b8e2: /* 0x0270b8e4, 2c65 */
    r[5] = fumu_load16(r[6] + 0x0000000cu);
L_0b8e6: /* 0x0270b8e8, 2c64 */
    r[4] = fumu_load16(r[6] + 0x0000000au);
L_0b8ea: /* 0x0270b8ea, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0b8ec: /* 0x0270b8ec, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b8f6; }
L_0b8ee: /* 0x0270b8f0, 2c64 */
    r[4] = fumu_load16(r[6] + 0x0000000au);
L_0b8f2: /* 0x0270b8f4, 3864 */
    fumu_store16(r[6] + 0x0000000cu, r[4]);
L_0b8f6: /* 0x0270b8f8, 2c64 */
    r[4] = fumu_load16(r[6] + 0x0000000eu);
L_0b8fa: /* 0x0270b8fc, 6a74 */
    fumu_sub(c, r[4], 0x000003e7u);
L_0b8fe: /* 0x0270b8fe, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b908; }
L_0b900: /* 0x0270b902, 6e74 */
    r[4] = 0x000003e7u;
L_0b904: /* 0x0270b906, 3864 */
    fumu_store16(r[6] + 0x0000000eu, r[4]);
L_0b908: /* 0x0270b90a, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000010u);
L_0b90c: /* 0x0270b90e, 6a74 */
    fumu_sub(c, r[4], 0x000003e7u);
L_0b910: /* 0x0270b910, 1605 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b91a; }
L_0b912: /* 0x0270b914, 6e74 */
    r[4] = 0x000003e7u;
L_0b916: /* 0x0270b918, 3864 */
    fumu_store16(r[6] + 0x00000010u, r[4]);
L_0b91a: /* 0x0270b91a, 0640 */
    c->sp += 4;
    return;
    oracle_0b91c(c, 0x0270b91cu); return;
}
