#include "functions.h"

/* Original 0x0270ef7a:  */
void oracle_0ef7a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ef7au: goto L_0ef7a;
    default: fumu_fault(entry); return;
    }
L_0ef7a: /* 0x0270ef7e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0ef80: /* 0x0270ef80, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ef82: /* 0x0270ef82, 1a21 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0efc4; }
L_0ef84: /* 0x0270ef88, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b37u);
L_0ef8a: /* 0x0270ef8a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ef8c: /* 0x0270ef8c, 181c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0efc4; }
L_0ef8e: /* 0x0270ef92, 1c15 */
    fumu_push(c, 0x0270ef94u);
    if (!fumu_host_game_call(c, 0x027155bcu)) oracle_155bc(c, 0x027155bcu);
L_0ef94: /* 0x0270ef96, 6e47 */
    r[7] = 0x00000064u;
L_0ef98: /* 0x0270ef9c, 1dcb */
    fumu_push(c, 0x0270efa0u);
    r[6] = (unsigned short)r[4]; /* delay slot */
    if (!fumu_host_game_call(c, 0x02716332u)) oracle_16332(c, 0x02716332u);
    goto L_0efa0;
L_0ef9e: /* 0x0270ef9e, ad46 */
    r[6] = (unsigned short)r[4];
L_0efa0: /* 0x0270efa0, ad44 */
    r[4] = (unsigned short)r[4];
L_0efa2: /* 0x0270efa2, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_0efa4: /* 0x0270efa4, 1010 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_0efc4; }
L_0efa6: /* 0x0270efaa, 1d35 */
    fumu_push(c, 0x0270efaeu);
    r[6] = 0x00000001u; /* delay slot */
    if (!fumu_host_game_call(c, FUMU_HOOK_start_touch_battle)) fumu_adapter_call(c, FUMU_HOOK_start_touch_battle);
    goto L_0efae;
L_0efac: /* 0x0270efac, 6c16 */
    r[6] = 0x00000001u;
L_0efae: /* 0x0270efae, a544 */
    r[4] = (unsigned char)r[4];
L_0efb0: /* 0x0270efb0, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_0efb2: /* 0x0270efb2, 1a09 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0efc4; }
L_0efb4: /* 0x0270efb8, 1c12 */
    fumu_push(c, 0x0270efbau);
    if (!fumu_host_game_call(c, 0x027025dcu)) oracle_025dc(c, 0x027025dcu);
L_0efba: /* 0x0270efbc, 6fd4 */
    r[4] = 0x000000fdu;
L_0efbe: /* 0x0270efc2, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0efc4: /* 0x0270efc4, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x0270efc6u)) oracle_0efc6(c, 0x0270efc6u); return;
}
