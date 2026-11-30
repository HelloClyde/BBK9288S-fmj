#include "functions.h"

/* Original 0x0270ec2c: 消息与交互 / update_all_npc_motion */
void oracle_0ec2c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ec2cu: goto L_0ec2c;
    case 0x0270ec74u: goto L_0ec74;
    case 0x0270ec80u: goto L_0ec80;
    case 0x0270ec8eu: goto L_0ec8e;
    case 0x0270ec96u: goto L_0ec96;
    default: fumu_fault(entry); return;
    }
L_0ec2c: /* 0x0270ec2c, 0201 */
    fumu_pushn(c, 1);
L_0ec2e: /* 0x0270ec32, 24f6 */
    r[6] = fumu_load8(r[15] + 0x0271675cu);
L_0ec34: /* 0x0270ec34, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0ec36: /* 0x0270ec36, 1b37 */
    condition = fumu_condition(c, 13);
    r[0] = r[6]; /* delay slot */
    if (condition) { goto L_0eca4; }
    goto L_0ec3a;
L_0ec38: /* 0x0270ec38, 2e60 */
    r[0] = r[6];
L_0ec3a: /* 0x0270ec3e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167c0u);
L_0ec40: /* 0x0270ec44, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027168e0u);
L_0ec46: /* 0x0270ec46, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ec48: /* 0x0270ec48, 2e41 */
    r[1] = r[4];
L_0ec4a: /* 0x0270ec4a, 6121 */
    r[1] = fumu_add(c, r[1], 0x00000012u);
L_0ec4c: /* 0x0270ec4c, 2e04 */
    r[4] = r[0];
L_0ec4e: /* 0x0270ec4e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ec50: /* 0x0270ec54, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0ec56: /* 0x0270ec56, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ec58: /* 0x0270ec58, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0ec5a: /* 0x0270ec5a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ec5c: /* 0x0270ec5c, 181d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0ec96; }
L_0ec5e: /* 0x0270ec60, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_0ec62: /* 0x0270ec62, 6844 */
    fumu_sub(c, r[4], 0x00000004u);
L_0ec64: /* 0x0270ec64, 1119 */
    condition = fumu_condition(c, 8);
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0ec96; }
    goto L_0ec68;
L_0ec66: /* 0x0270ec66, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ec68: /* 0x0270ec6c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717bc4u);
L_0ec6e: /* 0x0270ec6e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ec70: /* 0x0270ec70, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0ec72: /* 0x0270ec72, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270ec2cu: goto L_0ec2c;
    case 0x0270ec74u: goto L_0ec74;
    case 0x0270ec80u: goto L_0ec80;
    case 0x0270ec8eu: goto L_0ec8e;
    case 0x0270ec96u: goto L_0ec96;
    default: fumu_dispatch(c, target); return;
    }
L_0ec74: /* 0x0270ec78, 1d18 */
    fumu_push(c, 0x0270ec7cu);
    r[6] = r[0]; /* delay slot */
    oracle_0eca8(c, 0x0270eca8u);
    goto L_0ec7c;
L_0ec7a: /* 0x0270ec7a, 2e06 */
    r[6] = r[0];
L_0ec7c: /* 0x0270ec7c, 1f0e */
    r[4] = r[0]; /* delay slot */
    goto L_0ec98;
L_0ec7e: /* 0x0270ec7e, 2e04 */
    r[4] = r[0];
L_0ec80: /* 0x0270ec80, 2e06 */
    r[6] = r[0];
L_0ec82: /* 0x0270ec86, 1d91 */
    fumu_push(c, 0x0270ec8au);
    r[7] = r[1]; /* delay slot */
    oracle_0eda8(c, 0x0270eda8u);
    goto L_0ec8a;
L_0ec88: /* 0x0270ec88, 2e17 */
    r[7] = r[1];
L_0ec8a: /* 0x0270ec8a, 1f07 */
    r[4] = r[0]; /* delay slot */
    goto L_0ec98;
L_0ec8c: /* 0x0270ec8c, 2e04 */
    r[4] = r[0];
L_0ec8e: /* 0x0270ec92, 1d4b */
    fumu_push(c, 0x0270ec96u);
    r[6] = r[0]; /* delay slot */
    oracle_0ef28(c, 0x0270ef28u);
    goto L_0ec96;
L_0ec94: /* 0x0270ec94, 2e06 */
    r[6] = r[0];
L_0ec96: /* 0x0270ec96, 2e04 */
    r[4] = r[0];
L_0ec98: /* 0x0270ec98, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ec9a: /* 0x0270ec9a, a540 */
    r[0] = (unsigned char)r[4];
L_0ec9c: /* 0x0270ec9e, 6a70 */
    fumu_sub(c, r[0], 0x00000027u);
L_0eca0: /* 0x0270eca0, 17d7 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0ec4e; }
    goto L_0eca4;
L_0eca2: /* 0x0270eca2, 2e04 */
    r[4] = r[0];
L_0eca4: /* 0x0270eca4, 0241 */
    fumu_popn(c, 1);
L_0eca6: /* 0x0270eca6, 0640 */
    c->sp += 4;
    return;
    oracle_0eca8(c, 0x0270eca8u); return;
}
