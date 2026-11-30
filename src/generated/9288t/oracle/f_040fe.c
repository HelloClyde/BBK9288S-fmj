#include "functions.h"

/* Original 0x027040fe: 战斗效果 / restore_enemy_drained_totals */
void oracle_040fe(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027040feu: goto L_040fe;
    default: fumu_fault(entry); return;
    }
L_040fe: /* 0x027040fe, 0201 */
    fumu_pushn(c, 1);
L_04100: /* 0x02704100, 8402 */
    c->sp -= 8;
L_04102: /* 0x02704102, a561 */
    r[1] = (unsigned char)r[6];
L_04104: /* 0x02704104, 6c05 */
    r[5] = 0x00000000u;
L_04106: /* 0x02704106, 5825 */
    fumu_store16(c->sp + 0x00000004u, r[5]);
L_04108: /* 0x02704108, 5835 */
    fumu_store16(c->sp + 0x00000006u, r[5]);
L_0410a: /* 0x0270410a, 2e14 */
    r[4] = r[1];
L_0410c: /* 0x0270410c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0410e: /* 0x0270410e, 2614 */
    r[4] = fumu_sub(c, r[4], r[1]);
L_04110: /* 0x02704110, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_04112: /* 0x02704112, 2e40 */
    r[0] = r[4];
L_04114: /* 0x02704118, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027163eau);
L_0411a: /* 0x0270411a, 2260 */
    r[0] = fumu_add(c, r[0], r[6]);
L_0411c: /* 0x0270411c, 2e59 */
    r[9] = r[5];
L_0411e: /* 0x02704122, 22fa */
    r[10] = fumu_add(c, r[15], 0x02716904u);
L_04124: /* 0x02704124, 2e94 */
    r[4] = r[9];
L_04126: /* 0x02704126, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_04128: /* 0x02704128, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_0412a: /* 0x0270412a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0412c: /* 0x0270412c, 22a4 */
    r[4] = fumu_add(c, r[4], r[10]);
L_0412e: /* 0x0270412e, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_04130: /* 0x02704132, 2c44 */
    r[4] = fumu_load16(r[4] + 0x00000008u);
L_04134: /* 0x02704134, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04136: /* 0x02704136, 190e */
    condition = fumu_condition(c, 12);
    r[5] = r[9]; /* delay slot */
    if (condition) { goto L_04152; }
    goto L_0413a;
L_04138: /* 0x02704138, 2e95 */
    r[5] = r[9];
L_0413a: /* 0x0270413a, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0413c: /* 0x0270413c, 2e54 */
    r[4] = r[5];
L_0413e: /* 0x0270413e, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_04140: /* 0x02704140, 2c46 */
    r[6] = fumu_load16(r[4] + 0x00000000u);
L_04142: /* 0x02704142, 4c24 */
    r[4] = fumu_load16(c->sp + 0x00000004u);
L_04144: /* 0x02704144, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_04146: /* 0x02704146, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_04148: /* 0x02704148, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_0414a: /* 0x0270414a, 2c55 */
    r[5] = fumu_load16(r[5] + 0x00000000u);
L_0414c: /* 0x0270414c, 4c34 */
    r[4] = fumu_load16(c->sp + 0x00000006u);
L_0414e: /* 0x0270414e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04150: /* 0x02704150, 5834 */
    fumu_store16(c->sp + 0x00000006u, r[4]);
L_04152: /* 0x02704152, 2e94 */
    r[4] = r[9];
L_04154: /* 0x02704154, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_04156: /* 0x02704156, a549 */
    r[9] = (unsigned char)r[4];
L_04158: /* 0x02704158, 6829 */
    fumu_sub(c, r[9], 0x00000002u);
L_0415a: /* 0x0270415a, 17e6 */
    condition = fumu_condition(c, 11);
    r[4] = r[9]; /* delay slot */
    if (condition) { goto L_04126; }
    goto L_0415e;
L_0415c: /* 0x0270415c, 2e94 */
    r[4] = r[9];
L_0415e: /* 0x0270415e, 4c24 */
    r[4] = fumu_load16(c->sp + 0x00000004u);
L_04160: /* 0x02704160, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04162: /* 0x02704162, 1912 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_04186; }
    goto L_04166;
L_04164: /* 0x02704164, 6c14 */
    r[4] = 0x00000001u;
L_04166: /* 0x02704166, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_04168: /* 0x0270416a, 6eb6 */
    r[6] = 0x0000002bu;
L_0416c: /* 0x0270416c, a417 */
    r[7] = c->sp;
L_0416e: /* 0x0270416e, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_04170: /* 0x02704170, 2e18 */
    r[8] = r[1];
L_04172: /* 0x02704176, 1d1b */
    fumu_push(c, 0x0270417au);
    r[9] = 0x00000002u; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_0417a;
L_04178: /* 0x02704178, 6c29 */
    r[9] = 0x00000002u;
L_0417a: /* 0x0270417c, 2c04 */
    r[4] = fumu_load16(r[0] + 0x00000008u);
L_0417e: /* 0x0270417e, 4c25 */
    r[5] = fumu_load16(c->sp + 0x00000004u);
L_04180: /* 0x02704180, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04182: /* 0x02704184, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_04186: /* 0x02704186, 4c34 */
    r[4] = fumu_load16(c->sp + 0x00000006u);
L_04188: /* 0x02704188, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0418a: /* 0x0270418a, 1912 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_041ae; }
    goto L_0418e;
L_0418c: /* 0x0270418c, 6c14 */
    r[4] = 0x00000001u;
L_0418e: /* 0x0270418e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_04190: /* 0x02704192, 6eb6 */
    r[6] = 0x0000002bu;
L_04194: /* 0x02704194, a417 */
    r[7] = c->sp;
L_04196: /* 0x02704196, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_04198: /* 0x02704198, 2e18 */
    r[8] = r[1];
L_0419a: /* 0x0270419e, 1d07 */
    fumu_push(c, 0x027041a2u);
    r[9] = 0x00000002u; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_041a2;
L_041a0: /* 0x027041a0, 6c29 */
    r[9] = 0x00000002u;
L_041a2: /* 0x027041a4, 2c04 */
    r[4] = fumu_load16(r[0] + 0x0000000cu);
L_041a6: /* 0x027041a6, 4c35 */
    r[5] = fumu_load16(c->sp + 0x00000006u);
L_041a8: /* 0x027041a8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_041aa: /* 0x027041ac, 3804 */
    fumu_store16(r[0] + 0x0000000cu, r[4]);
L_041ae: /* 0x027041ae, 2e06 */
    r[6] = r[0];
L_041b0: /* 0x027041b4, 1df9 */
    fumu_push(c, 0x027041b8u);
    r[7] = 0x00000002u; /* delay slot */
    oracle_0b7a6(c, 0x0270b7a6u);
    goto L_041b8;
L_041b6: /* 0x027041b6, 6c27 */
    r[7] = 0x00000002u;
L_041b8: /* 0x027041b8, 8002 */
    c->sp += 8;
L_041ba: /* 0x027041ba, 0241 */
    fumu_popn(c, 1);
L_041bc: /* 0x027041bc, 0640 */
    c->sp += 4;
    return;
    oracle_041be(c, 0x027041beu); return;
}
