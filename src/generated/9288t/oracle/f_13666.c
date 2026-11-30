#include "functions.h"

/* Original 0x02713666: draw_byte_character */
void oracle_13666(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713666u: goto L_13666;
    default: fumu_fault(entry); return;
    }
L_13666: /* 0x02713666, 0202 */
    fumu_pushn(c, 2);
L_13668: /* 0x02713668, 8402 */
    c->sp -= 8;
L_1366a: /* 0x0271366a, ad61 */
    r[1] = (unsigned short)r[6];
L_1366c: /* 0x0271366c, ad72 */
    r[2] = (unsigned short)r[7];
L_1366e: /* 0x0271366e, 5448 */
    fumu_store8(c->sp + 0x00000004u, r[8]);
L_13670: /* 0x02713670, 6c04 */
    r[4] = 0x00000000u;
L_13672: /* 0x02713672, 5454 */
    fumu_store8(c->sp + 0x00000005u, r[4]);
L_13674: /* 0x02713678, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1367a: /* 0x0271367c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_1367e: /* 0x0271367e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713682u);
    r[6] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13682;
L_13680: /* 0x02713680, 6c16 */
    r[6] = 0x00000001u;
L_13682: /* 0x02713686, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13688: /* 0x02713688, 6ff0 */
    r[0] = 0xffffffffu;
L_1368a: /* 0x0271368a, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_1368c: /* 0x0271368e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000004f0u);
L_13690: /* 0x02713694, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13696: /* 0x02713696, 2e17 */
    r[7] = r[1];
L_13698: /* 0x02713698, 2e28 */
    r[8] = r[2];
L_1369a: /* 0x0271369a, a419 */
    r[9] = c->sp;
L_1369c: /* 0x0271369c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027136a0u);
    r[9] = fumu_add(c, r[9], 0x00000004u); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_136a0;
L_1369e: /* 0x0271369e, 6049 */
    r[9] = fumu_add(c, r[9], 0x00000004u);
L_136a0: /* 0x027136a4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_136a6: /* 0x027136a8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_136aa: /* 0x027136aa, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027136aeu);
    r[6] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_136ae;
L_136ac: /* 0x027136ac, 6c06 */
    r[6] = 0x00000000u;
L_136ae: /* 0x027136b2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_136b4: /* 0x027136b4, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_136b6: /* 0x027136b8, 3044 */
    r[4] = fumu_load32(r[4] + 0x000004f0u);
L_136ba: /* 0x027136be, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_136c0: /* 0x027136c0, 2e17 */
    r[7] = r[1];
L_136c2: /* 0x027136c2, 2e28 */
    r[8] = r[2];
L_136c4: /* 0x027136c4, a419 */
    r[9] = c->sp;
L_136c6: /* 0x027136c6, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027136cau);
    r[9] = fumu_add(c, r[9], 0x00000004u); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_136ca;
L_136c8: /* 0x027136c8, 6049 */
    r[9] = fumu_add(c, r[9], 0x00000004u);
L_136ca: /* 0x027136ca, 8002 */
    c->sp += 8;
L_136cc: /* 0x027136cc, 0242 */
    fumu_popn(c, 2);
L_136ce: /* 0x027136ce, 0640 */
    c->sp += 4;
    return;
    oracle_136d0(c, 0x027136d0u); return;
}
