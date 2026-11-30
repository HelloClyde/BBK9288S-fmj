#include "functions.h"

/* Original 0x02703dfe: 消息与交互 / apply_party_inflicted_statuses */
void oracle_03dfe(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02703dfeu: goto L_03dfe;
    default: fumu_fault(entry); return;
    }
L_03dfe: /* 0x02703dfe, 0202 */
    fumu_pushn(c, 2);
L_03e00: /* 0x02703e00, a566 */
    r[6] = (unsigned char)r[6];
L_03e02: /* 0x02703e02, 2e64 */
    r[4] = r[6];
L_03e04: /* 0x02703e04, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_03e06: /* 0x02703e06, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03e08: /* 0x02703e08, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03e0a: /* 0x02703e0e, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_03e10: /* 0x02703e10, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03e12: /* 0x02703e12, 3049 */
    r[9] = fumu_load32(r[4] + 0x00000000u);
L_03e14: /* 0x02703e16, 2494 */
    r[4] = fumu_load8(r[9] + 0x00000002u);
L_03e18: /* 0x02703e18, 2e41 */
    r[1] = r[4];
L_03e1a: /* 0x02703e1a, 70f1 */
    r[1] = r[1] & 0x0000000fu; fumu_nz(c, r[1]);
L_03e1c: /* 0x02703e1c, 1941 */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_03e9e; }
    goto L_03e20;
L_03e1e: /* 0x02703e1e, 2e64 */
    r[4] = r[6];
L_03e20: /* 0x02703e20, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_03e22: /* 0x02703e26, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_03e28: /* 0x02703e28, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03e2a: /* 0x02703e2a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_03e2c: /* 0x02703e2e, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000001u);
L_03e30: /* 0x02703e32, 2492 */
    r[2] = fumu_load8(r[9] + 0x00000019u);
L_03e34: /* 0x02703e36, 6aa0 */
    fumu_sub(c, r[0], 0x000000aau);
L_03e38: /* 0x02703e38, 1a24 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_03e80; }
L_03e3a: /* 0x02703e3a, 6c00 */
    r[0] = 0x00000000u;
L_03e3c: /* 0x02703e3c, 2e04 */
    r[4] = r[0];
L_03e3e: /* 0x02703e3e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03e40: /* 0x02703e40, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_03e42: /* 0x02703e42, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03e44: /* 0x02703e48, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_03e4a: /* 0x02703e4a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03e4c: /* 0x02703e4e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_03e50: /* 0x02703e50, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03e52: /* 0x02703e52, 1910 */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_03e72; }
    goto L_03e56;
L_03e54: /* 0x02703e54, 2e06 */
    r[6] = r[0];
L_03e56: /* 0x02703e5a, 1db2 */
    fumu_push(c, 0x02703e5eu);
    r[7] = 0x00000002u; /* delay slot */
    oracle_041be(c, 0x027041beu);
    goto L_03e5e;
L_03e5c: /* 0x02703e5c, 6c27 */
    r[7] = 0x00000002u;
L_03e5e: /* 0x02703e5e, a544 */
    r[4] = (unsigned char)r[4];
L_03e60: /* 0x02703e60, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03e62: /* 0x02703e62, 1908 */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_03e72; }
    goto L_03e66;
L_03e64: /* 0x02703e64, 2e06 */
    r[6] = r[0];
L_03e66: /* 0x02703e66, 2e17 */
    r[7] = r[1];
L_03e68: /* 0x02703e68, 6c28 */
    r[8] = 0x00000002u;
L_03e6a: /* 0x02703e6e, 1dda */
    fumu_push(c, 0x02703e72u);
    r[9] = r[2]; /* delay slot */
    oracle_03022(c, 0x02703022u);
    goto L_03e72;
L_03e70: /* 0x02703e70, 2e29 */
    r[9] = r[2];
L_03e72: /* 0x02703e72, 2e04 */
    r[4] = r[0];
L_03e74: /* 0x02703e74, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_03e76: /* 0x02703e76, a540 */
    r[0] = (unsigned char)r[4];
L_03e78: /* 0x02703e78, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_03e7a: /* 0x02703e7a, 17e2 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_03e3e; }
    goto L_03e7e;
L_03e7c: /* 0x02703e7c, 2e04 */
    r[4] = r[0];
L_03e7e: /* 0x02703e7e, 1e10 */
    goto L_03e9e;
L_03e80: /* 0x02703e80, 2e06 */
    r[6] = r[0];
L_03e82: /* 0x02703e86, 1d9c */
    fumu_push(c, 0x02703e8au);
    r[7] = 0x00000002u; /* delay slot */
    oracle_041be(c, 0x027041beu);
    goto L_03e8a;
L_03e88: /* 0x02703e88, 6c27 */
    r[7] = 0x00000002u;
L_03e8a: /* 0x02703e8a, a544 */
    r[4] = (unsigned char)r[4];
L_03e8c: /* 0x02703e8c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03e8e: /* 0x02703e8e, 1908 */
    condition = fumu_condition(c, 12);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_03e9e; }
    goto L_03e92;
L_03e90: /* 0x02703e90, 2e06 */
    r[6] = r[0];
L_03e92: /* 0x02703e92, 2e17 */
    r[7] = r[1];
L_03e94: /* 0x02703e94, 6c28 */
    r[8] = 0x00000002u;
L_03e96: /* 0x02703e9a, 1dc4 */
    fumu_push(c, 0x02703e9eu);
    r[9] = r[2]; /* delay slot */
    oracle_03022(c, 0x02703022u);
    goto L_03e9e;
L_03e9c: /* 0x02703e9c, 2e29 */
    r[9] = r[2];
L_03e9e: /* 0x02703e9e, 0242 */
    fumu_popn(c, 2);
L_03ea0: /* 0x02703ea0, 0640 */
    c->sp += 4;
    return;
    oracle_03ea2(c, 0x02703ea2u); return;
}
