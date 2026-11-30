#include "functions.h"

/* Original 0x0270c8d4:  */
void oracle_0c8d4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270c8d4u: goto L_0c8d4;
    default: fumu_fault(entry); return;
    }
L_0c8d4: /* 0x0270c8d4, 0201 */
    fumu_pushn(c, 1);
L_0c8d6: /* 0x0270c8d6, 840d */
    c->sp -= 52;
L_0c8d8: /* 0x0270c8dc, 1db3 */
    fumu_push(c, 0x0270c8e0u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_select_save_slot);
    goto L_0c8e0;
L_0c8de: /* 0x0270c8de, 6cf6 */
    r[6] = 0x0000000fu;
L_0c8e0: /* 0x0270c8e0, a541 */
    r[1] = (unsigned char)r[4];
L_0c8e2: /* 0x0270c8e4, 6be1 */
    fumu_sub(c, r[1], 0x000000feu);
L_0c8e6: /* 0x0270c8e6, 1948 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0c976; }
    goto L_0c8ea;
L_0c8e8: /* 0x0270c8e8, 2e16 */
    r[6] = r[1];
L_0c8ea: /* 0x0270c8ea, a417 */
    r[7] = c->sp;
L_0c8ec: /* 0x0270c8ec, a418 */
    r[8] = c->sp;
L_0c8ee: /* 0x0270c8f2, 1db9 */
    fumu_push(c, 0x0270c8f6u);
    r[7] = fumu_add(c, r[7], 0x00000010u); /* delay slot */
    oracle_0d064(c, 0x0270d064u);
    goto L_0c8f6;
L_0c8f4: /* 0x0270c8f4, 6107 */
    r[7] = fumu_add(c, r[7], 0x00000010u);
L_0c8f6: /* 0x0270c8fa, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_0c8fc: /* 0x0270c8fc, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0c8fe: /* 0x0270c8fe, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270c902u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0c902;
L_0c900: /* 0x0270c900, 6d06 */
    r[6] = 0x00000010u;
L_0c902: /* 0x0270c902, 2e40 */
    r[0] = r[4];
L_0c904: /* 0x0270c908, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_0c90a: /* 0x0270c90e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717ab4u);
L_0c910: /* 0x0270c912, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000048u);
L_0c914: /* 0x0270c914, a566 */
    r[6] = 0; /* V600 get_free: numeric A: drive index */
L_0c916: /* 0x0270c916, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270c91au);
    r[7] = r[0]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0c91a;
L_0c918: /* 0x0270c918, 2e07 */
    r[7] = r[0];
L_0c91a: /* 0x0270c91c, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000004u);
L_0c91e: /* 0x0270c920, 3005 */
    r[5] = fumu_load32(r[0] + 0x0000000cu);
L_0c922: /* 0x0270c922, aa54 */
    fumu_multiply(c, r[4], r[5], 2);
L_0c924: /* 0x0270c924, a424 */
    r[4] = c->alr;
L_0c926: /* 0x0270c928, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000008u);
L_0c92a: /* 0x0270c92a, aa54 */
    fumu_multiply(c, r[4], r[5], 2);
L_0c92c: /* 0x0270c92c, a424 */
    r[4] = c->alr;
L_0c92e: /* 0x0270c930, 6bf4 */
    fumu_sub(c, r[4], 0x0001ffffu);
L_0c932: /* 0x0270c932, 1124 */
    condition = fumu_condition(c, 8);
    fumu_sub(c, r[1], 0x00000002u); /* delay slot */
    if (condition) { goto L_0c97a; }
    goto L_0c936;
L_0c934: /* 0x0270c934, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_0c936: /* 0x0270c936, a410 */
    r[0] = c->sp;
L_0c938: /* 0x0270c938, 6140 */
    r[0] = fumu_add(c, r[0], 0x00000014u);
L_0c93a: /* 0x0270c93a, 2e06 */
    r[6] = r[0];
L_0c93c: /* 0x0270c940, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717ab8u);
L_0c942: /* 0x0270c946, 1d77 */
    fumu_push(c, 0x0270c94au);
    r[8] = 0x00000019u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0c94a;
L_0c948: /* 0x0270c948, 6d98 */
    r[8] = 0x00000019u;
L_0c94a: /* 0x0270c94e, 1d5a */
    fumu_push(c, 0x0270c952u);
    r[6] = r[0]; /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_0c952;
L_0c950: /* 0x0270c950, 2e06 */
    r[6] = r[0];
L_0c952: /* 0x0270c952, 6c26 */
    r[6] = 0x00000002u;
L_0c954: /* 0x0270c954, a418 */
    r[8] = c->sp;
L_0c956: /* 0x0270c956, 6308 */
    r[8] = fumu_add(c, r[8], 0x00000030u);
L_0c958: /* 0x0270c95c, 1d02 */
    fumu_push(c, 0x0270c960u);
    r[7] = (unsigned char)r[4]; /* delay slot */
    oracle_05360(c, 0x02705360u);
    goto L_0c960;
L_0c95e: /* 0x0270c95e, a547 */
    r[7] = (unsigned char)r[4];
L_0c960: /* 0x0270c960, 4706 */
    r[6] = fumu_load8(c->sp + 0x00000030u);
L_0c962: /* 0x0270c962, 4717 */
    r[7] = fumu_load8(c->sp + 0x00000031u);
L_0c964: /* 0x0270c968, 1ded */
    fumu_push(c, 0x0270c96cu);
    r[8] = r[0]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0c96c;
L_0c96a: /* 0x0270c96a, 2e08 */
    r[8] = r[0];
L_0c96c: /* 0x0270c96c, 6c56 */
    r[6] = 0x00000005u;
L_0c96e: /* 0x0270c972, 1d28 */
    fumu_push(c, 0x0270c976u);
    r[7] = 0x00000001u; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_0c976;
L_0c974: /* 0x0270c974, 6c17 */
    r[7] = 0x00000001u;
L_0c976: /* 0x0270c976, 1f11 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0c998;
L_0c978: /* 0x0270c978, 6c04 */
    r[4] = 0x00000000u;
L_0c97a: /* 0x0270c97a, 110f */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0c998; }
    goto L_0c97e;
L_0c97c: /* 0x0270c97c, 6c04 */
    r[4] = 0x00000000u;
L_0c97e: /* 0x0270c982, 1d08 */
    fumu_push(c, 0x0270c986u);
    r[6] = r[1]; /* delay slot */
    oracle_0d192(c, 0x0270d192u);
    goto L_0c986;
L_0c984: /* 0x0270c984, 2e16 */
    r[6] = r[1];
L_0c986: /* 0x0270c986, a540 */
    r[0] = (unsigned char)r[4];
L_0c988: /* 0x0270c98c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0c98e: /* 0x0270c992, 1d92 */
    fumu_push(c, 0x0270c996u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_0c996;
L_0c994: /* 0x0270c994, 6c07 */
    r[7] = 0x00000000u;
L_0c996: /* 0x0270c996, 2e04 */
    r[4] = r[0];
L_0c998: /* 0x0270c998, 800d */
    c->sp += 52;
L_0c99a: /* 0x0270c99a, 0241 */
    fumu_popn(c, 1);
L_0c99c: /* 0x0270c99c, 0640 */
    c->sp += 4;
    return;
    oracle_0c99e(c, 0x0270c99eu); return;
}
