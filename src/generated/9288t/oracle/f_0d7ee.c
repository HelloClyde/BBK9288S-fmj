#include "functions.h"

/* Original 0x0270d7ee: 存读档 / 从163字节记录恢复人物及其四个数据块 */
void oracle_0d7ee(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270d7eeu: goto L_0d7ee;
    default: fumu_fault(entry); return;
    }
L_0d7ee: /* 0x0270d7ee, 0203 */
    fumu_pushn(c, 3);
L_0d7f0: /* 0x0270d7f0, 2e72 */
    r[2] = r[7];
L_0d7f2: /* 0x0270d7f2, a566 */
    r[6] = (unsigned char)r[6];
L_0d7f4: /* 0x0270d7f4, 2e63 */
    r[3] = r[6];
L_0d7f6: /* 0x0270d7f6, 8c23 */
    r[3] = r[3] << 2; fumu_nz(c, r[3]);
L_0d7f8: /* 0x0270d7f8, 2263 */
    r[3] = fumu_add(c, r[3], r[6]);
L_0d7fa: /* 0x0270d7fa, 8c33 */
    r[3] = r[3] << 3; fumu_nz(c, r[3]);
L_0d7fc: /* 0x0270d7fc, 2e30 */
    r[0] = r[3];
L_0d7fe: /* 0x0270d802, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168ecu);
L_0d804: /* 0x0270d804, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0d806: /* 0x0270d806, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000000u);
L_0d808: /* 0x0270d808, 3404 */
    fumu_store8(r[0] + 0x00000000u, r[4]);
L_0d80a: /* 0x0270d80c, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000001u);
L_0d80e: /* 0x0270d810, 3404 */
    fumu_store8(r[0] + 0x00000001u, r[4]);
L_0d812: /* 0x0270d814, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000002u);
L_0d816: /* 0x0270d818, 3404 */
    fumu_store8(r[0] + 0x00000002u, r[4]);
L_0d81a: /* 0x0270d81c, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000003u);
L_0d81e: /* 0x0270d820, 3404 */
    fumu_store8(r[0] + 0x00000003u, r[4]);
L_0d822: /* 0x0270d824, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000004u);
L_0d826: /* 0x0270d828, 3404 */
    fumu_store8(r[0] + 0x00000004u, r[4]);
L_0d82a: /* 0x0270d82c, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000005u);
L_0d82e: /* 0x0270d830, 3404 */
    fumu_store8(r[0] + 0x00000005u, r[4]);
L_0d832: /* 0x0270d834, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000006u);
L_0d836: /* 0x0270d838, 3404 */
    fumu_store8(r[0] + 0x00000006u, r[4]);
L_0d83a: /* 0x0270d83c, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000007u);
L_0d83e: /* 0x0270d840, 3404 */
    fumu_store8(r[0] + 0x00000007u, r[4]);
L_0d842: /* 0x0270d844, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000008u);
L_0d846: /* 0x0270d848, 3404 */
    fumu_store8(r[0] + 0x00000008u, r[4]);
L_0d84a: /* 0x0270d84c, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000009u);
L_0d84e: /* 0x0270d850, 3404 */
    fumu_store8(r[0] + 0x00000009u, r[4]);
L_0d852: /* 0x0270d854, 2424 */
    r[4] = fumu_load8(r[2] + 0x0000000au);
L_0d856: /* 0x0270d858, 3404 */
    fumu_store8(r[0] + 0x0000000au, r[4]);
L_0d85a: /* 0x0270d85a, 2e26 */
    r[6] = r[2];
L_0d85c: /* 0x0270d860, 1d4a */
    fumu_push(c, 0x0270d864u);
    r[6] = fumu_add(c, r[6], 0x0000000bu); /* delay slot */
    oracle_066f4(c, 0x027066f4u);
    goto L_0d864;
L_0d862: /* 0x0270d862, 60b6 */
    r[6] = fumu_add(c, r[6], 0x0000000bu);
L_0d864: /* 0x0270d864, 2e35 */
    r[5] = r[3];
L_0d866: /* 0x0270d86a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168f8u);
L_0d86c: /* 0x0270d86c, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_0d86e: /* 0x0270d86e, 3c54 */
    fumu_store32(r[5] + 0x00000000u, r[4]);
L_0d870: /* 0x0270d872, 2424 */
    r[4] = fumu_load8(r[2] + 0x0000000fu);
L_0d874: /* 0x0270d876, 3404 */
    fumu_store8(r[0] + 0x00000010u, r[4]);
L_0d878: /* 0x0270d87a, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000010u);
L_0d87c: /* 0x0270d87e, 3404 */
    fumu_store8(r[0] + 0x00000011u, r[4]);
L_0d880: /* 0x0270d880, 2e64 */
    r[4] = r[6];
L_0d882: /* 0x0270d882, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0d884: /* 0x0270d886, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000008u);
L_0d888: /* 0x0270d888, 2e27 */
    r[7] = r[2];
L_0d88a: /* 0x0270d88a, 6117 */
    r[7] = fumu_add(c, r[7], 0x00000011u);
L_0d88c: /* 0x0270d890, 1dd2 */
    fumu_push(c, 0x0270d894u);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0d894;
L_0d892: /* 0x0270d892, 6cc8 */
    r[8] = 0x0000000cu;
L_0d894: /* 0x0270d898, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168f8u);
L_0d89a: /* 0x0270d89a, 60c4 */
    r[4] = fumu_add(c, r[4], 0x0000000cu);
L_0d89c: /* 0x0270d89c, 2e30 */
    r[0] = r[3];
L_0d89e: /* 0x0270d89e, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0d8a0: /* 0x0270d8a0, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d8a2: /* 0x0270d8a2, 2e21 */
    r[1] = r[2];
L_0d8a4: /* 0x0270d8a4, 61d1 */
    r[1] = fumu_add(c, r[1], 0x0000001du);
L_0d8a6: /* 0x0270d8a6, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_0d8a8: /* 0x0270d8a8, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0d8aa: /* 0x0270d8aa, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d8ac: /* 0x0270d8ae, 2424 */
    r[4] = fumu_load8(r[2] + 0x0000001eu);
L_0d8b0: /* 0x0270d8b2, 3454 */
    fumu_store8(r[5] + 0x00000001u, r[4]);
L_0d8b4: /* 0x0270d8b4, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d8b6: /* 0x0270d8b8, 2424 */
    r[4] = fumu_load8(r[2] + 0x0000001fu);
L_0d8ba: /* 0x0270d8bc, 3454 */
    fumu_store8(r[5] + 0x00000002u, r[4]);
L_0d8be: /* 0x0270d8be, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d8c0: /* 0x0270d8c2, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000003u);
L_0d8c4: /* 0x0270d8c6, 3454 */
    fumu_store8(r[5] + 0x00000003u, r[4]);
L_0d8c8: /* 0x0270d8c8, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d8ca: /* 0x0270d8cc, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000004u);
L_0d8ce: /* 0x0270d8d0, 3454 */
    fumu_store8(r[5] + 0x00000004u, r[4]);
L_0d8d2: /* 0x0270d8d2, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d8d4: /* 0x0270d8d6, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000005u);
L_0d8d8: /* 0x0270d8da, 3454 */
    fumu_store8(r[5] + 0x00000005u, r[4]);
L_0d8dc: /* 0x0270d8dc, 2e16 */
    r[6] = r[1];
L_0d8de: /* 0x0270d8e2, 1d03 */
    fumu_push(c, 0x0270d8e6u);
    r[6] = fumu_add(c, r[6], 0x00000006u); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_0d8e6;
L_0d8e4: /* 0x0270d8e4, 6066 */
    r[6] = fumu_add(c, r[6], 0x00000006u);
L_0d8e6: /* 0x0270d8e6, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d8e8: /* 0x0270d8ea, 3854 */
    fumu_store16(r[5] + 0x00000006u, r[4]);
L_0d8ec: /* 0x0270d8ec, 2e16 */
    r[6] = r[1];
L_0d8ee: /* 0x0270d8f2, 1dfb */
    fumu_push(c, 0x0270d8f6u);
    r[6] = fumu_add(c, r[6], 0x00000008u); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_0d8f6;
L_0d8f4: /* 0x0270d8f4, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0d8f6: /* 0x0270d8f6, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d8f8: /* 0x0270d8fa, 3854 */
    fumu_store16(r[5] + 0x00000008u, r[4]);
L_0d8fc: /* 0x0270d8fc, 2e16 */
    r[6] = r[1];
L_0d8fe: /* 0x0270d902, 1df3 */
    fumu_push(c, 0x0270d906u);
    r[6] = fumu_add(c, r[6], 0x0000000au); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_0d906;
L_0d904: /* 0x0270d904, 60a6 */
    r[6] = fumu_add(c, r[6], 0x0000000au);
L_0d906: /* 0x0270d906, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d908: /* 0x0270d90a, 3854 */
    fumu_store16(r[5] + 0x0000000au, r[4]);
L_0d90c: /* 0x0270d90c, 2e16 */
    r[6] = r[1];
L_0d90e: /* 0x0270d912, 1deb */
    fumu_push(c, 0x0270d916u);
    r[6] = fumu_add(c, r[6], 0x0000000cu); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_0d916;
L_0d914: /* 0x0270d914, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_0d916: /* 0x0270d916, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d918: /* 0x0270d91a, 3854 */
    fumu_store16(r[5] + 0x0000000cu, r[4]);
L_0d91c: /* 0x0270d91c, 2e16 */
    r[6] = r[1];
L_0d91e: /* 0x0270d922, 1de3 */
    fumu_push(c, 0x0270d926u);
    r[6] = fumu_add(c, r[6], 0x0000000eu); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_0d926;
L_0d924: /* 0x0270d924, 60e6 */
    r[6] = fumu_add(c, r[6], 0x0000000eu);
L_0d926: /* 0x0270d926, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d928: /* 0x0270d92a, 3854 */
    fumu_store16(r[5] + 0x0000000eu, r[4]);
L_0d92c: /* 0x0270d92c, 2e16 */
    r[6] = r[1];
L_0d92e: /* 0x0270d932, 1ddb */
    fumu_push(c, 0x0270d936u);
    r[6] = fumu_add(c, r[6], 0x00000010u); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_0d936;
L_0d934: /* 0x0270d934, 6106 */
    r[6] = fumu_add(c, r[6], 0x00000010u);
L_0d936: /* 0x0270d936, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d938: /* 0x0270d93a, 3854 */
    fumu_store16(r[5] + 0x00000010u, r[4]);
L_0d93c: /* 0x0270d93c, 2e16 */
    r[6] = r[1];
L_0d93e: /* 0x0270d942, 1dd3 */
    fumu_push(c, 0x0270d946u);
    r[6] = fumu_add(c, r[6], 0x00000012u); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_0d946;
L_0d944: /* 0x0270d944, 6126 */
    r[6] = fumu_add(c, r[6], 0x00000012u);
L_0d946: /* 0x0270d946, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d948: /* 0x0270d94a, 3854 */
    fumu_store16(r[5] + 0x00000012u, r[4]);
L_0d94c: /* 0x0270d94c, 2e16 */
    r[6] = r[1];
L_0d94e: /* 0x0270d952, 1dcb */
    fumu_push(c, 0x0270d956u);
    r[6] = fumu_add(c, r[6], 0x00000014u); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_0d956;
L_0d954: /* 0x0270d954, 6146 */
    r[6] = fumu_add(c, r[6], 0x00000014u);
L_0d956: /* 0x0270d956, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d958: /* 0x0270d95a, 3854 */
    fumu_store16(r[5] + 0x00000014u, r[4]);
L_0d95c: /* 0x0270d95c, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d95e: /* 0x0270d960, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000016u);
L_0d962: /* 0x0270d964, 3454 */
    fumu_store8(r[5] + 0x00000016u, r[4]);
L_0d966: /* 0x0270d966, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d968: /* 0x0270d96a, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000017u);
L_0d96c: /* 0x0270d96e, 3454 */
    fumu_store8(r[5] + 0x00000017u, r[4]);
L_0d970: /* 0x0270d970, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d972: /* 0x0270d974, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000018u);
L_0d976: /* 0x0270d978, 3454 */
    fumu_store8(r[5] + 0x00000018u, r[4]);
L_0d97a: /* 0x0270d97a, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0d97c: /* 0x0270d97e, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000019u);
L_0d980: /* 0x0270d982, 3454 */
    fumu_store8(r[5] + 0x00000019u, r[4]);
L_0d984: /* 0x0270d984, 6dd8 */
    r[8] = 0x0000001du;
L_0d986: /* 0x0270d986, 61a8 */
    r[8] = fumu_add(c, r[8], 0x0000001au);
L_0d988: /* 0x0270d98c, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168f8u);
L_0d98e: /* 0x0270d98e, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_0d990: /* 0x0270d990, 2e36 */
    r[6] = r[3];
L_0d992: /* 0x0270d992, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0d994: /* 0x0270d994, 3067 */
    r[7] = fumu_load32(r[6] + 0x00000000u);
L_0d996: /* 0x0270d996, 2e25 */
    r[5] = r[2];
L_0d998: /* 0x0270d998, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_0d99a: /* 0x0270d99a, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0d99c: /* 0x0270d99c, 3474 */
    fumu_store8(r[7] + 0x00000000u, r[4]);
L_0d99e: /* 0x0270d99e, 3067 */
    r[7] = fumu_load32(r[6] + 0x00000000u);
L_0d9a0: /* 0x0270d9a2, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_0d9a4: /* 0x0270d9a6, 3474 */
    fumu_store8(r[7] + 0x00000001u, r[4]);
L_0d9a8: /* 0x0270d9a8, 3067 */
    r[7] = fumu_load32(r[6] + 0x00000000u);
L_0d9aa: /* 0x0270d9ac, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000002u);
L_0d9ae: /* 0x0270d9b0, 3474 */
    fumu_store8(r[7] + 0x00000002u, r[4]);
L_0d9b2: /* 0x0270d9b2, 3067 */
    r[7] = fumu_load32(r[6] + 0x00000000u);
L_0d9b4: /* 0x0270d9b6, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000003u);
L_0d9b8: /* 0x0270d9ba, 3474 */
    fumu_store8(r[7] + 0x00000003u, r[4]);
L_0d9bc: /* 0x0270d9bc, 3067 */
    r[7] = fumu_load32(r[6] + 0x00000000u);
L_0d9be: /* 0x0270d9c0, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000004u);
L_0d9c2: /* 0x0270d9c4, 3474 */
    fumu_store8(r[7] + 0x00000004u, r[4]);
L_0d9c6: /* 0x0270d9c6, 3067 */
    r[7] = fumu_load32(r[6] + 0x00000000u);
L_0d9c8: /* 0x0270d9ca, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000005u);
L_0d9cc: /* 0x0270d9ce, 3474 */
    fumu_store8(r[7] + 0x00000005u, r[4]);
L_0d9d0: /* 0x0270d9d0, 3067 */
    r[7] = fumu_load32(r[6] + 0x00000000u);
L_0d9d2: /* 0x0270d9d4, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000006u);
L_0d9d6: /* 0x0270d9d8, 3474 */
    fumu_store8(r[7] + 0x00000006u, r[4]);
L_0d9da: /* 0x0270d9da, 3066 */
    r[6] = fumu_load32(r[6] + 0x00000000u);
L_0d9dc: /* 0x0270d9de, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000007u);
L_0d9e0: /* 0x0270d9e2, 3464 */
    fumu_store8(r[6] + 0x00000007u, r[4]);
L_0d9e4: /* 0x0270d9e4, 2e85 */
    r[5] = r[8];
L_0d9e6: /* 0x0270d9e6, 6085 */
    r[5] = fumu_add(c, r[5], 0x00000008u);
L_0d9e8: /* 0x0270d9ec, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168f8u);
L_0d9ee: /* 0x0270d9ee, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0d9f0: /* 0x0270d9f2, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000014u);
L_0d9f4: /* 0x0270d9f4, 2e27 */
    r[7] = r[2];
L_0d9f6: /* 0x0270d9f8, 6e48 */
    r[8] = 0x00000064u;
L_0d9fa: /* 0x0270d9fe, 1d1b */
    fumu_push(c, 0x0270da02u);
    r[7] = fumu_add(c, r[7], r[5]); /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0da02;
L_0da00: /* 0x0270da00, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_0da02: /* 0x0270da06, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168f8u);
L_0da08: /* 0x0270da08, 2235 */
    r[5] = fumu_add(c, r[5], r[3]);
L_0da0a: /* 0x0270da0e, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716500u);
L_0da10: /* 0x0270da12, 3c54 */
    fumu_store32(r[5] + 0x00000018u, r[4]);
L_0da14: /* 0x0270da14, 6c14 */
    r[4] = 0x00000001u;
L_0da16: /* 0x0270da16, 0243 */
    fumu_popn(c, 3);
L_0da18: /* 0x0270da18, 0640 */
    c->sp += 4;
    return;
    oracle_0da1a(c, 0x0270da1au); return;
}
