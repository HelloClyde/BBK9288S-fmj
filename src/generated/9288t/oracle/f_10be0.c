#include "functions.h"

/* Original 0x02710be0: 场景绘制 / draw_map_npc_by_kind */
void oracle_10be0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02710be0u: goto L_10be0;
    default: fumu_fault(entry); return;
    }
L_10be0: /* 0x02710be4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_10be6: /* 0x02710be6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10be8: /* 0x02710be8, 1b13 */
    condition = fumu_condition(c, 13);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_10c0e; }
    goto L_10bec;
L_10bea: /* 0x02710bea, a566 */
    r[6] = (unsigned char)r[6];
L_10bec: /* 0x02710bec, 2e64 */
    r[4] = r[6];
L_10bee: /* 0x02710bee, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_10bf0: /* 0x02710bf4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_10bf6: /* 0x02710bf6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_10bf8: /* 0x02710bf8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_10bfa: /* 0x02710bfa, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_10bfc: /* 0x02710bfc, 6844 */
    fumu_sub(c, r[4], 0x00000004u);
L_10bfe: /* 0x02710bfe, 1a05 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_10c08; }
L_10c00: /* 0x02710c04, 1c06 */
    fumu_push(c, 0x02710c06u);
    oracle_10c10(c, 0x02710c10u);
L_10c06: /* 0x02710c06, 1e04 */
    goto L_10c0e;
L_10c08: /* 0x02710c0c, 1c82 */
    fumu_push(c, 0x02710c0eu);
    oracle_10d10(c, 0x02710d10u);
L_10c0e: /* 0x02710c0e, 0640 */
    c->sp += 4;
    return;
    oracle_10c10(c, 0x02710c10u); return;
}
