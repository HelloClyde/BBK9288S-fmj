#include "functions.h"

/* Original 0x0271199e:  */
void oracle_1199e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271199eu: goto L_1199e;
    default: fumu_fault(entry); return;
    }
L_1199e: /* 0x027119a2, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_119a4: /* 0x027119a4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_119a6: /* 0x027119aa, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_119ac: /* 0x027119ac, ad45 */
    r[5] = (unsigned short)r[4];
L_119ae: /* 0x027119b2, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_119b4: /* 0x027119b4, 2e67 */
    r[7] = r[6];
L_119b6: /* 0x027119b6, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_119b8: /* 0x027119b8, 2e75 */
    r[5] = r[7];
L_119ba: /* 0x027119ba, 2455 */
    r[5] = fumu_load8(r[5] + 0x00000000u);
L_119bc: /* 0x027119bc, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_119be: /* 0x027119c2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_119c4: /* 0x027119c4, 2e59 */
    r[9] = r[5];
L_119c6: /* 0x027119c6, ad45 */
    r[5] = (unsigned short)r[4];
L_119c8: /* 0x027119c8, 2e67 */
    r[7] = r[6];
L_119ca: /* 0x027119ca, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_119cc: /* 0x027119cc, 2e75 */
    r[5] = r[7];
L_119ce: /* 0x027119ce, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_119d0: /* 0x027119d0, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_119d2: /* 0x027119d6, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_119d8: /* 0x027119d8, ad45 */
    r[5] = (unsigned short)r[4];
L_119da: /* 0x027119da, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_119dc: /* 0x027119dc, 2468 */
    r[8] = fumu_load8(r[6] + 0x00000000u);
L_119de: /* 0x027119de, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_119e0: /* 0x027119e4, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_119e6: /* 0x027119ea, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168edu);
L_119ec: /* 0x027119ec, 2a94 */
    fumu_sub(c, r[4], r[9]);
L_119ee: /* 0x027119ee, 1914 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_11a16; }
    goto L_119f2;
L_119f0: /* 0x027119f0, 6c06 */
    r[6] = 0x00000000u;
L_119f2: /* 0x027119f6, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_119f8: /* 0x027119f8, 2e64 */
    r[4] = r[6];
L_119fa: /* 0x027119fa, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_119fc: /* 0x027119fc, a546 */
    r[6] = (unsigned char)r[4];
L_119fe: /* 0x027119fe, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_11a00: /* 0x02711a00, 1112 */
    condition = fumu_condition(c, 8);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_11a24; }
    goto L_11a04;
L_11a02: /* 0x02711a02, 2e64 */
    r[4] = r[6];
L_11a04: /* 0x02711a04, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_11a06: /* 0x02711a06, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_11a08: /* 0x02711a08, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_11a0a: /* 0x02711a0a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_11a0c: /* 0x02711a0e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_11a10: /* 0x02711a10, 2a94 */
    fumu_sub(c, r[4], r[9]);
L_11a12: /* 0x02711a12, 1bf4 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_119fa; }
    goto L_11a16;
L_11a14: /* 0x02711a14, 2e64 */
    r[4] = r[6];
L_11a16: /* 0x02711a16, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_11a18: /* 0x02711a18, 1107 */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000007u; /* delay slot */
    if (condition) { goto L_11a26; }
    goto L_11a1c;
L_11a1a: /* 0x02711a1a, 6c74 */
    r[4] = 0x00000007u;
L_11a1c: /* 0x02711a20, 1cfe */
    fumu_push(c, 0x02711a22u);
    oracle_0fc1c(c, 0x0270fc1cu);
L_11a22: /* 0x02711a22, 1e05 */
    goto L_11a2c;
L_11a24: /* 0x02711a24, 6c74 */
    r[4] = 0x00000007u;
L_11a26: /* 0x02711a2a, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_11a2c: /* 0x02711a2c, 0640 */
    c->sp += 4;
    return;
    oracle_11a2e(c, 0x02711a2eu); return;
}
