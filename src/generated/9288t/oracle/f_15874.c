#include "functions.h"

/* Original 0x02715874: 数值 / 单精度加法（减法共享主体） */
void oracle_15874(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02715874u: goto L_15874;
    default: fumu_fault(entry); return;
    }
L_15874: /* 0x02715874, 0203 */
    fumu_pushn(c, 3);
L_15876: /* 0x02715876, 8402 */
    c->sp -= 8;
L_15878: /* 0x02715878, 5c0a */
    fumu_store32(c->sp + 0x00000000u, r[10]);
L_1587a: /* 0x0271587a, 5c1b */
    fumu_store32(c->sp + 0x00000004u, r[11]);
L_1587c: /* 0x0271587e, 6ff9 */
    r[9] = 0x000000ffu;
L_15880: /* 0x02715880, 2e60 */
    r[0] = r[6];
L_15882: /* 0x02715882, 9c10 */
    r[0] = fumu_rotate(r[0], 1, 1); fumu_nz(c, r[0]);
L_15884: /* 0x02715884, 7010 */
    r[0] = r[0] & 0x00000001u; fumu_nz(c, r[0]);
L_15886: /* 0x02715886, 2e0a */
    r[10] = r[0];
L_15888: /* 0x02715888, 2e72 */
    r[2] = r[7];
L_1588a: /* 0x0271588a, 9c12 */
    r[2] = fumu_rotate(r[2], 1, 1); fumu_nz(c, r[2]);
L_1588c: /* 0x0271588c, 7012 */
    r[2] = r[2] & 0x00000001u; fumu_nz(c, r[2]);
L_1588e: /* 0x0271588e, 2e61 */
    r[1] = r[6];
L_15890: /* 0x02715890, 8c11 */
    r[1] = r[1] << 1; fumu_nz(c, r[1]);
L_15892: /* 0x02715892, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15894: /* 0x02715894, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15896: /* 0x02715896, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_15898: /* 0x02715898, 2a91 */
    fumu_sub(c, r[1], r[9]);
L_1589a: /* 0x0271589a, 2e73 */
    r[3] = r[7];
L_1589c: /* 0x0271589c, 8c13 */
    r[3] = r[3] << 1; fumu_nz(c, r[3]);
L_1589e: /* 0x0271589e, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_158a0: /* 0x027158a0, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_158a2: /* 0x027158a2, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_158a4: /* 0x027158a4, 2e20 */
    r[0] = r[2];
L_158a6: /* 0x027158a6, 2a93 */
    fumu_sub(c, r[3], r[9]);
L_158a8: /* 0x027158aa, 0a85 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_159b4; }
L_158ac: /* 0x027158ac, 2a31 */
    fumu_sub(c, r[1], r[3]);
L_158ae: /* 0x027158ae, 0d09 */
    condition = fumu_condition(c, 6);
    r[0] = r[10]; /* delay slot */
    if (condition) { goto L_158c0; }
    goto L_158b2;
L_158b0: /* 0x027158b0, 2ea0 */
    r[0] = r[10];
L_158b2: /* 0x027158b2, 2e1a */
    r[10] = r[1];
L_158b4: /* 0x027158b4, 263a */
    r[10] = fumu_sub(c, r[10], r[3]);
L_158b6: /* 0x027158b6, 698a */
    fumu_sub(c, r[10], 0x00000018u);
L_158b8: /* 0x027158b8, 2e64 */
    r[4] = r[6];
L_158ba: /* 0x027158bc, 0a87 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_159ca; }
L_158be: /* 0x027158be, 1e08 */
    goto L_158ce;
L_158c0: /* 0x027158c0, 2e3a */
    r[10] = r[3];
L_158c2: /* 0x027158c2, 261a */
    r[10] = fumu_sub(c, r[10], r[1]);
L_158c4: /* 0x027158c4, 698a */
    fumu_sub(c, r[10], 0x00000018u);
L_158c6: /* 0x027158c6, 2e74 */
    r[4] = r[7];
L_158c8: /* 0x027158c8, 0c03 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_158ce; }
L_158ca: /* 0x027158ca, 2e20 */
    r[0] = r[2];
L_158cc: /* 0x027158cc, 1e7f */
    goto L_159ca;
L_158ce: /* 0x027158d2, 6ff8 */
    r[8] = 0x007fffffu;
L_158d4: /* 0x027158d8, 6c0a */
    r[10] = 0x00800000u;
L_158da: /* 0x027158da, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_158dc: /* 0x027158dc, 1903 */
    condition = fumu_condition(c, 12);
    r[6] = r[6] & r[8]; fumu_nz(c, r[6]); /* delay slot */
    if (condition) { goto L_158e2; }
    goto L_158e0;
L_158de: /* 0x027158de, 3286 */
    r[6] = r[6] & r[8]; fumu_nz(c, r[6]);
L_158e0: /* 0x027158e0, 36a6 */
    r[6] = r[6] | r[10]; fumu_nz(c, r[6]);
L_158e2: /* 0x027158e2, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_158e4: /* 0x027158e4, 1903 */
    condition = fumu_condition(c, 12);
    r[7] = r[7] & r[8]; fumu_nz(c, r[7]); /* delay slot */
    if (condition) { goto L_158ea; }
    goto L_158e8;
L_158e6: /* 0x027158e6, 3287 */
    r[7] = r[7] & r[8]; fumu_nz(c, r[7]);
L_158e8: /* 0x027158e8, 36a7 */
    r[7] = r[7] | r[10]; fumu_nz(c, r[7]);
L_158ea: /* 0x027158ea, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_158ec: /* 0x027158ec, 8c17 */
    r[7] = r[7] << 1; fumu_nz(c, r[7]);
L_158ee: /* 0x027158ee, 6c0b */
    r[11] = 0x00000000u;
L_158f0: /* 0x027158f0, 2a31 */
    fumu_sub(c, r[1], r[3]);
L_158f2: /* 0x027158f2, 181c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_1592a; }
L_158f4: /* 0x027158f4, 080f */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_15912; }
L_158f6: /* 0x027158f6, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_158f8: /* 0x027158f8, 2e1a */
    r[10] = r[1];
L_158fa: /* 0x027158fa, 1b03 */
    condition = fumu_condition(c, 13);
    r[1] = r[3]; /* delay slot */
    if (condition) { goto L_15900; }
    goto L_158fe;
L_158fc: /* 0x027158fc, 2e31 */
    r[1] = r[3];
L_158fe: /* 0x027158fe, 6413 */
    r[3] = fumu_sub(c, r[3], 0x00000001u);
L_15900: /* 0x02715900, 26a3 */
    r[3] = fumu_sub(c, r[3], r[10]);
L_15902: /* 0x02715902, 6883 */
    fumu_sub(c, r[3], 0x00000008u);
L_15904: /* 0x02715904, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_1590c; }
L_15906: /* 0x02715906, 8886 */
    r[6] = r[6] >> 8; fumu_nz(c, r[6]);
L_15908: /* 0x02715908, 1ffd */
    r[3] = fumu_sub(c, r[3], 0x00000008u); /* delay slot */
    goto L_15902;
L_1590a: /* 0x0271590a, 6483 */
    r[3] = fumu_sub(c, r[3], 0x00000008u);
L_1590c: /* 0x0271590c, 8936 */
    r[6] = r[6] >> fumu_shift_count(r[3]); fumu_nz(c, r[6]);
L_1590e: /* 0x0271590e, 1f0e */
    r[11] = 0x00000002u; /* delay slot */
    goto L_1592a;
L_15910: /* 0x02715910, 6c2b */
    r[11] = 0x00000002u;
L_15912: /* 0x02715912, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_15914: /* 0x02715914, 1b03 */
    condition = fumu_condition(c, 13);
    r[10] = r[1]; /* delay slot */
    if (condition) { goto L_1591a; }
    goto L_15918;
L_15916: /* 0x02715916, 2e1a */
    r[10] = r[1];
L_15918: /* 0x02715918, 641a */
    r[10] = fumu_sub(c, r[10], 0x00000001u);
L_1591a: /* 0x0271591a, 263a */
    r[10] = fumu_sub(c, r[10], r[3]);
L_1591c: /* 0x0271591c, 688a */
    fumu_sub(c, r[10], 0x00000008u);
L_1591e: /* 0x0271591e, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15926; }
L_15920: /* 0x02715920, 8887 */
    r[7] = r[7] >> 8; fumu_nz(c, r[7]);
L_15922: /* 0x02715922, 1ffd */
    r[10] = fumu_sub(c, r[10], 0x00000008u); /* delay slot */
    goto L_1591c;
L_15924: /* 0x02715924, 648a */
    r[10] = fumu_sub(c, r[10], 0x00000008u);
L_15926: /* 0x02715926, 89a7 */
    r[7] = r[7] >> fumu_shift_count(r[10]); fumu_nz(c, r[7]);
L_15928: /* 0x02715928, 6c1b */
    r[11] = 0x00000001u;
L_1592a: /* 0x0271592a, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_1592c: /* 0x0271592c, 180b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15942; }
L_1592e: /* 0x0271592e, 6810 */
    fumu_sub(c, r[0], 0x00000001u);
L_15930: /* 0x02715930, 1a07 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_1593e; }
L_15932: /* 0x02715932, 680b */
    fumu_sub(c, r[11], 0x00000000u);
L_15934: /* 0x02715934, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15938; }
L_15936: /* 0x02715936, 6c00 */
    r[0] = 0x00000000u;
L_15938: /* 0x02715938, 3e66 */
    r[6] = ~r[6]; fumu_nz(c, r[6]);
L_1593a: /* 0x0271593a, 1f04 */
    r[6] = fumu_add(c, r[6], 0x00000001u); /* delay slot */
    goto L_15942;
L_1593c: /* 0x0271593c, 6016 */
    r[6] = fumu_add(c, r[6], 0x00000001u);
L_1593e: /* 0x0271593e, 3e77 */
    r[7] = ~r[7]; fumu_nz(c, r[7]);
L_15940: /* 0x02715940, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_15942: /* 0x02715942, 682b */
    fumu_sub(c, r[11], 0x00000002u);
L_15944: /* 0x02715944, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_15948; }
L_15946: /* 0x02715946, 2e20 */
    r[0] = r[2];
L_15948: /* 0x02715948, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_1594a: /* 0x0271594a, 2e64 */
    r[4] = r[6];
L_1594c: /* 0x0271594c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1594e: /* 0x0271594e, 193e */
    condition = fumu_condition(c, 12);
    r[10] = 0x00000000u; /* delay slot */
    if (condition) { goto L_159ca; }
    goto L_15952;
L_15950: /* 0x02715950, 6c0a */
    r[10] = 0x00000000u;
L_15952: /* 0x02715952, 0806 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_1595e; }
L_15954: /* 0x02715954, 3e44 */
    r[4] = ~r[4]; fumu_nz(c, r[4]);
L_15956: /* 0x02715956, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_15958: /* 0x02715958, 680b */
    fumu_sub(c, r[11], 0x00000000u);
L_1595a: /* 0x0271595a, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_1595e; }
L_1595c: /* 0x0271595c, 6c10 */
    r[0] = 0x00000001u;
L_1595e: /* 0x0271595e, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_15960: /* 0x02715960, 192e */
    condition = fumu_condition(c, 12);
    r[4] = r[4] >> 1; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_159bc; }
    goto L_15964;
L_15962: /* 0x02715962, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_15964: /* 0x02715964, 2e46 */
    r[6] = r[4];
L_15966: /* 0x02715966, 8e62 */
    r[2] = fumu_scan(c, r[6], 0);
L_15968: /* 0x02715968, 1204 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_15970; }
L_1596a: /* 0x0271596a, 608a */
    r[10] = fumu_add(c, r[10], 0x00000008u);
L_1596c: /* 0x0271596c, 1ffd */
    r[6] = r[6] << 8; fumu_nz(c, r[6]); /* delay slot */
    goto L_15966;
L_1596e: /* 0x0271596e, 8c86 */
    r[6] = r[6] << 8; fumu_nz(c, r[6]);
L_15970: /* 0x02715970, 22a2 */
    r[2] = fumu_add(c, r[2], r[10]);
L_15972: /* 0x02715972, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_15974: /* 0x02715974, 1a05 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_1597e; }
L_15976: /* 0x02715976, 6882 */
    fumu_sub(c, r[2], 0x00000008u);
L_15978: /* 0x02715978, 1a25 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_159c2; }
L_1597a: /* 0x0271597a, 1f24 */
    r[1] = 0x00000001u; /* delay slot */
    goto L_159c2;
L_1597c: /* 0x0271597c, 6c11 */
    r[1] = 0x00000001u;
L_1597e: /* 0x0271597e, 6482 */
    r[2] = fumu_sub(c, r[2], 0x00000008u);
L_15980: /* 0x02715980, 1821 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_159c2; }
L_15982: /* 0x02715982, 0c15 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_159ac; }
L_15984: /* 0x02715984, 2a21 */
    fumu_sub(c, r[1], r[2]);
L_15986: /* 0x02715986, 0e0a */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_1599a; }
L_15988: /* 0x02715988, 2e2a */
    r[10] = r[2];
L_1598a: /* 0x0271598a, 6882 */
    fumu_sub(c, r[2], 0x00000008u);
L_1598c: /* 0x0271598c, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_15994; }
L_1598e: /* 0x0271598e, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_15990: /* 0x02715990, 1ffd */
    r[2] = fumu_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_1598a;
L_15992: /* 0x02715992, 6482 */
    r[2] = fumu_sub(c, r[2], 0x00000008u);
L_15994: /* 0x02715994, 8d24 */
    r[4] = r[4] << fumu_shift_count(r[2]); fumu_nz(c, r[4]);
L_15996: /* 0x02715996, 1f16 */
    r[1] = fumu_sub(c, r[1], r[10]); /* delay slot */
    goto L_159c2;
L_15998: /* 0x02715998, 26a1 */
    r[1] = fumu_sub(c, r[1], r[10]);
L_1599a: /* 0x0271599a, 6411 */
    r[1] = fumu_sub(c, r[1], 0x00000001u);
L_1599c: /* 0x0271599c, 6881 */
    fumu_sub(c, r[1], 0x00000008u);
L_1599e: /* 0x0271599e, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_159a6; }
L_159a0: /* 0x027159a0, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_159a2: /* 0x027159a2, 1ffd */
    r[1] = fumu_sub(c, r[1], 0x00000008u); /* delay slot */
    goto L_1599c;
L_159a4: /* 0x027159a4, 6481 */
    r[1] = fumu_sub(c, r[1], 0x00000008u);
L_159a6: /* 0x027159a6, 8d14 */
    r[4] = r[4] << fumu_shift_count(r[1]); fumu_nz(c, r[4]);
L_159a8: /* 0x027159a8, 1f0d */
    r[1] = 0x00000000u; /* delay slot */
    goto L_159c2;
L_159aa: /* 0x027159aa, 6c01 */
    r[1] = 0x00000000u;
L_159ac: /* 0x027159ac, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_159ae: /* 0x027159ae, 6011 */
    r[1] = fumu_add(c, r[1], 0x00000001u);
L_159b0: /* 0x027159b0, 2a91 */
    fumu_sub(c, r[1], r[9]);
L_159b2: /* 0x027159b2, 0c08 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_159c2; }
L_159b4: /* 0x027159b8, 6c04 */
    r[4] = 0x7f800000u;
L_159ba: /* 0x027159ba, 1e08 */
    goto L_159ca;
L_159bc: /* 0x027159bc, 6411 */
    r[1] = fumu_sub(c, r[1], 0x00000001u);
L_159be: /* 0x027159be, 6c14 */
    r[4] = 0x00000001u;
L_159c0: /* 0x027159c0, 1ed2 */
    goto L_15964;
L_159c2: /* 0x027159c2, 3284 */
    r[4] = r[4] & r[8]; fumu_nz(c, r[4]);
L_159c4: /* 0x027159c4, 9881 */
    r[1] = fumu_rotate(r[1], 8, 0); fumu_nz(c, r[1]);
L_159c6: /* 0x027159c6, 9811 */
    r[1] = fumu_rotate(r[1], 1, 0); fumu_nz(c, r[1]);
L_159c8: /* 0x027159c8, 3614 */
    r[4] = r[4] | r[1]; fumu_nz(c, r[4]);
L_159ca: /* 0x027159ca, 9810 */
    r[0] = fumu_rotate(r[0], 1, 0); fumu_nz(c, r[0]);
L_159cc: /* 0x027159cc, 3604 */
    r[4] = r[4] | r[0]; fumu_nz(c, r[4]);
L_159ce: /* 0x027159ce, 500a */
    r[10] = fumu_load32(c->sp + 0x00000000u);
L_159d0: /* 0x027159d0, 501b */
    r[11] = fumu_load32(c->sp + 0x00000004u);
L_159d2: /* 0x027159d2, 8002 */
    c->sp += 8;
L_159d4: /* 0x027159d4, 0243 */
    fumu_popn(c, 3);
L_159d6: /* 0x027159d6, 0640 */
    c->sp += 4;
    return;
    oracle_159d8(c, 0x027159d8u); return;
}
