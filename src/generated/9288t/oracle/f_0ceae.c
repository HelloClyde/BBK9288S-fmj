#include "functions.h"

/* Original 0x0270ceae: 存档文件 / remove_temporary_saves */
void oracle_0ceae(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ceaeu: goto L_0ceae;
    default: fumu_fault(entry); return;
    }
L_0ceae: /* 0x0270ceae, 0200 */
    fumu_pushn(c, 0);
L_0ceb0: /* 0x0270ceb0, 84c7 */
    c->sp -= 796;
L_0ceb2: /* 0x0270ceb2, a416 */
    r[6] = c->sp;
L_0ceb4: /* 0x0270ceb6, 6fa8 */
    r[8] = 0x000000fau;
L_0ceb8: /* 0x0270cebc, 1dc4 */
    fumu_push(c, 0x0270cec0u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0cec0;
L_0cebe: /* 0x0270cebe, 6c07 */
    r[7] = 0x00000000u;
L_0cec0: /* 0x0270cec0, a416 */
    r[6] = c->sp;
L_0cec2: /* 0x0270cec6, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717af0u);
L_0cec8: /* 0x0270cecc, 1cae */
    fumu_push(c, 0x0270ceceu);
    oracle_15628(c, 0x02715628u);
L_0cece: /* 0x0270ced2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0ced4: /* 0x0270ced6, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000003cu);
L_0ced8: /* 0x0270ced8, a416 */
    r[6] = c->sp;
L_0ceda: /* 0x0270ceda, a418 */
    r[8] = c->sp;
L_0cedc: /* 0x0270cede, 63c8 */
    r[8] = fumu_add(c, r[8], 0x000000fcu);
L_0cee0: /* 0x0270cee0, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270cee4u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0cee4;
L_0cee2: /* 0x0270cee2, 6c17 */
    r[7] = 0x00000001u;
L_0cee4: /* 0x0270cee4, a544 */
    r[4] = (unsigned char)r[4];
L_0cee6: /* 0x0270cee6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cee8: /* 0x0270cee8, 1a24 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0cf30; }
L_0ceea: /* 0x0270ceea, a410 */
    r[0] = c->sp;
L_0ceec: /* 0x0270ceee, 63c0 */
    r[0] = fumu_add(c, r[0], 0x000000fcu);
L_0cef0: /* 0x0270cef4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0cef6: /* 0x0270cef8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000024u);
L_0cefa: /* 0x0270cefa, 2e06 */
    r[6] = r[0];
L_0cefc: /* 0x0270cefc, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270cf00u);
    r[6] = fumu_add(c, r[6], 0x00000012u); /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0cf00;
L_0cefe: /* 0x0270cefe, 6126 */
    r[6] = fumu_add(c, r[6], 0x00000012u);
L_0cf00: /* 0x0270cf00, a544 */
    r[4] = (unsigned char)r[4];
L_0cf02: /* 0x0270cf02, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cf04: /* 0x0270cf04, 180a */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0cf18; }
L_0cf06: /* 0x0270cf0a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0cf0c: /* 0x0270cf0e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000044u);
L_0cf10: /* 0x0270cf10, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270cf14u);
    r[6] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0cf14;
L_0cf12: /* 0x0270cf12, 2e06 */
    r[6] = r[0];
L_0cf14: /* 0x0270cf14, 1f18 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0cf44;
L_0cf16: /* 0x0270cf16, 6c04 */
    r[4] = 0x00000000u;
L_0cf18: /* 0x0270cf1c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0cf1e: /* 0x0270cf20, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000040u);
L_0cf22: /* 0x0270cf22, a416 */
    r[6] = c->sp;
L_0cf24: /* 0x0270cf26, 63c6 */
    r[6] = fumu_add(c, r[6], 0x000000fcu);
L_0cf28: /* 0x0270cf28, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270cf2au);
    fumu_indirect_call(c, target);
L_0cf2a: /* 0x0270cf2a, a544 */
    r[4] = (unsigned char)r[4];
L_0cf2c: /* 0x0270cf2c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cf2e: /* 0x0270cf2e, 18e1 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0cef0; }
L_0cf30: /* 0x0270cf34, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0cf36: /* 0x0270cf38, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000044u);
L_0cf3a: /* 0x0270cf3a, a416 */
    r[6] = c->sp;
L_0cf3c: /* 0x0270cf3e, 63c6 */
    r[6] = fumu_add(c, r[6], 0x000000fcu);
L_0cf40: /* 0x0270cf40, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270cf42u);
    fumu_indirect_call(c, target);
L_0cf42: /* 0x0270cf42, 6c14 */
    r[4] = 0x00000001u;
L_0cf44: /* 0x0270cf44, 80c7 */
    c->sp += 796;
L_0cf46: /* 0x0270cf46, 0240 */
    fumu_popn(c, 0);
L_0cf48: /* 0x0270cf48, 0640 */
    c->sp += 4;
    return;
    oracle_0cf4a(c, 0x0270cf4au); return;
}
