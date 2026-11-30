#include "functions.h"

/* Original 0x02704ff6: 战斗 / apply_battle_text_request */
void oracle_04ff6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02704ff6u: goto L_04ff6;
    default: fumu_fault(entry); return;
    }
L_04ff6: /* 0x02704ffa, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_04ffc: /* 0x02704ffc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04ffe: /* 0x02704ffe, 1b1e */
    condition = fumu_condition(c, 13);
    r[7] = r[6]; /* delay slot */
    if (condition) { goto L_0503a; }
    goto L_05002;
L_05000: /* 0x02705000, 2e67 */
    r[7] = r[6];
L_05002: /* 0x02705002, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000000u);
L_05004: /* 0x02705008, 34f4 */
    fumu_store8(r[15] + 0x02716b37u, r[4]);
L_0500a: /* 0x0270500a, a544 */
    r[4] = (unsigned char)r[4];
L_0500c: /* 0x0270500c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0500e: /* 0x0270500e, 1816 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0503a; }
L_05010: /* 0x02705012, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000001u);
L_05014: /* 0x02705018, 34f4 */
    fumu_store8(r[15] + 0x027164a0u, r[4]);
L_0501a: /* 0x0270501c, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000002u);
L_0501e: /* 0x02705022, 34f4 */
    fumu_store8(r[15] + 0x027164a1u, r[4]);
L_05024: /* 0x02705026, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000003u);
L_05028: /* 0x0270502c, 34f4 */
    fumu_store8(r[15] + 0x027164a2u, r[4]);
L_0502e: /* 0x02705030, 2476 */
    r[6] = fumu_load8(r[7] + 0x00000004u);
L_05032: /* 0x02705036, 1d03 */
    fumu_push(c, 0x0270503au);
    r[7] = fumu_add(c, r[7], 0x00000005u); /* delay slot */
    oracle_0503c(c, 0x0270503cu);
    goto L_0503a;
L_05038: /* 0x02705038, 6057 */
    r[7] = fumu_add(c, r[7], 0x00000005u);
L_0503a: /* 0x0270503a, 0640 */
    c->sp += 4;
    return;
    oracle_0503c(c, 0x0270503cu); return;
}
