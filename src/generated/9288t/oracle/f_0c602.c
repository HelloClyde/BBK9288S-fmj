#include "functions.h"

/* Original 0x0270c602: find_last_intro_animation */
void oracle_0c602(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270c602u: goto L_0c602;
    default: fumu_fault(entry); return;
    }
L_0c602: /* 0x0270c602, 0201 */
    fumu_pushn(c, 1);
L_0c604: /* 0x0270c606, 6fa1 */
    r[1] = 0x000000fau;
L_0c608: /* 0x0270c608, 1f04 */
    r[0] = 0x00000000u; /* delay slot */
    goto L_0c610;
L_0c60a: /* 0x0270c60a, 6c00 */
    r[0] = 0x00000000u;
L_0c60c: /* 0x0270c60c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0c60e: /* 0x0270c60e, a540 */
    r[0] = (unsigned char)r[4];
L_0c610: /* 0x0270c610, 6850 */
    fumu_sub(c, r[0], 0x00000005u);
L_0c612: /* 0x0270c612, 110f */
    condition = fumu_condition(c, 8);
    r[6] = 0x00000005u; /* delay slot */
    if (condition) { goto L_0c630; }
    goto L_0c616;
L_0c614: /* 0x0270c614, 6c56 */
    r[6] = 0x00000005u;
L_0c616: /* 0x0270c616, 2e08 */
    r[8] = r[0];
L_0c618: /* 0x0270c618, 2218 */
    r[8] = fumu_add(c, r[8], r[1]);
L_0c61a: /* 0x0270c61a, 6c17 */
    r[7] = 0x00000001u;
L_0c61c: /* 0x0270c620, 1de5 */
    fumu_push(c, 0x0270c624u);
    r[8] = (unsigned char)r[8]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0c624;
L_0c622: /* 0x0270c622, a588 */
    r[8] = (unsigned char)r[8];
L_0c624: /* 0x0270c628, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0c62a: /* 0x0270c62a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c62c: /* 0x0270c62c, 19f0 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0c60c; }
    goto L_0c630;
L_0c62e: /* 0x0270c62e, 2e04 */
    r[4] = r[0];
L_0c630: /* 0x0270c630, 6c04 */
    r[4] = 0x00000000u;
L_0c632: /* 0x0270c636, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c638: /* 0x0270c638, 2e04 */
    r[4] = r[0];
L_0c63a: /* 0x0270c63a, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0c63c: /* 0x0270c63c, a544 */
    r[4] = (unsigned char)r[4];
L_0c63e: /* 0x0270c63e, 0241 */
    fumu_popn(c, 1);
L_0c640: /* 0x0270c640, 0640 */
    c->sp += 4;
    return;
    oracle_0c642(c, 0x0270c642u); return;
}
