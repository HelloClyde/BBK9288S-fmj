#include "functions.h"

/* Original 0x027144d0: 图像位流 / exchange_leading_bits */
void oracle_144d0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027144d0u: goto L_144d0;
    default: fumu_fault(entry); return;
    }
L_144d0: /* 0x027144d0, 0203 */
    fumu_pushn(c, 3);
L_144d2: /* 0x027144d2, 8401 */
    c->sp -= 4;
L_144d4: /* 0x027144d4, 2e73 */
    r[3] = r[7];
L_144d6: /* 0x027144d6, 5406 */
    fumu_store8(c->sp + 0x00000000u, r[6]);
L_144d8: /* 0x027144d8, a582 */
    r[2] = (unsigned char)r[8];
L_144da: /* 0x027144da, 2430 */
    r[0] = fumu_load8(r[3] + 0x00000000u);
L_144dc: /* 0x027144dc, 6c01 */
    r[1] = 0x00000000u;
L_144de: /* 0x027144de, 2a21 */
    fumu_sub(c, r[1], r[2]);
L_144e0: /* 0x027144e0, 122f */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_1453e; }
L_144e2: /* 0x027144e4, 6c05 */
    r[5] = 0x00000080u;
L_144e6: /* 0x027144e6, 2e14 */
    r[4] = r[1];
L_144e8: /* 0x027144e8, 71f4 */
    r[4] = r[4] & 0x0000001fu; fumu_nz(c, r[4]);
L_144ea: /* 0x027144ea, 6884 */
    fumu_sub(c, r[4], 0x00000008u);
L_144ec: /* 0x027144ec, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_144f4; }
L_144ee: /* 0x027144ee, 9085 */
    r[5] = (int)r[5] >> 8; fumu_nz(c, r[5]);
L_144f0: /* 0x027144f0, 1ffd */
    r[4] = fumu_sub(c, r[4], 0x00000008u); /* delay slot */
    goto L_144ea;
L_144f2: /* 0x027144f2, 6484 */
    r[4] = fumu_sub(c, r[4], 0x00000008u);
L_144f4: /* 0x027144f4, 9145 */
    r[5] = (int)r[5] >> fumu_shift_count(r[4]); fumu_nz(c, r[5]);
L_144f6: /* 0x027144f6, 2e07 */
    r[7] = r[0];
L_144f8: /* 0x027144f8, 3257 */
    r[7] = r[7] & r[5]; fumu_nz(c, r[7]);
L_144fa: /* 0x027144fa, 6c74 */
    r[4] = 0x00000007u;
L_144fc: /* 0x027144fc, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_144fe: /* 0x027144fe, 2e46 */
    r[6] = r[4];
L_14500: /* 0x02714500, 71f6 */
    r[6] = r[6] & 0x0000001fu; fumu_nz(c, r[6]);
L_14502: /* 0x02714502, 6886 */
    fumu_sub(c, r[6], 0x00000008u);
L_14504: /* 0x02714504, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_1450c; }
L_14506: /* 0x02714506, 9087 */
    r[7] = (int)r[7] >> 8; fumu_nz(c, r[7]);
L_14508: /* 0x02714508, 1ffd */
    r[6] = fumu_sub(c, r[6], 0x00000008u); /* delay slot */
    goto L_14502;
L_1450a: /* 0x0271450a, 6486 */
    r[6] = fumu_sub(c, r[6], 0x00000008u);
L_1450c: /* 0x0271450c, 9167 */
    r[7] = (int)r[7] >> fumu_shift_count(r[6]); fumu_nz(c, r[7]);
L_1450e: /* 0x0271450e, 3e55 */
    r[5] = ~r[5]; fumu_nz(c, r[5]);
L_14510: /* 0x02714510, 3250 */
    r[0] = r[0] & r[5]; fumu_nz(c, r[0]);
L_14512: /* 0x02714512, a416 */
    r[6] = c->sp;
L_14514: /* 0x02714518, 1dcf */
    fumu_push(c, 0x0271451cu);
    r[7] = (unsigned char)r[7]; /* delay slot */
    oracle_144b6(c, 0x027144b6u);
    goto L_1451c;
L_1451a: /* 0x0271451a, a577 */
    r[7] = (unsigned char)r[7];
L_1451c: /* 0x0271451c, a544 */
    r[4] = (unsigned char)r[4];
L_1451e: /* 0x0271451e, 2e15 */
    r[5] = r[1];
L_14520: /* 0x02714520, 71f5 */
    r[5] = r[5] & 0x0000001fu; fumu_nz(c, r[5]);
L_14522: /* 0x02714522, 6885 */
    fumu_sub(c, r[5], 0x00000008u);
L_14524: /* 0x02714524, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_1452c; }
L_14526: /* 0x02714526, 9084 */
    r[4] = (int)r[4] >> 8; fumu_nz(c, r[4]);
L_14528: /* 0x02714528, 1ffd */
    r[5] = fumu_sub(c, r[5], 0x00000008u); /* delay slot */
    goto L_14522;
L_1452a: /* 0x0271452a, 6485 */
    r[5] = fumu_sub(c, r[5], 0x00000008u);
L_1452c: /* 0x0271452c, 9154 */
    r[4] = (int)r[4] >> fumu_shift_count(r[5]); fumu_nz(c, r[4]);
L_1452e: /* 0x0271452e, 3640 */
    r[0] = r[0] | r[4]; fumu_nz(c, r[0]);
L_14530: /* 0x02714530, 2e04 */
    r[4] = r[0];
L_14532: /* 0x02714532, a540 */
    r[0] = (unsigned char)r[4];
L_14534: /* 0x02714534, 2e14 */
    r[4] = r[1];
L_14536: /* 0x02714536, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_14538: /* 0x02714538, a541 */
    r[1] = (unsigned char)r[4];
L_1453a: /* 0x0271453a, 2a21 */
    fumu_sub(c, r[1], r[2]);
L_1453c: /* 0x0271453c, 14d3 */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_144e2; }
L_1453e: /* 0x0271453e, 3430 */
    fumu_store8(r[3] + 0x00000000u, r[0]);
L_14540: /* 0x02714540, 4404 */
    r[4] = fumu_load8(c->sp + 0x00000000u);
L_14542: /* 0x02714542, 8001 */
    c->sp += 4;
L_14544: /* 0x02714544, 0243 */
    fumu_popn(c, 3);
L_14546: /* 0x02714546, 0640 */
    c->sp += 4;
    return;
    oracle_14548(c, 0x02714548u); return;
}
