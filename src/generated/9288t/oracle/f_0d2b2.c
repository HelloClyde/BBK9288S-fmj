#include "functions.h"

/* Original 0x0270d2b2: 人物存档合并 / merge_actor_archive */
void oracle_0d2b2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270d2b2u: goto L_0d2b2;
    default: fumu_fault(entry); return;
    }
L_0d2b2: /* 0x0270d2b2, 0203 */
    fumu_pushn(c, 3);
L_0d2b4: /* 0x0270d2b4, 8512 */
    c->sp -= 1096;
L_0d2b6: /* 0x0270d2b8, 5f87 */
    fumu_store32(c->sp + 0x00000438u, r[7]);
L_0d2ba: /* 0x0270d2ba, a566 */
    r[6] = (unsigned char)r[6];
L_0d2bc: /* 0x0270d2be, 5f46 */
    fumu_store32(c->sp + 0x00000434u, r[6]);
L_0d2c0: /* 0x0270d2c0, a416 */
    r[6] = c->sp;
L_0d2c2: /* 0x0270d2c4, 6386 */
    r[6] = fumu_add(c, r[6], 0x000001f8u);
L_0d2c6: /* 0x0270d2c6, 6c07 */
    r[7] = 0x00000000u;
L_0d2c8: /* 0x0270d2cc, 1dbc */
    fumu_push(c, 0x0270d2d0u);
    r[8] = 0x00000019u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0d2d0;
L_0d2ce: /* 0x0270d2ce, 6d98 */
    r[8] = 0x00000019u;
L_0d2d0: /* 0x0270d2d0, 6c04 */
    r[4] = 0x00000000u;
L_0d2d2: /* 0x0270d2d4, 5fc4 */
    fumu_store32(c->sp + 0x0000043cu, r[4]);
L_0d2d6: /* 0x0270d2da, 24f6 */
    r[6] = fumu_load8(r[15] + 0x0271678bu);
L_0d2dc: /* 0x0270d2de, 6bf6 */
    fumu_sub(c, r[6], 0x000000ffu);
L_0d2e0: /* 0x0270d2e0, 191a */
    condition = fumu_condition(c, 12);
    r[6] = r[6] << 1; fumu_nz(c, r[6]); /* delay slot */
    if (condition) { goto L_0d314; }
    goto L_0d2e4;
L_0d2e2: /* 0x0270d2e2, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0d2e4: /* 0x0270d2e4, 6016 */
    r[6] = fumu_add(c, r[6], 0x00000001u);
L_0d2e6: /* 0x0270d2e6, a566 */
    r[6] = (unsigned char)r[6];
L_0d2e8: /* 0x0270d2e8, a417 */
    r[7] = c->sp;
L_0d2ea: /* 0x0270d2ee, 1da9 */
    fumu_push(c, 0x0270d2f2u);
    r[8] = 0x00000009u; /* delay slot */
    oracle_0dc40(c, 0x0270dc40u);
    goto L_0d2f2;
L_0d2f0: /* 0x0270d2f0, 6c98 */
    r[8] = 0x00000009u;
L_0d2f2: /* 0x0270d2f2, a544 */
    r[4] = (unsigned char)r[4];
L_0d2f4: /* 0x0270d2f4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d2f6: /* 0x0270d2f6, 190f */
    condition = fumu_condition(c, 12);
    r[5] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0d314; }
    goto L_0d2fa;
L_0d2f8: /* 0x0270d2f8, 6c15 */
    r[5] = 0x00000001u;
L_0d2fa: /* 0x0270d2fc, 5fc5 */
    fumu_store32(c->sp + 0x0000043cu, r[5]);
L_0d2fe: /* 0x0270d302, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d304: /* 0x0270d304, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0d306: /* 0x0270d306, a416 */
    r[6] = c->sp;
L_0d308: /* 0x0270d30c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b04u);
L_0d30e: /* 0x0270d30e, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d310u);
    fumu_indirect_call(c, target);
L_0d310: /* 0x0270d312, 5c44 */
    fumu_store32(c->sp + 0x00000444u, r[4]);
L_0d314: /* 0x0270d318, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271678bu);
L_0d31a: /* 0x0270d31c, 5345 */
    r[5] = fumu_load32(c->sp + 0x00000434u);
L_0d31e: /* 0x0270d31e, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_0d320: /* 0x0270d320, 1914 */
    condition = fumu_condition(c, 12);
    r[6] = r[5]; /* delay slot */
    if (condition) { goto L_0d348; }
    goto L_0d324;
L_0d322: /* 0x0270d322, 2e56 */
    r[6] = r[5];
L_0d324: /* 0x0270d324, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0d326: /* 0x0270d326, 6016 */
    r[6] = fumu_add(c, r[6], 0x00000001u);
L_0d328: /* 0x0270d328, a566 */
    r[6] = (unsigned char)r[6];
L_0d32a: /* 0x0270d32a, a417 */
    r[7] = c->sp;
L_0d32c: /* 0x0270d330, 1d88 */
    fumu_push(c, 0x0270d334u);
    r[8] = 0x00000009u; /* delay slot */
    oracle_0dc40(c, 0x0270dc40u);
    goto L_0d334;
L_0d332: /* 0x0270d332, 6c98 */
    r[8] = 0x00000009u;
L_0d334: /* 0x0270d334, a544 */
    r[4] = (unsigned char)r[4];
L_0d336: /* 0x0270d336, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d338: /* 0x0270d338, 1808 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0d348; }
L_0d33a: /* 0x0270d33e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d340: /* 0x0270d342, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000024u);
L_0d344: /* 0x0270d344, a416 */
    r[6] = c->sp;
L_0d346: /* 0x0270d346, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d348u);
    fumu_indirect_call(c, target);
L_0d348: /* 0x0270d348, a416 */
    r[6] = c->sp;
L_0d34a: /* 0x0270d34e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b34u);
L_0d350: /* 0x0270d354, 1c6a */
    fumu_push(c, 0x0270d356u);
    oracle_15628(c, 0x02715628u);
L_0d356: /* 0x0270d35a, 1c70 */
    fumu_push(c, 0x0270d35cu);
    oracle_0dc3a(c, 0x0270dc3au);
L_0d35c: /* 0x0270d35c, a543 */
    r[3] = (unsigned char)r[4];
L_0d35e: /* 0x0270d362, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d364: /* 0x0270d364, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0d366: /* 0x0270d366, a416 */
    r[6] = c->sp;
L_0d368: /* 0x0270d36c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b30u);
L_0d36e: /* 0x0270d36e, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d370u);
    fumu_indirect_call(c, target);
L_0d370: /* 0x0270d372, 5c04 */
    fumu_store32(c->sp + 0x00000440u, r[4]);
L_0d374: /* 0x0270d374, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d376: /* 0x0270d376, 1b10 */
    condition = fumu_condition(c, 13);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0d396; }
    goto L_0d37a;
L_0d378: /* 0x0270d378, 6c01 */
    r[1] = 0x00000000u;
L_0d37a: /* 0x0270d37c, 53c4 */
    r[4] = fumu_load32(c->sp + 0x0000043cu);
L_0d37e: /* 0x0270d37e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d380: /* 0x0270d382, 19d4 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0d72a; }
    goto L_0d386;
L_0d384: /* 0x0270d384, 6c04 */
    r[4] = 0x00000000u;
L_0d386: /* 0x0270d388, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000444u);
L_0d38a: /* 0x0270d38e, 1c46 */
    fumu_push(c, 0x0270d390u);
    oracle_13e1a(c, 0x02713e1au);
L_0d390: /* 0x0270d392, 1fcc */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0d72a;
L_0d394: /* 0x0270d394, 6c04 */
    r[4] = 0x00000000u;
L_0d396: /* 0x0270d396, 2e14 */
    r[4] = r[1];
L_0d398: /* 0x0270d398, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0d39a: /* 0x0270d39a, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0d39c: /* 0x0270d39c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0d39e: /* 0x0270d3a2, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0d3a4: /* 0x0270d3a4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0d3a6: /* 0x0270d3a8, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000001u);
L_0d3aa: /* 0x0270d3aa, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0d3ac: /* 0x0270d3ac, 191e */
    condition = fumu_condition(c, 12);
    r[0] = fumu_sub(c, r[0], 0x00000001u); /* delay slot */
    if (condition) { goto L_0d3e8; }
    goto L_0d3b0;
L_0d3ae: /* 0x0270d3ae, 6410 */
    r[0] = fumu_sub(c, r[0], 0x00000001u);
L_0d3b0: /* 0x0270d3b0, a415 */
    r[5] = c->sp;
L_0d3b2: /* 0x0270d3b2, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_0d3b4: /* 0x0270d3b4, 6c14 */
    r[4] = 0x00000001u;
L_0d3b6: /* 0x0270d3b8, 3454 */
    fumu_store8(r[5] + 0x000001f8u, r[4]);
L_0d3ba: /* 0x0270d3bc, 5387 */
    r[7] = fumu_load32(c->sp + 0x00000438u);
L_0d3be: /* 0x0270d3c2, 1d2c */
    fumu_push(c, 0x0270d3c6u);
    r[6] = r[1]; /* delay slot */
    oracle_0da1a(c, 0x0270da1au);
    goto L_0d3c6;
L_0d3c4: /* 0x0270d3c4, 2e16 */
    r[6] = r[1];
L_0d3c6: /* 0x0270d3c8, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000440u);
L_0d3ca: /* 0x0270d3ca, aa03 */
    fumu_multiply(c, r[3], r[0], 2);
L_0d3cc: /* 0x0270d3cc, a427 */
    r[7] = c->alr;
L_0d3ce: /* 0x0270d3d2, 1df5 */
    fumu_push(c, 0x0270d3d6u);
    r[8] = 0x00000000u; /* delay slot */
    oracle_13dbc(c, 0x02713dbcu);
    goto L_0d3d6;
L_0d3d4: /* 0x0270d3d4, 6c08 */
    r[8] = 0x00000000u;
L_0d3d6: /* 0x0270d3d8, 5386 */
    r[6] = fumu_load32(c->sp + 0x00000438u);
L_0d3da: /* 0x0270d3da, 6c17 */
    r[7] = 0x00000001u;
L_0d3dc: /* 0x0270d3de, 5009 */
    r[9] = fumu_load32(c->sp + 0x00000440u);
L_0d3e0: /* 0x0270d3e4, 1d0a */
    fumu_push(c, 0x0270d3e8u);
    r[8] = r[3]; /* delay slot */
    oracle_13df8(c, 0x02713df8u);
    goto L_0d3e8;
L_0d3e6: /* 0x0270d3e6, 2e38 */
    r[8] = r[3];
L_0d3e8: /* 0x0270d3e8, 2e14 */
    r[4] = r[1];
L_0d3ea: /* 0x0270d3ea, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0d3ec: /* 0x0270d3ec, a541 */
    r[1] = (unsigned char)r[4];
L_0d3ee: /* 0x0270d3ee, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_0d3f0: /* 0x0270d3f0, 17d4 */
    condition = fumu_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0d398; }
    goto L_0d3f4;
L_0d3f2: /* 0x0270d3f2, 2e14 */
    r[4] = r[1];
L_0d3f4: /* 0x0270d3f4, a410 */
    r[0] = c->sp;
L_0d3f6: /* 0x0270d3f8, 63c0 */
    r[0] = fumu_add(c, r[0], 0x000000fcu);
L_0d3fa: /* 0x0270d3fa, 2e06 */
    r[6] = r[0];
L_0d3fc: /* 0x0270d3fe, 6fa8 */
    r[8] = 0x000000fau;
L_0d400: /* 0x0270d404, 1d20 */
    fumu_push(c, 0x0270d408u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0d408;
L_0d406: /* 0x0270d406, 6c07 */
    r[7] = 0x00000000u;
L_0d408: /* 0x0270d40c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717af0u);
L_0d40e: /* 0x0270d412, 1d0b */
    fumu_push(c, 0x0270d416u);
    r[6] = r[0]; /* delay slot */
    oracle_15628(c, 0x02715628u);
    goto L_0d416;
L_0d414: /* 0x0270d414, 2e06 */
    r[6] = r[0];
L_0d416: /* 0x0270d41a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d41c: /* 0x0270d41e, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000003cu);
L_0d420: /* 0x0270d420, 2e06 */
    r[6] = r[0];
L_0d422: /* 0x0270d422, a418 */
    r[8] = c->sp;
L_0d424: /* 0x0270d426, 6148 */
    r[8] = fumu_add(c, r[8], 0x00000214u);
L_0d428: /* 0x0270d428, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d42cu);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0d42c;
L_0d42a: /* 0x0270d42a, 6c17 */
    r[7] = 0x00000001u;
L_0d42c: /* 0x0270d42c, 1f5c */
    r[4] = (unsigned char)r[4]; /* delay slot */
    goto L_0d4e4;
L_0d42e: /* 0x0270d42e, a544 */
    r[4] = (unsigned char)r[4];
L_0d430: /* 0x0270d430, a416 */
    r[6] = c->sp;
L_0d432: /* 0x0270d434, 6fa8 */
    r[8] = 0x000000fau;
L_0d436: /* 0x0270d43a, 1d05 */
    fumu_push(c, 0x0270d43eu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0d43e;
L_0d43c: /* 0x0270d43c, 6c07 */
    r[7] = 0x00000000u;
L_0d43e: /* 0x0270d43e, a416 */
    r[6] = c->sp;
L_0d440: /* 0x0270d440, a417 */
    r[7] = c->sp;
L_0d442: /* 0x0270d444, 6267 */
    r[7] = fumu_add(c, r[7], 0x00000226u);
L_0d446: /* 0x0270d44a, 1cef */
    fumu_push(c, 0x0270d44cu);
    oracle_15628(c, 0x02715628u);
L_0d44c: /* 0x0270d450, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d452: /* 0x0270d452, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0d454: /* 0x0270d454, a416 */
    r[6] = c->sp;
L_0d456: /* 0x0270d45a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b04u);
L_0d45c: /* 0x0270d45c, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d45eu);
    fumu_indirect_call(c, target);
L_0d45e: /* 0x0270d45e, 2e40 */
    r[0] = r[4];
L_0d460: /* 0x0270d462, 5386 */
    r[6] = fumu_load32(c->sp + 0x00000438u);
L_0d464: /* 0x0270d464, 6c17 */
    r[7] = 0x00000001u;
L_0d466: /* 0x0270d466, 2e38 */
    r[8] = r[3];
L_0d468: /* 0x0270d46c, 1db5 */
    fumu_push(c, 0x0270d470u);
    r[9] = r[0]; /* delay slot */
    oracle_13dd6(c, 0x02713dd6u);
    goto L_0d470;
L_0d46e: /* 0x0270d46e, 2e09 */
    r[9] = r[0];
L_0d470: /* 0x0270d474, 1dd3 */
    fumu_push(c, 0x0270d478u);
    r[6] = r[0]; /* delay slot */
    oracle_13e1a(c, 0x02713e1au);
    goto L_0d478;
L_0d476: /* 0x0270d476, 2e06 */
    r[6] = r[0];
L_0d478: /* 0x0270d478, a546 */
    r[6] = (unsigned char)r[4];
L_0d47a: /* 0x0270d47c, 5385 */
    r[5] = fumu_load32(c->sp + 0x00000438u);
L_0d47e: /* 0x0270d47e, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0d480: /* 0x0270d482, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_0d484: /* 0x0270d484, 1823 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0d4ca; }
L_0d486: /* 0x0270d488, 6a04 */
    fumu_sub(c, r[4], 0x000000e0u);
L_0d48a: /* 0x0270d48a, 1820 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0d4ca; }
L_0d48c: /* 0x0270d48e, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_0d490: /* 0x0270d490, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0d492: /* 0x0270d492, a547 */
    r[7] = (unsigned char)r[4];
L_0d494: /* 0x0270d494, a414 */
    r[4] = c->sp;
L_0d496: /* 0x0270d498, 6384 */
    r[4] = fumu_add(c, r[4], 0x000001f8u);
L_0d49a: /* 0x0270d49a, 2e45 */
    r[5] = r[4];
L_0d49c: /* 0x0270d49c, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_0d49e: /* 0x0270d49e, 2458 */
    r[8] = fumu_load8(r[5] + 0x00000000u);
L_0d4a0: /* 0x0270d4a0, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_0d4a2: /* 0x0270d4a2, 1b14 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0d4ca; }
    goto L_0d4a6;
L_0d4a4: /* 0x0270d4a4, 6c14 */
    r[4] = 0x00000001u;
L_0d4a6: /* 0x0270d4a6, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0d4a8: /* 0x0270d4aa, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000440u);
L_0d4ac: /* 0x0270d4ac, aa37 */
    fumu_multiply(c, r[7], r[3], 2);
L_0d4ae: /* 0x0270d4ae, a427 */
    r[7] = c->alr;
L_0d4b0: /* 0x0270d4b4, 1c84 */
    fumu_push(c, 0x0270d4b6u);
    oracle_13dbc(c, 0x02713dbcu);
L_0d4b6: /* 0x0270d4b8, 5386 */
    r[6] = fumu_load32(c->sp + 0x00000438u);
L_0d4ba: /* 0x0270d4ba, 6c17 */
    r[7] = 0x00000001u;
L_0d4bc: /* 0x0270d4be, 5009 */
    r[9] = fumu_load32(c->sp + 0x00000440u);
L_0d4c0: /* 0x0270d4c4, 1d9a */
    fumu_push(c, 0x0270d4c8u);
    r[8] = r[3]; /* delay slot */
    oracle_13df8(c, 0x02713df8u);
    goto L_0d4c8;
L_0d4c6: /* 0x0270d4c6, 2e38 */
    r[8] = r[3];
L_0d4c8: /* 0x0270d4c8, a546 */
    r[6] = (unsigned char)r[4];
L_0d4ca: /* 0x0270d4ca, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0d4cc: /* 0x0270d4ce, 1a85 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0d5d8; }
L_0d4d0: /* 0x0270d4d4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d4d6: /* 0x0270d4d8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000040u);
L_0d4da: /* 0x0270d4da, a416 */
    r[6] = c->sp;
L_0d4dc: /* 0x0270d4de, 6146 */
    r[6] = fumu_add(c, r[6], 0x00000214u);
L_0d4e0: /* 0x0270d4e0, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d4e2u);
    fumu_indirect_call(c, target);
L_0d4e2: /* 0x0270d4e2, a544 */
    r[4] = (unsigned char)r[4];
L_0d4e4: /* 0x0270d4e4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d4e6: /* 0x0270d4e6, 18a5 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0d430; }
L_0d4e8: /* 0x0270d4ec, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d4ee: /* 0x0270d4f0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000044u);
L_0d4f2: /* 0x0270d4f2, a416 */
    r[6] = c->sp;
L_0d4f4: /* 0x0270d4f6, 6146 */
    r[6] = fumu_add(c, r[6], 0x00000214u);
L_0d4f8: /* 0x0270d4f8, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d4fau);
    fumu_indirect_call(c, target);
L_0d4fa: /* 0x0270d4fc, 53c4 */
    r[4] = fumu_load32(c->sp + 0x0000043cu);
L_0d4fe: /* 0x0270d4fe, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d500: /* 0x0270d500, 1830 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0d560; }
L_0d502: /* 0x0270d502, 6c01 */
    r[1] = 0x00000000u;
L_0d504: /* 0x0270d504, a414 */
    r[4] = c->sp;
L_0d506: /* 0x0270d506, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0d508: /* 0x0270d50a, 2440 */
    r[0] = fumu_load8(r[4] + 0x000001f8u);
L_0d50c: /* 0x0270d50c, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0d50e: /* 0x0270d50e, 1b25 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0d558; }
    goto L_0d512;
L_0d510: /* 0x0270d510, 2e14 */
    r[4] = r[1];
L_0d512: /* 0x0270d512, aa13 */
    fumu_multiply(c, r[3], r[1], 2);
L_0d514: /* 0x0270d514, a422 */
    r[2] = c->alr;
L_0d516: /* 0x0270d518, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000444u);
L_0d51a: /* 0x0270d51a, 2e27 */
    r[7] = r[2];
L_0d51c: /* 0x0270d520, 1d4e */
    fumu_push(c, 0x0270d524u);
    r[8] = r[0]; /* delay slot */
    oracle_13dbc(c, 0x02713dbcu);
    goto L_0d524;
L_0d522: /* 0x0270d522, 2e08 */
    r[8] = r[0];
L_0d524: /* 0x0270d526, 5386 */
    r[6] = fumu_load32(c->sp + 0x00000438u);
L_0d528: /* 0x0270d528, 6c17 */
    r[7] = 0x00000001u;
L_0d52a: /* 0x0270d52c, 5049 */
    r[9] = fumu_load32(c->sp + 0x00000444u);
L_0d52e: /* 0x0270d532, 1d52 */
    fumu_push(c, 0x0270d536u);
    r[8] = r[3]; /* delay slot */
    oracle_13dd6(c, 0x02713dd6u);
    goto L_0d536;
L_0d534: /* 0x0270d534, 2e38 */
    r[8] = r[3];
L_0d536: /* 0x0270d538, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000440u);
L_0d53a: /* 0x0270d53a, 2e27 */
    r[7] = r[2];
L_0d53c: /* 0x0270d540, 1d3e */
    fumu_push(c, 0x0270d544u);
    r[8] = r[0]; /* delay slot */
    oracle_13dbc(c, 0x02713dbcu);
    goto L_0d544;
L_0d542: /* 0x0270d542, 2e08 */
    r[8] = r[0];
L_0d544: /* 0x0270d546, 5386 */
    r[6] = fumu_load32(c->sp + 0x00000438u);
L_0d548: /* 0x0270d548, 6c17 */
    r[7] = 0x00000001u;
L_0d54a: /* 0x0270d54c, 5009 */
    r[9] = fumu_load32(c->sp + 0x00000440u);
L_0d54e: /* 0x0270d552, 1d53 */
    fumu_push(c, 0x0270d556u);
    r[8] = r[3]; /* delay slot */
    oracle_13df8(c, 0x02713df8u);
    goto L_0d556;
L_0d554: /* 0x0270d554, 2e38 */
    r[8] = r[3];
L_0d556: /* 0x0270d556, 2e14 */
    r[4] = r[1];
L_0d558: /* 0x0270d558, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0d55a: /* 0x0270d55a, a541 */
    r[1] = (unsigned char)r[4];
L_0d55c: /* 0x0270d55c, 6981 */
    fumu_sub(c, r[1], 0x00000018u);
L_0d55e: /* 0x0270d55e, 16d3 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0d504; }
L_0d560: /* 0x0270d560, a416 */
    r[6] = c->sp;
L_0d562: /* 0x0270d564, 6fa8 */
    r[8] = 0x000000fau;
L_0d566: /* 0x0270d56a, 1d6d */
    fumu_push(c, 0x0270d56eu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0d56e;
L_0d56c: /* 0x0270d56c, 6c07 */
    r[7] = 0x00000000u;
L_0d56e: /* 0x0270d572, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716764u);
L_0d574: /* 0x0270d578, 1c45 */
    fumu_push(c, 0x0270d57au);
    oracle_15602(c, 0x02715602u);
L_0d57a: /* 0x0270d57a, a416 */
    r[6] = c->sp;
L_0d57c: /* 0x0270d580, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716764u);
L_0d582: /* 0x0270d586, 1d51 */
    fumu_push(c, 0x0270d58au);
    r[0] = (unsigned char)r[4]; /* delay slot */
    oracle_15628(c, 0x02715628u);
    goto L_0d58a;
L_0d588: /* 0x0270d588, a540 */
    r[0] = (unsigned char)r[4];
L_0d58a: /* 0x0270d58a, a415 */
    r[5] = c->sp;
L_0d58c: /* 0x0270d58c, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_0d58e: /* 0x0270d590, 5344 */
    r[4] = fumu_load32(c->sp + 0x00000434u);
L_0d592: /* 0x0270d592, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0d594: /* 0x0270d594, 6314 */
    r[4] = fumu_add(c, r[4], 0x00000031u);
L_0d596: /* 0x0270d596, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0d598: /* 0x0270d598, a416 */
    r[6] = c->sp;
L_0d59a: /* 0x0270d59e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b28u);
L_0d5a0: /* 0x0270d5a4, 1c25 */
    fumu_push(c, 0x0270d5a6u);
    oracle_155ee(c, 0x027155eeu);
L_0d5a6: /* 0x0270d5a8, 53c5 */
    r[5] = fumu_load32(c->sp + 0x0000043cu);
L_0d5aa: /* 0x0270d5aa, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0d5ac: /* 0x0270d5ac, 1a07 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0d5ba; }
L_0d5ae: /* 0x0270d5b0, 5344 */
    r[4] = fumu_load32(c->sp + 0x00000434u);
L_0d5b2: /* 0x0270d5b6, 34f4 */
    fumu_store8(r[15] + 0x0271678bu, r[4]);
L_0d5b8: /* 0x0270d5b8, 1e26 */
    goto L_0d604;
L_0d5ba: /* 0x0270d5be, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271678bu);
L_0d5c0: /* 0x0270d5c2, 5345 */
    r[5] = fumu_load32(c->sp + 0x00000434u);
L_0d5c4: /* 0x0270d5c4, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_0d5c6: /* 0x0270d5c6, 1a15 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0d5f0; }
L_0d5c8: /* 0x0270d5cc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d5ce: /* 0x0270d5d0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000024u);
L_0d5d2: /* 0x0270d5d2, a416 */
    r[6] = c->sp;
L_0d5d4: /* 0x0270d5d4, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d5d6u);
    fumu_indirect_call(c, target);
L_0d5d6: /* 0x0270d5d6, 1e17 */
    goto L_0d604;
L_0d5d8: /* 0x0270d5dc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d5de: /* 0x0270d5e0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000044u);
L_0d5e2: /* 0x0270d5e2, a416 */
    r[6] = c->sp;
L_0d5e4: /* 0x0270d5e6, 6146 */
    r[6] = fumu_add(c, r[6], 0x00000214u);
L_0d5e8: /* 0x0270d5e8, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d5eau);
    fumu_indirect_call(c, target);
L_0d5ea: /* 0x0270d5ec, 1f9f */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0d72a;
L_0d5ee: /* 0x0270d5ee, 6c04 */
    r[4] = 0x00000000u;
L_0d5f0: /* 0x0270d5f2, 5344 */
    r[4] = fumu_load32(c->sp + 0x00000434u);
L_0d5f4: /* 0x0270d5f8, 34f4 */
    fumu_store8(r[15] + 0x0271678bu, r[4]);
L_0d5fa: /* 0x0270d5fc, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000444u);
L_0d5fe: /* 0x0270d602, 1c0c */
    fumu_push(c, 0x0270d604u);
    oracle_13e1a(c, 0x02713e1au);
L_0d604: /* 0x0270d606, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000440u);
L_0d608: /* 0x0270d60c, 1c07 */
    fumu_push(c, 0x0270d60eu);
    oracle_13e1a(c, 0x02713e1au);
L_0d60e: /* 0x0270d612, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0d614: /* 0x0270d614, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0d616: /* 0x0270d618, 6c06 */
    r[6] = 0x00001000u;
L_0d61a: /* 0x0270d61a, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d61cu);
    fumu_indirect_call(c, target);
L_0d61c: /* 0x0270d61c, 2e42 */
    r[2] = r[4];
L_0d61e: /* 0x0270d61e, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_0d620: /* 0x0270d622, 1984 */
    condition = fumu_condition(c, 12);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0d72a; }
    goto L_0d626;
L_0d624: /* 0x0270d624, 2e26 */
    r[6] = r[2];
L_0d626: /* 0x0270d628, 6c08 */
    r[8] = 0x00001000u;
L_0d62a: /* 0x0270d62e, 1d0b */
    fumu_push(c, 0x0270d632u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0d632;
L_0d630: /* 0x0270d630, 6c07 */
    r[7] = 0x00000000u;
L_0d632: /* 0x0270d636, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d638: /* 0x0270d638, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0d63a: /* 0x0270d63e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717b34u);
L_0d640: /* 0x0270d644, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b04u);
L_0d646: /* 0x0270d646, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d64au);
    r[1] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0d64a;
L_0d648: /* 0x0270d648, 6c01 */
    r[1] = 0x00000000u;
L_0d64a: /* 0x0270d64c, 5c44 */
    fumu_store32(c->sp + 0x00000444u, r[4]);
L_0d64e: /* 0x0270d652, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d654: /* 0x0270d654, 2e10 */
    r[0] = r[1];
L_0d656: /* 0x0270d656, 8c80 */
    r[0] = r[0] << 8; fumu_nz(c, r[0]);
L_0d658: /* 0x0270d658, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_0d65a: /* 0x0270d65c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000010u);
L_0d65e: /* 0x0270d660, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000444u);
L_0d662: /* 0x0270d662, 2e07 */
    r[7] = r[0];
L_0d664: /* 0x0270d664, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d668u);
    r[8] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0d668;
L_0d666: /* 0x0270d666, 6c08 */
    r[8] = 0x00000000u;
L_0d668: /* 0x0270d66c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d66e: /* 0x0270d670, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000008u);
L_0d672: /* 0x0270d672, 2e26 */
    r[6] = r[2];
L_0d674: /* 0x0270d674, 2206 */
    r[6] = fumu_add(c, r[6], r[0]);
L_0d676: /* 0x0270d678, 6c07 */
    r[7] = 0x00000400u;
L_0d67a: /* 0x0270d67c, 5049 */
    r[9] = fumu_load32(c->sp + 0x00000444u);
L_0d67e: /* 0x0270d67e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d682u);
    r[8] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0d682;
L_0d680: /* 0x0270d680, 6c18 */
    r[8] = 0x00000001u;
L_0d682: /* 0x0270d682, 2e14 */
    r[4] = r[1];
L_0d684: /* 0x0270d684, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0d686: /* 0x0270d686, ad41 */
    r[1] = (unsigned short)r[4];
L_0d688: /* 0x0270d688, 6831 */
    fumu_sub(c, r[1], 0x00000003u);
L_0d68a: /* 0x0270d68a, 16e2 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0d64e; }
L_0d68c: /* 0x0270d690, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d692: /* 0x0270d694, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000004u);
L_0d696: /* 0x0270d698, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000444u);
L_0d69a: /* 0x0270d69a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d69eu);
    r[1] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0d69e;
L_0d69c: /* 0x0270d69c, 6c01 */
    r[1] = 0x00000000u;
L_0d69e: /* 0x0270d6a2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d6a4: /* 0x0270d6a4, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0d6a6: /* 0x0270d6a6, a416 */
    r[6] = c->sp;
L_0d6a8: /* 0x0270d6ac, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b30u);
L_0d6ae: /* 0x0270d6ae, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d6b0u);
    fumu_indirect_call(c, target);
L_0d6b0: /* 0x0270d6b2, 5c04 */
    fumu_store32(c->sp + 0x00000440u, r[4]);
L_0d6b4: /* 0x0270d6b8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d6ba: /* 0x0270d6ba, 2e10 */
    r[0] = r[1];
L_0d6bc: /* 0x0270d6bc, 8c80 */
    r[0] = r[0] << 8; fumu_nz(c, r[0]);
L_0d6be: /* 0x0270d6be, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_0d6c0: /* 0x0270d6c2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000010u);
L_0d6c4: /* 0x0270d6c6, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000440u);
L_0d6c8: /* 0x0270d6c8, 2e07 */
    r[7] = r[0];
L_0d6ca: /* 0x0270d6ca, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d6ceu);
    r[8] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0d6ce;
L_0d6cc: /* 0x0270d6cc, 6c08 */
    r[8] = 0x00000000u;
L_0d6ce: /* 0x0270d6d2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d6d4: /* 0x0270d6d6, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000000cu);
L_0d6d8: /* 0x0270d6d8, 2e26 */
    r[6] = r[2];
L_0d6da: /* 0x0270d6da, 2206 */
    r[6] = fumu_add(c, r[6], r[0]);
L_0d6dc: /* 0x0270d6de, 6c07 */
    r[7] = 0x00000400u;
L_0d6e0: /* 0x0270d6e2, 5009 */
    r[9] = fumu_load32(c->sp + 0x00000440u);
L_0d6e4: /* 0x0270d6e4, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d6e8u);
    r[8] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0d6e8;
L_0d6e6: /* 0x0270d6e6, 6c18 */
    r[8] = 0x00000001u;
L_0d6e8: /* 0x0270d6e8, 2e14 */
    r[4] = r[1];
L_0d6ea: /* 0x0270d6ea, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0d6ec: /* 0x0270d6ec, ad41 */
    r[1] = (unsigned short)r[4];
L_0d6ee: /* 0x0270d6ee, 6831 */
    fumu_sub(c, r[1], 0x00000003u);
L_0d6f0: /* 0x0270d6f0, 16e2 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_0d6b4; }
L_0d6f2: /* 0x0270d6f6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d6f8: /* 0x0270d6fa, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000004u);
L_0d6fc: /* 0x0270d6fe, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000440u);
L_0d700: /* 0x0270d700, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d702u);
    fumu_indirect_call(c, target);
L_0d702: /* 0x0270d706, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d708: /* 0x0270d70a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000024u);
L_0d70c: /* 0x0270d710, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717b34u);
L_0d712: /* 0x0270d712, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d714u);
    fumu_indirect_call(c, target);
L_0d714: /* 0x0270d714, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_0d716: /* 0x0270d716, 190a */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0d72a; }
    goto L_0d71a;
L_0d718: /* 0x0270d718, 6c14 */
    r[4] = 0x00000001u;
L_0d71a: /* 0x0270d71e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0d720: /* 0x0270d722, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000004u);
L_0d724: /* 0x0270d724, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d728u);
    r[6] = r[2]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0d728;
L_0d726: /* 0x0270d726, 2e26 */
    r[6] = r[2];
L_0d728: /* 0x0270d728, 6c14 */
    r[4] = 0x00000001u;
L_0d72a: /* 0x0270d72a, 8112 */
    c->sp += 1096;
L_0d72c: /* 0x0270d72c, 0243 */
    fumu_popn(c, 3);
L_0d72e: /* 0x0270d72e, 0640 */
    c->sp += 4;
    return;
    oracle_0d730(c, 0x0270d730u); return;
}
