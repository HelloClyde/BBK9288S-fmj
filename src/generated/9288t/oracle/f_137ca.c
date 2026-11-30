#include "functions.h"

/* Original 0x027137ca: restore_rectangle_pixels */
void oracle_137ca(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027137cau: goto L_137ca;
    default: fumu_fault(entry); return;
    }
L_137ca: /* 0x027137ca, 0203 */
    fumu_pushn(c, 3);
L_137cc: /* 0x027137cc, 8402 */
    c->sp -= 8;
L_137ce: /* 0x027137ce, ad62 */
    r[2] = (unsigned short)r[6];
L_137d0: /* 0x027137d0, ad73 */
    r[3] = (unsigned short)r[7];
L_137d2: /* 0x027137d2, ad81 */
    r[1] = (unsigned short)r[8];
L_137d4: /* 0x027137d4, ad90 */
    r[0] = (unsigned short)r[9];
L_137d6: /* 0x027137da, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_137dc: /* 0x027137de, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_137e0: /* 0x027137e0, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027137e4u);
    r[6] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_137e4;
L_137e2: /* 0x027137e2, 6c16 */
    r[6] = 0x00000001u;
L_137e4: /* 0x027137e8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_137ea: /* 0x027137ea, 2621 */
    r[1] = fumu_sub(c, r[1], r[2]);
L_137ec: /* 0x027137ec, 6011 */
    r[1] = fumu_add(c, r[1], 0x00000001u);
L_137ee: /* 0x027137ee, 2630 */
    r[0] = fumu_sub(c, r[0], r[3]);
L_137f0: /* 0x027137f0, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_137f2: /* 0x027137f2, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_137f4: /* 0x027137f4, 5075 */
    r[5] = fumu_load32(c->sp + 0x0000001cu);
L_137f6: /* 0x027137f6, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_137f8: /* 0x027137fa, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000404u);
L_137fc: /* 0x02713800, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13802: /* 0x02713802, 2e27 */
    r[7] = r[2];
L_13804: /* 0x02713804, 2e38 */
    r[8] = r[3];
L_13806: /* 0x02713806, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271380au);
    r[9] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1380a;
L_13808: /* 0x02713808, 2e19 */
    r[9] = r[1];
L_1380a: /* 0x0271380e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13810: /* 0x02713812, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_13814: /* 0x02713814, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713818u);
    r[6] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13818;
L_13816: /* 0x02713816, 6c06 */
    r[6] = 0x00000000u;
L_13818: /* 0x0271381c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1381e: /* 0x0271381e, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_13820: /* 0x02713820, 5075 */
    r[5] = fumu_load32(c->sp + 0x0000001cu);
L_13822: /* 0x02713822, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_13824: /* 0x02713826, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000404u);
L_13828: /* 0x0271382c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_1382e: /* 0x0271382e, 2e27 */
    r[7] = r[2];
L_13830: /* 0x02713830, 2e38 */
    r[8] = r[3];
L_13832: /* 0x02713832, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713836u);
    r[9] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13836;
L_13834: /* 0x02713834, 2e19 */
    r[9] = r[1];
L_13836: /* 0x02713836, 8002 */
    c->sp += 8;
L_13838: /* 0x02713838, 0243 */
    fumu_popn(c, 3);
L_1383a: /* 0x0271383a, 0640 */
    c->sp += 4;
    return;
    oracle_1383c(c, 0x0271383cu); return;
}
