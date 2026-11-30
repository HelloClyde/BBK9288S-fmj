#include "functions.h"

/* Original 0x02711520: 消息与交互 / script_grant_item_and_notify */
void oracle_11520(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711520u: goto L_11520;
    default: fumu_fault(entry); return;
    }
L_11520: /* 0x02711520, 0201 */
    fumu_pushn(c, 1);
L_11522: /* 0x02711522, 8406 */
    c->sp -= 24;
L_11524: /* 0x02711528, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1152a: /* 0x0271152a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1152c: /* 0x02711530, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11532: /* 0x02711532, ad45 */
    r[5] = (unsigned short)r[4];
L_11534: /* 0x02711538, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_1153a: /* 0x0271153a, 2e67 */
    r[7] = r[6];
L_1153c: /* 0x0271153c, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_1153e: /* 0x0271153e, 2e75 */
    r[5] = r[7];
L_11540: /* 0x02711540, 2451 */
    r[1] = fumu_load8(r[5] + 0x00000000u);
L_11542: /* 0x02711542, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11544: /* 0x02711548, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1154a: /* 0x0271154a, ad45 */
    r[5] = (unsigned short)r[4];
L_1154c: /* 0x0271154c, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_1154e: /* 0x0271154e, 2460 */
    r[0] = fumu_load8(r[6] + 0x00000000u);
L_11550: /* 0x02711550, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11552: /* 0x02711556, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11558: /* 0x02711558, a416 */
    r[6] = c->sp;
L_1155a: /* 0x0271155a, 6146 */
    r[6] = fumu_add(c, r[6], 0x00000014u);
L_1155c: /* 0x0271155c, 5541 */
    fumu_store8(c->sp + 0x00000014u, r[1]);
L_1155e: /* 0x02711560, 3460 */
    fumu_store8(r[6] + 0x00000001u, r[0]);
L_11562: /* 0x02711562, 6c14 */
    r[4] = 0x00000001u;
L_11564: /* 0x02711566, 3464 */
    fumu_store8(r[6] + 0x00000002u, r[4]);
L_11568: /* 0x0271156c, 1c67 */
    fumu_push(c, 0x0271156eu);
    oracle_0aa3a(c, 0x0270aa3au);
L_1156e: /* 0x0271156e, a544 */
    r[4] = (unsigned char)r[4];
L_11570: /* 0x02711570, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_11572: /* 0x02711572, 1b08 */
    condition = fumu_condition(c, 13);
    r[6] = 0x00000006u; /* delay slot */
    if (condition) { goto L_11582; }
    goto L_11576;
L_11574: /* 0x02711574, 6c66 */
    r[6] = 0x00000006u;
L_11576: /* 0x02711576, a416 */
    r[6] = c->sp;
L_11578: /* 0x0271157c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717ec8u);
L_1157e: /* 0x0271157e, 1f25 */
    r[8] = 0x0000000au; /* delay slot */
    goto L_115c8;
L_11580: /* 0x02711580, 6ca8 */
    r[8] = 0x0000000au;
L_11582: /* 0x02711582, 2e17 */
    r[7] = r[1];
L_11584: /* 0x02711588, 1d31 */
    fumu_push(c, 0x0271158cu);
    r[8] = r[0]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_1158c;
L_1158a: /* 0x0271158a, 2e08 */
    r[8] = r[0];
L_1158c: /* 0x0271158c, 2e47 */
    r[7] = r[4];
L_1158e: /* 0x02711592, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_11594: /* 0x02711594, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_11596: /* 0x02711596, 1a22 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_115da; }
L_11598: /* 0x0271159c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_1159e: /* 0x027115a0, 6c68 */
    r[8] = 0x00000086u;
L_115a2: /* 0x027115a6, 1c47 */
    fumu_push(c, 0x027115a8u);
    oracle_15634(c, 0x02715634u);
L_115a8: /* 0x027115ac, 30f0 */
    r[0] = fumu_load32(r[15] + 0x027167ccu);
L_115ae: /* 0x027115ae, a416 */
    r[6] = c->sp;
L_115b0: /* 0x027115b4, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717ed4u);
L_115b6: /* 0x027115ba, 1d3d */
    fumu_push(c, 0x027115beu);
    r[8] = 0x00000006u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_115be;
L_115bc: /* 0x027115bc, 6c68 */
    r[8] = 0x00000006u;
L_115be: /* 0x027115be, a416 */
    r[6] = c->sp;
L_115c0: /* 0x027115c0, 6056 */
    r[6] = fumu_add(c, r[6], 0x00000005u);
L_115c2: /* 0x027115c2, 2e07 */
    r[7] = r[0];
L_115c4: /* 0x027115c4, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_115c6: /* 0x027115c6, 6cc8 */
    r[8] = 0x0000000cu;
L_115c8: /* 0x027115cc, 1c34 */
    fumu_push(c, 0x027115ceu);
    oracle_15634(c, 0x02715634u);
L_115ce: /* 0x027115ce, a416 */
    r[6] = c->sp;
L_115d0: /* 0x027115d2, 6e47 */
    r[7] = 0x00000064u;
L_115d4: /* 0x027115d8, 1c32 */
    fumu_push(c, 0x027115dau);
    oracle_1383c(c, 0x0271383cu);
L_115da: /* 0x027115da, 8006 */
    c->sp += 24;
L_115dc: /* 0x027115dc, 0241 */
    fumu_popn(c, 1);
L_115de: /* 0x027115de, 0640 */
    c->sp += 4;
    return;
    oracle_115e0(c, 0x027115e0u); return;
}
