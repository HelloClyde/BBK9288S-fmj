#include "functions.h"

/* Original 0x0270148e: 战斗 / 清除三名队员的防御姿态 */
void oracle_0148e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270148eu: goto L_0148e;
    default: fumu_fault(entry); return;
    }
L_0148e: /* 0x0270148e, 6c06 */
    r[6] = 0x00000000u;
L_01490: /* 0x02701494, 22f8 */
    r[8] = fumu_add(c, r[15], 0x027163c8u);
L_01496: /* 0x02701496, a567 */
    r[7] = (unsigned char)r[6];
L_01498: /* 0x02701498, 2e64 */
    r[4] = r[6];
L_0149a: /* 0x0270149a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0149c: /* 0x0270149c, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_0149e: /* 0x0270149e, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_014a0: /* 0x027014a2, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000002u);
L_014a4: /* 0x027014a4, 6884 */
    fumu_sub(c, r[4], 0x00000008u);
L_014a6: /* 0x027014a6, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_014ae; }
    goto L_014aa;
L_014a8: /* 0x027014a8, 2e64 */
    r[4] = r[6];
L_014aa: /* 0x027014ac, 3457 */
    fumu_store8(r[5] + 0x00000002u, r[7]);
L_014ae: /* 0x027014ae, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_014b0: /* 0x027014b0, a546 */
    r[6] = (unsigned char)r[4];
L_014b2: /* 0x027014b2, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_014b4: /* 0x027014b4, 17f3 */
    condition = fumu_condition(c, 11);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0149a; }
    goto L_014b8;
L_014b6: /* 0x027014b6, 2e64 */
    r[4] = r[6];
L_014b8: /* 0x027014b8, 0640 */
    c->sp += 4;
    return;
    oracle_014ba(c, 0x027014bau); return;
}
