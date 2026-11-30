#include "functions.h"

/* Original 0x02710872: draw_optional_resource_frame */
void oracle_10872(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02710872u: goto L_10872;
    default: fumu_fault(entry); return;
    }
L_10872: /* 0x02710872, 0203 */
    fumu_pushn(c, 3);
L_10874: /* 0x02710874, 8404 */
    c->sp -= 16;
L_10876: /* 0x02710876, a566 */
    r[6] = (unsigned char)r[6];
L_10878: /* 0x02710878, a577 */
    r[7] = (unsigned char)r[7];
L_1087a: /* 0x0271087a, a588 */
    r[8] = (unsigned char)r[8];
L_1087c: /* 0x0271087c, 4641 */
    r[1] = fumu_load8(c->sp + 0x00000024u);
L_1087e: /* 0x0271087e, 4682 */
    r[2] = fumu_load8(c->sp + 0x00000028u);
L_10880: /* 0x02710884, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_10886: /* 0x02710886, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_10888: /* 0x02710888, 1b50 */
    condition = fumu_condition(c, 13);
    r[3] = (unsigned char)r[9]; /* delay slot */
    if (condition) { goto L_10928; }
    goto L_1088c;
L_1088a: /* 0x0271088a, a593 */
    r[3] = (unsigned char)r[9];
L_1088c: /* 0x02710890, 1cad */
    fumu_push(c, 0x02710892u);
    oracle_109ea(c, 0x027109eau);
L_10892: /* 0x02710892, 2e45 */
    r[5] = r[4];
L_10894: /* 0x02710898, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_1089a: /* 0x0271089a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1089c: /* 0x0271089c, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_108a6; }
L_1089e: /* 0x027108a2, 34f0 */
    fumu_store8(r[15] + 0x0271675cu, r[0]);
L_108a4: /* 0x027108a4, 1e42 */
    goto L_10928;
L_108a6: /* 0x027108a8, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000002u);
L_108aa: /* 0x027108ac, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000003u);
L_108ae: /* 0x027108b0, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000004u);
L_108b2: /* 0x027108b4, 2450 */
    r[0] = fumu_load8(r[5] + 0x00000005u);
L_108b6: /* 0x027108b6, 2a34 */
    fumu_sub(c, r[4], r[3]);
L_108b8: /* 0x027108b8, 1738 */
    condition = fumu_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_10928; }
    goto L_108bc;
L_108ba: /* 0x027108ba, 2e14 */
    r[4] = r[1];
L_108bc: /* 0x027108bc, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_108be: /* 0x027108be, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_108c0: /* 0x027108c0, a548 */
    r[8] = (unsigned char)r[4];
L_108c2: /* 0x027108c2, 2e24 */
    r[4] = r[2];
L_108c4: /* 0x027108c4, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_108c6: /* 0x027108c6, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_108c8: /* 0x027108c8, a54a */
    r[10] = (unsigned char)r[4];
L_108ca: /* 0x027108ca, 2e69 */
    r[9] = r[6];
L_108cc: /* 0x027108cc, 2e64 */
    r[4] = r[6];
L_108ce: /* 0x027108ce, 7034 */
    r[4] = r[4] & 0x00000003u; fumu_nz(c, r[4]);
L_108d0: /* 0x027108d0, 1903 */
    condition = fumu_condition(c, 12);
    r[9] = r[9] >> 2; fumu_nz(c, r[9]); /* delay slot */
    if (condition) { goto L_108d6; }
    goto L_108d4;
L_108d2: /* 0x027108d2, 8829 */
    r[9] = r[9] >> 2; fumu_nz(c, r[9]);
L_108d4: /* 0x027108d4, 6019 */
    r[9] = fumu_add(c, r[9], 0x00000001u);
L_108d6: /* 0x027108d6, a679 */
    fumu_multiply(c, r[9], r[7], 1);
L_108d8: /* 0x027108d8, a424 */
    r[4] = c->alr;
L_108da: /* 0x027108da, ad49 */
    r[9] = (unsigned short)r[4];
L_108dc: /* 0x027108dc, 2e04 */
    r[4] = r[0];
L_108de: /* 0x027108de, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_108e0: /* 0x027108e0, aa49 */
    fumu_multiply(c, r[9], r[4], 2);
L_108e2: /* 0x027108e2, a424 */
    r[4] = c->alr;
L_108e4: /* 0x027108e4, ad49 */
    r[9] = (unsigned short)r[4];
L_108e6: /* 0x027108e6, a639 */
    fumu_multiply(c, r[9], r[3], 1);
L_108e8: /* 0x027108e8, a424 */
    r[4] = c->alr;
L_108ea: /* 0x027108ea, ad49 */
    r[9] = (unsigned short)r[4];
L_108ec: /* 0x027108ec, 6065 */
    r[5] = fumu_add(c, r[5], 0x00000006u);
L_108ee: /* 0x027108ee, 6840 */
    fumu_sub(c, r[0], 0x00000004u);
L_108f0: /* 0x027108f0, 1b13 */
    condition = fumu_condition(c, 13);
    r[5] = fumu_add(c, r[5], r[9]); /* delay slot */
    if (condition) { goto L_10916; }
    goto L_108f4;
L_108f2: /* 0x027108f2, 2295 */
    r[5] = fumu_add(c, r[5], r[9]);
L_108f4: /* 0x027108f4, 2e89 */
    r[9] = r[8];
L_108f6: /* 0x027108f6, 2619 */
    r[9] = fumu_sub(c, r[9], r[1]);
L_108f8: /* 0x027108f8, 2ea4 */
    r[4] = r[10];
L_108fa: /* 0x027108fa, 2624 */
    r[4] = fumu_sub(c, r[4], r[2]);
L_108fc: /* 0x027108fc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_108fe: /* 0x027108fe, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_10900: /* 0x02710900, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_10902: /* 0x02710902, 6c04 */
    r[4] = 0x00000000u;
L_10904: /* 0x02710904, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_10906: /* 0x02710906, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_10908: /* 0x02710908, 2e17 */
    r[7] = r[1];
L_1090a: /* 0x0271090a, 2e28 */
    r[8] = r[2];
L_1090c: /* 0x02710910, 1d98 */
    fumu_push(c, 0x02710914u);
    r[9] = fumu_add(c, r[9], 0x00000001u); /* delay slot */
    oracle_13c40(c, 0x02713c40u);
    goto L_10914;
L_10912: /* 0x02710912, 6019 */
    r[9] = fumu_add(c, r[9], 0x00000001u);
L_10914: /* 0x02710914, 1e0a */
    goto L_10928;
L_10916: /* 0x02710916, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_10918: /* 0x02710918, 6c04 */
    r[4] = 0x00000000u;
L_1091a: /* 0x0271091a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_1091c: /* 0x0271091c, 2e16 */
    r[6] = r[1];
L_1091e: /* 0x0271091e, 2e27 */
    r[7] = r[2];
L_10920: /* 0x02710924, 1d1b */
    fumu_push(c, 0x02710928u);
    r[9] = r[10]; /* delay slot */
    oracle_13b5a(c, 0x02713b5au);
    goto L_10928;
L_10926: /* 0x02710926, 2ea9 */
    r[9] = r[10];
L_10928: /* 0x02710928, 8004 */
    c->sp += 16;
L_1092a: /* 0x0271092a, 0243 */
    fumu_popn(c, 3);
L_1092c: /* 0x0271092c, 0640 */
    c->sp += 4;
    return;
    oracle_1092e(c, 0x0271092eu); return;
}
