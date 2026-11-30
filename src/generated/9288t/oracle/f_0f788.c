#include "functions.h"

/* Original 0x0270f788: 界面 / 队员属性比较面板 */
void oracle_0f788(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270f788u: goto L_0f788;
    case 0x0270f828u: goto L_0f828;
    case 0x0270f832u: goto L_0f832;
    case 0x0270f83au: goto L_0f83a;
    case 0x0270f856u: goto L_0f856;
    case 0x0270f872u: goto L_0f872;
    case 0x0270f87cu: goto L_0f87c;
    case 0x0270f884u: goto L_0f884;
    case 0x0270f89eu: goto L_0f89e;
    case 0x0270f8b8u: goto L_0f8b8;
    case 0x0270f8c0u: goto L_0f8c0;
    case 0x0270f8dau: goto L_0f8da;
    case 0x0270f8e2u: goto L_0f8e2;
    case 0x0270f8fcu: goto L_0f8fc;
    case 0x0270f904u: goto L_0f904;
    case 0x0270f91eu: goto L_0f91e;
    case 0x0270f926u: goto L_0f926;
    case 0x0270f940u: goto L_0f940;
    case 0x0270f948u: goto L_0f948;
    default: fumu_fault(entry); return;
    }
L_0f788: /* 0x0270f788, 0203 */
    fumu_pushn(c, 3);
L_0f78a: /* 0x0270f78a, 8404 */
    c->sp -= 16;
L_0f78c: /* 0x0270f78c, 2e72 */
    r[2] = r[7];
L_0f78e: /* 0x0270f792, 24f3 */
    r[3] = fumu_load8(r[15] + 0x0271675cu);
L_0f794: /* 0x0270f794, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_0f796: /* 0x0270f798, 1bff */
    condition = fumu_condition(c, 13);
    r[1] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0f996; }
    goto L_0f79c;
L_0f79a: /* 0x0270f79a, a561 */
    r[1] = (unsigned char)r[6];
L_0f79c: /* 0x0270f79c, 6cb6 */
    r[6] = 0x0000000bu;
L_0f79e: /* 0x0270f79e, 6c27 */
    r[7] = 0x00000002u;
L_0f7a0: /* 0x0270f7a4, 1d23 */
    fumu_push(c, 0x0270f7a8u);
    r[8] = 0x00000009u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0f7a8;
L_0f7a6: /* 0x0270f7a6, 6c98 */
    r[8] = 0x00000009u;
L_0f7a8: /* 0x0270f7aa, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000002u);
L_0f7ac: /* 0x0270f7ae, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000003u);
L_0f7b0: /* 0x0270f7b2, 6f04 */
    r[4] = 0x000000f0u;
L_0f7b4: /* 0x0270f7b4, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0f7b6: /* 0x0270f7b6, 2e45 */
    r[5] = r[4];
L_0f7b8: /* 0x0270f7b8, 9c15 */
    r[5] = fumu_rotate(r[5], 1, 1); fumu_nz(c, r[5]);
L_0f7ba: /* 0x0270f7ba, 7015 */
    r[5] = r[5] & 0x00000001u; fumu_nz(c, r[5]);
L_0f7bc: /* 0x0270f7bc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f7be: /* 0x0270f7be, 9014 */
    r[4] = (int)r[4] >> 1; fumu_nz(c, r[4]);
L_0f7c0: /* 0x0270f7c0, a544 */
    r[4] = (unsigned char)r[4];
L_0f7c2: /* 0x0270f7c2, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0f7c4: /* 0x0270f7c6, 6e04 */
    r[4] = 0x000000a0u;
L_0f7c8: /* 0x0270f7c8, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_0f7ca: /* 0x0270f7ca, 2e45 */
    r[5] = r[4];
L_0f7cc: /* 0x0270f7cc, 9c15 */
    r[5] = fumu_rotate(r[5], 1, 1); fumu_nz(c, r[5]);
L_0f7ce: /* 0x0270f7ce, 7015 */
    r[5] = r[5] & 0x00000001u; fumu_nz(c, r[5]);
L_0f7d0: /* 0x0270f7d0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f7d2: /* 0x0270f7d2, 9014 */
    r[4] = (int)r[4] >> 1; fumu_nz(c, r[4]);
L_0f7d4: /* 0x0270f7d4, a544 */
    r[4] = (unsigned char)r[4];
L_0f7d6: /* 0x0270f7d6, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_0f7d8: /* 0x0270f7d8, 5024 */
    r[4] = fumu_load32(c->sp + 0x00000008u);
L_0f7da: /* 0x0270f7da, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0f7dc: /* 0x0270f7dc, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_0f7de: /* 0x0270f7de, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_0f7e0: /* 0x0270f7e0, 6cb6 */
    r[6] = 0x0000000bu;
L_0f7e2: /* 0x0270f7e2, 6c27 */
    r[7] = 0x00000002u;
L_0f7e4: /* 0x0270f7e4, 6c98 */
    r[8] = 0x00000009u;
L_0f7e6: /* 0x0270f7ea, 1da2 */
    fumu_push(c, 0x0270f7eeu);
    r[9] = r[3]; /* delay slot */
    oracle_1092e(c, 0x0271092eu);
    goto L_0f7ee;
L_0f7ec: /* 0x0270f7ec, 2e39 */
    r[9] = r[3];
L_0f7ee: /* 0x0270f7f2, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717c8cu);
L_0f7f4: /* 0x0270f7f4, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0f7f6: /* 0x0270f7f6, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0f7f8: /* 0x0270f7f8, 5025 */
    r[5] = fumu_load32(c->sp + 0x00000008u);
L_0f7fa: /* 0x0270f7fa, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0f7fc: /* 0x0270f7fc, 2e54 */
    r[4] = r[5];
L_0f7fe: /* 0x0270f7fe, a546 */
    r[6] = (unsigned char)r[4];
L_0f800: /* 0x0270f804, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717ca0u);
L_0f806: /* 0x0270f806, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0f808: /* 0x0270f808, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0f80a: /* 0x0270f80a, 5035 */
    r[5] = fumu_load32(c->sp + 0x0000000cu);
L_0f80c: /* 0x0270f80c, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0f80e: /* 0x0270f80e, 2e54 */
    r[4] = r[5];
L_0f810: /* 0x0270f810, 6913 */
    fumu_sub(c, r[3], 0x00000011u);
L_0f812: /* 0x0270f814, 11a5 */
    condition = fumu_condition(c, 8);
    r[7] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_0f95e; }
    goto L_0f818;
L_0f816: /* 0x0270f816, a547 */
    r[7] = (unsigned char)r[4];
L_0f818: /* 0x0270f818, 2e34 */
    r[4] = r[3];
L_0f81a: /* 0x0270f81a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0f81c: /* 0x0270f820, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717cb4u);
L_0f822: /* 0x0270f822, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f824: /* 0x0270f824, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0f826: /* 0x0270f826, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270f788u: goto L_0f788;
    case 0x0270f828u: goto L_0f828;
    case 0x0270f832u: goto L_0f832;
    case 0x0270f83au: goto L_0f83a;
    case 0x0270f856u: goto L_0f856;
    case 0x0270f872u: goto L_0f872;
    case 0x0270f87cu: goto L_0f87c;
    case 0x0270f884u: goto L_0f884;
    case 0x0270f89eu: goto L_0f89e;
    case 0x0270f8b8u: goto L_0f8b8;
    case 0x0270f8c0u: goto L_0f8c0;
    case 0x0270f8dau: goto L_0f8da;
    case 0x0270f8e2u: goto L_0f8e2;
    case 0x0270f8fcu: goto L_0f8fc;
    case 0x0270f904u: goto L_0f904;
    case 0x0270f91eu: goto L_0f91e;
    case 0x0270f926u: goto L_0f926;
    case 0x0270f940u: goto L_0f940;
    case 0x0270f948u: goto L_0f948;
    default: fumu_dispatch(c, target); return;
    }
L_0f828: /* 0x0270f82a, 2c20 */
    r[0] = fumu_load16(r[2] + 0x00000002u);
L_0f82c: /* 0x0270f82e, 1f99 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f830: /* 0x0270f830, 2e08 */
    r[8] = r[0];
L_0f832: /* 0x0270f832, 2c20 */
    r[0] = fumu_load16(r[2] + 0x00000000u);
L_0f834: /* 0x0270f836, 1f95 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f838: /* 0x0270f838, 2e08 */
    r[8] = r[0];
L_0f83a: /* 0x0270f83a, 2e14 */
    r[4] = r[1];
L_0f83c: /* 0x0270f83c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0f83e: /* 0x0270f83e, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0f840: /* 0x0270f840, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0f842: /* 0x0270f846, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0f848: /* 0x0270f848, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f84a: /* 0x0270f84a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0f84c: /* 0x0270f84e, 2c40 */
    r[0] = fumu_load16(r[4] + 0x00000008u);
L_0f850: /* 0x0270f852, 1f87 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f854: /* 0x0270f854, 2e08 */
    r[8] = r[0];
L_0f856: /* 0x0270f856, 2e14 */
    r[4] = r[1];
L_0f858: /* 0x0270f858, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0f85a: /* 0x0270f85a, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0f85c: /* 0x0270f85c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0f85e: /* 0x0270f862, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0f864: /* 0x0270f864, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f866: /* 0x0270f866, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0f868: /* 0x0270f86a, 2c40 */
    r[0] = fumu_load16(r[4] + 0x00000006u);
L_0f86c: /* 0x0270f86e, 1f79 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f870: /* 0x0270f870, 2e08 */
    r[8] = r[0];
L_0f872: /* 0x0270f874, 2c20 */
    r[0] = fumu_load16(r[2] + 0x00000006u);
L_0f876: /* 0x0270f878, 1f74 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f87a: /* 0x0270f87a, 2e08 */
    r[8] = r[0];
L_0f87c: /* 0x0270f87e, 2c20 */
    r[0] = fumu_load16(r[2] + 0x00000004u);
L_0f880: /* 0x0270f880, 1f70 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f882: /* 0x0270f882, 2e08 */
    r[8] = r[0];
L_0f884: /* 0x0270f884, 2e14 */
    r[4] = r[1];
L_0f886: /* 0x0270f886, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0f888: /* 0x0270f888, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0f88a: /* 0x0270f88a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0f88c: /* 0x0270f890, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0f892: /* 0x0270f892, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f894: /* 0x0270f894, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0f896: /* 0x0270f898, 2c40 */
    r[0] = fumu_load16(r[4] + 0x0000000cu);
L_0f89a: /* 0x0270f89a, 1f63 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f89c: /* 0x0270f89c, 2e08 */
    r[8] = r[0];
L_0f89e: /* 0x0270f89e, 2e14 */
    r[4] = r[1];
L_0f8a0: /* 0x0270f8a0, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0f8a2: /* 0x0270f8a2, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0f8a4: /* 0x0270f8a4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0f8a6: /* 0x0270f8aa, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0f8ac: /* 0x0270f8ac, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f8ae: /* 0x0270f8ae, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0f8b0: /* 0x0270f8b2, 2c40 */
    r[0] = fumu_load16(r[4] + 0x0000000au);
L_0f8b4: /* 0x0270f8b4, 1f56 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f8b6: /* 0x0270f8b6, 2e08 */
    r[8] = r[0];
L_0f8b8: /* 0x0270f8ba, 2c20 */
    r[0] = fumu_load16(r[2] + 0x00000008u);
L_0f8bc: /* 0x0270f8bc, 1f52 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f8be: /* 0x0270f8be, 2e08 */
    r[8] = r[0];
L_0f8c0: /* 0x0270f8c0, 2e14 */
    r[4] = r[1];
L_0f8c2: /* 0x0270f8c2, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0f8c4: /* 0x0270f8c4, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0f8c6: /* 0x0270f8c6, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0f8c8: /* 0x0270f8cc, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0f8ce: /* 0x0270f8ce, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f8d0: /* 0x0270f8d0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0f8d2: /* 0x0270f8d4, 2c40 */
    r[0] = fumu_load16(r[4] + 0x0000000eu);
L_0f8d6: /* 0x0270f8d6, 1f45 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f8d8: /* 0x0270f8d8, 2e08 */
    r[8] = r[0];
L_0f8da: /* 0x0270f8dc, 2c20 */
    r[0] = fumu_load16(r[2] + 0x0000000au);
L_0f8de: /* 0x0270f8de, 1f41 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f8e0: /* 0x0270f8e0, 2e08 */
    r[8] = r[0];
L_0f8e2: /* 0x0270f8e2, 2e14 */
    r[4] = r[1];
L_0f8e4: /* 0x0270f8e4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0f8e6: /* 0x0270f8e6, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0f8e8: /* 0x0270f8e8, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0f8ea: /* 0x0270f8ee, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0f8f0: /* 0x0270f8f0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f8f2: /* 0x0270f8f2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0f8f4: /* 0x0270f8f6, 2c40 */
    r[0] = fumu_load16(r[4] + 0x00000010u);
L_0f8f8: /* 0x0270f8f8, 1f34 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f8fa: /* 0x0270f8fa, 2e08 */
    r[8] = r[0];
L_0f8fc: /* 0x0270f8fe, 2420 */
    r[0] = fumu_load8(r[2] + 0x00000010u);
L_0f900: /* 0x0270f900, 1f30 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f902: /* 0x0270f902, 2e08 */
    r[8] = r[0];
L_0f904: /* 0x0270f904, 2e14 */
    r[4] = r[1];
L_0f906: /* 0x0270f906, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0f908: /* 0x0270f908, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0f90a: /* 0x0270f90a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0f90c: /* 0x0270f910, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0f912: /* 0x0270f912, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f914: /* 0x0270f914, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0f916: /* 0x0270f918, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000016u);
L_0f91a: /* 0x0270f91a, 1f23 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f91c: /* 0x0270f91c, 2e08 */
    r[8] = r[0];
L_0f91e: /* 0x0270f920, 2420 */
    r[0] = fumu_load8(r[2] + 0x00000011u);
L_0f922: /* 0x0270f922, 1f1f */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f924: /* 0x0270f924, 2e08 */
    r[8] = r[0];
L_0f926: /* 0x0270f926, 2e14 */
    r[4] = r[1];
L_0f928: /* 0x0270f928, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0f92a: /* 0x0270f92a, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0f92c: /* 0x0270f92c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0f92e: /* 0x0270f932, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0f934: /* 0x0270f934, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f936: /* 0x0270f936, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0f938: /* 0x0270f93a, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000017u);
L_0f93c: /* 0x0270f93c, 1f12 */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f93e: /* 0x0270f93e, 2e08 */
    r[8] = r[0];
L_0f940: /* 0x0270f942, 2420 */
    r[0] = fumu_load8(r[2] + 0x00000012u);
L_0f944: /* 0x0270f944, 1f0e */
    r[8] = r[0]; /* delay slot */
    goto L_0f960;
L_0f946: /* 0x0270f946, 2e08 */
    r[8] = r[0];
L_0f948: /* 0x0270f948, 2e14 */
    r[4] = r[1];
L_0f94a: /* 0x0270f94a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0f94c: /* 0x0270f94c, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0f94e: /* 0x0270f94e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0f950: /* 0x0270f954, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0f956: /* 0x0270f956, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0f958: /* 0x0270f958, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0f95a: /* 0x0270f95c, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000018u);
L_0f95e: /* 0x0270f95e, 2e08 */
    r[8] = r[0];
L_0f960: /* 0x0270f964, 1d31 */
    fumu_push(c, 0x0270f968u);
    r[9] = 0x00000001u; /* delay slot */
    oracle_107c6(c, 0x027107c6u);
    goto L_0f968;
L_0f966: /* 0x0270f966, 6c19 */
    r[9] = 0x00000001u;
L_0f968: /* 0x0270f968, 2e34 */
    r[4] = r[3];
L_0f96a: /* 0x0270f96a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0f96c: /* 0x0270f96c, a543 */
    r[3] = (unsigned char)r[4];
L_0f96e: /* 0x0270f96e, 6913 */
    fumu_sub(c, r[3], 0x00000011u);
L_0f970: /* 0x0270f972, 173e */
    condition = fumu_condition(c, 11);
    r[6] = 0x00000002u; /* delay slot */
    if (condition) { goto L_0f7ee; }
    goto L_0f976;
L_0f974: /* 0x0270f974, 6c26 */
    r[6] = 0x00000002u;
L_0f976: /* 0x0270f97a, 1d24 */
    fumu_push(c, 0x0270f97eu);
    r[7] = 0x00000001u; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_0f97e;
L_0f97c: /* 0x0270f97c, 6c17 */
    r[7] = 0x00000001u;
L_0f97e: /* 0x0270f982, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0f984: /* 0x0270f988, 1d97 */
    fumu_push(c, 0x0270f98cu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_0f98c;
L_0f98a: /* 0x0270f98a, 6c07 */
    r[7] = 0x00000000u;
L_0f98c: /* 0x0270f98c, 6c36 */
    r[6] = 0x00000003u;
L_0f98e: /* 0x0270f992, 1d18 */
    fumu_push(c, 0x0270f996u);
    r[7] = 0x00000001u; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_0f996;
L_0f994: /* 0x0270f994, 6c17 */
    r[7] = 0x00000001u;
L_0f996: /* 0x0270f996, 8004 */
    c->sp += 16;
L_0f998: /* 0x0270f998, 0243 */
    fumu_popn(c, 3);
L_0f99a: /* 0x0270f99a, 0640 */
    c->sp += 4;
    return;
    oracle_0f99c(c, 0x0270f99cu); return;
}
