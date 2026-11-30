#include "functions.h"

/* Original 0x02703b2e: 消息与交互 / view_battle_actor_status */
void oracle_03b2e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02703b2eu: goto L_03b2e;
    default: fumu_fault(entry); return;
    }
L_03b2e: /* 0x02703b2e, 8404 */
    c->sp -= 16;
L_03b30: /* 0x02703b30, 54c6 */
    fumu_store8(c->sp + 0x0000000cu, r[6]);
L_03b32: /* 0x02703b36, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_03b38: /* 0x02703b38, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03b3a: /* 0x02703b3a, 1b36 */
    condition = fumu_condition(c, 13);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_03ba6; }
    goto L_03b3e;
L_03b3c: /* 0x02703b3c, a566 */
    r[6] = (unsigned char)r[6];
L_03b3e: /* 0x02703b3e, 1e2c */
    goto L_03b96;
L_03b40: /* 0x02703b40, a417 */
    r[7] = c->sp;
L_03b42: /* 0x02703b46, 1dcf */
    fumu_push(c, 0x02703b4au);
    r[6] = 0x00000000u; /* delay slot */
    oracle_140e4(c, 0x027140e4u);
    goto L_03b4a;
L_03b48: /* 0x02703b48, 6c06 */
    r[6] = 0x00000000u;
L_03b4a: /* 0x02703b4a, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_03b4c: /* 0x02703b4c, 1828 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_03b9c; }
L_03b4e: /* 0x02703b4e, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_03b50: /* 0x02703b52, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_03b54: /* 0x02703b54, 1b08 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_03b64; }
    goto L_03b58;
L_03b56: /* 0x02703b56, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_03b58: /* 0x02703b5a, 6fe4 */
    r[4] = 0x000000feu;
L_03b5c: /* 0x02703b60, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_03b62: /* 0x02703b62, 1e22 */
    goto L_03ba6;
L_03b64: /* 0x02703b64, 1b13 */
    condition = fumu_condition(c, 13);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_03b8a; }
    goto L_03b68;
L_03b66: /* 0x02703b66, 6c06 */
    r[6] = 0x00000000u;
L_03b68: /* 0x02703b68, 4844 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000008u);
L_03b6a: /* 0x02703b6c, 6a94 */
    fumu_sub(c, r[4], 0x00000069u);
L_03b6e: /* 0x02703b6e, 1809 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_03b80; }
L_03b70: /* 0x02703b70, 0904 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_03b78; }
    goto L_03b74;
L_03b72: /* 0x02703b72, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_03b74: /* 0x02703b74, 1819 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_03ba6; }
L_03b76: /* 0x02703b76, 1e0a */
    goto L_03b8a;
L_03b78: /* 0x02703b7a, 6aa4 */
    fumu_sub(c, r[4], 0x0000006au);
L_03b7c: /* 0x02703b7c, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_03b86; }
L_03b7e: /* 0x02703b7e, 1e06 */
    goto L_03b8a;
L_03b80: /* 0x02703b82, 6ed6 */
    r[6] = 0x0000002du;
L_03b84: /* 0x02703b84, 1e03 */
    goto L_03b8a;
L_03b86: /* 0x02703b88, 6eb6 */
    r[6] = 0x0000002bu;
L_03b8a: /* 0x02703b8a, a417 */
    r[7] = c->sp;
L_03b8c: /* 0x02703b90, 1d71 */
    fumu_push(c, 0x02703b94u);
    r[7] = fumu_add(c, r[7], 0x0000000cu); /* delay slot */
    oracle_04a72(c, 0x02704a72u);
    goto L_03b94;
L_03b92: /* 0x02703b92, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_03b94: /* 0x02703b94, 44c6 */
    r[6] = fumu_load8(c->sp + 0x0000000cu);
L_03b96: /* 0x02703b9a, 1c08 */
    fumu_push(c, 0x02703b9cu);
    oracle_03baa(c, 0x02703baau);
L_03b9c: /* 0x02703ba0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_03ba2: /* 0x02703ba2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03ba4: /* 0x02703ba4, 18ce */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_03b40; }
L_03ba6: /* 0x02703ba6, 8004 */
    c->sp += 16;
L_03ba8: /* 0x02703ba8, 0640 */
    c->sp += 4;
    return;
    oracle_03baa(c, 0x02703baau); return;
}
