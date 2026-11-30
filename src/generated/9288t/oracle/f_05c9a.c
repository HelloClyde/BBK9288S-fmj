#include "functions.h"

/* Original 0x02705c9a: advance_npc_frame_and_redraw_map */
void oracle_05c9a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02705c9au: goto L_05c9a;
    default: fumu_fault(entry); return;
    }
L_05c9a: /* 0x02705c9a, a566 */
    r[6] = (unsigned char)r[6];
L_05c9c: /* 0x02705c9c, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_05c9e: /* 0x02705ca2, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716964u);
L_05ca4: /* 0x02705ca4, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_05ca6: /* 0x02705ca6, 3065 */
    r[5] = fumu_load32(r[6] + 0x00000000u);
L_05ca8: /* 0x02705caa, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000003u);
L_05cac: /* 0x02705cac, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_05cae: /* 0x02705cb0, 3454 */
    fumu_store8(r[5] + 0x00000003u, r[4]);
L_05cb2: /* 0x02705cb2, 3066 */
    r[6] = fumu_load32(r[6] + 0x00000000u);
L_05cb4: /* 0x02705cb6, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000003u);
L_05cb8: /* 0x02705cb8, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_05cba: /* 0x02705cba, 1704 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_05cc2; }
    goto L_05cbe;
L_05cbc: /* 0x02705cbc, 6c04 */
    r[4] = 0x00000000u;
L_05cbe: /* 0x02705cc0, 3464 */
    fumu_store8(r[6] + 0x00000003u, r[4]);
L_05cc2: /* 0x02705cc6, 1c57 */
    fumu_push(c, 0x02705cc8u);
    oracle_0f174(c, 0x0270f174u);
L_05cc8: /* 0x02705ccc, 1c34 */
    fumu_push(c, 0x02705cceu);
    oracle_0e934(c, 0x0270e934u);
L_05cce: /* 0x02705cd2, 1cc7 */
    fumu_push(c, 0x02705cd4u);
    oracle_0ea60(c, 0x0270ea60u);
L_05cd4: /* 0x02705cd8, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_05cda: /* 0x02705cde, 1dec */
    fumu_push(c, 0x02705ce2u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_05ce2;
L_05ce0: /* 0x02705ce0, 6c07 */
    r[7] = 0x00000000u;
L_05ce2: /* 0x02705ce2, 0640 */
    c->sp += 4;
    return;
    oracle_05ce4(c, 0x02705ce4u); return;
}
