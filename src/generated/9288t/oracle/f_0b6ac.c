#include "functions.h"

/* Original 0x0270b6ac: 战斗 / adjust_combat_attribute */
void oracle_0b6ac(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270b6acu: goto L_0b6ac;
    case 0x0270b6d4u: goto L_0b6d4;
    case 0x0270b6dau: goto L_0b6da;
    case 0x0270b6e0u: goto L_0b6e0;
    case 0x0270b6e6u: goto L_0b6e6;
    case 0x0270b6ecu: goto L_0b6ec;
    case 0x0270b6f2u: goto L_0b6f2;
    case 0x0270b6f8u: goto L_0b6f8;
    default: fumu_fault(entry); return;
    }
L_0b6ac: /* 0x0270b6ac, a564 */
    r[4] = (unsigned char)r[6];
L_0b6ae: /* 0x0270b6ae, a577 */
    r[7] = (unsigned char)r[7];
L_0b6b0: /* 0x0270b6b4, 24f5 */
    r[5] = fumu_load8(r[15] + 0x0271675cu);
L_0b6b6: /* 0x0270b6b6, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0b6b8: /* 0x0270b6b8, 1b59 */
    condition = fumu_condition(c, 13);
    r[9] = (unsigned char)r[9]; /* delay slot */
    if (condition) { goto L_0b76a; }
    goto L_0b6bc;
L_0b6ba: /* 0x0270b6ba, a599 */
    r[9] = (unsigned char)r[9];
L_0b6bc: /* 0x0270b6bc, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_0b6be: /* 0x0270b6be, 1002 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_0b6c2; }
L_0b6c0: /* 0x0270b6c0, 6c15 */
    r[5] = 0x00000001u;
L_0b6c2: /* 0x0270b6c2, 6864 */
    fumu_sub(c, r[4], 0x00000006u);
L_0b6c4: /* 0x0270b6c4, 111c */
    condition = fumu_condition(c, 8);
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0b6fc; }
    goto L_0b6c8;
L_0b6c6: /* 0x0270b6c6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0b6c8: /* 0x0270b6cc, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717a3cu);
L_0b6ce: /* 0x0270b6ce, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0b6d0: /* 0x0270b6d0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0b6d2: /* 0x0270b6d2, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270b6acu: goto L_0b6ac;
    case 0x0270b6d4u: goto L_0b6d4;
    case 0x0270b6dau: goto L_0b6da;
    case 0x0270b6e0u: goto L_0b6e0;
    case 0x0270b6e6u: goto L_0b6e6;
    case 0x0270b6ecu: goto L_0b6ec;
    case 0x0270b6f2u: goto L_0b6f2;
    case 0x0270b6f8u: goto L_0b6f8;
    default: fumu_dispatch(c, target); return;
    }
L_0b6d4: /* 0x0270b6d4, 2e8a */
    r[10] = r[8];
L_0b6d6: /* 0x0270b6d6, 1f13 */
    r[10] = fumu_add(c, r[10], 0x00000006u); /* delay slot */
    goto L_0b6fc;
L_0b6d8: /* 0x0270b6d8, 606a */
    r[10] = fumu_add(c, r[10], 0x00000006u);
L_0b6da: /* 0x0270b6da, 2e8a */
    r[10] = r[8];
L_0b6dc: /* 0x0270b6dc, 1f10 */
    r[10] = fumu_add(c, r[10], 0x0000000au); /* delay slot */
    goto L_0b6fc;
L_0b6de: /* 0x0270b6de, 60aa */
    r[10] = fumu_add(c, r[10], 0x0000000au);
L_0b6e0: /* 0x0270b6e0, 2e8a */
    r[10] = r[8];
L_0b6e2: /* 0x0270b6e2, 1f0d */
    r[10] = fumu_add(c, r[10], 0x0000000eu); /* delay slot */
    goto L_0b6fc;
L_0b6e4: /* 0x0270b6e4, 60ea */
    r[10] = fumu_add(c, r[10], 0x0000000eu);
L_0b6e6: /* 0x0270b6e6, 2e8a */
    r[10] = r[8];
L_0b6e8: /* 0x0270b6e8, 1f0a */
    r[10] = fumu_add(c, r[10], 0x00000010u); /* delay slot */
    goto L_0b6fc;
L_0b6ea: /* 0x0270b6ea, 610a */
    r[10] = fumu_add(c, r[10], 0x00000010u);
L_0b6ec: /* 0x0270b6ec, 2e8b */
    r[11] = r[8];
L_0b6ee: /* 0x0270b6ee, 1f07 */
    r[11] = fumu_add(c, r[11], 0x00000016u); /* delay slot */
    goto L_0b6fc;
L_0b6f0: /* 0x0270b6f0, 616b */
    r[11] = fumu_add(c, r[11], 0x00000016u);
L_0b6f2: /* 0x0270b6f2, 2e8b */
    r[11] = r[8];
L_0b6f4: /* 0x0270b6f4, 1f04 */
    r[11] = fumu_add(c, r[11], 0x00000017u); /* delay slot */
    goto L_0b6fc;
L_0b6f6: /* 0x0270b6f6, 617b */
    r[11] = fumu_add(c, r[11], 0x00000017u);
L_0b6f8: /* 0x0270b6f8, 2e8b */
    r[11] = r[8];
L_0b6fa: /* 0x0270b6fa, 618b */
    r[11] = fumu_add(c, r[11], 0x00000018u);
L_0b6fc: /* 0x0270b6fc, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0b6fe: /* 0x0270b6fe, 191d */
    condition = fumu_condition(c, 12);
    r[4] = (int)(signed char)r[7]; /* delay slot */
    if (condition) { goto L_0b738; }
    goto L_0b702;
L_0b700: /* 0x0270b700, a174 */
    r[4] = (int)(signed char)r[7];
L_0b702: /* 0x0270b702, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b704: /* 0x0270b704, 0b0a */
    condition = fumu_condition(c, 5);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_0b718; }
    goto L_0b708;
L_0b706: /* 0x0270b706, 2e74 */
    r[4] = r[7];
L_0b708: /* 0x0270b70a, 6004 */
    r[4] = fumu_add(c, r[4], 0x00000080u);
L_0b70c: /* 0x0270b70c, a547 */
    r[7] = (unsigned char)r[4];
L_0b70e: /* 0x0270b70e, 6809 */
    fumu_sub(c, r[9], 0x00000000u);
L_0b710: /* 0x0270b710, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0b716; }
    goto L_0b714;
L_0b712: /* 0x0270b712, 6c04 */
    r[4] = 0x00000000u;
L_0b714: /* 0x0270b714, 6c14 */
    r[4] = 0x00000001u;
L_0b716: /* 0x0270b716, 2e49 */
    r[9] = r[4];
L_0b718: /* 0x0270b718, 6809 */
    fumu_sub(c, r[9], 0x00000000u);
L_0b71a: /* 0x0270b71a, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0b724; }
L_0b71c: /* 0x0270b71c, 2ca4 */
    r[4] = fumu_load16(r[10] + 0x00000000u);
L_0b71e: /* 0x0270b71e, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0b720: /* 0x0270b720, 38a4 */
    fumu_store16(r[10] + 0x00000000u, r[4]);
L_0b722: /* 0x0270b722, 1e24 */
    goto L_0b76a;
L_0b724: /* 0x0270b724, 2ca4 */
    r[4] = fumu_load16(r[10] + 0x00000000u);
L_0b726: /* 0x0270b726, 2a74 */
    fumu_sub(c, r[4], r[7]);
L_0b728: /* 0x0270b728, 1706 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0b734; }
    goto L_0b72c;
L_0b72a: /* 0x0270b72a, 6c04 */
    r[4] = 0x00000000u;
L_0b72c: /* 0x0270b72c, 2ca4 */
    r[4] = fumu_load16(r[10] + 0x00000000u);
L_0b72e: /* 0x0270b72e, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_0b730: /* 0x0270b730, 38a4 */
    fumu_store16(r[10] + 0x00000000u, r[4]);
L_0b732: /* 0x0270b732, 1e1c */
    goto L_0b76a;
L_0b734: /* 0x0270b734, 38a4 */
    fumu_store16(r[10] + 0x00000000u, r[4]);
L_0b736: /* 0x0270b736, 1e1a */
    goto L_0b76a;
L_0b738: /* 0x0270b738, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b73a: /* 0x0270b73a, 0b0a */
    condition = fumu_condition(c, 5);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_0b74e; }
    goto L_0b73e;
L_0b73c: /* 0x0270b73c, 2e74 */
    r[4] = r[7];
L_0b73e: /* 0x0270b740, 6004 */
    r[4] = fumu_add(c, r[4], 0x00000080u);
L_0b742: /* 0x0270b742, a547 */
    r[7] = (unsigned char)r[4];
L_0b744: /* 0x0270b744, 6809 */
    fumu_sub(c, r[9], 0x00000000u);
L_0b746: /* 0x0270b746, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0b74c; }
    goto L_0b74a;
L_0b748: /* 0x0270b748, 6c04 */
    r[4] = 0x00000000u;
L_0b74a: /* 0x0270b74a, 6c14 */
    r[4] = 0x00000001u;
L_0b74c: /* 0x0270b74c, 2e49 */
    r[9] = r[4];
L_0b74e: /* 0x0270b74e, 6809 */
    fumu_sub(c, r[9], 0x00000000u);
L_0b750: /* 0x0270b750, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0b75a; }
L_0b752: /* 0x0270b752, 24b4 */
    r[4] = fumu_load8(r[11] + 0x00000000u);
L_0b754: /* 0x0270b754, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_0b756: /* 0x0270b756, 1f09 */
    r[4] = r[7]; /* delay slot */
    goto L_0b768;
L_0b758: /* 0x0270b758, 2e74 */
    r[4] = r[7];
L_0b75a: /* 0x0270b75a, 24b4 */
    r[4] = fumu_load8(r[11] + 0x00000000u);
L_0b75c: /* 0x0270b75c, 2a74 */
    fumu_sub(c, r[4], r[7]);
L_0b75e: /* 0x0270b75e, 1604 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0b766; }
L_0b760: /* 0x0270b760, 24b4 */
    r[4] = fumu_load8(r[11] + 0x00000000u);
L_0b762: /* 0x0270b762, 1f03 */
    r[4] = fumu_sub(c, r[4], r[7]); /* delay slot */
    goto L_0b768;
L_0b764: /* 0x0270b764, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_0b766: /* 0x0270b766, 6c04 */
    r[4] = 0x00000000u;
L_0b768: /* 0x0270b768, 34b4 */
    fumu_store8(r[11] + 0x00000000u, r[4]);
L_0b76a: /* 0x0270b76a, 0640 */
    c->sp += 4;
    return;
    oracle_0b76c(c, 0x0270b76cu); return;
}
