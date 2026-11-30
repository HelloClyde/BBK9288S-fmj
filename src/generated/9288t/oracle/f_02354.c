#include "functions.h"

/* Original 0x02702354: 战斗效果 / resolve_party_physical_hit */
void oracle_02354(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02702354u: goto L_02354;
    default: fumu_fault(entry); return;
    }
L_02354: /* 0x02702354, 0203 */
    fumu_pushn(c, 3);
L_02356: /* 0x02702356, 8403 */
    c->sp -= 12;
L_02358: /* 0x02702358, a563 */
    r[3] = (unsigned char)r[6];
L_0235a: /* 0x0270235a, 2e34 */
    r[4] = r[3];
L_0235c: /* 0x0270235c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0235e: /* 0x02702362, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_02364: /* 0x02702364, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02366: /* 0x02702366, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_02368: /* 0x0270236a, 2442 */
    r[2] = fumu_load8(r[4] + 0x00000001u);
L_0236c: /* 0x0270236e, 6aa2 */
    fumu_sub(c, r[2], 0x000000aau);
L_02370: /* 0x02702370, 1b12 */
    condition = fumu_condition(c, 13);
    r[1] = (unsigned short)r[7]; /* delay slot */
    if (condition) { goto L_02394; }
    goto L_02374;
L_02372: /* 0x02702372, ad71 */
    r[1] = (unsigned short)r[7];
L_02374: /* 0x02702374, 6c00 */
    r[0] = 0x00000000u;
L_02376: /* 0x02702376, 2e36 */
    r[6] = r[3];
L_02378: /* 0x02702378, 2e07 */
    r[7] = r[0];
L_0237a: /* 0x0270237a, 2e18 */
    r[8] = r[1];
L_0237c: /* 0x0270237c, a419 */
    r[9] = c->sp;
L_0237e: /* 0x02702382, 1d2f */
    fumu_push(c, 0x02702386u);
    r[9] = fumu_add(c, r[9], 0x00000004u); /* delay slot */
    oracle_023e0(c, 0x027023e0u);
    goto L_02386;
L_02384: /* 0x02702384, 6049 */
    r[9] = fumu_add(c, r[9], 0x00000004u);
L_02386: /* 0x02702386, 2e04 */
    r[4] = r[0];
L_02388: /* 0x02702388, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0238a: /* 0x0270238a, a540 */
    r[0] = (unsigned char)r[4];
L_0238c: /* 0x0270238c, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0238e: /* 0x0270238e, 17f4 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02376; }
    goto L_02392;
L_02390: /* 0x02702390, 6c04 */
    r[4] = 0x00000000u;
L_02392: /* 0x02702392, 1e12 */
    goto L_023b6;
L_02394: /* 0x02702394, 2e36 */
    r[6] = r[3];
L_02396: /* 0x02702396, 2e27 */
    r[7] = r[2];
L_02398: /* 0x02702398, 2e18 */
    r[8] = r[1];
L_0239a: /* 0x0270239a, a419 */
    r[9] = c->sp;
L_0239c: /* 0x027023a0, 1d20 */
    fumu_push(c, 0x027023a4u);
    r[9] = fumu_add(c, r[9], 0x00000004u); /* delay slot */
    oracle_023e0(c, 0x027023e0u);
    goto L_023a4;
L_023a2: /* 0x027023a2, 6049 */
    r[9] = fumu_add(c, r[9], 0x00000004u);
L_023a4: /* 0x027023a4, 2e24 */
    r[4] = r[2];
L_023a6: /* 0x027023a6, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_023a8: /* 0x027023a8, a415 */
    r[5] = c->sp;
L_023aa: /* 0x027023aa, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_023ac: /* 0x027023ac, 2e54 */
    r[4] = r[5];
L_023ae: /* 0x027023b0, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000004u);
L_023b2: /* 0x027023b2, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_023b4: /* 0x027023b4, 6c14 */
    r[4] = 0x00000001u;
L_023b6: /* 0x027023b6, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_023b8: /* 0x027023ba, 6ed6 */
    r[6] = 0x0000002du;
L_023bc: /* 0x027023bc, a417 */
    r[7] = c->sp;
L_023be: /* 0x027023be, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_023c0: /* 0x027023c0, 2e28 */
    r[8] = r[2];
L_023c2: /* 0x027023c6, 1df3 */
    fumu_push(c, 0x027023cau);
    r[9] = 0x00000002u; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_023ca;
L_023c8: /* 0x027023c8, 6c29 */
    r[9] = 0x00000002u;
L_023ca: /* 0x027023ce, 1d18 */
    fumu_push(c, 0x027023d2u);
    r[6] = r[3]; /* delay slot */
    oracle_03dfe(c, 0x02703dfeu);
    goto L_023d2;
L_023d0: /* 0x027023d0, 2e36 */
    r[6] = r[3];
L_023d2: /* 0x027023d6, 1d9e */
    fumu_push(c, 0x027023dau);
    r[6] = r[2]; /* delay slot */
    oracle_04312(c, 0x02704312u);
    goto L_023da;
L_023d8: /* 0x027023d8, 2e26 */
    r[6] = r[2];
L_023da: /* 0x027023da, 8003 */
    c->sp += 12;
L_023dc: /* 0x027023dc, 0243 */
    fumu_popn(c, 3);
L_023de: /* 0x027023de, 0640 */
    c->sp += 4;
    return;
    oracle_023e0(c, 0x027023e0u); return;
}
