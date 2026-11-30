#include "functions.h"

/* Original 0x0270ebe6: 地图 / 读取指定格子的事件编号 */
void oracle_0ebe6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ebe6u: goto L_0ebe6;
    default: fumu_fault(entry); return;
    }
L_0ebe6: /* 0x0270ebe6, a566 */
    r[6] = (unsigned char)r[6];
L_0ebe8: /* 0x0270ebe8, a577 */
    r[7] = (unsigned char)r[7];
L_0ebea: /* 0x0270ebee, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167c0u);
L_0ebf0: /* 0x0270ebf4, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027168e0u);
L_0ebf6: /* 0x0270ebf6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ebf8: /* 0x0270ebf8, 2e45 */
    r[5] = r[4];
L_0ebfa: /* 0x0270ebfa, 6125 */
    r[5] = fumu_add(c, r[5], 0x00000012u);
L_0ebfc: /* 0x0270ec00, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168dau);
L_0ec02: /* 0x0270ec02, a647 */
    fumu_multiply(c, r[7], r[4], 1);
L_0ec04: /* 0x0270ec04, a427 */
    r[7] = c->alr;
L_0ec06: /* 0x0270ec06, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_0ec08: /* 0x0270ec08, ad66 */
    r[6] = (unsigned short)r[6];
L_0ec0a: /* 0x0270ec0a, 2e64 */
    r[4] = r[6];
L_0ec0c: /* 0x0270ec0c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0ec0e: /* 0x0270ec0e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ec10: /* 0x0270ec12, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0ec14: /* 0x0270ec14, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ec16: /* 0x0270ec16, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0ec1e; }
    goto L_0ec1a;
L_0ec18: /* 0x0270ec18, 2e64 */
    r[4] = r[6];
L_0ec1a: /* 0x0270ec1a, 1f08 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0ec2a;
L_0ec1c: /* 0x0270ec1c, 6c04 */
    r[4] = 0x00000000u;
L_0ec1e: /* 0x0270ec1e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0ec20: /* 0x0270ec20, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ec22: /* 0x0270ec24, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0ec26: /* 0x0270ec26, 6284 */
    r[4] = fumu_add(c, r[4], 0x00000028u);
L_0ec28: /* 0x0270ec28, a544 */
    r[4] = (unsigned char)r[4];
L_0ec2a: /* 0x0270ec2a, 0640 */
    c->sp += 4;
    return;
    oracle_0ec2c(c, 0x0270ec2cu); return;
}
