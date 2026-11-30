#include "functions.h"

/* Original 0x027137a4: save_rectangle_pixels */
void oracle_137a4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027137a4u: goto L_137a4;
    default: fumu_fault(entry); return;
    }
L_137a4: /* 0x027137a4, 8401 */
    c->sp -= 4;
L_137a6: /* 0x027137a6, 5025 */
    r[5] = fumu_load32(c->sp + 0x00000008u);
L_137a8: /* 0x027137a8, ad66 */
    r[6] = (unsigned short)r[6];
L_137aa: /* 0x027137aa, ad77 */
    r[7] = (unsigned short)r[7];
L_137ac: /* 0x027137ac, ad88 */
    r[8] = (unsigned short)r[8];
L_137ae: /* 0x027137ae, ad99 */
    r[9] = (unsigned short)r[9];
L_137b0: /* 0x027137b4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_137b6: /* 0x027137b6, 2668 */
    r[8] = fumu_sub(c, r[8], r[6]);
L_137b8: /* 0x027137b8, 2679 */
    r[9] = fumu_sub(c, r[9], r[7]);
L_137ba: /* 0x027137ba, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_137bc: /* 0x027137be, 3044 */
    r[4] = fumu_load32(r[4] + 0x000003f8u);
L_137c0: /* 0x027137c0, 6018 */
    r[8] = fumu_add(c, r[8], 0x00000001u);
L_137c2: /* 0x027137c2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027137c6u);
    r[9] = fumu_add(c, r[9], 0x00000001u); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_137c6;
L_137c4: /* 0x027137c4, 6019 */
    r[9] = fumu_add(c, r[9], 0x00000001u);
L_137c6: /* 0x027137c6, 8001 */
    c->sp += 4;
L_137c8: /* 0x027137c8, 0640 */
    c->sp += 4;
    return;
    oracle_137ca(c, 0x027137cau); return;
}
