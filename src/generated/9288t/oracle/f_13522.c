#include "functions.h"

/* Original 0x02713522: 剧情脚本 / script_flag_67b9_on */
void oracle_13522(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713522u: goto L_13522;
    default: fumu_fault(entry); return;
    }
L_13522: /* 0x02713526, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_13528: /* 0x02713528, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1352a: /* 0x0271352e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_13530: /* 0x02713530, 6c14 */
    r[4] = 0x00000001u;
L_13532: /* 0x02713536, 34f4 */
    fumu_store8(r[15] + 0x027167b9u, r[4]);
L_13538: /* 0x02713538, 0640 */
    c->sp += 4;
    return;
    oracle_1353a(c, 0x0271353au); return;
}
