#include "functions.h"

/* Original 0x02710eae: show_message_and_grant_item */
void oracle_10eae(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02710eaeu: goto L_10eae;
    default: fumu_fault(entry); return;
    }
L_10eae: /* 0x02710eae, 0203 */
    fumu_pushn(c, 3);
L_10eb0: /* 0x02710eb0, 8402 */
    c->sp -= 8;
L_10eb2: /* 0x02710eb2, 2e60 */
    r[0] = r[6];
L_10eb4: /* 0x02710eb4, a571 */
    r[1] = (unsigned char)r[7];
L_10eb6: /* 0x02710eb6, a582 */
    r[2] = (unsigned char)r[8];
L_10eb8: /* 0x02710ebc, 1da3 */
    fumu_push(c, 0x02710ec0u);
    r[3] = (unsigned char)r[9]; /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_10ec0;
L_10ebe: /* 0x02710ebe, a593 */
    r[3] = (unsigned char)r[9];
L_10ec0: /* 0x02710ec0, 6c26 */
    r[6] = 0x00000002u;
L_10ec2: /* 0x02710ec2, a418 */
    r[8] = c->sp;
L_10ec4: /* 0x02710ec8, 1d4c */
    fumu_push(c, 0x02710eccu);
    r[7] = (unsigned char)r[4]; /* delay slot */
    oracle_05360(c, 0x02705360u);
    goto L_10ecc;
L_10eca: /* 0x02710eca, a547 */
    r[7] = (unsigned char)r[4];
L_10ecc: /* 0x02710ecc, 4406 */
    r[6] = fumu_load8(c->sp + 0x00000000u);
L_10ece: /* 0x02710ece, 4417 */
    r[7] = fumu_load8(c->sp + 0x00000001u);
L_10ed0: /* 0x02710ed4, 1d37 */
    fumu_push(c, 0x02710ed8u);
    r[8] = r[0]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_10ed8;
L_10ed6: /* 0x02710ed6, 2e08 */
    r[8] = r[0];
L_10ed8: /* 0x02710ed8, a416 */
    r[6] = c->sp;
L_10eda: /* 0x02710eda, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000004u);
L_10edc: /* 0x02710edc, 5441 */
    fumu_store8(c->sp + 0x00000004u, r[1]);
L_10ede: /* 0x02710ee0, 3462 */
    fumu_store8(r[6] + 0x00000001u, r[2]);
L_10ee2: /* 0x02710ee4, 3463 */
    fumu_store8(r[6] + 0x00000002u, r[3]);
L_10ee6: /* 0x02710eea, 1ca8 */
    fumu_push(c, 0x02710eecu);
    oracle_0aa3a(c, 0x0270aa3au);
L_10eec: /* 0x02710eec, 6c26 */
    r[6] = 0x00000002u;
L_10eee: /* 0x02710ef2, 1d68 */
    fumu_push(c, 0x02710ef6u);
    r[7] = 0x00000001u; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_10ef6;
L_10ef4: /* 0x02710ef4, 6c17 */
    r[7] = 0x00000001u;
L_10ef6: /* 0x02710ef6, 8002 */
    c->sp += 8;
L_10ef8: /* 0x02710ef8, 0243 */
    fumu_popn(c, 3);
L_10efa: /* 0x02710efa, 0640 */
    c->sp += 4;
    return;
    oracle_10efc(c, 0x02710efcu); return;
}
