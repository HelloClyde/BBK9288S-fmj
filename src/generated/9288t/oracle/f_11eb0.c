#include "functions.h"

/* Original 0x02711eb0: 剧情 / script_random_branch */
void oracle_11eb0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711eb0u: goto L_11eb0;
    default: fumu_fault(entry); return;
    }
L_11eb0: /* 0x02711eb0, 0201 */
    fumu_pushn(c, 1);
L_11eb2: /* 0x02711eb6, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11eb8: /* 0x02711eb8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11eba: /* 0x02711ebe, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11ec0: /* 0x02711ec0, ad46 */
    r[6] = (unsigned short)r[4];
L_11ec2: /* 0x02711ec6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_11ec8: /* 0x02711ecc, 1d0e */
    fumu_push(c, 0x02711ed0u);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_11ed0;
L_11ece: /* 0x02711ece, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_11ed0: /* 0x02711ed0, ad41 */
    r[1] = (unsigned short)r[4];
L_11ed2: /* 0x02711ed6, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11ed8: /* 0x02711ed8, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11eda: /* 0x02711ede, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11ee0: /* 0x02711ee4, 1c6c */
    fumu_push(c, 0x02711ee6u);
    oracle_155bc(c, 0x027155bcu);
L_11ee6: /* 0x02711ee8, 6e87 */
    r[7] = 0x000003e8u;
L_11eea: /* 0x02711eee, 1d0f */
    fumu_push(c, 0x02711ef2u);
    r[6] = r[4]; /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_11ef2;
L_11ef0: /* 0x02711ef0, 2e46 */
    r[6] = r[4];
L_11ef2: /* 0x02711ef2, ad40 */
    r[0] = (unsigned short)r[4];
L_11ef4: /* 0x02711ef8, 2cf6 */
    r[6] = fumu_load16(r[15] + 0x02716b44u);
L_11efa: /* 0x02711efe, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_11f00: /* 0x02711f04, 1df2 */
    fumu_push(c, 0x02711f08u);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_11f08;
L_11f06: /* 0x02711f06, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_11f08: /* 0x02711f08, ad45 */
    r[5] = (unsigned short)r[4];
L_11f0a: /* 0x02711f0e, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11f10: /* 0x02711f10, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11f12: /* 0x02711f16, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11f18: /* 0x02711f18, 2a10 */
    fumu_sub(c, r[0], r[1]);
L_11f1a: /* 0x02711f1a, 1204 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_11f22; }
L_11f1c: /* 0x02711f20, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_11f22: /* 0x02711f22, 0241 */
    fumu_popn(c, 1);
L_11f24: /* 0x02711f24, 0640 */
    c->sp += 4;
    return;
    oracle_11f26(c, 0x02711f26u); return;
}
