#include "functions.h"

/* Original 0x02708254: 道具 / 筛选并选择道具 */
void oracle_08254(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02708254u: goto L_08254;
    default: fumu_fault(entry); return;
    }
L_08254: /* 0x02708254, 0203 */
    fumu_pushn(c, 3);
L_08256: /* 0x02708256, 8407 */
    c->sp -= 28;
L_08258: /* 0x02708258, 5c16 */
    fumu_store32(c->sp + 0x00000004u, r[6]);
L_0825a: /* 0x0270825a, 5c28 */
    fumu_store32(c->sp + 0x00000008u, r[8]);
L_0825c: /* 0x0270825c, a573 */
    r[3] = (unsigned char)r[7];
L_0825e: /* 0x0270825e, a592 */
    r[2] = (unsigned char)r[9];
L_08260: /* 0x02708260, 4704 */
    r[4] = fumu_load8(c->sp + 0x00000030u);
L_08262: /* 0x02708262, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_08264: /* 0x02708268, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0826a: /* 0x0270826a, 2e36 */
    r[6] = r[3];
L_0826c: /* 0x0270826c, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0826e: /* 0x0270826e, 2236 */
    r[6] = fumu_add(c, r[6], r[3]);
L_08270: /* 0x02708270, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_08272: /* 0x02708272, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02708276u);
    r[6] = fumu_add(c, r[6], 0x0000000au); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_08276;
L_08274: /* 0x02708274, 60a6 */
    r[6] = fumu_add(c, r[6], 0x0000000au);
L_08276: /* 0x02708276, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_08278: /* 0x02708278, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0827a: /* 0x0270827a, 1b08 */
    condition = fumu_condition(c, 13);
    r[6] = r[3]; /* delay slot */
    if (condition) { goto L_0828a; }
    goto L_0827e;
L_0827c: /* 0x0270827c, 2e36 */
    r[6] = r[3];
L_0827e: /* 0x0270827e, 6c14 */
    r[4] = 0x00000001u;
L_08280: /* 0x02708284, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_08286: /* 0x02708288, 1e7a */
    goto L_0837c;
L_0828a: /* 0x0270828e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_08290: /* 0x02708290, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_08292: /* 0x02708292, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02708296u);
    r[6] = fumu_add(c, r[6], 0x0000000au); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_08296;
L_08294: /* 0x02708294, 60a6 */
    r[6] = fumu_add(c, r[6], 0x0000000au);
L_08296: /* 0x02708296, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_08298: /* 0x02708298, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0829a: /* 0x0270829a, 19f2 */
    condition = fumu_condition(c, 12);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0827e; }
    goto L_0829e;
L_0829c: /* 0x0270829c, 6c05 */
    r[5] = 0x00000000u;
L_0829e: /* 0x0270829e, 5c55 */
    fumu_store32(c->sp + 0x00000014u, r[5]);
L_082a0: /* 0x027082a0, 2e51 */
    r[1] = r[5];
L_082a2: /* 0x027082a2, 2a35 */
    fumu_sub(c, r[5], r[3]);
L_082a4: /* 0x027082a4, 1342 */
    condition = fumu_condition(c, 9);
    r[0] = r[1]; /* delay slot */
    if (condition) { goto L_08328; }
    goto L_082a8;
L_082a6: /* 0x027082a6, 2e10 */
    r[0] = r[1];
L_082a8: /* 0x027082a8, 6c06 */
    r[6] = 0x00000000u;
L_082aa: /* 0x027082aa, 2a26 */
    fumu_sub(c, r[6], r[2]);
L_082ac: /* 0x027082ac, 1338 */
    condition = fumu_condition(c, 9);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0831c; }
    goto L_082b0;
L_082ae: /* 0x027082ae, 2e04 */
    r[4] = r[0];
L_082b0: /* 0x027082b0, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_082b2: /* 0x027082b2, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_082b4: /* 0x027082b4, 5017 */
    r[7] = fumu_load32(c->sp + 0x00000004u);
L_082b6: /* 0x027082b6, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_082b8: /* 0x027082b8, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_082ba: /* 0x027082ba, 5027 */
    r[7] = fumu_load32(c->sp + 0x00000008u);
L_082bc: /* 0x027082bc, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000000u);
L_082be: /* 0x027082be, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_082c0: /* 0x027082c0, 1914 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_082e8; }
    goto L_082c4;
L_082c2: /* 0x027082c2, 2e04 */
    r[4] = r[0];
L_082c4: /* 0x027082c4, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_082c6: /* 0x027082c6, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_082c8: /* 0x027082c8, 2e47 */
    r[7] = r[4];
L_082ca: /* 0x027082ca, 5015 */
    r[5] = fumu_load32(c->sp + 0x00000004u);
L_082cc: /* 0x027082cc, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_082ce: /* 0x027082ce, 2e64 */
    r[4] = r[6];
L_082d0: /* 0x027082d0, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_082d2: /* 0x027082d2, a546 */
    r[6] = (unsigned char)r[4];
L_082d4: /* 0x027082d4, 2a26 */
    fumu_sub(c, r[6], r[2]);
L_082d6: /* 0x027082d6, 1324 */
    condition = fumu_condition(c, 9);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0831e; }
    goto L_082da;
L_082d8: /* 0x027082d8, 2e04 */
    r[4] = r[0];
L_082da: /* 0x027082da, 5024 */
    r[4] = fumu_load32(c->sp + 0x00000008u);
L_082dc: /* 0x027082dc, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_082de: /* 0x027082de, 2475 */
    r[5] = fumu_load8(r[7] + 0x00000000u);
L_082e0: /* 0x027082e0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_082e2: /* 0x027082e2, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_082e4: /* 0x027082e4, 1bf6 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_082d0; }
    goto L_082e8;
L_082e6: /* 0x027082e6, 2e64 */
    r[4] = r[6];
L_082e8: /* 0x027082e8, 2a26 */
    fumu_sub(c, r[6], r[2]);
L_082ea: /* 0x027082ea, 1319 */
    condition = fumu_condition(c, 9);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0831c; }
    goto L_082ee;
L_082ec: /* 0x027082ec, 2e14 */
    r[4] = r[1];
L_082ee: /* 0x027082ee, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_082f0: /* 0x027082f0, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_082f2: /* 0x027082f2, 2e05 */
    r[5] = r[0];
L_082f4: /* 0x027082f4, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_082f6: /* 0x027082f6, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_082f8: /* 0x027082f8, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_082fa: /* 0x027082fa, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_082fc: /* 0x027082fc, 5017 */
    r[7] = fumu_load32(c->sp + 0x00000004u);
L_082fe: /* 0x027082fe, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_08300: /* 0x02708304, 1d98 */
    fumu_push(c, 0x02708308u);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_08308;
L_08306: /* 0x02708306, 6c38 */
    r[8] = 0x00000003u;
L_08308: /* 0x02708308, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_0830a: /* 0x0270830a, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0830c: /* 0x0270830c, 3440 */
    fumu_store8(r[4] + 0x00000000u, r[0]);
L_0830e: /* 0x0270830e, 5037 */
    r[7] = fumu_load32(c->sp + 0x0000000cu);
L_08310: /* 0x02708310, 2a70 */
    fumu_sub(c, r[0], r[7]);
L_08312: /* 0x02708312, 1103 */
    condition = fumu_condition(c, 8);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_08318; }
    goto L_08316;
L_08314: /* 0x02708314, 2e14 */
    r[4] = r[1];
L_08316: /* 0x02708316, 5c51 */
    fumu_store32(c->sp + 0x00000014u, r[1]);
L_08318: /* 0x02708318, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0831a: /* 0x0270831a, a541 */
    r[1] = (unsigned char)r[4];
L_0831c: /* 0x0270831c, 2e04 */
    r[4] = r[0];
L_0831e: /* 0x0270831e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08320: /* 0x02708320, a540 */
    r[0] = (unsigned char)r[4];
L_08322: /* 0x02708322, 2a30 */
    fumu_sub(c, r[0], r[3]);
L_08324: /* 0x02708324, 15c3 */
    condition = fumu_condition(c, 10);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_082aa; }
    goto L_08328;
L_08326: /* 0x02708326, 6c06 */
    r[6] = 0x00000000u;
L_08328: /* 0x02708328, 50d4 */
    r[4] = fumu_load32(c->sp + 0x00000034u);
L_0832a: /* 0x0270832a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0832c: /* 0x0270832c, 6c36 */
    r[6] = 0x00000003u;
L_0832e: /* 0x0270832e, 5068 */
    r[8] = fumu_load32(c->sp + 0x00000018u);
L_08330: /* 0x02708330, 5059 */
    r[9] = fumu_load32(c->sp + 0x00000014u);
L_08332: /* 0x02708336, 1dea */
    fumu_push(c, 0x0270833au);
    r[7] = r[1]; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_battle_item);
    goto L_0833a;
L_08338: /* 0x02708338, 2e17 */
    r[7] = r[1];
L_0833a: /* 0x0270833a, a540 */
    r[0] = (unsigned char)r[4];
L_0833c: /* 0x02708340, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_08342: /* 0x02708342, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_08344: /* 0x02708344, 1a1c */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0837c; }
L_08346: /* 0x02708348, 6bf0 */
    fumu_sub(c, r[0], 0x000000ffu);
L_0834a: /* 0x0270834a, 1804 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08352; }
L_0834c: /* 0x0270834c, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_0834e: /* 0x0270834e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_08350: /* 0x02708350, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000000u);
L_08352: /* 0x02708352, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_08354: /* 0x02708358, 1c7f */
    fumu_push(c, 0x0270835au);
    oracle_13656(c, 0x02713656u);
L_0835a: /* 0x0270835a, a544 */
    r[4] = (unsigned char)r[4];
L_0835c: /* 0x0270835c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0835e: /* 0x0270835e, 1991 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_08280; }
    goto L_08362;
L_08360: /* 0x02708360, 6c14 */
    r[4] = 0x00000001u;
L_08362: /* 0x02708362, 5046 */
    r[6] = fumu_load32(c->sp + 0x00000010u);
L_08364: /* 0x02708368, 1c77 */
    fumu_push(c, 0x0270836au);
    oracle_13656(c, 0x02713656u);
L_0836a: /* 0x0270836a, a544 */
    r[4] = (unsigned char)r[4];
L_0836c: /* 0x0270836c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0836e: /* 0x02708370, 1988 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_08280; }
    goto L_08374;
L_08372: /* 0x02708372, 6c14 */
    r[4] = 0x00000001u;
L_08374: /* 0x02708376, 6bf0 */
    fumu_sub(c, r[0], 0x000000ffu);
L_08378: /* 0x02708378, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_08380; }
    goto L_0837c;
L_0837a: /* 0x0270837a, 2e04 */
    r[4] = r[0];
L_0837c: /* 0x0270837e, 6ff4 */
    r[4] = 0x000000ffu;
L_08380: /* 0x02708380, 8007 */
    c->sp += 28;
L_08382: /* 0x02708382, 0243 */
    fumu_popn(c, 3);
L_08384: /* 0x02708384, 0640 */
    c->sp += 4;
    return;
    oracle_08386(c, 0x02708386u); return;
}
