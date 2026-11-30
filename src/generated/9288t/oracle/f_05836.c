#include "functions.h"

/* Original 0x02705836: load_map_and_show_camera */
void oracle_05836(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02705836u: goto L_05836;
    default: fumu_fault(entry); return;
    }
L_05836: /* 0x02705836, 0202 */
    fumu_pushn(c, 2);
L_05838: /* 0x02705838, a581 */
    r[1] = (unsigned char)r[8];
L_0583a: /* 0x0270583a, a592 */
    r[2] = (unsigned char)r[9];
L_0583c: /* 0x0270583c, a566 */
    r[6] = (unsigned char)r[6];
L_0583e: /* 0x02705842, 1d59 */
    fumu_push(c, 0x02705846u);
    r[7] = (unsigned char)r[7]; /* delay slot */
    oracle_106f4(c, 0x027106f4u);
    goto L_05846;
L_05844: /* 0x02705844, a577 */
    r[7] = (unsigned char)r[7];
L_05846: /* 0x0270584a, 24f0 */
    r[0] = fumu_load8(r[15] + 0x0271675cu);
L_0584c: /* 0x0270584c, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0584e: /* 0x0270584e, 1a14 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_05876; }
L_05850: /* 0x02705854, 34f1 */
    fumu_store8(r[15] + 0x027168d8u, r[1]);
L_05856: /* 0x0270585a, 34f2 */
    fumu_store8(r[15] + 0x027168d9u, r[2]);
L_0585c: /* 0x02705860, 1cf2 */
    fumu_push(c, 0x02705862u);
    oracle_0f244(c, 0x0270f244u);
L_05862: /* 0x02705866, 1c87 */
    fumu_push(c, 0x02705868u);
    oracle_0f174(c, 0x0270f174u);
L_05868: /* 0x0270586c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0586e: /* 0x02705872, 1d22 */
    fumu_push(c, 0x02705876u);
    r[7] = r[0]; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_05876;
L_05874: /* 0x02705874, 2e07 */
    r[7] = r[0];
L_05876: /* 0x02705876, 0242 */
    fumu_popn(c, 2);
L_05878: /* 0x02705878, 0640 */
    c->sp += 4;
    return;
    oracle_0587a(c, 0x0270587au); return;
}
