#include "functions.h"

/* Original 0x0270e40c: 人物管理 / saved_actor_byte_size */
void oracle_0e40c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270e40cu: goto L_0e40c;
    default: fumu_fault(entry); return;
    }
L_0e40c: /* 0x0270e410, 1c15 */
    fumu_push(c, 0x0270e412u);
    oracle_0dc3a(c, 0x0270dc3au);
L_0e412: /* 0x0270e412, a544 */
    r[4] = (unsigned char)r[4];
L_0e414: /* 0x0270e414, 0640 */
    c->sp += 4;
    return;
    oracle_0e416(c, 0x0270e416u); return;
}
