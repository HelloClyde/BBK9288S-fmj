#include "functions.h"

/* Original 0x0270bc9a: 消息与交互 / report_game_error */
void oracle_0bc9a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270bc9au: goto L_0bc9a;
    default: fumu_fault(entry); return;
    }
L_0bc9a: /* 0x0270bc9a, 0200 */
    fumu_pushn(c, 0);
L_0bc9c: /* 0x0270bc9c, 8408 */
    c->sp -= 32;
L_0bc9e: /* 0x0270bca2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0bca4: /* 0x0270bca4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0bca6: /* 0x0270bca6, 183b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0bd1c; }
L_0bca8: /* 0x0270bcac, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0bcae: /* 0x0270bcae, 6034 */
    r[4] = fumu_add(c, r[4], 0x00000003u);
L_0bcb0: /* 0x0270bcb0, a544 */
    r[4] = (unsigned char)r[4];
L_0bcb2: /* 0x0270bcb2, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_0bcb4: /* 0x0270bcb4, 1106 */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0bcc0; }
    goto L_0bcb8;
L_0bcb6: /* 0x0270bcb6, 6c04 */
    r[4] = 0x00000000u;
L_0bcb8: /* 0x0270bcbc, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0bcbe: /* 0x0270bcbe, 1e2f */
    goto L_0bd1c;
L_0bcc0: /* 0x0270bcc0, a416 */
    r[6] = c->sp;
L_0bcc2: /* 0x0270bcc2, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0bcc4: /* 0x0270bcc4, 6c07 */
    r[7] = 0x00000000u;
L_0bcc6: /* 0x0270bcca, 1dbd */
    fumu_push(c, 0x0270bcceu);
    r[8] = 0x00000014u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0bcce;
L_0bccc: /* 0x0270bccc, 6d48 */
    r[8] = 0x00000014u;
L_0bcce: /* 0x0270bcce, a416 */
    r[6] = c->sp;
L_0bcd0: /* 0x0270bcd0, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0bcd2: /* 0x0270bcd6, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717a58u);
L_0bcd8: /* 0x0270bcdc, 1dac */
    fumu_push(c, 0x0270bce0u);
    r[8] = 0x00000007u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0bce0;
L_0bcde: /* 0x0270bcde, 6c78 */
    r[8] = 0x00000007u;
L_0bce0: /* 0x0270bce0, a410 */
    r[0] = c->sp;
L_0bce2: /* 0x0270bce2, 6180 */
    r[0] = fumu_add(c, r[0], 0x00000018u);
L_0bce4: /* 0x0270bce8, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717a60u);
L_0bcea: /* 0x0270bcea, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0bcec: /* 0x0270bcf0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0bcf2: /* 0x0270bcf2, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0bcf4: /* 0x0270bcf8, 1d05 */
    fumu_push(c, 0x0270bcfcu);
    r[6] = r[0]; /* delay slot */
    oracle_14702(c, 0x02714702u);
    goto L_0bcfc;
L_0bcfa: /* 0x0270bcfa, 2e06 */
    r[6] = r[0];
L_0bcfc: /* 0x0270bcfc, a416 */
    r[6] = c->sp;
L_0bcfe: /* 0x0270bcfe, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0bd00: /* 0x0270bd04, 1d75 */
    fumu_push(c, 0x0270bd08u);
    r[7] = r[0]; /* delay slot */
    oracle_155ee(c, 0x027155eeu);
    goto L_0bd08;
L_0bd06: /* 0x0270bd06, 2e07 */
    r[7] = r[0];
L_0bd08: /* 0x0270bd08, 6c06 */
    r[6] = 0x00000000u;
L_0bd0a: /* 0x0270bd0a, 2e67 */
    r[7] = r[6];
L_0bd0c: /* 0x0270bd0c, a418 */
    r[8] = c->sp;
L_0bd0e: /* 0x0270bd12, 1d18 */
    fumu_push(c, 0x0270bd16u);
    r[8] = fumu_add(c, r[8], 0x00000008u); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0bd16;
L_0bd14: /* 0x0270bd14, 6088 */
    r[8] = fumu_add(c, r[8], 0x00000008u);
L_0bd16: /* 0x0270bd1a, 1c2e */
    fumu_push(c, 0x0270bd1cu);
    oracle_00176(c, 0x02700176u);
L_0bd1c: /* 0x0270bd1c, 8008 */
    c->sp += 32;
L_0bd1e: /* 0x0270bd1e, 0240 */
    fumu_popn(c, 0);
L_0bd20: /* 0x0270bd20, 0640 */
    c->sp += 4;
    return;
    oracle_0bd22(c, 0x0270bd22u); return;
}
