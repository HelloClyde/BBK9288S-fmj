#include "functions.h"

/* Original 0x02713742: draw_text_twice */
void oracle_13742(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713742u: goto L_13742;
    default: fumu_fault(entry); return;
    }
L_13742: /* 0x02713742, 0203 */
    fumu_pushn(c, 3);
L_13744: /* 0x02713744, 8401 */
    c->sp -= 4;
L_13746: /* 0x02713746, 2e83 */
    r[3] = r[8];
L_13748: /* 0x02713748, ad61 */
    r[1] = (unsigned short)r[6];
L_1374a: /* 0x0271374a, ad72 */
    r[2] = (unsigned short)r[7];
L_1374c: /* 0x02713750, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13752: /* 0x02713754, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_13756: /* 0x02713756, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271375au);
    r[6] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1375a;
L_13758: /* 0x02713758, 6c16 */
    r[6] = 0x00000001u;
L_1375a: /* 0x0271375e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13760: /* 0x02713760, 6ff0 */
    r[0] = 0xffffffffu;
L_13762: /* 0x02713762, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_13764: /* 0x02713766, 3044 */
    r[4] = fumu_load32(r[4] + 0x000004f0u);
L_13768: /* 0x0271376c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_1376e: /* 0x0271376e, 2e17 */
    r[7] = r[1];
L_13770: /* 0x02713770, 2e28 */
    r[8] = r[2];
L_13772: /* 0x02713772, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713776u);
    r[9] = r[3]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13776;
L_13774: /* 0x02713774, 2e39 */
    r[9] = r[3];
L_13776: /* 0x0271377a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1377c: /* 0x0271377e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_13780: /* 0x02713780, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713784u);
    r[6] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13784;
L_13782: /* 0x02713782, 6c06 */
    r[6] = 0x00000000u;
L_13784: /* 0x02713788, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1378a: /* 0x0271378a, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_1378c: /* 0x0271378e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000004f0u);
L_13790: /* 0x02713794, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13796: /* 0x02713796, 2e17 */
    r[7] = r[1];
L_13798: /* 0x02713798, 2e28 */
    r[8] = r[2];
L_1379a: /* 0x0271379a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271379eu);
    r[9] = r[3]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1379e;
L_1379c: /* 0x0271379c, 2e39 */
    r[9] = r[3];
L_1379e: /* 0x0271379e, 8001 */
    c->sp += 4;
L_137a0: /* 0x027137a0, 0243 */
    fumu_popn(c, 3);
L_137a2: /* 0x027137a2, 0640 */
    c->sp += 4;
    return;
    oracle_137a4(c, 0x027137a4u); return;
}
