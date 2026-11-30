#include "functions.h"

/* Original 0x0270b164: 战斗效果 / apply_party_combat_effect */
void oracle_0b164(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270b164u: goto L_0b164;
    default: fumu_fault(entry); return;
    }
L_0b164: /* 0x0270b164, 0203 */
    fumu_pushn(c, 3);
L_0b166: /* 0x0270b166, 8402 */
    c->sp -= 8;
L_0b168: /* 0x0270b168, a581 */
    r[1] = (unsigned char)r[8];
L_0b16a: /* 0x0270b16a, 2e14 */
    r[4] = r[1];
L_0b16c: /* 0x0270b16c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0b16e: /* 0x0270b16e, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0b170: /* 0x0270b170, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0b172: /* 0x0270b176, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0b178: /* 0x0270b178, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b17a: /* 0x0270b17c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0b17e: /* 0x0270b17e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b180: /* 0x0270b182, 19cd */
    condition = fumu_condition(c, 12);
    r[9] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0b31c; }
    goto L_0b186;
L_0b184: /* 0x0270b184, a569 */
    r[9] = (unsigned char)r[6];
L_0b186: /* 0x0270b186, 6c03 */
    r[3] = 0x00000000u;
L_0b188: /* 0x0270b188, 2e14 */
    r[4] = r[1];
L_0b18a: /* 0x0270b18a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0b18c: /* 0x0270b18c, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0b18e: /* 0x0270b18e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0b190: /* 0x0270b194, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0b196: /* 0x0270b196, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b198: /* 0x0270b198, 3040 */
    r[0] = fumu_load32(r[4] + 0x00000000u);
L_0b19a: /* 0x0270b19a, 2e38 */
    r[8] = r[3];
L_0b19c: /* 0x0270b19c, a416 */
    r[6] = c->sp;
L_0b19e: /* 0x0270b19e, 2286 */
    r[6] = fumu_add(c, r[6], r[8]);
L_0b1a0: /* 0x0270b1a0, 2e85 */
    r[5] = r[8];
L_0b1a2: /* 0x0270b1a4, 73e5 */
    r[5] = r[5] & 0x000000feu; fumu_nz(c, r[5]);
L_0b1a6: /* 0x0270b1a6, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_0b1a8: /* 0x0270b1a8, 2c54 */
    r[4] = fumu_load16(r[5] + 0x00000000u);
L_0b1aa: /* 0x0270b1aa, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_0b1ac: /* 0x0270b1ac, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_0b1ae: /* 0x0270b1ae, 2e86 */
    r[6] = r[8];
L_0b1b0: /* 0x0270b1b0, a414 */
    r[4] = c->sp;
L_0b1b2: /* 0x0270b1b2, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0b1b4: /* 0x0270b1b4, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0b1b6: /* 0x0270b1b8, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_0b1ba: /* 0x0270b1ba, 2e84 */
    r[4] = r[8];
L_0b1bc: /* 0x0270b1bc, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0b1be: /* 0x0270b1be, a548 */
    r[8] = (unsigned char)r[4];
L_0b1c0: /* 0x0270b1c0, 6878 */
    fumu_sub(c, r[8], 0x00000007u);
L_0b1c2: /* 0x0270b1c2, 17ed */
    condition = fumu_condition(c, 11);
    fumu_sub(c, r[9], 0x00000002u); /* delay slot */
    if (condition) { goto L_0b19c; }
    goto L_0b1c6;
L_0b1c4: /* 0x0270b1c4, 6829 */
    fumu_sub(c, r[9], 0x00000002u);
L_0b1c6: /* 0x0270b1c6, 1966 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[9], 0x00000002u); /* delay slot */
    if (condition) { goto L_0b292; }
    goto L_0b1ca;
L_0b1c8: /* 0x0270b1c8, 6829 */
    fumu_sub(c, r[9], 0x00000002u);
L_0b1ca: /* 0x0270b1ca, 0907 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[9], 0x00000003u); /* delay slot */
    if (condition) { goto L_0b1d8; }
    goto L_0b1ce;
L_0b1cc: /* 0x0270b1cc, 6839 */
    fumu_sub(c, r[9], 0x00000003u);
L_0b1ce: /* 0x0270b1ce, 6819 */
    fumu_sub(c, r[9], 0x00000001u);
L_0b1d0: /* 0x0270b1d0, 190b */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0b1e6; }
    goto L_0b1d4;
L_0b1d2: /* 0x0270b1d2, 2e06 */
    r[6] = r[0];
L_0b1d4: /* 0x0270b1d6, 1e9e */
    goto L_0b312;
L_0b1d8: /* 0x0270b1d8, 196d */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[9], 0x00000004u); /* delay slot */
    if (condition) { goto L_0b2b2; }
    goto L_0b1dc;
L_0b1da: /* 0x0270b1da, 6849 */
    fumu_sub(c, r[9], 0x00000004u);
L_0b1dc: /* 0x0270b1de, 1982 */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0b2e2; }
    goto L_0b1e2;
L_0b1e0: /* 0x0270b1e0, 2e06 */
    r[6] = r[0];
L_0b1e2: /* 0x0270b1e4, 1e97 */
    goto L_0b312;
L_0b1e6: /* 0x0270b1e8, 2c05 */
    r[5] = fumu_load16(r[0] + 0x00000008u);
L_0b1ea: /* 0x0270b1ea, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0b1ec: /* 0x0270b1ee, 1892 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0b312; }
L_0b1f0: /* 0x0270b1f0, 2c74 */
    r[4] = fumu_load16(r[7] + 0x00000000u);
L_0b1f2: /* 0x0270b1f2, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0b1f4: /* 0x0270b1f4, 1106 */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0b200; }
    goto L_0b1f8;
L_0b1f6: /* 0x0270b1f6, 6c04 */
    r[4] = 0x00000000u;
L_0b1f8: /* 0x0270b1fa, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_0b1fc: /* 0x0270b1fc, 1f08 */
    r[3] = 0x00000001u; /* delay slot */
    goto L_0b20c;
L_0b1fe: /* 0x0270b1fe, 6c13 */
    r[3] = 0x00000001u;
L_0b200: /* 0x0270b202, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_0b204: /* 0x0270b204, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000000u);
L_0b206: /* 0x0270b206, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0b208: /* 0x0270b20a, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_0b20c: /* 0x0270b20e, 2c05 */
    r[5] = fumu_load16(r[0] + 0x0000000cu);
L_0b210: /* 0x0270b212, 2c74 */
    r[4] = fumu_load16(r[7] + 0x00000002u);
L_0b214: /* 0x0270b214, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_0b216: /* 0x0270b216, 1707 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0b224; }
    goto L_0b21a;
L_0b218: /* 0x0270b218, 6c04 */
    r[4] = 0x00000000u;
L_0b21a: /* 0x0270b21c, 2c04 */
    r[4] = fumu_load16(r[0] + 0x0000000cu);
L_0b21e: /* 0x0270b220, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000002u);
L_0b222: /* 0x0270b222, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0b224: /* 0x0270b226, 3804 */
    fumu_store16(r[0] + 0x0000000cu, r[4]);
L_0b228: /* 0x0270b228, 4474 */
    r[4] = fumu_load8(c->sp + 0x00000007u);
L_0b22a: /* 0x0270b22a, 2e42 */
    r[2] = r[4];
L_0b22c: /* 0x0270b22c, 4444 */
    r[4] = fumu_load8(c->sp + 0x00000004u);
L_0b22e: /* 0x0270b22e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b230: /* 0x0270b230, 1b09 */
    condition = fumu_condition(c, 13);
    r[2] = r[2] >> 4; fumu_nz(c, r[2]); /* delay slot */
    if (condition) { goto L_0b242; }
    goto L_0b234;
L_0b232: /* 0x0270b232, 8842 */
    r[2] = r[2] >> 4; fumu_nz(c, r[2]);
L_0b234: /* 0x0270b234, 4454 */
    r[4] = fumu_load8(c->sp + 0x00000005u);
L_0b236: /* 0x0270b236, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b238: /* 0x0270b238, 1b06 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0b244; }
    goto L_0b23c;
L_0b23a: /* 0x0270b23a, 2e16 */
    r[6] = r[1];
L_0b23c: /* 0x0270b23c, 4464 */
    r[4] = fumu_load8(c->sp + 0x00000006u);
L_0b23e: /* 0x0270b23e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b240: /* 0x0270b240, 1812 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0b264; }
L_0b242: /* 0x0270b242, 2e16 */
    r[6] = r[1];
L_0b244: /* 0x0270b248, 1dbb */
    fumu_push(c, 0x0270b24cu);
    r[7] = 0x00000001u; /* delay slot */
    oracle_041be(c, 0x027041beu);
    goto L_0b24c;
L_0b24a: /* 0x0270b24a, 6c17 */
    r[7] = 0x00000001u;
L_0b24c: /* 0x0270b24c, a544 */
    r[4] = (unsigned char)r[4];
L_0b24e: /* 0x0270b24e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b250: /* 0x0270b250, 190a */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0b264; }
    goto L_0b254;
L_0b252: /* 0x0270b252, 2e16 */
    r[6] = r[1];
L_0b254: /* 0x0270b254, a417 */
    r[7] = c->sp;
L_0b256: /* 0x0270b256, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_0b258: /* 0x0270b25a, 6ed8 */
    r[8] = 0x0000002du;
L_0b25c: /* 0x0270b260, 1ddd */
    fumu_push(c, 0x0270b264u);
    r[9] = r[2]; /* delay slot */
    oracle_0ba1a(c, 0x0270ba1au);
    goto L_0b264;
L_0b262: /* 0x0270b262, 2e29 */
    r[9] = r[2];
L_0b264: /* 0x0270b264, 4474 */
    r[4] = fumu_load8(c->sp + 0x00000007u);
L_0b266: /* 0x0270b266, 70f4 */
    r[4] = r[4] & 0x0000000fu; fumu_nz(c, r[4]);
L_0b268: /* 0x0270b268, 5474 */
    fumu_store8(c->sp + 0x00000007u, r[4]);
L_0b26a: /* 0x0270b26a, a544 */
    r[4] = (unsigned char)r[4];
L_0b26c: /* 0x0270b26c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b26e: /* 0x0270b26e, 1951 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0b310; }
    goto L_0b272;
L_0b270: /* 0x0270b270, 2e16 */
    r[6] = r[1];
L_0b272: /* 0x0270b276, 1da4 */
    fumu_push(c, 0x0270b27au);
    r[7] = 0x00000001u; /* delay slot */
    oracle_041be(c, 0x027041beu);
    goto L_0b27a;
L_0b278: /* 0x0270b278, 6c17 */
    r[7] = 0x00000001u;
L_0b27a: /* 0x0270b27a, a544 */
    r[4] = (unsigned char)r[4];
L_0b27c: /* 0x0270b27c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b27e: /* 0x0270b27e, 1949 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0b310; }
    goto L_0b282;
L_0b280: /* 0x0270b280, 2e16 */
    r[6] = r[1];
L_0b282: /* 0x0270b282, 4477 */
    r[7] = fumu_load8(c->sp + 0x00000007u);
L_0b284: /* 0x0270b284, 6c18 */
    r[8] = 0x00000001u;
L_0b286: /* 0x0270b28a, 1dcc */
    fumu_push(c, 0x0270b28eu);
    r[9] = r[2]; /* delay slot */
    oracle_03022(c, 0x02703022u);
    goto L_0b28e;
L_0b28c: /* 0x0270b28c, 2e29 */
    r[9] = r[2];
L_0b28e: /* 0x0270b28e, 1f42 */
    r[6] = r[0]; /* delay slot */
    goto L_0b312;
L_0b290: /* 0x0270b290, 2e06 */
    r[6] = r[0];
L_0b292: /* 0x0270b294, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_0b296: /* 0x0270b296, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b298: /* 0x0270b298, 193c */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0b310; }
    goto L_0b29c;
L_0b29a: /* 0x0270b29a, 2e16 */
    r[6] = r[1];
L_0b29c: /* 0x0270b29c, 4479 */
    r[9] = fumu_load8(c->sp + 0x00000007u);
L_0b29e: /* 0x0270b29e, a417 */
    r[7] = c->sp;
L_0b2a0: /* 0x0270b2a0, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_0b2a2: /* 0x0270b2a4, 6eb8 */
    r[8] = 0x0000002bu;
L_0b2a6: /* 0x0270b2aa, 1db8 */
    fumu_push(c, 0x0270b2aeu);
    r[9] = r[9] >> 4; fumu_nz(c, r[9]); /* delay slot */
    oracle_0ba1a(c, 0x0270ba1au);
    goto L_0b2ae;
L_0b2ac: /* 0x0270b2ac, 8849 */
    r[9] = r[9] >> 4; fumu_nz(c, r[9]);
L_0b2ae: /* 0x0270b2ae, 1f32 */
    r[6] = r[0]; /* delay slot */
    goto L_0b312;
L_0b2b0: /* 0x0270b2b0, 2e06 */
    r[6] = r[0];
L_0b2b2: /* 0x0270b2b4, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_0b2b6: /* 0x0270b2b6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b2b8: /* 0x0270b2b8, 192d */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0b312; }
    goto L_0b2bc;
L_0b2ba: /* 0x0270b2ba, 2e06 */
    r[6] = r[0];
L_0b2bc: /* 0x0270b2be, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_0b2c0: /* 0x0270b2c0, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000000u);
L_0b2c2: /* 0x0270b2c2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b2c4: /* 0x0270b2c6, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_0b2c8: /* 0x0270b2c8, 4474 */
    r[4] = fumu_load8(c->sp + 0x00000007u);
L_0b2ca: /* 0x0270b2ca, 70f4 */
    r[4] = r[4] & 0x0000000fu; fumu_nz(c, r[4]);
L_0b2cc: /* 0x0270b2cc, 5474 */
    fumu_store8(c->sp + 0x00000007u, r[4]);
L_0b2ce: /* 0x0270b2ce, a547 */
    r[7] = (unsigned char)r[4];
L_0b2d0: /* 0x0270b2d0, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0b2d2: /* 0x0270b2d2, 191f */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0b310; }
    goto L_0b2d6;
L_0b2d4: /* 0x0270b2d4, 2e16 */
    r[6] = r[1];
L_0b2d6: /* 0x0270b2da, 1d0d */
    fumu_push(c, 0x0270b2deu);
    r[8] = 0x00000001u; /* delay slot */
    oracle_030f4(c, 0x027030f4u);
    goto L_0b2de;
L_0b2dc: /* 0x0270b2dc, 6c18 */
    r[8] = 0x00000001u;
L_0b2de: /* 0x0270b2de, 1f1a */
    r[6] = r[0]; /* delay slot */
    goto L_0b312;
L_0b2e0: /* 0x0270b2e0, 2e06 */
    r[6] = r[0];
L_0b2e2: /* 0x0270b2e4, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_0b2e6: /* 0x0270b2e6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b2e8: /* 0x0270b2e8, 1a15 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0b312; }
L_0b2ea: /* 0x0270b2ec, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000006u);
L_0b2ee: /* 0x0270b2ee, 2c76 */
    r[6] = fumu_load16(r[7] + 0x00000000u);
L_0b2f0: /* 0x0270b2f0, a664 */
    fumu_multiply(c, r[4], r[6], 1);
L_0b2f2: /* 0x0270b2f2, a426 */
    r[6] = c->alr;
L_0b2f4: /* 0x0270b2f6, 6e47 */
    r[7] = 0x00000064u;
L_0b2f8: /* 0x0270b2fc, 1ce6 */
    fumu_push(c, 0x0270b2feu);
    oracle_162c8(c, 0x027162c8u);
L_0b2fe: /* 0x0270b300, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_0b302: /* 0x0270b306, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f4u);
L_0b308: /* 0x0270b308, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0b30a: /* 0x0270b30e, 34f4 */
    fumu_store8(r[15] + 0x027164f4u, r[4]);
L_0b310: /* 0x0270b310, 2e06 */
    r[6] = r[0];
L_0b312: /* 0x0270b316, 1d48 */
    fumu_push(c, 0x0270b31au);
    r[7] = 0x00000001u; /* delay slot */
    oracle_0b7a6(c, 0x0270b7a6u);
    goto L_0b31a;
L_0b318: /* 0x0270b318, 6c17 */
    r[7] = 0x00000001u;
L_0b31a: /* 0x0270b31a, 2e34 */
    r[4] = r[3];
L_0b31c: /* 0x0270b31c, 8002 */
    c->sp += 8;
L_0b31e: /* 0x0270b31e, 0243 */
    fumu_popn(c, 3);
L_0b320: /* 0x0270b320, 0640 */
    c->sp += 4;
    return;
    oracle_0b322(c, 0x0270b322u); return;
}
