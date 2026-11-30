#include "functions.h"

/* Original 0x0270bbba: 数值 / apply_prefix_sign16 */
void oracle_0bbba(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270bbbau: goto L_0bbba;
    default: fumu_fault(entry); return;
    }
L_0bbba: /* 0x0270bbba, a588 */
    r[8] = (unsigned char)r[8];
L_0bbbc: /* 0x0270bbbe, 6ad8 */
    fumu_sub(c, r[8], 0x0000002du);
L_0bbc0: /* 0x0270bbc0, 1b05 */
    condition = fumu_condition(c, 13);
    r[6] = (unsigned short)r[6]; /* delay slot */
    if (condition) { goto L_0bbca; }
    goto L_0bbc4;
L_0bbc2: /* 0x0270bbc2, ad66 */
    r[6] = (unsigned short)r[6];
L_0bbc4: /* 0x0270bbc4, 3e64 */
    r[4] = ~r[6]; fumu_nz(c, r[4]);
L_0bbc6: /* 0x0270bbc6, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0bbc8: /* 0x0270bbc8, ad46 */
    r[6] = (unsigned short)r[4];
L_0bbca: /* 0x0270bbca, 2e64 */
    r[4] = r[6];
L_0bbcc: /* 0x0270bbcc, 0640 */
    c->sp += 4;
    return;
    oracle_0bbce(c, 0x0270bbceu); return;
}
