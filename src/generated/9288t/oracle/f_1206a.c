#include "functions.h"

/* Original 0x0271206a: 剧情 / script_branch_inventory_quantity */
void oracle_1206a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271206au: goto L_1206a;
    default: fumu_fault(entry); return;
    }
L_1206a: /* 0x0271206a, 0203 */
    fumu_pushn(c, 3);
L_1206c: /* 0x0271206c, 8401 */
    c->sp -= 4;
L_1206e: /* 0x02712072, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12074: /* 0x02712074, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12076: /* 0x0271207a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1207c: /* 0x0271207c, ad45 */
    r[5] = (unsigned short)r[4];
L_1207e: /* 0x02712082, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_12084: /* 0x02712084, 2e76 */
    r[6] = r[7];
L_12086: /* 0x02712086, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_12088: /* 0x02712088, 2e65 */
    r[5] = r[6];
L_1208a: /* 0x0271208a, 2451 */
    r[1] = fumu_load8(r[5] + 0x00000000u);
L_1208c: /* 0x0271208c, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1208e: /* 0x02712092, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12094: /* 0x02712094, ad45 */
    r[5] = (unsigned short)r[4];
L_12096: /* 0x02712096, 2e76 */
    r[6] = r[7];
L_12098: /* 0x02712098, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_1209a: /* 0x0271209a, 2e65 */
    r[5] = r[6];
L_1209c: /* 0x0271209c, 2450 */
    r[0] = fumu_load8(r[5] + 0x00000000u);
L_1209e: /* 0x0271209e, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_120a0: /* 0x027120a4, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_120a6: /* 0x027120a6, ad45 */
    r[5] = (unsigned short)r[4];
L_120a8: /* 0x027120a8, 2e76 */
    r[6] = r[7];
L_120aa: /* 0x027120aa, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_120ac: /* 0x027120ac, 2e65 */
    r[5] = r[6];
L_120ae: /* 0x027120ae, 2453 */
    r[3] = fumu_load8(r[5] + 0x00000000u);
L_120b0: /* 0x027120b0, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_120b2: /* 0x027120b6, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_120b8: /* 0x027120b8, ad46 */
    r[6] = (unsigned short)r[4];
L_120ba: /* 0x027120be, 1d15 */
    fumu_push(c, 0x027120c2u);
    r[6] = fumu_add(c, r[6], r[7]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_120c2;
L_120c0: /* 0x027120c0, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_120c2: /* 0x027120c2, ad44 */
    r[4] = (unsigned short)r[4];
L_120c4: /* 0x027120c4, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_120c6: /* 0x027120ca, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_120cc: /* 0x027120cc, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_120ce: /* 0x027120d2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_120d4: /* 0x027120d4, ad46 */
    r[6] = (unsigned short)r[4];
L_120d6: /* 0x027120da, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_120dc: /* 0x027120e0, 1d04 */
    fumu_push(c, 0x027120e4u);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_120e4;
L_120e2: /* 0x027120e2, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_120e4: /* 0x027120e4, ad42 */
    r[2] = (unsigned short)r[4];
L_120e6: /* 0x027120ea, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_120ec: /* 0x027120ec, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_120ee: /* 0x027120f2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_120f4: /* 0x027120f4, 2e16 */
    r[6] = r[1];
L_120f6: /* 0x027120fa, 1d59 */
    fumu_push(c, 0x027120feu);
    r[7] = r[0]; /* delay slot */
    oracle_0abac(c, 0x0270abacu);
    goto L_120fe;
L_120fc: /* 0x027120fc, 2e07 */
    r[7] = r[0];
L_120fe: /* 0x027120fe, a546 */
    r[6] = (unsigned char)r[4];
L_12100: /* 0x02712102, 6bf6 */
    fumu_sub(c, r[6], 0x000000ffu);
L_12104: /* 0x02712104, 1825 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_1214e; }
L_12106: /* 0x0271210a, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_1210c: /* 0x0271210c, 2e54 */
    r[4] = r[5];
L_1210e: /* 0x0271210e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_12110: /* 0x02712110, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12112: /* 0x02712112, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_12114: /* 0x02712118, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716910u);
L_1211a: /* 0x0271211a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_1211c: /* 0x0271211c, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_1211e: /* 0x0271211e, 2e64 */
    r[4] = r[6];
L_12120: /* 0x02712120, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_12122: /* 0x02712122, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_12124: /* 0x02712124, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_12126: /* 0x02712128, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_1212a: /* 0x0271212a, 2a34 */
    fumu_sub(c, r[4], r[3]);
L_1212c: /* 0x0271212c, 1706 */
    condition = fumu_condition(c, 11);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_12138; }
    goto L_12130;
L_1212e: /* 0x0271212e, 2e64 */
    r[4] = r[6];
L_12130: /* 0x02712134, 38f2 */
    fumu_store16(r[15] + 0x02716b44u, r[2]);
L_12136: /* 0x02712136, 1e0c */
    goto L_1214e;
L_12138: /* 0x02712138, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_1213a: /* 0x0271213a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_1213c: /* 0x0271213c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_1213e: /* 0x02712140, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_12142: /* 0x02712142, 2a34 */
    fumu_sub(c, r[4], r[3]);
L_12144: /* 0x02712144, 1a05 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_1214e; }
L_12146: /* 0x02712146, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000000u);
L_12148: /* 0x0271214c, 38f6 */
    fumu_store16(r[15] + 0x02716b44u, r[6]);
L_1214e: /* 0x0271214e, 8001 */
    c->sp += 4;
L_12150: /* 0x02712150, 0243 */
    fumu_popn(c, 3);
L_12152: /* 0x02712152, 0640 */
    c->sp += 4;
    return;
    oracle_12154(c, 0x02712154u); return;
}
