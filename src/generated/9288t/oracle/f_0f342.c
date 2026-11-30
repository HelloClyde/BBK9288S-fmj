#include "functions.h"

/* Original 0x0270f342:  */
void oracle_0f342(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270f342u: goto L_0f342;
    default: fumu_fault(entry); return;
    }
L_0f342: /* 0x0270f342, 0203 */
    fumu_pushn(c, 3);
L_0f344: /* 0x0270f344, 8401 */
    c->sp -= 4;
L_0f346: /* 0x0270f34a, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_0f34c: /* 0x0270f34c, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0f34e: /* 0x0270f350, 1b96 */
    condition = fumu_condition(c, 13);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0f47c; }
    goto L_0f354;
L_0f352: /* 0x0270f352, 2e06 */
    r[6] = r[0];
L_0f354: /* 0x0270f358, 1d85 */
    fumu_push(c, 0x0270f35cu);
    r[7] = r[0]; /* delay slot */
    oracle_05462(c, 0x02705462u);
    goto L_0f35c;
L_0f35a: /* 0x0270f35a, 2e07 */
    r[7] = r[0];
L_0f35c: /* 0x0270f360, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0f362: /* 0x0270f366, 1da8 */
    fumu_push(c, 0x0270f36au);
    r[7] = r[0]; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_0f36a;
L_0f368: /* 0x0270f368, 2e07 */
    r[7] = r[0];
L_0f36a: /* 0x0270f36e, 1d27 */
    fumu_push(c, 0x0270f372u);
    r[3] = r[0]; /* delay slot */
    oracle_155bc(c, 0x027155bcu);
    goto L_0f372;
L_0f370: /* 0x0270f370, 2e03 */
    r[3] = r[0];
L_0f372: /* 0x0270f372, ad46 */
    r[6] = (unsigned short)r[4];
L_0f374: /* 0x0270f378, 1ddd */
    fumu_push(c, 0x0270f37cu);
    r[7] = 0x0000000au; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_0f37c;
L_0f37a: /* 0x0270f37a, 6ca7 */
    r[7] = 0x0000000au;
L_0f37c: /* 0x0270f37c, 60f4 */
    r[4] = fumu_add(c, r[4], 0x0000000fu);
L_0f37e: /* 0x0270f37e, ad44 */
    r[4] = (unsigned short)r[4];
L_0f380: /* 0x0270f380, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0f382: /* 0x0270f386, 1c7e */
    fumu_push(c, 0x0270f388u);
    oracle_0f482(c, 0x0270f482u);
L_0f388: /* 0x0270f38c, 1c1c */
    fumu_push(c, 0x0270f38eu);
    oracle_0f5c4(c, 0x0270f5c4u);
L_0f38e: /* 0x0270f392, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x027164a6u);
L_0f394: /* 0x0270f398, 30f5 */
    r[5] = fumu_load32(r[15] + 0x02716b30u);
L_0f39a: /* 0x0270f39a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f39c: /* 0x0270f3a0, 3cf4 */
    fumu_store32(r[15] + 0x02716b30u, r[4]);
L_0f3a2: /* 0x0270f3a2, 2e34 */
    r[4] = r[3];
L_0f3a4: /* 0x0270f3a4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0f3a6: /* 0x0270f3a6, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0f3a8: /* 0x0270f3a8, 2e45 */
    r[5] = r[4];
L_0f3aa: /* 0x0270f3aa, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_0f3ac: /* 0x0270f3ac, 2e54 */
    r[4] = r[5];
L_0f3ae: /* 0x0270f3b2, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_0f3b4: /* 0x0270f3b4, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0f3b6: /* 0x0270f3b8, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0f3ba: /* 0x0270f3ba, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0f3bc: /* 0x0270f3bc, 195a */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0f470; }
    goto L_0f3c0;
L_0f3be: /* 0x0270f3be, 2e54 */
    r[4] = r[5];
L_0f3c0: /* 0x0270f3c4, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_0f3c6: /* 0x0270f3c6, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0f3c8: /* 0x0270f3c8, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_0f3ca: /* 0x0270f3cc, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000008u);
L_0f3ce: /* 0x0270f3ce, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0f3d0: /* 0x0270f3d0, 1b07 */
    condition = fumu_condition(c, 13);
    r[0] = r[3]; /* delay slot */
    if (condition) { goto L_0f3de; }
    goto L_0f3d4;
L_0f3d2: /* 0x0270f3d2, 2e30 */
    r[0] = r[3];
L_0f3d4: /* 0x0270f3d4, 6c14 */
    r[4] = 0x00000001u;
L_0f3d6: /* 0x0270f3d8, 3854 */
    fumu_store16(r[5] + 0x00000008u, r[4]);
L_0f3da: /* 0x0270f3da, 1f4c */
    r[4] = r[3]; /* delay slot */
    goto L_0f472;
L_0f3dc: /* 0x0270f3dc, 2e34 */
    r[4] = r[3];
L_0f3de: /* 0x0270f3de, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_0f3e0: /* 0x0270f3e0, 2230 */
    r[0] = fumu_add(c, r[0], r[3]);
L_0f3e2: /* 0x0270f3e2, 8c30 */
    r[0] = r[0] << 3; fumu_nz(c, r[0]);
L_0f3e4: /* 0x0270f3e8, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716904u);
L_0f3ea: /* 0x0270f3ea, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0f3ec: /* 0x0270f3ec, 3001 */
    r[1] = fumu_load32(r[0] + 0x00000000u);
L_0f3ee: /* 0x0270f3f0, 2c16 */
    r[6] = fumu_load16(r[1] + 0x00000006u);
L_0f3f2: /* 0x0270f3f4, 2c14 */
    r[4] = fumu_load16(r[1] + 0x00000008u);
L_0f3f6: /* 0x0270f3f6, 2646 */
    r[6] = fumu_sub(c, r[6], r[4]);
L_0f3f8: /* 0x0270f3f8, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_0f3fa: /* 0x0270f3fa, aa46 */
    fumu_multiply(c, r[6], r[4], 2);
L_0f3fc: /* 0x0270f3fc, a426 */
    r[6] = c->alr;
L_0f3fe: /* 0x0270f400, 6e47 */
    r[7] = 0x00000064u;
L_0f402: /* 0x0270f406, 1c61 */
    fumu_push(c, 0x0270f408u);
    oracle_162c8(c, 0x027162c8u);
L_0f408: /* 0x0270f408, ad42 */
    r[2] = (unsigned short)r[4];
L_0f40a: /* 0x0270f40c, 2c16 */
    r[6] = fumu_load16(r[1] + 0x0000000au);
L_0f40e: /* 0x0270f410, 2c14 */
    r[4] = fumu_load16(r[1] + 0x0000000cu);
L_0f412: /* 0x0270f412, 2646 */
    r[6] = fumu_sub(c, r[6], r[4]);
L_0f414: /* 0x0270f414, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_0f416: /* 0x0270f416, aa46 */
    fumu_multiply(c, r[6], r[4], 2);
L_0f418: /* 0x0270f418, a426 */
    r[6] = c->alr;
L_0f41a: /* 0x0270f41c, 6e47 */
    r[7] = 0x00000064u;
L_0f41e: /* 0x0270f422, 1c53 */
    fumu_push(c, 0x0270f424u);
    oracle_162c8(c, 0x027162c8u);
L_0f424: /* 0x0270f424, ad44 */
    r[4] = (unsigned short)r[4];
L_0f426: /* 0x0270f428, 2c15 */
    r[5] = fumu_load16(r[1] + 0x00000008u);
L_0f42a: /* 0x0270f42a, 2252 */
    r[2] = fumu_add(c, r[2], r[5]);
L_0f42c: /* 0x0270f42e, 3812 */
    fumu_store16(r[1] + 0x00000008u, r[2]);
L_0f430: /* 0x0270f430, 3006 */
    r[6] = fumu_load32(r[0] + 0x00000000u);
L_0f432: /* 0x0270f434, 2c65 */
    r[5] = fumu_load16(r[6] + 0x0000000cu);
L_0f436: /* 0x0270f436, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f438: /* 0x0270f43a, 3864 */
    fumu_store16(r[6] + 0x0000000cu, r[4]);
L_0f43c: /* 0x0270f43c, 3006 */
    r[6] = fumu_load32(r[0] + 0x00000000u);
L_0f43e: /* 0x0270f442, 1db2 */
    fumu_push(c, 0x0270f446u);
    r[7] = 0x00000001u; /* delay slot */
    oracle_0b7a6(c, 0x0270b7a6u);
    goto L_0f446;
L_0f444: /* 0x0270f444, 6c17 */
    r[7] = 0x00000001u;
L_0f446: /* 0x0270f446, 3006 */
    r[6] = fumu_load32(r[0] + 0x00000000u);
L_0f448: /* 0x0270f44a, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000012u);
L_0f44c: /* 0x0270f450, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x027164a4u);
L_0f452: /* 0x0270f452, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f454: /* 0x0270f456, 3864 */
    fumu_store16(r[6] + 0x00000012u, r[4]);
L_0f458: /* 0x0270f458, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0f45a: /* 0x0270f45c, 2c45 */
    r[5] = fumu_load16(r[4] + 0x00000012u);
L_0f45e: /* 0x0270f460, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000014u);
L_0f462: /* 0x0270f462, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0f464: /* 0x0270f464, 1707 */
    condition = fumu_condition(c, 11);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0f472; }
    goto L_0f468;
L_0f466: /* 0x0270f466, 2e34 */
    r[4] = r[3];
L_0f468: /* 0x0270f46c, 1dcc */
    fumu_push(c, 0x0270f470u);
    r[6] = r[3]; /* delay slot */
    oracle_0fe04(c, 0x0270fe04u);
    goto L_0f470;
L_0f46e: /* 0x0270f46e, 2e36 */
    r[6] = r[3];
L_0f470: /* 0x0270f470, 2e34 */
    r[4] = r[3];
L_0f472: /* 0x0270f472, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0f474: /* 0x0270f474, a543 */
    r[3] = (unsigned char)r[4];
L_0f476: /* 0x0270f476, 6823 */
    fumu_sub(c, r[3], 0x00000002u);
L_0f478: /* 0x0270f478, 1796 */
    condition = fumu_condition(c, 11);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0f3a4; }
    goto L_0f47c;
L_0f47a: /* 0x0270f47a, 2e34 */
    r[4] = r[3];
L_0f47c: /* 0x0270f47c, 8001 */
    c->sp += 4;
L_0f47e: /* 0x0270f47e, 0243 */
    fumu_popn(c, 3);
L_0f480: /* 0x0270f480, 0640 */
    c->sp += 4;
    return;
    oracle_0f482(c, 0x0270f482u); return;
}
