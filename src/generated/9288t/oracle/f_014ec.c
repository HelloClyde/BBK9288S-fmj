#include "functions.h"

/* Original 0x027014ec: 战斗技能与道具 / run_battle_round */
void oracle_014ec(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027014ecu: goto L_014ec;
    default: fumu_fault(entry); return;
    }
L_014ec: /* 0x027014ec, 0203 */
    fumu_pushn(c, 3);
L_014ee: /* 0x027014ee, 8402 */
    c->sp -= 8;
L_014f0: /* 0x027014f4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_014f6: /* 0x027014f6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_014f8: /* 0x027014f8, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_01502; }
L_014fa: /* 0x027014fc, 6ff4 */
    r[4] = 0x000000ffu;
L_014fe: /* 0x02701500, 1ed0 */
    goto L_016a0;
L_01502: /* 0x02701502, a416 */
    r[6] = c->sp;
L_01504: /* 0x02701506, 6ff7 */
    r[7] = 0x000000ffu;
L_01508: /* 0x0270150c, 1d9c */
    fumu_push(c, 0x02701510u);
    r[8] = 0x00000006u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_01510;
L_0150e: /* 0x0270150e, 6c68 */
    r[8] = 0x00000006u;
L_01510: /* 0x02701510, a416 */
    r[6] = c->sp;
L_01512: /* 0x02701516, 1db9 */
    fumu_push(c, 0x0270151au);
    r[3] = 0x00000000u; /* delay slot */
    oracle_02688(c, 0x02702688u);
    goto L_0151a;
L_01518: /* 0x02701518, 6c03 */
    r[3] = 0x00000000u;
L_0151a: /* 0x0270151e, 1c84 */
    fumu_push(c, 0x02701520u);
    oracle_04226(c, 0x02704226u);
L_01520: /* 0x02701520, a414 */
    r[4] = c->sp;
L_01522: /* 0x02701522, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_01524: /* 0x02701524, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000000u);
L_01526: /* 0x02701528, 6bf1 */
    fumu_sub(c, r[1], 0x000000ffu);
L_0152a: /* 0x0270152c, 19a0 */
    condition = fumu_condition(c, 12);
    r[4] = (int)(signed char)r[1]; /* delay slot */
    if (condition) { goto L_0166c; }
    goto L_01530;
L_0152e: /* 0x0270152e, a114 */
    r[4] = (int)(signed char)r[1];
L_01530: /* 0x02701530, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01532: /* 0x02701532, 0d03 */
    condition = fumu_condition(c, 6);
    r[2] = 0x00000002u; /* delay slot */
    if (condition) { goto L_01538; }
    goto L_01536;
L_01534: /* 0x02701534, 6c22 */
    r[2] = 0x00000002u;
L_01536: /* 0x02701536, 6c12 */
    r[2] = 0x00000001u;
L_01538: /* 0x0270153c, 1d21 */
    fumu_push(c, 0x02701540u);
    r[6] = r[2]; /* delay slot */
    oracle_0217e(c, 0x0270217eu);
    goto L_01540;
L_0153e: /* 0x0270153e, 2e26 */
    r[6] = r[2];
L_01540: /* 0x02701540, a540 */
    r[0] = (unsigned char)r[4];
L_01542: /* 0x02701542, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_01544: /* 0x02701546, 1bad */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_016a0; }
    goto L_0154a;
L_01548: /* 0x02701548, 2e04 */
    r[4] = r[0];
L_0154a: /* 0x0270154e, 1d6f */
    fumu_push(c, 0x02701552u);
    r[6] = r[1]; /* delay slot */
    oracle_0282c(c, 0x0270282cu);
    goto L_01552;
L_01550: /* 0x02701550, 2e16 */
    r[6] = r[1];
L_01552: /* 0x02701552, a540 */
    r[0] = (unsigned char)r[4];
L_01554: /* 0x02701554, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_01556: /* 0x02701558, 1ba3 */
    condition = fumu_condition(c, 13);
    r[4] = (int)(signed char)r[1]; /* delay slot */
    if (condition) { goto L_0169e; }
    goto L_0155c;
L_0155a: /* 0x0270155a, a114 */
    r[4] = (int)(signed char)r[1];
L_0155c: /* 0x0270155c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0155e: /* 0x0270155e, 0d4c */
    condition = fumu_condition(c, 6);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_015f6; }
    goto L_01562;
L_01560: /* 0x02701560, 2e14 */
    r[4] = r[1];
L_01562: /* 0x02701562, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_01564: /* 0x02701564, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_01566: /* 0x02701566, 2e45 */
    r[5] = r[4];
L_01568: /* 0x02701568, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_0156a: /* 0x0270156a, 2e54 */
    r[4] = r[5];
L_0156c: /* 0x02701570, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_01572: /* 0x02701572, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_01574: /* 0x02701576, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_01578: /* 0x02701578, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0157a: /* 0x0270157c, 1978 */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0166c; }
    goto L_01580;
L_0157e: /* 0x0270157e, 2e54 */
    r[4] = r[5];
L_01580: /* 0x02701584, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_01586: /* 0x02701586, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_01588: /* 0x02701588, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0158a: /* 0x0270158c, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_0158e: /* 0x0270158e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01590: /* 0x02701590, 196f */
    condition = fumu_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0166e; }
    goto L_01594;
L_01592: /* 0x02701592, 2e34 */
    r[4] = r[3];
L_01594: /* 0x02701598, 1dd0 */
    fumu_push(c, 0x0270159cu);
    r[6] = r[1]; /* delay slot */
    oracle_02b38(c, 0x02702b38u);
    goto L_0159c;
L_0159a: /* 0x0270159a, 2e16 */
    r[6] = r[1];
L_0159c: /* 0x0270159c, 2e15 */
    r[5] = r[1];
L_0159e: /* 0x0270159e, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_015a0: /* 0x027015a0, 2615 */
    r[5] = fumu_sub(c, r[5], r[1]);
L_015a2: /* 0x027015a6, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027164b6u);
L_015a8: /* 0x027015a8, 2e54 */
    r[4] = r[5];
L_015aa: /* 0x027015aa, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_015ac: /* 0x027015ac, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_015ae: /* 0x027015b0, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_015b2: /* 0x027015b2, 1b16 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_015de; }
    goto L_015b6;
L_015b4: /* 0x027015b4, 2e14 */
    r[4] = r[1];
L_015b6: /* 0x027015b6, 2e64 */
    r[4] = r[6];
L_015b8: /* 0x027015b8, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_015ba: /* 0x027015ba, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_015bc: /* 0x027015bc, 2e54 */
    r[4] = r[5];
L_015be: /* 0x027015be, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_015c0: /* 0x027015c2, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_015c4: /* 0x027015c4, 1908 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_015d4; }
    goto L_015c8;
L_015c6: /* 0x027015c6, 2e16 */
    r[6] = r[1];
L_015c8: /* 0x027015cc, 1dbe */
    fumu_push(c, 0x027015d0u);
    r[7] = r[2]; /* delay slot */
    oracle_02d48(c, 0x02702d48u);
    goto L_015d0;
L_015ce: /* 0x027015ce, 2e27 */
    r[7] = r[2];
L_015d0: /* 0x027015d0, 1f07 */
    r[4] = r[1]; /* delay slot */
    goto L_015de;
L_015d2: /* 0x027015d2, 2e14 */
    r[4] = r[1];
L_015d4: /* 0x027015d8, 1d67 */
    fumu_push(c, 0x027015dcu);
    r[6] = r[1]; /* delay slot */
    oracle_016a6(c, 0x027016a6u);
    goto L_015dc;
L_015da: /* 0x027015da, 2e16 */
    r[6] = r[1];
L_015dc: /* 0x027015dc, 2e14 */
    r[4] = r[1];
L_015de: /* 0x027015e2, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164e4u);
L_015e4: /* 0x027015e4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_015e6: /* 0x027015e6, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_015e8: /* 0x027015e8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_015ea: /* 0x027015ea, 1831 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0164c; }
L_015ec: /* 0x027015f0, 1c31 */
    fumu_push(c, 0x027015f2u);
    oracle_02652(c, 0x02702652u);
L_015f2: /* 0x027015f2, 1f57 */
    r[4] = 0x00000003u; /* delay slot */
    goto L_016a0;
L_015f4: /* 0x027015f4, 6c34 */
    r[4] = 0x00000003u;
L_015f6: /* 0x027015f8, 6004 */
    r[4] = fumu_add(c, r[4], 0x00000080u);
L_015fa: /* 0x027015fa, a541 */
    r[1] = (unsigned char)r[4];
L_015fc: /* 0x027015fc, 2e15 */
    r[5] = r[1];
L_015fe: /* 0x027015fe, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_01600: /* 0x02701600, 2615 */
    r[5] = fumu_sub(c, r[5], r[1]);
L_01602: /* 0x02701602, 2e54 */
    r[4] = r[5];
L_01604: /* 0x02701604, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_01606: /* 0x0270160a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163d8u);
L_0160c: /* 0x0270160c, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0160e: /* 0x02701610, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_01612: /* 0x02701612, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01614: /* 0x02701614, 192c */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0166c; }
    goto L_01618;
L_01616: /* 0x02701616, 2e54 */
    r[4] = r[5];
L_01618: /* 0x0270161c, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027164ceu);
L_0161e: /* 0x0270161e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_01620: /* 0x02701620, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_01622: /* 0x02701624, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_01626: /* 0x02701626, 1b13 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0164c; }
    goto L_0162a;
L_01628: /* 0x02701628, 2e64 */
    r[4] = r[6];
L_0162a: /* 0x0270162a, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_0162c: /* 0x0270162c, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0162e: /* 0x0270162e, 2e54 */
    r[4] = r[5];
L_01630: /* 0x02701630, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_01632: /* 0x02701634, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_01636: /* 0x02701636, 1907 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_01644; }
    goto L_0163a;
L_01638: /* 0x02701638, 2e16 */
    r[6] = r[1];
L_0163a: /* 0x0270163e, 1d85 */
    fumu_push(c, 0x02701642u);
    r[7] = r[2]; /* delay slot */
    oracle_02d48(c, 0x02702d48u);
    goto L_01642;
L_01640: /* 0x02701640, 2e27 */
    r[7] = r[2];
L_01642: /* 0x02701642, 1e05 */
    goto L_0164c;
L_01644: /* 0x02701648, 1d95 */
    fumu_push(c, 0x0270164cu);
    r[6] = r[1]; /* delay slot */
    oracle_01772(c, 0x02701772u);
    goto L_0164c;
L_0164a: /* 0x0270164a, 2e16 */
    r[6] = r[1];
L_0164c: /* 0x02701650, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_01652: /* 0x02701652, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01654: /* 0x02701656, 1b52 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_014fa; }
    goto L_0165a;
L_01658: /* 0x02701658, 2e16 */
    r[6] = r[1];
L_0165a: /* 0x0270165e, 1d3c */
    fumu_push(c, 0x02701662u);
    r[7] = r[2]; /* delay slot */
    oracle_02ed6(c, 0x02702ed6u);
    goto L_01662;
L_01660: /* 0x02701660, 2e27 */
    r[7] = r[2];
L_01662: /* 0x02701662, 2e16 */
    r[6] = r[1];
L_01664: /* 0x02701668, 1db3 */
    fumu_push(c, 0x0270166cu);
    r[7] = r[2]; /* delay slot */
    oracle_02bce(c, 0x02702bceu);
    goto L_0166c;
L_0166a: /* 0x0270166a, 2e27 */
    r[7] = r[2];
L_0166c: /* 0x0270166c, 2e34 */
    r[4] = r[3];
L_0166e: /* 0x0270166e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_01670: /* 0x02701670, a543 */
    r[3] = (unsigned char)r[4];
L_01672: /* 0x02701672, 6853 */
    fumu_sub(c, r[3], 0x00000005u);
L_01674: /* 0x02701676, 1655 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_01520; }
L_01678: /* 0x0270167c, 1d81 */
    fumu_push(c, 0x02701680u);
    r[6] = 0x00000002u; /* delay slot */
    oracle_0217e(c, 0x0270217eu);
    goto L_01680;
L_0167e: /* 0x0270167e, 6c26 */
    r[6] = 0x00000002u;
L_01680: /* 0x02701680, a540 */
    r[0] = (unsigned char)r[4];
L_01682: /* 0x02701682, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_01684: /* 0x02701684, 1b0e */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_016a0; }
    goto L_01688;
L_01686: /* 0x02701686, 2e04 */
    r[4] = r[0];
L_01688: /* 0x0270168c, 1d79 */
    fumu_push(c, 0x02701690u);
    r[6] = 0x00000001u; /* delay slot */
    oracle_0217e(c, 0x0270217eu);
    goto L_01690;
L_0168e: /* 0x0270168e, 6c16 */
    r[6] = 0x00000001u;
L_01690: /* 0x02701690, a540 */
    r[0] = (unsigned char)r[4];
L_01692: /* 0x02701692, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_01694: /* 0x02701694, 1b06 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_016a0; }
    goto L_01698;
L_01696: /* 0x02701696, 2e04 */
    r[4] = r[0];
L_01698: /* 0x0270169c, 1c93 */
    fumu_push(c, 0x0270169eu);
    oracle_02fc2(c, 0x02702fc2u);
L_0169e: /* 0x0270169e, 2e04 */
    r[4] = r[0];
L_016a0: /* 0x027016a0, 8002 */
    c->sp += 8;
L_016a2: /* 0x027016a2, 0243 */
    fumu_popn(c, 3);
L_016a4: /* 0x027016a4, 0640 */
    c->sp += 4;
    return;
    oracle_016a6(c, 0x027016a6u); return;
}
