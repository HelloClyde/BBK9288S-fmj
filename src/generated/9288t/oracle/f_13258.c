#include "functions.h"

/* Original 0x02713258:  */
void oracle_13258(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713258u: goto L_13258;
    default: fumu_fault(entry); return;
    }
L_13258: /* 0x02713258, 0200 */
    fumu_pushn(c, 0);
L_1325a: /* 0x0271325a, 8417 */
    c->sp -= 92;
L_1325c: /* 0x02713260, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_13262: /* 0x02713262, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_13264: /* 0x02713268, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1326a: /* 0x0271326a, ad45 */
    r[5] = (unsigned short)r[4];
L_1326c: /* 0x02713270, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_13272: /* 0x02713272, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_13274: /* 0x02713274, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_13276: /* 0x02713276, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_13278: /* 0x02713278, 1933 */
    condition = fumu_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_132de; }
    goto L_1327c;
L_1327a: /* 0x0271327a, 6c07 */
    r[7] = 0x00000000u;
L_1327c: /* 0x0271327c, a419 */
    r[9] = c->sp;
L_1327e: /* 0x0271327e, 6019 */
    r[9] = fumu_add(c, r[9], 0x00000001u);
L_13280: /* 0x02713284, 30f8 */
    r[8] = fumu_load32(r[15] + 0x02716b48u);
L_13286: /* 0x02713286, 2e76 */
    r[6] = r[7];
L_13288: /* 0x02713288, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_1328a: /* 0x0271328a, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_1328c: /* 0x0271328c, 2e95 */
    r[5] = r[9];
L_1328e: /* 0x0271328e, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_13290: /* 0x02713294, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_13296: /* 0x02713296, 2e80 */
    r[0] = r[8];
L_13298: /* 0x02713298, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_1329a: /* 0x0271329a, 2e04 */
    r[4] = r[0];
L_1329c: /* 0x0271329c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_1329e: /* 0x0271329e, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_132a0: /* 0x027132a4, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_132a6: /* 0x027132a6, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_132a8: /* 0x027132ac, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_132ae: /* 0x027132ae, a414 */
    r[4] = c->sp;
L_132b0: /* 0x027132b0, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_132b2: /* 0x027132b2, 2e46 */
    r[6] = r[4];
L_132b4: /* 0x027132b4, ad54 */
    r[4] = (unsigned short)r[5];
L_132b6: /* 0x027132b6, 2e80 */
    r[0] = r[8];
L_132b8: /* 0x027132b8, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_132ba: /* 0x027132ba, 2e04 */
    r[4] = r[0];
L_132bc: /* 0x027132bc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_132be: /* 0x027132be, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_132c0: /* 0x027132c0, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_132c2: /* 0x027132c6, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_132c8: /* 0x027132c8, 2e74 */
    r[4] = r[7];
L_132ca: /* 0x027132ca, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_132cc: /* 0x027132cc, a547 */
    r[7] = (unsigned char)r[4];
L_132ce: /* 0x027132ce, ad54 */
    r[4] = (unsigned short)r[5];
L_132d0: /* 0x027132d0, 2e85 */
    r[5] = r[8];
L_132d2: /* 0x027132d2, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_132d4: /* 0x027132d4, 2e54 */
    r[4] = r[5];
L_132d6: /* 0x027132d6, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_132d8: /* 0x027132d8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_132da: /* 0x027132da, 1bd7 */
    condition = fumu_condition(c, 13);
    r[6] = r[7]; /* delay slot */
    if (condition) { goto L_13288; }
    goto L_132de;
L_132dc: /* 0x027132dc, 2e76 */
    r[6] = r[7];
L_132de: /* 0x027132e2, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_132e4: /* 0x027132e4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_132e6: /* 0x027132ea, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_132ec: /* 0x027132ec, a418 */
    r[8] = c->sp;
L_132ee: /* 0x027132f2, 1dd7 */
    fumu_push(c, 0x027132f6u);
    r[6] = 0x00000000u; /* delay slot */
    oracle_0a6a0(c, 0x0270a6a0u);
    goto L_132f6;
L_132f4: /* 0x027132f4, 6c06 */
    r[6] = 0x00000000u;
L_132f6: /* 0x027132f6, 8017 */
    c->sp += 92;
L_132f8: /* 0x027132f8, 0240 */
    fumu_popn(c, 0);
L_132fa: /* 0x027132fa, 0640 */
    c->sp += 4;
    return;
    oracle_132fc(c, 0x027132fcu); return;
}
