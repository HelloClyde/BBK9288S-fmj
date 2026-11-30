#include "functions.h"

/* Original 0x0270e400: 人物管理 / pack_actor_byte_result */
void oracle_0e400(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270e400u: goto L_0e400;
    default: fumu_fault(entry); return;
    }
L_0e400: /* 0x0270e404, 1d0b */
    fumu_push(c, 0x0270e408u);
    r[6] = (unsigned char)r[6]; /* delay slot */
    oracle_0da1a(c, 0x0270da1au);
    goto L_0e408;
L_0e406: /* 0x0270e406, a566 */
    r[6] = (unsigned char)r[6];
L_0e408: /* 0x0270e408, a544 */
    r[4] = (unsigned char)r[4];
L_0e40a: /* 0x0270e40a, 0640 */
    c->sp += 4;
    return;
    oracle_0e40c(c, 0x0270e40cu); return;
}
