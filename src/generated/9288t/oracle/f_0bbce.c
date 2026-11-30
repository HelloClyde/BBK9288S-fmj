#include "functions.h"

/* Original 0x0270bbce: 启动 / 原版游戏主入口 */
void oracle_0bbce(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270bbceu: goto L_0bbce;
    default: fumu_fault(entry); return;
    }
L_0bbce: /* 0x0270bbce, 0200 */
    fumu_pushn(c, 0);
L_0bbd0: /* 0x0270bbd0, 840d */
    c->sp -= 52;
L_0bbd2: /* 0x0270bbd6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716398u);
L_0bbd8: /* 0x0270bbda, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000098u);
L_0bbdc: /* 0x0270bbdc, 0604 */
    r[4] = 1; /* V600 has no 9288T dictionary readiness service. */
L_0bbde: /* 0x0270bbde, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0bbe0: /* 0x0270bbe0, 1820 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0bc20; }
L_0bbe2: /* 0x0270bbe2, a416 */
    r[6] = c->sp;
L_0bbe4: /* 0x0270bbe8, 1cc5 */
    fumu_push(c, 0x0270bbeau);
    if (!fumu_host_game_call(c, 0x02714172u)) oracle_14172(c, 0x02714172u);
L_0bbea: /* 0x0270bbee, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0bbf0: /* 0x0270bbf2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000084u);
L_0bbf4: /* 0x0270bbf4, a416 */
    r[6] = c->sp;
L_0bbf6: /* 0x0270bbf6, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bbf8u);
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
L_0bbf8: /* 0x0270bbf8, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_0bbfa: /* 0x0270bbfa, 1913 */
    condition = fumu_condition(c, 12);
    r[0] = r[4]; /* delay slot */
    if (condition) { goto L_0bc20; }
    goto L_0bbfe;
L_0bbfc: /* 0x0270bbfc, 2e40 */
    r[0] = r[4];
L_0bbfe: /* 0x0270bc02, 1c12 */
    fumu_push(c, 0x0270bc04u);
    if (!fumu_host_game_call(c, 0x0270bc26u)) oracle_0bc26(c, 0x0270bc26u);
L_0bc04: /* 0x0270bc08, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0bc0a: /* 0x0270bc0c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000088u);
L_0bc0e: /* 0x0270bc0e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bc12u);
    r[6] = r[0]; /* delay slot */
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
    goto L_0bc12;
L_0bc10: /* 0x0270bc10, 2e06 */
    r[6] = r[0];
L_0bc12: /* 0x0270bc16, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0bc18: /* 0x0270bc1a, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000017cu);
L_0bc1c: /* 0x0270bc1c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bc20u);
    r[6] = r[0]; /* delay slot */
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
    goto L_0bc20;
L_0bc1e: /* 0x0270bc1e, 2e06 */
    r[6] = r[0];
L_0bc20: /* 0x0270bc20, 800d */
    c->sp += 52;
L_0bc22: /* 0x0270bc22, 0240 */
    fumu_popn(c, 0);
L_0bc24: /* 0x0270bc24, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x0270bc26u)) oracle_0bc26(c, 0x0270bc26u); return;
}
