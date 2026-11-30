#include "functions.h"

/* Original 0x02700176: 消息与交互 / wait_confirm_or_escape */
void oracle_00176(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02700176u: goto L_00176;
    default: fumu_fault(entry); return;
    }
L_00176: /* 0x02700176, 8403 */
    c->sp -= 12;
L_00178: /* 0x02700178, a417 */
    r[7] = c->sp;
L_0017a: /* 0x0270017e, 1db3 */
    fumu_push(c, 0x02700182u);
    r[6] = 0x00000000u; /* delay slot */
    oracle_140e4(c, 0x027140e4u);
    goto L_00182;
L_00180: /* 0x02700180, 6c06 */
    r[6] = 0x00000000u;
L_00182: /* 0x02700182, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_00184: /* 0x02700184, 18fa */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_00178; }
L_00186: /* 0x02700186, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_00188: /* 0x02700188, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_0018a: /* 0x0270018a, 1af7 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_00178; }
L_0018c: /* 0x0270018c, 4844 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000008u);
L_0018e: /* 0x0270018e, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_00190: /* 0x02700190, 1903 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_00196; }
    goto L_00194;
L_00192: /* 0x02700192, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_00194: /* 0x02700194, 1af2 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_00178; }
L_00196: /* 0x02700196, 8003 */
    c->sp += 12;
L_00198: /* 0x02700198, 0640 */
    c->sp += 4;
    return;
    oracle_0019a(c, 0x0270019au); return;
}
