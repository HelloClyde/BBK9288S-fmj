#include "functions.h"

/* Original 0x027057ac: 战斗效果 / show_battle_change_call */
void oracle_057ac(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027057acu: goto L_057ac;
    default: fumu_fault(entry); return;
    }
L_057ac: /* 0x027057ac, 8401 */
    c->sp -= 4;
L_057ae: /* 0x027057ae, 4484 */
    r[4] = fumu_load8(c->sp + 0x00000008u);
L_057b0: /* 0x027057b0, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_057b2: /* 0x027057b2, a566 */
    r[6] = (unsigned char)r[6];
L_057b4: /* 0x027057b4, a588 */
    r[8] = (unsigned char)r[8];
L_057b6: /* 0x027057ba, 1d85 */
    fumu_push(c, 0x027057beu);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_050c4(c, 0x027050c4u);
    goto L_057be;
L_057bc: /* 0x027057bc, a599 */
    r[9] = (unsigned char)r[9];
L_057be: /* 0x027057be, 8001 */
    c->sp += 4;
L_057c0: /* 0x027057c0, 0640 */
    c->sp += 4;
    return;
    oracle_057c2(c, 0x027057c2u); return;
}
