#include "functions.h"

/* Original 0x0270ef28: advance_npc_frame_after_background_restore */
void oracle_0ef28(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ef28u: goto L_0ef28;
    default: fumu_fault(entry); return;
    }
L_0ef28: /* 0x0270ef28, 0200 */
    fumu_pushn(c, 0);
L_0ef2a: /* 0x0270ef2a, a560 */
    r[0] = (unsigned char)r[6];
L_0ef2c: /* 0x0270ef2c, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_0ef2e: /* 0x0270ef32, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716964u);
L_0ef34: /* 0x0270ef34, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0ef36: /* 0x0270ef36, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0ef38: /* 0x0270ef3a, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000005u);
L_0ef3c: /* 0x0270ef40, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d8u);
L_0ef42: /* 0x0270ef42, 2646 */
    r[6] = fumu_sub(c, r[6], r[4]);
L_0ef44: /* 0x0270ef46, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000006u);
L_0ef48: /* 0x0270ef4c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168d9u);
L_0ef4e: /* 0x0270ef4e, 2647 */
    r[7] = fumu_sub(c, r[7], r[4]);
L_0ef50: /* 0x0270ef50, a566 */
    r[6] = (unsigned char)r[6];
L_0ef52: /* 0x0270ef56, 1d38 */
    fumu_push(c, 0x0270ef5au);
    r[7] = (unsigned char)r[7]; /* delay slot */
    oracle_0efc6(c, 0x0270efc6u);
    goto L_0ef5a;
L_0ef58: /* 0x0270ef58, a577 */
    r[7] = (unsigned char)r[7];
L_0ef5a: /* 0x0270ef5a, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0ef5c: /* 0x0270ef5e, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000003u);
L_0ef60: /* 0x0270ef60, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ef62: /* 0x0270ef64, 3454 */
    fumu_store8(r[5] + 0x00000003u, r[4]);
L_0ef66: /* 0x0270ef66, 3000 */
    r[0] = fumu_load32(r[0] + 0x00000000u);
L_0ef68: /* 0x0270ef6a, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000003u);
L_0ef6c: /* 0x0270ef6c, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_0ef6e: /* 0x0270ef6e, 1704 */
    condition = fumu_condition(c, 11);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0ef76; }
    goto L_0ef72;
L_0ef70: /* 0x0270ef70, 6c04 */
    r[4] = 0x00000000u;
L_0ef72: /* 0x0270ef74, 3404 */
    fumu_store8(r[0] + 0x00000003u, r[4]);
L_0ef76: /* 0x0270ef76, 0240 */
    fumu_popn(c, 0);
L_0ef78: /* 0x0270ef78, 0640 */
    c->sp += 4;
    return;
    oracle_0ef7a(c, 0x0270ef7au); return;
}
