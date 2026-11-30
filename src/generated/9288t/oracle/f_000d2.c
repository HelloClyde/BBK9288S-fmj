#include "functions.h"

/* Original 0x027000d2:  */
void oracle_000d2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027000d2u: goto L_000d2;
    default: fumu_fault(entry); return;
    }
L_000d2: /* 0x027000d2, 0203 */
    fumu_pushn(c, 3);
L_000d4: /* 0x027000d4, 8407 */
    c->sp -= 28;
L_000d6: /* 0x027000d6, 2e81 */
    r[1] = r[8];
L_000d8: /* 0x027000d8, ad77 */
    r[7] = (unsigned short)r[7];
L_000da: /* 0x027000da, 5c57 */
    fumu_store32(c->sp + 0x00000014u, r[7]);
L_000dc: /* 0x027000dc, a599 */
    r[9] = (unsigned char)r[9];
L_000de: /* 0x027000de, 5c69 */
    fumu_store32(c->sp + 0x00000018u, r[9]);
L_000e0: /* 0x027000e0, 4704 */
    r[4] = fumu_load8(c->sp + 0x00000030u);
L_000e2: /* 0x027000e2, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_000e4: /* 0x027000e4, 1b10 */
    condition = fumu_condition(c, 13);
    r[3] = (unsigned short)r[6]; /* delay slot */
    if (condition) { goto L_00104; }
    goto L_000e8;
L_000e6: /* 0x027000e6, ad63 */
    r[3] = (unsigned short)r[6];
L_000e8: /* 0x027000e8, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_000ea: /* 0x027000ea, 0b1b */
    condition = fumu_condition(c, 5);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_00120; }
    goto L_000ee;
L_000ec: /* 0x027000ec, 6c02 */
    r[2] = 0x00000000u;
L_000ee: /* 0x027000f0, 6ed8 */
    r[8] = 0x0000002du;
L_000f2: /* 0x027000f6, 1db8 */
    fumu_push(c, 0x027000fau);
    r[6] = r[3]; /* delay slot */
    oracle_13666(c, 0x02713666u);
    goto L_000fa;
L_000f8: /* 0x027000f8, 2e36 */
    r[6] = r[3];
L_000fa: /* 0x027000fa, 2e34 */
    r[4] = r[3];
L_000fc: /* 0x027000fc, 6084 */
    r[4] = fumu_add(c, r[4], 0x00000008u);
L_000fe: /* 0x027000fe, ad43 */
    r[3] = (unsigned short)r[4];
L_00100: /* 0x02700100, 3e11 */
    r[1] = ~r[1]; fumu_nz(c, r[1]);
L_00102: /* 0x02700102, 6011 */
    r[1] = fumu_add(c, r[1], 0x00000001u);
L_00104: /* 0x02700104, 1f0e */
    r[2] = 0x00000000u; /* delay slot */
    goto L_00120;
L_00106: /* 0x02700106, 6c02 */
    r[2] = 0x00000000u;
L_00108: /* 0x02700108, a415 */
    r[5] = c->sp;
L_0010a: /* 0x0270010a, 2225 */
    r[5] = fumu_add(c, r[5], r[2]);
L_0010c: /* 0x0270010c, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_0010e: /* 0x0270010e, aa60 */
    fumu_multiply(c, r[0], r[6], 2);
L_00110: /* 0x02700110, a424 */
    r[4] = c->alr;
L_00112: /* 0x02700112, 2641 */
    r[1] = fumu_sub(c, r[1], r[4]);
L_00114: /* 0x02700114, 2e14 */
    r[4] = r[1];
L_00116: /* 0x02700116, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_00118: /* 0x02700118, 2e24 */
    r[4] = r[2];
L_0011a: /* 0x0270011a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0011c: /* 0x0270011c, ad42 */
    r[2] = (unsigned short)r[4];
L_0011e: /* 0x0270011e, 2e01 */
    r[1] = r[0];
L_00120: /* 0x02700120, 5067 */
    r[7] = fumu_load32(c->sp + 0x00000018u);
L_00122: /* 0x02700126, 1dd1 */
    fumu_push(c, 0x0270012au);
    r[6] = r[1]; /* delay slot */
    oracle_162c8(c, 0x027162c8u);
    goto L_0012a;
L_00128: /* 0x02700128, 2e16 */
    r[6] = r[1];
L_0012a: /* 0x0270012a, 2e40 */
    r[0] = r[4];
L_0012c: /* 0x0270012c, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0012e: /* 0x0270012e, 1aed */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_00108; }
L_00130: /* 0x02700130, a414 */
    r[4] = c->sp;
L_00132: /* 0x02700132, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_00134: /* 0x02700134, 3441 */
    fumu_store8(r[4] + 0x00000000u, r[1]);
L_00136: /* 0x02700136, 2e24 */
    r[4] = r[2];
L_00138: /* 0x02700138, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0013a: /* 0x0270013a, ad42 */
    r[2] = (unsigned short)r[4];
L_0013c: /* 0x0270013c, 6c00 */
    r[0] = 0x00000000u;
L_0013e: /* 0x0270013e, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_00140: /* 0x02700140, 1218 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_00170; }
L_00142: /* 0x02700142, 2e24 */
    r[4] = r[2];
L_00144: /* 0x02700144, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_00146: /* 0x02700146, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_00148: /* 0x02700148, a415 */
    r[5] = c->sp;
L_0014a: /* 0x0270014a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0014c: /* 0x0270014c, 2e54 */
    r[4] = r[5];
L_0014e: /* 0x0270014e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_00150: /* 0x02700154, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716d98u);
L_00156: /* 0x02700156, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_00158: /* 0x02700158, 5057 */
    r[7] = fumu_load32(c->sp + 0x00000014u);
L_0015a: /* 0x0270015a, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000000u);
L_0015c: /* 0x02700160, 1d83 */
    fumu_push(c, 0x02700164u);
    r[6] = r[3]; /* delay slot */
    oracle_13666(c, 0x02713666u);
    goto L_00164;
L_00162: /* 0x02700162, 2e36 */
    r[6] = r[3];
L_00164: /* 0x02700164, 2e34 */
    r[4] = r[3];
L_00166: /* 0x02700166, 6084 */
    r[4] = fumu_add(c, r[4], 0x00000008u);
L_00168: /* 0x02700168, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_0016a: /* 0x0270016a, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_0016c: /* 0x0270016c, 15eb */
    condition = fumu_condition(c, 10);
    r[3] = (unsigned short)r[4]; /* delay slot */
    if (condition) { goto L_00142; }
    goto L_00170;
L_0016e: /* 0x0270016e, ad43 */
    r[3] = (unsigned short)r[4];
L_00170: /* 0x02700170, 8007 */
    c->sp += 28;
L_00172: /* 0x02700172, 0243 */
    fumu_popn(c, 3);
L_00174: /* 0x02700174, 0640 */
    c->sp += 4;
    return;
    oracle_00176(c, 0x02700176u); return;
}
