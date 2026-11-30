#include "functions.h"

/* Original 0x027155ee: C运行库 / strcat：连接以零结尾的字节串 */
void oracle_155ee(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027155eeu: goto L_155ee;
    default: fumu_fault(entry); return;
    }
L_155ee: /* 0x027155ee, 2e64 */
    r[4] = r[6];
L_155f0: /* 0x027155f0, 256a */
    r[10] = fumu_load8(r[6]); r[6] += 1;
L_155f2: /* 0x027155f2, 680a */
    fumu_sub(c, r[10], 0x00000000u);
L_155f4: /* 0x027155f4, 1afe */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_155f0; }
L_155f6: /* 0x027155f6, 6416 */
    r[6] = fumu_sub(c, r[6], 0x00000001u);
L_155f8: /* 0x027155f8, 257a */
    r[10] = fumu_load8(r[7]); r[7] += 1;
L_155fa: /* 0x027155fa, 356a */
    fumu_store8(r[6], r[10]); r[6] += 1;
L_155fc: /* 0x027155fc, 680a */
    fumu_sub(c, r[10], 0x00000000u);
L_155fe: /* 0x027155fe, 1afd */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_155f8; }
L_15600: /* 0x02715600, 0640 */
    c->sp += 4;
    return;
    oracle_15602(c, 0x02715602u); return;
}
