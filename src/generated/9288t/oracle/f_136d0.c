#include "functions.h"

/* Original 0x027136d0: draw_two_byte_character */
void oracle_136d0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027136d0u: goto L_136d0;
    default: fumu_fault(entry); return;
    }
L_136d0: /* 0x027136d0, 0202 */
    fumu_pushn(c, 2);
L_136d2: /* 0x027136d2, 8402 */
    c->sp -= 8;
L_136d4: /* 0x027136d4, ad61 */
    r[1] = (unsigned short)r[6];
L_136d6: /* 0x027136d6, ad72 */
    r[2] = (unsigned short)r[7];
L_136d8: /* 0x027136d8, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000000u);
L_136da: /* 0x027136da, 5444 */
    fumu_store8(c->sp + 0x00000004u, r[4]);
L_136dc: /* 0x027136de, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000001u);
L_136e0: /* 0x027136e0, 5454 */
    fumu_store8(c->sp + 0x00000005u, r[4]);
L_136e2: /* 0x027136e2, 6c04 */
    r[4] = 0x00000000u;
L_136e4: /* 0x027136e4, 5464 */
    fumu_store8(c->sp + 0x00000006u, r[4]);
L_136e6: /* 0x027136ea, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_136ec: /* 0x027136ee, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_136f0: /* 0x027136f0, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027136f4u);
    r[6] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_136f4;
L_136f2: /* 0x027136f2, 6c16 */
    r[6] = 0x00000001u;
L_136f4: /* 0x027136f8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_136fa: /* 0x027136fa, 6ff0 */
    r[0] = 0xffffffffu;
L_136fc: /* 0x027136fc, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_136fe: /* 0x02713700, 3044 */
    r[4] = fumu_load32(r[4] + 0x000004f0u);
L_13702: /* 0x02713706, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13708: /* 0x02713708, 2e17 */
    r[7] = r[1];
L_1370a: /* 0x0271370a, 2e28 */
    r[8] = r[2];
L_1370c: /* 0x0271370c, a419 */
    r[9] = c->sp;
L_1370e: /* 0x0271370e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713712u);
    r[9] = fumu_add(c, r[9], 0x00000004u); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13712;
L_13710: /* 0x02713710, 6049 */
    r[9] = fumu_add(c, r[9], 0x00000004u);
L_13712: /* 0x02713716, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13718: /* 0x0271371a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000074u);
L_1371c: /* 0x0271371c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713720u);
    r[6] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13720;
L_1371e: /* 0x0271371e, 6c06 */
    r[6] = 0x00000000u;
L_13720: /* 0x02713724, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13726: /* 0x02713726, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_13728: /* 0x0271372a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000004f0u);
L_1372c: /* 0x02713730, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_13732: /* 0x02713732, 2e17 */
    r[7] = r[1];
L_13734: /* 0x02713734, 2e28 */
    r[8] = r[2];
L_13736: /* 0x02713736, a419 */
    r[9] = c->sp;
L_13738: /* 0x02713738, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271373cu);
    r[9] = fumu_add(c, r[9], 0x00000004u); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1373c;
L_1373a: /* 0x0271373a, 6049 */
    r[9] = fumu_add(c, r[9], 0x00000004u);
L_1373c: /* 0x0271373c, 8002 */
    c->sp += 8;
L_1373e: /* 0x0271373e, 0242 */
    fumu_popn(c, 2);
L_13740: /* 0x02713740, 0640 */
    c->sp += 4;
    return;
    oracle_13742(c, 0x02713742u); return;
}
