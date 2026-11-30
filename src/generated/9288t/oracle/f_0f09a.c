#include "functions.h"

/* Original 0x0270f09a: 消息与交互 / show_encoded_map_error */
void oracle_0f09a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270f09au: goto L_0f09a;
    default: fumu_fault(entry); return;
    }
L_0f09a: /* 0x0270f09a, 0200 */
    fumu_pushn(c, 0);
L_0f09c: /* 0x0270f09c, 8403 */
    c->sp -= 12;
L_0f09e: /* 0x0270f0a2, 1cc4 */
    fumu_push(c, 0x0270f0a4u);
    oracle_13a2a(c, 0x02713a2au);
L_0f0a4: /* 0x0270f0a8, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02717bd8u);
L_0f0aa: /* 0x0270f0aa, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0f0ac: /* 0x0270f0ac, 1918 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0f0dc; }
    goto L_0f0b0;
L_0f0ae: /* 0x0270f0ae, 6c06 */
    r[6] = 0x00000000u;
L_0f0b0: /* 0x0270f0b4, 22f8 */
    r[8] = fumu_add(c, r[15], 0x027167d4u);
L_0f0b6: /* 0x0270f0ba, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717bd8u);
L_0f0bc: /* 0x0270f0bc, 2e65 */
    r[5] = r[6];
L_0f0be: /* 0x0270f0be, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_0f0c0: /* 0x0270f0c0, 2e64 */
    r[4] = r[6];
L_0f0c2: /* 0x0270f0c2, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0f0c4: /* 0x0270f0c4, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0f0c6: /* 0x0270f0c6, 3e44 */
    r[4] = ~r[4]; fumu_nz(c, r[4]);
L_0f0c8: /* 0x0270f0c8, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0f0ca: /* 0x0270f0ca, 2e64 */
    r[4] = r[6];
L_0f0cc: /* 0x0270f0cc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0f0ce: /* 0x0270f0ce, a546 */
    r[6] = (unsigned char)r[4];
L_0f0d0: /* 0x0270f0d0, 2e64 */
    r[4] = r[6];
L_0f0d2: /* 0x0270f0d2, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_0f0d4: /* 0x0270f0d4, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0f0d6: /* 0x0270f0d6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0f0d8: /* 0x0270f0d8, 1bf3 */
    condition = fumu_condition(c, 13);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_0f0be; }
    goto L_0f0dc;
L_0f0da: /* 0x0270f0da, 2e65 */
    r[5] = r[6];
L_0f0dc: /* 0x0270f0e0, 22f8 */
    r[8] = fumu_add(c, r[15], 0x027167d4u);
L_0f0e2: /* 0x0270f0e2, 2e65 */
    r[5] = r[6];
L_0f0e4: /* 0x0270f0e4, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_0f0e6: /* 0x0270f0e6, 6c04 */
    r[4] = 0x00000000u;
L_0f0e8: /* 0x0270f0e8, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0f0ea: /* 0x0270f0ea, 6c06 */
    r[6] = 0x00000000u;
L_0f0ec: /* 0x0270f0f0, 1d29 */
    fumu_push(c, 0x0270f0f4u);
    r[7] = r[6]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0f0f4;
L_0f0f2: /* 0x0270f0f2, 2e67 */
    r[7] = r[6];
L_0f0f4: /* 0x0270f0f8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0f0fa: /* 0x0270f0fc, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0f0fe: /* 0x0270f0fe, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270f102u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0f102;
L_0f100: /* 0x0270f100, 6d06 */
    r[6] = 0x00000010u;
L_0f102: /* 0x0270f104, 6df5 */
    r[5] = 0x0000005fu;
L_0f106: /* 0x0270f106, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0f108: /* 0x0270f108, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0f10a: /* 0x0270f10a, 6c00 */
    r[0] = 0x00000000u;
L_0f10c: /* 0x0270f10c, 5c20 */
    fumu_store32(c->sp + 0x00000008u, r[0]);
L_0f10e: /* 0x0270f10e, 2e06 */
    r[6] = r[0];
L_0f110: /* 0x0270f110, 2e07 */
    r[7] = r[0];
L_0f112: /* 0x0270f114, 6de9 */
    r[9] = 0x0000009eu;
L_0f116: /* 0x0270f11a, 1d96 */
    fumu_push(c, 0x0270f11eu);
    r[8] = r[0]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_0f11e;
L_0f11c: /* 0x0270f11c, 2e08 */
    r[8] = r[0];
L_0f11e: /* 0x0270f11e, 6d46 */
    r[6] = 0x00000014u;
L_0f120: /* 0x0270f124, 1d4f */
    fumu_push(c, 0x0270f128u);
    r[7] = r[0]; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_0f128;
L_0f126: /* 0x0270f126, 2e07 */
    r[7] = r[0];
L_0f128: /* 0x0270f128, 8003 */
    c->sp += 12;
L_0f12a: /* 0x0270f12a, 0240 */
    fumu_popn(c, 0);
L_0f12c: /* 0x0270f12c, 0640 */
    c->sp += 4;
    return;
    oracle_0f12e(c, 0x0270f12eu); return;
}
