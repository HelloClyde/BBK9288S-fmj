#include "functions.h"

/* Original 0x02701178:  */
void oracle_01178(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02701178u: goto L_01178;
    default: fumu_fault(entry); return;
    }
L_01178: /* 0x02701178, 0201 */
    fumu_pushn(c, 1);
L_0117a: /* 0x0270117e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_01180: /* 0x02701180, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_01182: /* 0x02701182, 1a32 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_011e6; }
L_01184: /* 0x02701188, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f3u);
L_0118a: /* 0x0270118a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0118c: /* 0x0270118c, 1b2d */
    condition = fumu_condition(c, 13);
    r[1] = r[4]; /* delay slot */
    if (condition) { goto L_011e6; }
    goto L_01190;
L_0118e: /* 0x0270118e, 2e41 */
    r[1] = r[4];
L_01190: /* 0x02701194, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_01196: /* 0x02701196, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_01198: /* 0x02701198, 1b27 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_011e6; }
    goto L_0119c;
L_0119a: /* 0x0270119a, 2e14 */
    r[4] = r[1];
L_0119c: /* 0x027011a0, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164ecu);
L_011a2: /* 0x027011a2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_011a4: /* 0x027011a8, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027164e9u);
L_011aa: /* 0x027011aa, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_011ac: /* 0x027011ac, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_011ae: /* 0x027011ae, 1b18 */
    condition = fumu_condition(c, 13);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_011de; }
    goto L_011b2;
L_011b0: /* 0x027011b0, 2e14 */
    r[4] = r[1];
L_011b2: /* 0x027011b2, 2e06 */
    r[6] = r[0];
L_011b4: /* 0x027011b8, 1d55 */
    fumu_push(c, 0x027011bcu);
    r[7] = r[0]; /* delay slot */
    if (!fumu_host_game_call(c, 0x02705462u)) oracle_05462(c, 0x02705462u);
    goto L_011bc;
L_011ba: /* 0x027011ba, 2e07 */
    r[7] = r[0];
L_011bc: /* 0x027011c0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_011c2: /* 0x027011c6, 1d78 */
    fumu_push(c, 0x027011cau);
    r[7] = r[0]; /* delay slot */
    if (!fumu_host_game_call(c, 0x027142b6u)) oracle_142b6(c, 0x027142b6u);
    goto L_011ca;
L_011c8: /* 0x027011c8, 2e07 */
    r[7] = r[0];
L_011ca: /* 0x027011ca, 2e14 */
    r[4] = r[1];
L_011cc: /* 0x027011d0, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027164f0u);
L_011d2: /* 0x027011d2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_011d4: /* 0x027011d4, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000000u);
L_011d6: /* 0x027011da, 1c49 */
    fumu_push(c, 0x027011dcu);
    if (!fumu_host_game_call(c, 0x0271126cu)) oracle_1126c(c, 0x0271126cu);
L_011dc: /* 0x027011dc, 2e14 */
    r[4] = r[1];
L_011de: /* 0x027011de, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_011e0: /* 0x027011e0, a541 */
    r[1] = (unsigned char)r[4];
L_011e2: /* 0x027011e2, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_011e4: /* 0x027011e4, 16d6 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_01190; }
L_011e6: /* 0x027011e6, 0241 */
    fumu_popn(c, 1);
L_011e8: /* 0x027011e8, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x027011eau)) oracle_011ea(c, 0x027011eau); return;
}
