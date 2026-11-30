#include "functions.h"

/* Original 0x027001f8: 绘图 / draw_integer_at_and_wait */
void oracle_001f8(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027001f8u: goto L_001f8;
    default: fumu_fault(entry); return;
    }
L_001f8: /* 0x027001f8, 8401 */
    c->sp -= 4;
L_001fa: /* 0x027001fa, 4484 */
    r[4] = fumu_load8(c->sp + 0x00000008u);
L_001fc: /* 0x027001fc, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_001fe: /* 0x027001fe, ad66 */
    r[6] = (unsigned short)r[6];
L_00200: /* 0x02700200, ad77 */
    r[7] = (unsigned short)r[7];
L_00202: /* 0x02700206, 1d66 */
    fumu_push(c, 0x0270020au);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_000d2(c, 0x027000d2u);
    goto L_0020a;
L_00208: /* 0x02700208, a599 */
    r[9] = (unsigned char)r[9];
L_0020a: /* 0x0270020e, 1cb4 */
    fumu_push(c, 0x02700210u);
    oracle_00176(c, 0x02700176u);
L_00210: /* 0x02700210, 8001 */
    c->sp += 4;
L_00212: /* 0x02700212, 0640 */
    c->sp += 4;
    return;
    oracle_00214(c, 0x02700214u); return;
}
