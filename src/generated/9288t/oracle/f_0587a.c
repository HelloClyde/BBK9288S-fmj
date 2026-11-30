#include "functions.h"

/* Original 0x0270587a:  */
void oracle_0587a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270587au: goto L_0587a;
    default: fumu_fault(entry); return;
    }
L_0587a: /* 0x0270587a, 0203 */
    fumu_pushn(c, 3);
L_0587c: /* 0x0270587c, 8401 */
    c->sp -= 4;
L_0587e: /* 0x0270587e, a561 */
    r[1] = (unsigned char)r[6];
L_05880: /* 0x02705880, a570 */
    r[0] = (unsigned char)r[7];
L_05882: /* 0x02705882, a582 */
    r[2] = (unsigned char)r[8];
L_05884: /* 0x02705884, 4584 */
    r[4] = fumu_load8(c->sp + 0x00000018u);
L_05886: /* 0x02705886, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_05888: /* 0x0270588c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0588e: /* 0x0270588e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05890: /* 0x02705892, 1ba1 */
    condition = fumu_condition(c, 13);
    r[3] = (unsigned char)r[9]; /* delay slot */
    if (condition) { goto L_059d4; }
    goto L_05896;
L_05894: /* 0x02705894, a593 */
    r[3] = (unsigned char)r[9];
L_05896: /* 0x02705896, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_05898: /* 0x02705898, 195c */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[0], 0x00000002u); /* delay slot */
    if (condition) { goto L_05950; }
    goto L_0589c;
L_0589a: /* 0x0270589a, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_0589c: /* 0x0270589c, 0907 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[0], 0x00000003u); /* delay slot */
    if (condition) { goto L_058aa; }
    goto L_058a0;
L_0589e: /* 0x0270589e, 6830 */
    fumu_sub(c, r[0], 0x00000003u);
L_058a0: /* 0x027058a0, 6810 */
    fumu_sub(c, r[0], 0x00000001u);
L_058a2: /* 0x027058a2, 190a */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000005u; /* delay slot */
    if (condition) { goto L_058b6; }
    goto L_058a6;
L_058a4: /* 0x027058a4, 6c54 */
    r[4] = 0x00000005u;
L_058a6: /* 0x027058a8, 1e8b */
    goto L_059be;
L_058aa: /* 0x027058aa, 197a */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[0], 0x00000004u); /* delay slot */
    if (condition) { goto L_0599e; }
    goto L_058ae;
L_058ac: /* 0x027058ac, 6840 */
    fumu_sub(c, r[0], 0x00000004u);
L_058ae: /* 0x027058ae, 1951 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000005u; /* delay slot */
    if (condition) { goto L_05950; }
    goto L_058b2;
L_058b0: /* 0x027058b0, 6c54 */
    r[4] = 0x00000005u;
L_058b2: /* 0x027058b4, 1e85 */
    goto L_059be;
L_058b6: /* 0x027058ba, 1d48 */
    fumu_push(c, 0x027058beu);
    r[6] = r[2]; /* delay slot */
    oracle_0cf4a(c, 0x0270cf4au);
    goto L_058be;
L_058bc: /* 0x027058bc, 2e26 */
    r[6] = r[2];
L_058be: /* 0x027058be, a544 */
    r[4] = (unsigned char)r[4];
L_058c0: /* 0x027058c0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_058c2: /* 0x027058c4, 1a81 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_059c6; }
L_058c6: /* 0x027058ca, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_058cc: /* 0x027058cc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_058ce: /* 0x027058d0, 1a82 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_059d4; }
L_058d2: /* 0x027058d6, 1c72 */
    fumu_push(c, 0x027058d8u);
    oracle_063ba(c, 0x027063bau);
L_058d8: /* 0x027058d8, a540 */
    r[0] = (unsigned char)r[4];
L_058da: /* 0x027058de, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_058e0: /* 0x027058e0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_058e2: /* 0x027058e2, 1b79 */
    condition = fumu_condition(c, 13);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_059d4; }
    goto L_058e6;
L_058e4: /* 0x027058e4, 2e06 */
    r[6] = r[0];
L_058e6: /* 0x027058e6, 6c17 */
    r[7] = 0x00000001u;
L_058e8: /* 0x027058ec, 1d08 */
    fumu_push(c, 0x027058f0u);
    r[8] = r[2]; /* delay slot */
    oracle_100fc(c, 0x027100fcu);
    goto L_058f0;
L_058ee: /* 0x027058ee, 2e28 */
    r[8] = r[2];
L_058f0: /* 0x027058f4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_058f6: /* 0x027058f6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_058f8: /* 0x027058f8, 1b6e */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_059d4; }
    goto L_058fc;
L_058fa: /* 0x027058fa, 2e04 */
    r[4] = r[0];
L_058fc: /* 0x027058fc, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_058fe: /* 0x027058fe, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_05900: /* 0x02705900, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_05902: /* 0x02705902, 2e46 */
    r[6] = r[4];
L_05904: /* 0x02705908, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0590a: /* 0x0270590a, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_0590c: /* 0x0270590e, 3463 */
    fumu_store8(r[6] + 0x00000005u, r[3]);
L_05910: /* 0x02705910, 5005 */
    r[5] = fumu_load32(c->sp + 0x00000000u);
L_05912: /* 0x02705914, 3465 */
    fumu_store8(r[6] + 0x00000006u, r[5]);
L_05916: /* 0x0270591a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716910u);
L_0591c: /* 0x0270591c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0591e: /* 0x02705922, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716500u);
L_05924: /* 0x02705924, 3c45 */
    fumu_store32(r[4] + 0x00000000u, r[5]);
L_05926: /* 0x0270592a, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0592c: /* 0x0270592c, 2e54 */
    r[4] = r[5];
L_0592e: /* 0x0270592e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05930: /* 0x02705930, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05932: /* 0x02705932, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_05934: /* 0x02705938, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0593a: /* 0x0270593a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0593c: /* 0x0270593e, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000001u);
L_05940: /* 0x02705942, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000001u);
L_05944: /* 0x02705944, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_05946: /* 0x02705946, 1a40 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_059c6; }
L_05948: /* 0x0270594c, 1cf4 */
    fumu_push(c, 0x0270594eu);
    oracle_0e934(c, 0x0270e934u);
L_0594e: /* 0x0270594e, 1e3c */
    goto L_059c6;
L_05950: /* 0x02705954, 1d61 */
    fumu_push(c, 0x02705958u);
    r[6] = r[1]; /* delay slot */
    oracle_06416(c, 0x02706416u);
    goto L_05958;
L_05956: /* 0x02705956, 2e16 */
    r[6] = r[1];
L_05958: /* 0x02705958, 2e16 */
    r[6] = r[1];
L_0595a: /* 0x0270595a, 2e07 */
    r[7] = r[0];
L_0595c: /* 0x02705960, 1dce */
    fumu_push(c, 0x02705964u);
    r[8] = r[2]; /* delay slot */
    oracle_100fc(c, 0x027100fcu);
    goto L_05964;
L_05962: /* 0x02705962, 2e28 */
    r[8] = r[2];
L_05964: /* 0x02705968, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0596a: /* 0x0270596a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0596c: /* 0x0270596c, 1b34 */
    condition = fumu_condition(c, 13);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_059d4; }
    goto L_05970;
L_0596e: /* 0x0270596e, 2e15 */
    r[5] = r[1];
L_05970: /* 0x02705970, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_05972: /* 0x02705976, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716964u);
L_05978: /* 0x02705978, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_0597a: /* 0x0270597a, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_0597c: /* 0x0270597e, 3443 */
    fumu_store8(r[4] + 0x00000005u, r[3]);
L_05980: /* 0x02705980, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_05982: /* 0x02705982, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000000u);
L_05984: /* 0x02705986, 3446 */
    fumu_store8(r[4] + 0x00000006u, r[6]);
L_05988: /* 0x02705988, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_0598a: /* 0x0270598c, 3443 */
    fumu_store8(r[4] + 0x00000007u, r[3]);
L_0598e: /* 0x0270598e, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_05990: /* 0x02705992, 3446 */
    fumu_store8(r[4] + 0x00000008u, r[6]);
L_05994: /* 0x02705998, 1d24 */
    fumu_push(c, 0x0270599cu);
    r[6] = r[1]; /* delay slot */
    oracle_10be0(c, 0x02710be0u);
    goto L_0599c;
L_0599a: /* 0x0270599a, 2e16 */
    r[6] = r[1];
L_0599c: /* 0x0270599c, 1e15 */
    goto L_059c6;
L_0599e: /* 0x0270599e, 2e16 */
    r[6] = r[1];
L_059a0: /* 0x027059a0, 6c37 */
    r[7] = 0x00000003u;
L_059a2: /* 0x027059a6, 1dab */
    fumu_push(c, 0x027059aau);
    r[8] = r[2]; /* delay slot */
    oracle_100fc(c, 0x027100fcu);
    goto L_059aa;
L_059a8: /* 0x027059a8, 2e28 */
    r[8] = r[2];
L_059aa: /* 0x027059ae, 24f7 */
    r[7] = fumu_load8(r[15] + 0x0271675cu);
L_059b0: /* 0x027059b0, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_059b2: /* 0x027059b2, 1a11 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_059d4; }
L_059b4: /* 0x027059b8, 1d08 */
    fumu_push(c, 0x027059bcu);
    r[6] = r[1]; /* delay slot */
    oracle_007c8(c, 0x027007c8u);
    goto L_059bc;
L_059ba: /* 0x027059ba, 2e16 */
    r[6] = r[1];
L_059bc: /* 0x027059bc, 1e0c */
    goto L_059d4;
L_059be: /* 0x027059c2, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_059c4: /* 0x027059c4, 1e08 */
    goto L_059d4;
L_059c6: /* 0x027059ca, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_059cc: /* 0x027059d0, 1d73 */
    fumu_push(c, 0x027059d4u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_059d4;
L_059d2: /* 0x027059d2, 6c07 */
    r[7] = 0x00000000u;
L_059d4: /* 0x027059d4, 8001 */
    c->sp += 4;
L_059d6: /* 0x027059d6, 0243 */
    fumu_popn(c, 3);
L_059d8: /* 0x027059d8, 0640 */
    c->sp += 4;
    return;
    oracle_059da(c, 0x027059dau); return;
}
