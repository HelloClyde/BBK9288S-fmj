#include "functions.h"

/* Original 0x027001e2:  */
void oracle_001e2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027001e2u: goto L_001e2;
    default: fumu_fault(entry); return;
    }
L_001e2: /* 0x027001e2, 8401 */
    c->sp -= 4;
L_001e4: /* 0x027001e4, 4484 */
    r[4] = fumu_load8(c->sp + 0x00000008u);
L_001e6: /* 0x027001e6, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_001e8: /* 0x027001e8, ad66 */
    r[6] = (unsigned short)r[6];
L_001ea: /* 0x027001ea, ad77 */
    r[7] = (unsigned short)r[7];
L_001ec: /* 0x027001f0, 1d71 */
    fumu_push(c, 0x027001f4u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_000d2(c, 0x027000d2u);
    goto L_001f4;
L_001f2: /* 0x027001f2, a599 */
    r[9] = (unsigned char)r[9];
L_001f4: /* 0x027001f4, 8001 */
    c->sp += 4;
L_001f6: /* 0x027001f6, 0640 */
    c->sp += 4;
    return;
    oracle_001f8(c, 0x027001f8u); return;
}
