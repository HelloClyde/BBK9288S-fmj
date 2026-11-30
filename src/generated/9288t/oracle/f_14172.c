#include "functions.h"

/* Original 0x02714172: 窗口 / 初始化240×160主窗口创建描述 */
void oracle_14172(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02714172u: goto L_14172;
    default: fumu_fault(entry); return;
    }
L_14172: /* 0x02714172, 0201 */
    fumu_pushn(c, 1);
L_14174: /* 0x02714174, 2e60 */
    r[0] = r[6];
L_14176: /* 0x0271417a, 6c04 */
    r[4] = 0x08000000u;
L_1417c: /* 0x0271417c, 3c04 */
    fumu_store32(r[0] + 0x00000000u, r[4]);
L_1417e: /* 0x0271417e, 6c01 */
    r[1] = 0x00000000u;
L_14180: /* 0x02714182, 3c01 */
    fumu_store32(r[0] + 0x00000004u, r[1]);
L_14184: /* 0x02714188, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02718058u);
L_1418a: /* 0x0271418c, 3c04 */
    fumu_store32(r[0] + 0x00000008u, r[4]);
L_1418e: /* 0x02714190, 3c01 */
    fumu_store32(r[0] + 0x0000000cu, r[1]);
L_14192: /* 0x02714194, 3c01 */
    fumu_store32(r[0] + 0x00000010u, r[1]);
L_14196: /* 0x0271419a, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02713f22u);
L_1419c: /* 0x0271419e, 3c04 */
    fumu_store32(r[0] + 0x00000018u, r[4]);
L_141a0: /* 0x027141a2, 3c01 */
    fumu_store32(r[0] + 0x0000001cu, r[1]);
L_141a4: /* 0x027141a6, 3c01 */
    fumu_store32(r[0] + 0x00000020u, r[1]);
L_141a8: /* 0x027141aa, 6f04 */
    r[4] = 0x000000f0u;
L_141ac: /* 0x027141ae, 3c04 */
    fumu_store32(r[0] + 0x00000024u, r[4]);
L_141b0: /* 0x027141b2, 6e04 */
    r[4] = 0x000000a0u;
L_141b4: /* 0x027141b6, 3c04 */
    fumu_store32(r[0] + 0x00000028u, r[4]);
L_141b8: /* 0x027141bc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_141be: /* 0x027141c0, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_141c2: /* 0x027141c2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027141c6u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_141c6;
L_141c4: /* 0x027141c4, 6cf6 */
    r[6] = 0x0000000fu;
L_141c6: /* 0x027141c8, 3c04 */
    fumu_store32(r[0] + 0x0000002cu, r[4]);
L_141ca: /* 0x027141cc, 3c01 */
    fumu_store32(r[0] + 0x00000030u, r[1]);
L_141ce: /* 0x027141d0, 3c01 */
    fumu_store32(r[0] + 0x00000014u, r[1]);
L_141d2: /* 0x027141d2, 0241 */
    fumu_popn(c, 1);
L_141d4: /* 0x027141d4, 0640 */
    c->sp += 4;
    return;
    oracle_141d6(c, 0x027141d6u); return;
}
