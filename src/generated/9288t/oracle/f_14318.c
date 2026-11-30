#include "functions.h"

/* Original 0x02714318: 绘图 / draw_two_plane_bitmap_rectangle */
void oracle_14318(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02714318u: goto L_14318;
    default: fumu_fault(entry); return;
    }
L_14318: /* 0x02714318, 0203 */
    fumu_pushn(c, 3);
L_1431a: /* 0x0271431a, 8406 */
    c->sp -= 24;
L_1431c: /* 0x0271431c, 2e73 */
    r[3] = r[7];
L_1431e: /* 0x0271431e, 5c38 */
    fumu_store32(c->sp + 0x0000000cu, r[8]);
L_14320: /* 0x02714320, 2e91 */
    r[1] = r[9];
L_14322: /* 0x02714322, 50b0 */
    r[0] = fumu_load32(c->sp + 0x0000002cu);
L_14324: /* 0x02714324, 50d2 */
    r[2] = fumu_load32(c->sp + 0x00000034u);
L_14326: /* 0x02714326, 2a31 */
    fumu_sub(c, r[1], r[3]);
L_14328: /* 0x0271432a, 0d99 */
    condition = fumu_condition(c, 6);
    fumu_sub(c, r[0], r[8]); /* delay slot */
    if (condition) { goto L_1445c; }
    goto L_1432e;
L_1432c: /* 0x0271432c, 2a80 */
    fumu_sub(c, r[0], r[8]);
L_1432e: /* 0x02714330, 0d96 */
    condition = fumu_condition(c, 6);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_1445c; }
    goto L_14334;
L_14332: /* 0x02714332, 2e36 */
    r[6] = r[3];
L_14334: /* 0x02714334, 2e87 */
    r[7] = r[8];
L_14336: /* 0x02714336, 2e18 */
    r[8] = r[1];
L_14338: /* 0x0271433c, 1d17 */
    fumu_push(c, 0x02714340u);
    r[9] = r[0]; /* delay slot */
    oracle_1456a(c, 0x0271456au);
    goto L_14340;
L_1433e: /* 0x0271433e, 2e09 */
    r[9] = r[0];
L_14340: /* 0x02714340, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_14342: /* 0x02714342, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_14344: /* 0x02714344, 1a5c */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_143fc; }
L_14346: /* 0x0271434a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1434c: /* 0x0271434e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_14350: /* 0x02714350, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714354u);
    r[6] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14354;
L_14352: /* 0x02714352, 6c16 */
    r[6] = 0x00000001u;
L_14354: /* 0x02714358, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1435a: /* 0x0271435a, 2e12 */
    r[2] = r[1];
L_1435c: /* 0x0271435c, 2632 */
    r[2] = fumu_sub(c, r[2], r[3]);
L_1435e: /* 0x0271435e, 6012 */
    r[2] = fumu_add(c, r[2], 0x00000001u);
L_14360: /* 0x02714360, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_14362: /* 0x02714362, 2650 */
    r[0] = fumu_sub(c, r[0], r[5]);
L_14364: /* 0x02714364, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_14366: /* 0x02714366, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_14368: /* 0x02714368, 50c6 */
    r[6] = fumu_load32(c->sp + 0x00000030u);
L_1436a: /* 0x0271436a, 5c16 */
    fumu_store32(c->sp + 0x00000004u, r[6]);
L_1436c: /* 0x0271436c, 6c11 */
    r[1] = 0x00000001u;
L_1436e: /* 0x0271436e, 5c21 */
    fumu_store32(c->sp + 0x00000008u, r[1]);
L_14370: /* 0x02714372, 3044 */
    r[4] = fumu_load32(r[4] + 0x000005a4u);
L_14374: /* 0x02714378, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_1437a: /* 0x0271437a, 2e37 */
    r[7] = r[3];
L_1437c: /* 0x0271437c, 2e58 */
    r[8] = r[5];
L_1437e: /* 0x0271437e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714382u);
    r[9] = r[2]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14382;
L_14380: /* 0x02714380, 2e29 */
    r[9] = r[2];
L_14382: /* 0x02714386, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_14388: /* 0x02714388, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_1438a: /* 0x0271438a, 50c5 */
    r[5] = fumu_load32(c->sp + 0x00000030u);
L_1438c: /* 0x0271438c, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000010u);
L_1438e: /* 0x0271438e, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_14390: /* 0x02714390, 5c55 */
    fumu_store32(c->sp + 0x00000014u, r[5]);
L_14392: /* 0x02714392, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_14394: /* 0x02714394, 6c25 */
    r[5] = 0x00000002u;
L_14396: /* 0x02714396, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_14398: /* 0x0271439a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000005a4u);
L_1439c: /* 0x027143a0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_143a2: /* 0x027143a2, 2e37 */
    r[7] = r[3];
L_143a4: /* 0x027143a4, 5038 */
    r[8] = fumu_load32(c->sp + 0x0000000cu);
L_143a6: /* 0x027143a6, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027143aau);
    r[9] = r[2]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_143aa;
L_143a8: /* 0x027143a8, 2e29 */
    r[9] = r[2];
L_143aa: /* 0x027143ae, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_143b0: /* 0x027143b2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_143b4: /* 0x027143b4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027143b8u);
    r[6] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_143b8;
L_143b6: /* 0x027143b6, 2e16 */
    r[6] = r[1];
L_143b8: /* 0x027143bc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_143be: /* 0x027143be, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_143c0: /* 0x027143c0, 50c6 */
    r[6] = fumu_load32(c->sp + 0x00000030u);
L_143c2: /* 0x027143c2, 5c16 */
    fumu_store32(c->sp + 0x00000004u, r[6]);
L_143c4: /* 0x027143c4, 5c21 */
    fumu_store32(c->sp + 0x00000008u, r[1]);
L_143c6: /* 0x027143c8, 3044 */
    r[4] = fumu_load32(r[4] + 0x000005a4u);
L_143ca: /* 0x027143ce, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_143d0: /* 0x027143d0, 2e37 */
    r[7] = r[3];
L_143d2: /* 0x027143d2, 5038 */
    r[8] = fumu_load32(c->sp + 0x0000000cu);
L_143d4: /* 0x027143d4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027143d8u);
    r[9] = r[2]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_143d8;
L_143d6: /* 0x027143d6, 2e29 */
    r[9] = r[2];
L_143d8: /* 0x027143dc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_143de: /* 0x027143de, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_143e0: /* 0x027143e0, 5055 */
    r[5] = fumu_load32(c->sp + 0x00000014u);
L_143e2: /* 0x027143e2, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_143e4: /* 0x027143e4, 6c26 */
    r[6] = 0x00000002u;
L_143e6: /* 0x027143e6, 5c26 */
    fumu_store32(c->sp + 0x00000008u, r[6]);
L_143e8: /* 0x027143ea, 3044 */
    r[4] = fumu_load32(r[4] + 0x000005a4u);
L_143ec: /* 0x027143f0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_143f2: /* 0x027143f2, 2e37 */
    r[7] = r[3];
L_143f4: /* 0x027143f4, 5038 */
    r[8] = fumu_load32(c->sp + 0x0000000cu);
L_143f6: /* 0x027143f6, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027143fau);
    r[9] = r[2]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_143fa;
L_143f8: /* 0x027143f8, 2e29 */
    r[9] = r[2];
L_143fa: /* 0x027143fa, 1e26 */
    goto L_14446;
L_143fc: /* 0x02714400, 30f5 */
    r[5] = fumu_load32(r[15] + 0x02716384u);
L_14402: /* 0x02714402, 2631 */
    r[1] = fumu_sub(c, r[1], r[3]);
L_14404: /* 0x02714404, 6011 */
    r[1] = fumu_add(c, r[1], 0x00000001u);
L_14406: /* 0x02714406, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_14408: /* 0x02714408, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_1440a: /* 0x0271440a, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_1440c: /* 0x0271440c, 50c6 */
    r[6] = fumu_load32(c->sp + 0x00000030u);
L_1440e: /* 0x0271440e, 5c06 */
    fumu_store32(c->sp + 0x00000000u, r[6]);
L_14410: /* 0x02714410, 5c12 */
    fumu_store32(c->sp + 0x00000004u, r[2]);
L_14412: /* 0x02714412, 6c14 */
    r[4] = 0x00000001u;
L_14414: /* 0x02714414, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_14416: /* 0x02714418, 3054 */
    r[4] = fumu_load32(r[5] + 0x000005a0u);
L_1441a: /* 0x0271441a, 2e36 */
    r[6] = r[3];
L_1441c: /* 0x0271441c, 5037 */
    r[7] = fumu_load32(c->sp + 0x0000000cu);
L_1441e: /* 0x0271441e, 2e18 */
    r[8] = r[1];
L_14420: /* 0x02714420, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714424u);
    r[9] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14424;
L_14422: /* 0x02714422, 2e09 */
    r[9] = r[0];
L_14424: /* 0x02714428, 30f5 */
    r[5] = fumu_load32(r[15] + 0x02716384u);
L_1442a: /* 0x0271442a, 50c4 */
    r[4] = fumu_load32(c->sp + 0x00000030u);
L_1442c: /* 0x0271442c, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000010u);
L_1442e: /* 0x0271442e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_14430: /* 0x02714430, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_14432: /* 0x02714432, 5c12 */
    fumu_store32(c->sp + 0x00000004u, r[2]);
L_14434: /* 0x02714434, 6c24 */
    r[4] = 0x00000002u;
L_14436: /* 0x02714436, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_14438: /* 0x0271443a, 3054 */
    r[4] = fumu_load32(r[5] + 0x000005a0u);
L_1443c: /* 0x0271443c, 2e36 */
    r[6] = r[3];
L_1443e: /* 0x0271443e, 5037 */
    r[7] = fumu_load32(c->sp + 0x0000000cu);
L_14440: /* 0x02714440, 2e18 */
    r[8] = r[1];
L_14442: /* 0x02714442, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714446u);
    r[9] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14446;
L_14444: /* 0x02714444, 2e09 */
    r[9] = r[0];
L_14446: /* 0x0271444a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1444c: /* 0x0271444e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000000e0u);
L_14450: /* 0x02714454, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_14456: /* 0x02714456, 6c07 */
    r[7] = 0x00000000u;
L_14458: /* 0x02714458, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271445cu);
    r[8] = r[7]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1445c;
L_1445a: /* 0x0271445a, 2e78 */
    r[8] = r[7];
L_1445c: /* 0x0271445c, 8006 */
    c->sp += 24;
L_1445e: /* 0x0271445e, 0243 */
    fumu_popn(c, 3);
L_14460: /* 0x02714460, 0640 */
    c->sp += 4;
    return;
    oracle_14462(c, 0x02714462u); return;
}
