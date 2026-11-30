#include "functions.h"

/* Original 0x02705764: 场景绘制 / draw_battle_resource_to_frame */
void oracle_05764(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02705764u: goto L_05764;
    default: fumu_fault(entry); return;
    }
L_05764: /* 0x02705764, 8402 */
    c->sp -= 8;
L_05766: /* 0x02705766, 44c4 */
    r[4] = fumu_load8(c->sp + 0x0000000cu);
L_05768: /* 0x02705768, 4505 */
    r[5] = fumu_load8(c->sp + 0x00000010u);
L_0576a: /* 0x0270576a, 6284 */
    r[4] = fumu_add(c, r[4], 0x00000028u);
L_0576c: /* 0x0270576c, a544 */
    r[4] = (unsigned char)r[4];
L_0576e: /* 0x0270576e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_05770: /* 0x02705770, 6205 */
    r[5] = fumu_add(c, r[5], 0x00000020u);
L_05772: /* 0x02705772, a555 */
    r[5] = (unsigned char)r[5];
L_05774: /* 0x02705774, 5c15 */
    fumu_store32(c->sp + 0x00000004u, r[5]);
L_05776: /* 0x02705776, a566 */
    r[6] = (unsigned char)r[6];
L_05778: /* 0x02705778, a577 */
    r[7] = (unsigned char)r[7];
L_0577a: /* 0x0270577a, a588 */
    r[8] = (unsigned char)r[8];
L_0577c: /* 0x02705780, 1dd7 */
    fumu_push(c, 0x02705784u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_1092e(c, 0x0271092eu);
    goto L_05784;
L_05782: /* 0x02705782, a599 */
    r[9] = (unsigned char)r[9];
L_05784: /* 0x02705784, 8002 */
    c->sp += 8;
L_05786: /* 0x02705786, 0640 */
    c->sp += 4;
    return;
    oracle_05788(c, 0x02705788u); return;
}
