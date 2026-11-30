#include "functions.h"

/* Original 0x02700000: 启动 / 程序入口 */
void oracle_00000(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02700000u: goto L_00000;
    default: fumu_fault(entry); return;
    }
L_00000: /* 0x02700004, 1c08 */
    fumu_push(c, 0x02700006u);
    if (!fumu_host_game_call(c, 0x02700014u)) oracle_00014(c, 0x02700014u);
L_00006: /* 0x0270000a, 1c2a */
    fumu_push(c, 0x0270000cu);
    if (!fumu_host_game_call(c, 0x0270005eu)) oracle_0005e(c, 0x0270005eu);
L_0000c: /* 0x02700010, 1cdf */
    fumu_push(c, 0x02700012u);
    if (!fumu_host_game_call(c, 0x0270bbceu)) oracle_0bbce(c, 0x0270bbceu);
L_00012: /* 0x02700012, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x02700014u)) oracle_00014(c, 0x02700014u); return;
}
