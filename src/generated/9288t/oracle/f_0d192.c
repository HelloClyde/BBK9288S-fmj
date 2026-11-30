#include "functions.h"

/* Original 0x0270d192:  */
void oracle_0d192(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270d192u: goto L_0d192;
    default: fumu_fault(entry); return;
    }
L_0d192: /* 0x0270d192, 0203 */
    fumu_pushn(c, 3);
L_0d194: /* 0x0270d194, 8444 */
    c->sp -= 272;
L_0d196: /* 0x0270d196, a563 */
    r[3] = (unsigned char)r[6];
L_0d198: /* 0x0270d198, 2e36 */
    r[6] = r[3];
L_0d19a: /* 0x0270d19a, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0d19c: /* 0x0270d19c, a566 */
    r[6] = (unsigned char)r[6];
L_0d19e: /* 0x0270d19e, a417 */
    r[7] = c->sp;
L_0d1a0: /* 0x0270d1a4, 1d4e */
    fumu_push(c, 0x0270d1a8u);
    r[8] = 0x00000009u; /* delay slot */
    oracle_0dc40(c, 0x0270dc40u);
    goto L_0d1a8;
L_0d1a6: /* 0x0270d1a6, 6c98 */
    r[8] = 0x00000009u;
L_0d1a8: /* 0x0270d1a8, a544 */
    r[4] = (unsigned char)r[4];
L_0d1aa: /* 0x0270d1aa, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d1ac: /* 0x0270d1ac, 1820 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0d1ec; }
L_0d1ae: /* 0x0270d1ae, a410 */
    r[0] = c->sp;
L_0d1b0: /* 0x0270d1b2, 63c0 */
    r[0] = fumu_add(c, r[0], 0x000000fcu);
L_0d1b4: /* 0x0270d1b4, 2e06 */
    r[6] = r[0];
L_0d1b6: /* 0x0270d1ba, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b18u);
L_0d1bc: /* 0x0270d1c0, 1d3a */
    fumu_push(c, 0x0270d1c4u);
    r[8] = 0x0000000fu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0d1c4;
L_0d1c2: /* 0x0270d1c2, 6cf8 */
    r[8] = 0x0000000fu;
L_0d1c4: /* 0x0270d1c4, 6c06 */
    r[6] = 0x00000000u;
L_0d1c6: /* 0x0270d1c6, 2e67 */
    r[7] = r[6];
L_0d1c8: /* 0x0270d1cc, 1d1f */
    fumu_push(c, 0x0270d1d0u);
    r[8] = r[0]; /* delay slot */
    oracle_0cc0a(c, 0x0270cc0au);
    goto L_0d1d0;
L_0d1ce: /* 0x0270d1ce, 2e08 */
    r[8] = r[0];
L_0d1d0: /* 0x0270d1d0, a544 */
    r[4] = (unsigned char)r[4];
L_0d1d2: /* 0x0270d1d2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d1d4: /* 0x0270d1d4, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0d1de; }
L_0d1d6: /* 0x0270d1d8, 6be4 */
    fumu_sub(c, r[4], 0x000000feu);
L_0d1da: /* 0x0270d1da, 1b69 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0d2ac; }
    goto L_0d1de;
L_0d1dc: /* 0x0270d1dc, 6c04 */
    r[4] = 0x00000000u;
L_0d1de: /* 0x0270d1e2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d1e4: /* 0x0270d1e6, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000024u);
L_0d1e8: /* 0x0270d1e8, a416 */
    r[6] = c->sp;
L_0d1ea: /* 0x0270d1ea, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d1ecu);
    fumu_indirect_call(c, target);
L_0d1ec: /* 0x0270d1f0, 1cb3 */
    fumu_push(c, 0x0270d1f2u);
    oracle_06556(c, 0x02706556u);
L_0d1f2: /* 0x0270d1f6, 22f2 */
    r[2] = fumu_add(c, r[15], 0x027167d4u);
L_0d1f8: /* 0x0270d1f8, a416 */
    r[6] = c->sp;
L_0d1fa: /* 0x0270d1fc, 6fa8 */
    r[8] = 0x000000fau;
L_0d1fe: /* 0x0270d202, 1d21 */
    fumu_push(c, 0x0270d206u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0d206;
L_0d204: /* 0x0270d204, 6c07 */
    r[7] = 0x00000000u;
L_0d206: /* 0x0270d20a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716764u);
L_0d20c: /* 0x0270d210, 1cf9 */
    fumu_push(c, 0x0270d212u);
    oracle_15602(c, 0x02715602u);
L_0d212: /* 0x0270d214, 54c4 */
    fumu_store8(c->sp + 0x0000010cu, r[4]);
L_0d216: /* 0x0270d216, a416 */
    r[6] = c->sp;
L_0d218: /* 0x0270d21c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716764u);
L_0d21e: /* 0x0270d222, 1c03 */
    fumu_push(c, 0x0270d224u);
    oracle_15628(c, 0x02715628u);
L_0d224: /* 0x0270d226, 44c4 */
    r[4] = fumu_load8(c->sp + 0x0000010cu);
L_0d228: /* 0x0270d228, a415 */
    r[5] = c->sp;
L_0d22a: /* 0x0270d22a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0d22c: /* 0x0270d22c, 2e34 */
    r[4] = r[3];
L_0d22e: /* 0x0270d22e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0d230: /* 0x0270d230, 6304 */
    r[4] = fumu_add(c, r[4], 0x00000030u);
L_0d232: /* 0x0270d232, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0d234: /* 0x0270d234, a416 */
    r[6] = c->sp;
L_0d236: /* 0x0270d23a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b28u);
L_0d23c: /* 0x0270d240, 1cd7 */
    fumu_push(c, 0x0270d242u);
    oracle_155ee(c, 0x027155eeu);
L_0d242: /* 0x0270d246, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0d248: /* 0x0270d248, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0d24a: /* 0x0270d24a, a416 */
    r[6] = c->sp;
L_0d24c: /* 0x0270d250, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717b30u);
L_0d252: /* 0x0270d252, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270d254u);
    fumu_indirect_call(c, target);
L_0d254: /* 0x0270d254, 2e41 */
    r[1] = r[4];
L_0d256: /* 0x0270d256, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_0d258: /* 0x0270d258, 192a */
    condition = fumu_condition(c, 12);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0d2ac; }
    goto L_0d25c;
L_0d25a: /* 0x0270d25a, 6c00 */
    r[0] = 0x00000000u;
L_0d25c: /* 0x0270d25c, 1e0b */
    goto L_0d272;
L_0d25e: /* 0x0270d25e, 6c17 */
    r[7] = 0x00000001u;
L_0d260: /* 0x0270d262, 44c8 */
    r[8] = fumu_load8(c->sp + 0x0000010cu);
L_0d264: /* 0x0270d268, 1dc8 */
    fumu_push(c, 0x0270d26cu);
    r[9] = r[1]; /* delay slot */
    oracle_13df8(c, 0x02713df8u);
    goto L_0d26c;
L_0d26a: /* 0x0270d26a, 2e19 */
    r[9] = r[1];
L_0d26c: /* 0x0270d26c, 2e04 */
    r[4] = r[0];
L_0d26e: /* 0x0270d26e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0d270: /* 0x0270d270, a540 */
    r[0] = (unsigned char)r[4];
L_0d272: /* 0x0270d272, 68f0 */
    fumu_sub(c, r[0], 0x0000000fu);
L_0d274: /* 0x0270d274, 110d */
    condition = fumu_condition(c, 8);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_0d28e; }
    goto L_0d278;
L_0d276: /* 0x0270d276, 2e06 */
    r[6] = r[0];
L_0d278: /* 0x0270d278, a418 */
    r[8] = c->sp;
L_0d27a: /* 0x0270d27c, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000010cu);
L_0d27e: /* 0x0270d282, 1dfb */
    fumu_push(c, 0x0270d286u);
    r[7] = r[2]; /* delay slot */
    oracle_0e078(c, 0x0270e078u);
    goto L_0d286;
L_0d284: /* 0x0270d284, 2e27 */
    r[7] = r[2];
L_0d286: /* 0x0270d286, a544 */
    r[4] = (unsigned char)r[4];
L_0d288: /* 0x0270d288, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0d28a: /* 0x0270d28a, 1bea */
    condition = fumu_condition(c, 13);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0d25e; }
    goto L_0d28e;
L_0d28c: /* 0x0270d28c, 2e26 */
    r[6] = r[2];
L_0d28e: /* 0x0270d292, 1dc4 */
    fumu_push(c, 0x0270d296u);
    r[6] = r[1]; /* delay slot */
    oracle_13e1a(c, 0x02713e1au);
    goto L_0d296;
L_0d294: /* 0x0270d294, 2e16 */
    r[6] = r[1];
L_0d296: /* 0x0270d296, 2e36 */
    r[6] = r[3];
L_0d298: /* 0x0270d29c, 1d0b */
    fumu_push(c, 0x0270d2a0u);
    r[7] = r[2]; /* delay slot */
    oracle_0d2b2(c, 0x0270d2b2u);
    goto L_0d2a0;
L_0d29e: /* 0x0270d29e, 2e27 */
    r[7] = r[2];
L_0d2a0: /* 0x0270d2a0, a545 */
    r[5] = (unsigned char)r[4];
L_0d2a2: /* 0x0270d2a2, 3e54 */
    r[4] = ~r[5]; fumu_nz(c, r[4]);
L_0d2a4: /* 0x0270d2a4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0d2a6: /* 0x0270d2a6, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_0d2a8: /* 0x0270d2a8, 9c14 */
    r[4] = fumu_rotate(r[4], 1, 1); fumu_nz(c, r[4]);
L_0d2aa: /* 0x0270d2aa, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_0d2ac: /* 0x0270d2ac, 8044 */
    c->sp += 272;
L_0d2ae: /* 0x0270d2ae, 0243 */
    fumu_popn(c, 3);
L_0d2b0: /* 0x0270d2b0, 0640 */
    c->sp += 4;
    return;
    oracle_0d2b2(c, 0x0270d2b2u); return;
}
