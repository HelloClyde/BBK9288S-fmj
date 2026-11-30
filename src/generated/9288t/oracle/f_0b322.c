#include "functions.h"

/* Original 0x0270b322: 战斗效果 / apply_enemy_combat_effect */
void oracle_0b322(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270b322u: goto L_0b322;
    default: fumu_fault(entry); return;
    }
L_0b322: /* 0x0270b322, 0203 */
    fumu_pushn(c, 3);
L_0b324: /* 0x0270b324, 8402 */
    c->sp -= 8;
L_0b326: /* 0x0270b326, a581 */
    r[1] = (unsigned char)r[8];
L_0b328: /* 0x0270b328, 2e14 */
    r[4] = r[1];
L_0b32a: /* 0x0270b32a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0b32c: /* 0x0270b32c, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_0b32e: /* 0x0270b32e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0b330: /* 0x0270b334, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_0b336: /* 0x0270b336, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b338: /* 0x0270b33a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0b33c: /* 0x0270b33c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b33e: /* 0x0270b340, 19c8 */
    condition = fumu_condition(c, 12);
    r[9] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0b4d0; }
    goto L_0b344;
L_0b342: /* 0x0270b342, a569 */
    r[9] = (unsigned char)r[6];
L_0b344: /* 0x0270b344, 6c03 */
    r[3] = 0x00000000u;
L_0b346: /* 0x0270b346, 2e14 */
    r[4] = r[1];
L_0b348: /* 0x0270b348, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0b34a: /* 0x0270b34a, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_0b34c: /* 0x0270b34c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0b34e: /* 0x0270b34e, 2e40 */
    r[0] = r[4];
L_0b350: /* 0x0270b354, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163eau);
L_0b356: /* 0x0270b356, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_0b358: /* 0x0270b358, 2e38 */
    r[8] = r[3];
L_0b35a: /* 0x0270b35a, a416 */
    r[6] = c->sp;
L_0b35c: /* 0x0270b35c, 2286 */
    r[6] = fumu_add(c, r[6], r[8]);
L_0b35e: /* 0x0270b35e, 2e85 */
    r[5] = r[8];
L_0b360: /* 0x0270b362, 73e5 */
    r[5] = r[5] & 0x000000feu; fumu_nz(c, r[5]);
L_0b364: /* 0x0270b364, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_0b366: /* 0x0270b366, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000000u);
L_0b368: /* 0x0270b368, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_0b36a: /* 0x0270b36a, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_0b36c: /* 0x0270b36c, 2e86 */
    r[6] = r[8];
L_0b36e: /* 0x0270b36e, a414 */
    r[4] = c->sp;
L_0b370: /* 0x0270b370, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0b372: /* 0x0270b372, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0b374: /* 0x0270b376, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_0b378: /* 0x0270b378, 2e84 */
    r[4] = r[8];
L_0b37a: /* 0x0270b37a, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0b37c: /* 0x0270b37c, a548 */
    r[8] = (unsigned char)r[4];
L_0b37e: /* 0x0270b37e, 6878 */
    fumu_sub(c, r[8], 0x00000007u);
L_0b380: /* 0x0270b380, 17ed */
    condition = fumu_condition(c, 11);
    fumu_sub(c, r[9], 0x00000002u); /* delay slot */
    if (condition) { goto L_0b35a; }
    goto L_0b384;
L_0b382: /* 0x0270b382, 6829 */
    fumu_sub(c, r[9], 0x00000002u);
L_0b384: /* 0x0270b384, 1966 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[9], 0x00000002u); /* delay slot */
    if (condition) { goto L_0b450; }
    goto L_0b388;
L_0b386: /* 0x0270b386, 6829 */
    fumu_sub(c, r[9], 0x00000002u);
L_0b388: /* 0x0270b388, 0907 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[9], 0x00000003u); /* delay slot */
    if (condition) { goto L_0b396; }
    goto L_0b38c;
L_0b38a: /* 0x0270b38a, 6839 */
    fumu_sub(c, r[9], 0x00000003u);
L_0b38c: /* 0x0270b38c, 6819 */
    fumu_sub(c, r[9], 0x00000001u);
L_0b38e: /* 0x0270b38e, 190b */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0b3a4; }
    goto L_0b392;
L_0b390: /* 0x0270b390, 2e06 */
    r[6] = r[0];
L_0b392: /* 0x0270b394, 1e99 */
    goto L_0b4c6;
L_0b396: /* 0x0270b396, 196d */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[9], 0x00000004u); /* delay slot */
    if (condition) { goto L_0b470; }
    goto L_0b39a;
L_0b398: /* 0x0270b398, 6849 */
    fumu_sub(c, r[9], 0x00000004u);
L_0b39a: /* 0x0270b39c, 197d */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0b496; }
    goto L_0b3a0;
L_0b39e: /* 0x0270b39e, 2e06 */
    r[6] = r[0];
L_0b3a0: /* 0x0270b3a2, 1e92 */
    goto L_0b4c6;
L_0b3a4: /* 0x0270b3a6, 2c05 */
    r[5] = fumu_load16(r[0] + 0x00000008u);
L_0b3a8: /* 0x0270b3a8, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0b3aa: /* 0x0270b3ac, 188d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0b4c6; }
L_0b3ae: /* 0x0270b3ae, 2c74 */
    r[4] = fumu_load16(r[7] + 0x00000000u);
L_0b3b0: /* 0x0270b3b0, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0b3b2: /* 0x0270b3b2, 1106 */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0b3be; }
    goto L_0b3b6;
L_0b3b4: /* 0x0270b3b4, 6c04 */
    r[4] = 0x00000000u;
L_0b3b6: /* 0x0270b3b8, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_0b3ba: /* 0x0270b3ba, 1f08 */
    r[3] = 0x00000001u; /* delay slot */
    goto L_0b3ca;
L_0b3bc: /* 0x0270b3bc, 6c13 */
    r[3] = 0x00000001u;
L_0b3be: /* 0x0270b3c0, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_0b3c2: /* 0x0270b3c2, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000000u);
L_0b3c4: /* 0x0270b3c4, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0b3c6: /* 0x0270b3c8, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_0b3ca: /* 0x0270b3cc, 2c05 */
    r[5] = fumu_load16(r[0] + 0x0000000cu);
L_0b3ce: /* 0x0270b3d0, 2c74 */
    r[4] = fumu_load16(r[7] + 0x00000002u);
L_0b3d2: /* 0x0270b3d2, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0b3d4: /* 0x0270b3d4, 1707 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0b3e2; }
    goto L_0b3d8;
L_0b3d6: /* 0x0270b3d6, 6c04 */
    r[4] = 0x00000000u;
L_0b3d8: /* 0x0270b3da, 2c04 */
    r[4] = fumu_load16(r[0] + 0x0000000cu);
L_0b3dc: /* 0x0270b3de, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000002u);
L_0b3e0: /* 0x0270b3e0, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0b3e2: /* 0x0270b3e4, 3804 */
    fumu_store16(r[0] + 0x0000000cu, r[4]);
L_0b3e6: /* 0x0270b3e6, 4474 */
    r[4] = fumu_load8(c->sp + 0x00000007u);
L_0b3e8: /* 0x0270b3e8, 2e42 */
    r[2] = r[4];
L_0b3ea: /* 0x0270b3ea, 4444 */
    r[4] = fumu_load8(c->sp + 0x00000004u);
L_0b3ec: /* 0x0270b3ec, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b3ee: /* 0x0270b3ee, 1b09 */
    condition = fumu_condition(c, 13);
    r[2] = r[2] >> 4; fumu_nz(c, r[2]); /* delay slot */
    if (condition) { goto L_0b400; }
    goto L_0b3f2;
L_0b3f0: /* 0x0270b3f0, 8842 */
    r[2] = r[2] >> 4; fumu_nz(c, r[2]);
L_0b3f2: /* 0x0270b3f2, 4454 */
    r[4] = fumu_load8(c->sp + 0x00000005u);
L_0b3f4: /* 0x0270b3f4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b3f6: /* 0x0270b3f6, 1b06 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0b402; }
    goto L_0b3fa;
L_0b3f8: /* 0x0270b3f8, 2e16 */
    r[6] = r[1];
L_0b3fa: /* 0x0270b3fa, 4464 */
    r[4] = fumu_load8(c->sp + 0x00000006u);
L_0b3fc: /* 0x0270b3fc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b3fe: /* 0x0270b3fe, 1812 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0b422; }
L_0b400: /* 0x0270b400, 2e16 */
    r[6] = r[1];
L_0b402: /* 0x0270b406, 1ddc */
    fumu_push(c, 0x0270b40au);
    r[7] = 0x00000002u; /* delay slot */
    oracle_041be(c, 0x027041beu);
    goto L_0b40a;
L_0b408: /* 0x0270b408, 6c27 */
    r[7] = 0x00000002u;
L_0b40a: /* 0x0270b40a, a544 */
    r[4] = (unsigned char)r[4];
L_0b40c: /* 0x0270b40c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b40e: /* 0x0270b40e, 190a */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0b422; }
    goto L_0b412;
L_0b410: /* 0x0270b410, 2e16 */
    r[6] = r[1];
L_0b412: /* 0x0270b412, a417 */
    r[7] = c->sp;
L_0b414: /* 0x0270b414, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_0b416: /* 0x0270b418, 6ed8 */
    r[8] = 0x0000002du;
L_0b41a: /* 0x0270b41e, 1d5f */
    fumu_push(c, 0x0270b422u);
    r[9] = r[2]; /* delay slot */
    oracle_0badc(c, 0x0270badcu);
    goto L_0b422;
L_0b420: /* 0x0270b420, 2e29 */
    r[9] = r[2];
L_0b422: /* 0x0270b422, 4474 */
    r[4] = fumu_load8(c->sp + 0x00000007u);
L_0b424: /* 0x0270b424, 70f4 */
    r[4] = r[4] & 0x0000000fu; fumu_nz(c, r[4]);
L_0b426: /* 0x0270b426, 5474 */
    fumu_store8(c->sp + 0x00000007u, r[4]);
L_0b428: /* 0x0270b428, a544 */
    r[4] = (unsigned char)r[4];
L_0b42a: /* 0x0270b42a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b42c: /* 0x0270b42c, 194c */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0b4c4; }
    goto L_0b430;
L_0b42e: /* 0x0270b42e, 2e16 */
    r[6] = r[1];
L_0b430: /* 0x0270b434, 1dc5 */
    fumu_push(c, 0x0270b438u);
    r[7] = 0x00000002u; /* delay slot */
    oracle_041be(c, 0x027041beu);
    goto L_0b438;
L_0b436: /* 0x0270b436, 6c27 */
    r[7] = 0x00000002u;
L_0b438: /* 0x0270b438, a544 */
    r[4] = (unsigned char)r[4];
L_0b43a: /* 0x0270b43a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b43c: /* 0x0270b43c, 1944 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0b4c4; }
    goto L_0b440;
L_0b43e: /* 0x0270b43e, 2e16 */
    r[6] = r[1];
L_0b440: /* 0x0270b440, 4477 */
    r[7] = fumu_load8(c->sp + 0x00000007u);
L_0b442: /* 0x0270b442, 6c28 */
    r[8] = 0x00000002u;
L_0b444: /* 0x0270b448, 1ded */
    fumu_push(c, 0x0270b44cu);
    r[9] = r[2]; /* delay slot */
    oracle_03022(c, 0x02703022u);
    goto L_0b44c;
L_0b44a: /* 0x0270b44a, 2e29 */
    r[9] = r[2];
L_0b44c: /* 0x0270b44c, 1f3d */
    r[6] = r[0]; /* delay slot */
    goto L_0b4c6;
L_0b44e: /* 0x0270b44e, 2e06 */
    r[6] = r[0];
L_0b450: /* 0x0270b452, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_0b454: /* 0x0270b454, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b456: /* 0x0270b456, 1937 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0b4c4; }
    goto L_0b45a;
L_0b458: /* 0x0270b458, 2e16 */
    r[6] = r[1];
L_0b45a: /* 0x0270b45a, 4479 */
    r[9] = fumu_load8(c->sp + 0x00000007u);
L_0b45c: /* 0x0270b45c, a417 */
    r[7] = c->sp;
L_0b45e: /* 0x0270b45e, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_0b460: /* 0x0270b462, 6eb8 */
    r[8] = 0x0000002bu;
L_0b464: /* 0x0270b468, 1d3a */
    fumu_push(c, 0x0270b46cu);
    r[9] = r[9] >> 4; fumu_nz(c, r[9]); /* delay slot */
    oracle_0badc(c, 0x0270badcu);
    goto L_0b46c;
L_0b46a: /* 0x0270b46a, 8849 */
    r[9] = r[9] >> 4; fumu_nz(c, r[9]);
L_0b46c: /* 0x0270b46c, 1f2d */
    r[6] = r[0]; /* delay slot */
    goto L_0b4c6;
L_0b46e: /* 0x0270b46e, 2e06 */
    r[6] = r[0];
L_0b470: /* 0x0270b472, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_0b474: /* 0x0270b474, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b476: /* 0x0270b476, 1928 */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0b4c6; }
    goto L_0b47a;
L_0b478: /* 0x0270b478, 2e06 */
    r[6] = r[0];
L_0b47a: /* 0x0270b47c, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_0b47e: /* 0x0270b47e, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000000u);
L_0b480: /* 0x0270b480, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b482: /* 0x0270b484, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_0b486: /* 0x0270b486, 4474 */
    r[4] = fumu_load8(c->sp + 0x00000007u);
L_0b488: /* 0x0270b488, 70f4 */
    r[4] = r[4] & 0x0000000fu; fumu_nz(c, r[4]);
L_0b48a: /* 0x0270b48a, 5474 */
    fumu_store8(c->sp + 0x00000007u, r[4]);
L_0b48c: /* 0x0270b48c, a547 */
    r[7] = (unsigned char)r[4];
L_0b48e: /* 0x0270b48e, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0b490: /* 0x0270b490, 191a */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0b4c4; }
    goto L_0b494;
L_0b492: /* 0x0270b492, 2e16 */
    r[6] = r[1];
L_0b494: /* 0x0270b494, 1e14 */
    goto L_0b4bc;
L_0b496: /* 0x0270b498, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_0b49a: /* 0x0270b49a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b49c: /* 0x0270b49c, 1a15 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0b4c6; }
L_0b49e: /* 0x0270b4a0, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000006u);
L_0b4a2: /* 0x0270b4a2, 2c76 */
    r[6] = fumu_load16(r[7] + 0x00000000u);
L_0b4a4: /* 0x0270b4a4, a664 */
    fumu_multiply(c, r[4], r[6], 1);
L_0b4a6: /* 0x0270b4a6, a426 */
    r[6] = c->alr;
L_0b4a8: /* 0x0270b4aa, 6e47 */
    r[7] = 0x00000064u;
L_0b4ac: /* 0x0270b4b0, 1c0c */
    fumu_push(c, 0x0270b4b2u);
    oracle_162c8(c, 0x027162c8u);
L_0b4b2: /* 0x0270b4b4, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_0b4b6: /* 0x0270b4b6, 2e16 */
    r[6] = r[1];
L_0b4b8: /* 0x0270b4ba, 6ff7 */
    r[7] = 0x000000ffu;
L_0b4bc: /* 0x0270b4c0, 1d1a */
    fumu_push(c, 0x0270b4c4u);
    r[8] = 0x00000002u; /* delay slot */
    oracle_030f4(c, 0x027030f4u);
    goto L_0b4c4;
L_0b4c2: /* 0x0270b4c2, 6c28 */
    r[8] = 0x00000002u;
L_0b4c4: /* 0x0270b4c4, 2e06 */
    r[6] = r[0];
L_0b4c6: /* 0x0270b4ca, 1d6e */
    fumu_push(c, 0x0270b4ceu);
    r[7] = 0x00000002u; /* delay slot */
    oracle_0b7a6(c, 0x0270b7a6u);
    goto L_0b4ce;
L_0b4cc: /* 0x0270b4cc, 6c27 */
    r[7] = 0x00000002u;
L_0b4ce: /* 0x0270b4ce, 2e34 */
    r[4] = r[3];
L_0b4d0: /* 0x0270b4d0, 8002 */
    c->sp += 8;
L_0b4d2: /* 0x0270b4d2, 0243 */
    fumu_popn(c, 3);
L_0b4d4: /* 0x0270b4d4, 0640 */
    c->sp += 4;
    return;
    oracle_0b4d6(c, 0x0270b4d6u); return;
}
