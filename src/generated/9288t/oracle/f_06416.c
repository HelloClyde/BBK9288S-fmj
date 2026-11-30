#include "functions.h"

/* Original 0x02706416: 人物管理 / allocate_npc_slot */
void oracle_06416(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02706416u: goto L_06416;
    default: fumu_fault(entry); return;
    }
L_06416: /* 0x02706416, 0200 */
    fumu_pushn(c, 0);
L_06418: /* 0x02706418, a560 */
    r[0] = (unsigned char)r[6];
L_0641a: /* 0x0270641c, 6a80 */
    fumu_sub(c, r[0], 0x00000028u);
L_0641e: /* 0x0270641e, 111d */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000009u; /* delay slot */
    if (condition) { goto L_06458; }
    goto L_06422;
L_06420: /* 0x02706420, 6c94 */
    r[4] = 0x00000009u;
L_06422: /* 0x02706422, 2e04 */
    r[4] = r[0];
L_06424: /* 0x02706424, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_06426: /* 0x0270642a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0642c: /* 0x0270642c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0642e: /* 0x0270642e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_06430: /* 0x02706430, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06432: /* 0x02706432, 1b13 */
    condition = fumu_condition(c, 13);
    r[4] = 0x0000000cu; /* delay slot */
    if (condition) { goto L_06458; }
    goto L_06436;
L_06434: /* 0x02706434, 6cc4 */
    r[4] = 0x0000000cu;
L_06436: /* 0x0270643a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0643c: /* 0x0270643c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0643e: /* 0x02706440, 6e26 */
    r[6] = 0x00000022u;
L_06442: /* 0x02706442, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706444u);
    fumu_indirect_call(c, target);
L_06444: /* 0x02706444, 2e05 */
    r[5] = r[0];
L_06446: /* 0x02706446, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_06448: /* 0x0270644c, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716964u);
L_0644e: /* 0x0270644e, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_06450: /* 0x02706450, 3c54 */
    fumu_store32(r[5] + 0x00000000u, r[4]);
L_06452: /* 0x02706452, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_06454: /* 0x02706454, 1b05 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_0645e; }
    goto L_06458;
L_06456: /* 0x02706456, 6c14 */
    r[4] = 0x00000001u;
L_06458: /* 0x0270645c, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0645e: /* 0x0270645e, 0240 */
    fumu_popn(c, 0);
L_06460: /* 0x02706460, 0640 */
    c->sp += 4;
    return;
    oracle_06462(c, 0x02706462u); return;
}
