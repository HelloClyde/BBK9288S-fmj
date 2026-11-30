#include "functions.h"

/* Original 0x0270f12e: 场景绘制 / draw_map_coordinate_overlay */
void oracle_0f12e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270f12eu: goto L_0f12e;
    default: fumu_fault(entry); return;
    }
L_0f12e: /* 0x0270f12e, 8402 */
    c->sp -= 8;
L_0f130: /* 0x0270f130, 6ca4 */
    r[4] = 0x0000000au;
L_0f132: /* 0x0270f132, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0f134: /* 0x0270f134, 6c34 */
    r[4] = 0x00000003u;
L_0f136: /* 0x0270f136, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0f138: /* 0x0270f138, 6cb6 */
    r[6] = 0x0000000bu;
L_0f13a: /* 0x0270f13a, 6c27 */
    r[7] = 0x00000002u;
L_0f13c: /* 0x0270f13c, 6d18 */
    r[8] = 0x00000011u;
L_0f13e: /* 0x0270f142, 1df6 */
    fumu_push(c, 0x0270f146u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_1092e(c, 0x0271092eu);
    goto L_0f146;
L_0f144: /* 0x0270f144, 6c09 */
    r[9] = 0x00000000u;
L_0f146: /* 0x0270f14a, 24f8 */
    r[8] = fumu_load8(r[15] + 0x027168d8u);
L_0f14c: /* 0x0270f14c, 6cf6 */
    r[6] = 0x0000000fu;
L_0f14e: /* 0x0270f14e, 6c87 */
    r[7] = 0x00000008u;
L_0f150: /* 0x0270f150, 6078 */
    r[8] = fumu_add(c, r[8], 0x00000007u);
L_0f152: /* 0x0270f156, 1d38 */
    fumu_push(c, 0x0270f15au);
    r[9] = 0x00000001u; /* delay slot */
    oracle_107c6(c, 0x027107c6u);
    goto L_0f15a;
L_0f158: /* 0x0270f158, 6c19 */
    r[9] = 0x00000001u;
L_0f15a: /* 0x0270f15e, 24f8 */
    r[8] = fumu_load8(r[15] + 0x027168d9u);
L_0f160: /* 0x0270f162, 6e26 */
    r[6] = 0x00000022u;
L_0f164: /* 0x0270f164, 6c87 */
    r[7] = 0x00000008u;
L_0f166: /* 0x0270f166, 6058 */
    r[8] = fumu_add(c, r[8], 0x00000005u);
L_0f168: /* 0x0270f16c, 1d2d */
    fumu_push(c, 0x0270f170u);
    r[9] = 0x00000001u; /* delay slot */
    oracle_107c6(c, 0x027107c6u);
    goto L_0f170;
L_0f16e: /* 0x0270f16e, 6c19 */
    r[9] = 0x00000001u;
L_0f170: /* 0x0270f170, 8002 */
    c->sp += 8;
L_0f172: /* 0x0270f172, 0640 */
    c->sp += 4;
    return;
    oracle_0f174(c, 0x0270f174u); return;
}
