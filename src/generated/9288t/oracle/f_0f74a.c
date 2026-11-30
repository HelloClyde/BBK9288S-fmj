#include "functions.h"

/* Original 0x0270f74a: 文本 / append_spaces_using_byte_length */
void oracle_0f74a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270f74au: goto L_0f74a;
    default: fumu_fault(entry); return;
    }
L_0f74a: /* 0x0270f74a, 0202 */
    fumu_pushn(c, 2);
L_0f74c: /* 0x0270f74c, 2e60 */
    r[0] = r[6];
L_0f74e: /* 0x0270f752, 24f2 */
    r[2] = fumu_load8(r[15] + 0x0271675cu);
L_0f754: /* 0x0270f754, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_0f756: /* 0x0270f756, 1b17 */
    condition = fumu_condition(c, 13);
    r[1] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_0f784; }
    goto L_0f75a;
L_0f758: /* 0x0270f758, a571 */
    r[1] = (unsigned char)r[7];
L_0f75a: /* 0x0270f75a, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_0f75c: /* 0x0270f75c, 1814 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0f784; }
L_0f75e: /* 0x0270f762, 1c50 */
    fumu_push(c, 0x0270f764u);
    oracle_15602(c, 0x02715602u);
L_0f764: /* 0x0270f764, a544 */
    r[4] = (unsigned char)r[4];
L_0f766: /* 0x0270f766, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0f768: /* 0x0270f768, 2e06 */
    r[6] = r[0];
L_0f76a: /* 0x0270f76c, 6e07 */
    r[7] = 0x00000020u;
L_0f76e: /* 0x0270f772, 1d69 */
    fumu_push(c, 0x0270f776u);
    r[8] = r[1]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0f776;
L_0f774: /* 0x0270f774, 2e18 */
    r[8] = r[1];
L_0f776: /* 0x0270f776, 2e06 */
    r[6] = r[0];
L_0f778: /* 0x0270f778, 2216 */
    r[6] = fumu_add(c, r[6], r[1]);
L_0f77a: /* 0x0270f77a, 2e27 */
    r[7] = r[2];
L_0f77c: /* 0x0270f780, 1d62 */
    fumu_push(c, 0x0270f784u);
    r[8] = 0x00000001u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0f784;
L_0f782: /* 0x0270f782, 6c18 */
    r[8] = 0x00000001u;
L_0f784: /* 0x0270f784, 0242 */
    fumu_popn(c, 2);
L_0f786: /* 0x0270f786, 0640 */
    c->sp += 4;
    return;
    oracle_0f788(c, 0x0270f788u); return;
}
