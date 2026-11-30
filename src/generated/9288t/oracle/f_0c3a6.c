#include "functions.h"

/* Original 0x0270c3a6: 消息与交互 / play_opening_splash */
void oracle_0c3a6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270c3a6u: goto L_0c3a6;
    default: fumu_fault(entry); return;
    }
L_0c3a6: /* 0x0270c3a6, 0200 */
    fumu_pushn(c, 0);
L_0c3a8: /* 0x0270c3a8, 8402 */
    c->sp -= 8;
L_0c3aa: /* 0x0270c3ae, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0c3b0: /* 0x0270c3b2, 6c08 */
    r[8] = 0x00004b00u;
L_0c3b4: /* 0x0270c3b8, 1d46 */
    fumu_push(c, 0x0270c3bcu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0c3bc;
L_0c3ba: /* 0x0270c3ba, 6c07 */
    r[7] = 0x00000000u;
L_0c3bc: /* 0x0270c3bc, 6c00 */
    r[0] = 0x00000000u;
L_0c3be: /* 0x0270c3be, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_0c3c0: /* 0x0270c3c0, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_0c3c2: /* 0x0270c3c2, 6cb6 */
    r[6] = 0x0000000bu;
L_0c3c4: /* 0x0270c3c4, 6c27 */
    r[7] = 0x00000002u;
L_0c3c6: /* 0x0270c3c6, 6d38 */
    r[8] = 0x00000013u;
L_0c3c8: /* 0x0270c3cc, 1db1 */
    fumu_push(c, 0x0270c3d0u);
    r[9] = r[0]; /* delay slot */
    oracle_1092e(c, 0x0271092eu);
    goto L_0c3d0;
L_0c3ce: /* 0x0270c3ce, 2e09 */
    r[9] = r[0];
L_0c3d0: /* 0x0270c3d4, 1c63 */
    fumu_push(c, 0x0270c3d6u);
    oracle_0349a(c, 0x0270349au);
L_0c3d6: /* 0x0270c3da, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0c3dc: /* 0x0270c3de, 6c08 */
    r[8] = 0x00004b00u;
L_0c3e0: /* 0x0270c3e4, 1d30 */
    fumu_push(c, 0x0270c3e8u);
    r[7] = r[0]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0c3e8;
L_0c3e6: /* 0x0270c3e6, 2e07 */
    r[7] = r[0];
L_0c3e8: /* 0x0270c3ea, 6e04 */
    r[4] = 0x00000020u;
L_0c3ec: /* 0x0270c3ec, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0c3ee: /* 0x0270c3ee, 6c16 */
    r[6] = 0x00000001u;
L_0c3f0: /* 0x0270c3f2, 6f87 */
    r[7] = 0x000000f8u;
L_0c3f4: /* 0x0270c3f6, 6e89 */
    r[9] = 0x00000028u;
L_0c3f8: /* 0x0270c3fc, 1d74 */
    fumu_push(c, 0x0270c400u);
    r[8] = 0x00000002u; /* delay slot */
    oracle_05ce4(c, 0x02705ce4u);
    goto L_0c400;
L_0c3fe: /* 0x0270c3fe, 6c28 */
    r[8] = 0x00000002u;
L_0c400: /* 0x0270c400, 8002 */
    c->sp += 8;
L_0c402: /* 0x0270c402, 0240 */
    fumu_popn(c, 0);
L_0c404: /* 0x0270c404, 0640 */
    c->sp += 4;
    return;
    oracle_0c406(c, 0x0270c406u); return;
}
