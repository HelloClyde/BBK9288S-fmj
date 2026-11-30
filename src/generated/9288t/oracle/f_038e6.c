#include "functions.h"

/* Original 0x027038e6: 战斗效果 / drain_enemy_resource_and_restore_actor */
void oracle_038e6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027038e6u: goto L_038e6;
    default: fumu_fault(entry); return;
    }
L_038e6: /* 0x027038e6, 0203 */
    fumu_pushn(c, 3);
L_038e8: /* 0x027038e8, 8402 */
    c->sp -= 8;
L_038ea: /* 0x027038ea, a563 */
    r[3] = (unsigned char)r[6];
L_038ec: /* 0x027038ec, ad77 */
    r[7] = (unsigned short)r[7];
L_038ee: /* 0x027038ee, 5827 */
    fumu_store16(c->sp + 0x00000004u, r[7]);
L_038f0: /* 0x027038f0, 6c04 */
    r[4] = 0x00000000u;
L_038f2: /* 0x027038f2, 5834 */
    fumu_store16(c->sp + 0x00000006u, r[4]);
L_038f4: /* 0x027038f4, 2e34 */
    r[4] = r[3];
L_038f6: /* 0x027038f6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_038f8: /* 0x027038fc, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_038fe: /* 0x027038fe, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03900: /* 0x02703900, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_03902: /* 0x02703904, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000001u);
L_03906: /* 0x02703906, ad74 */
    r[4] = (unsigned short)r[7];
L_03908: /* 0x0270390a, 6804 */
    fumu_sub(c, r[4], 0x00008000u);
L_0390c: /* 0x0270390c, 1707 */
    condition = fumu_condition(c, 11);
    r[2] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_0391a; }
    goto L_03910;
L_0390e: /* 0x0270390e, a582 */
    r[2] = (unsigned char)r[8];
L_03910: /* 0x02703910, 3e74 */
    r[4] = ~r[7]; fumu_nz(c, r[4]);
L_03912: /* 0x02703912, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_03914: /* 0x02703914, 5824 */
    fumu_store16(c->sp + 0x00000004u, r[4]);
L_03916: /* 0x02703916, ad44 */
    r[4] = (unsigned short)r[4];
L_03918: /* 0x02703918, 5834 */
    fumu_store16(c->sp + 0x00000006u, r[4]);
L_0391a: /* 0x0270391c, 6aa1 */
    fumu_sub(c, r[1], 0x000000aau);
L_0391e: /* 0x0270391e, 1b11 */
    condition = fumu_condition(c, 13);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_03940; }
    goto L_03922;
L_03920: /* 0x02703920, 2e16 */
    r[6] = r[1];
L_03922: /* 0x02703922, 6c00 */
    r[0] = 0x00000000u;
L_03924: /* 0x02703924, 2e06 */
    r[6] = r[0];
L_03926: /* 0x02703926, 4c27 */
    r[7] = fumu_load16(c->sp + 0x00000004u);
L_03928: /* 0x0270392c, 1d4b */
    fumu_push(c, 0x02703930u);
    r[8] = r[2]; /* delay slot */
    oracle_039c2(c, 0x027039c2u);
    goto L_03930;
L_0392e: /* 0x0270392e, 2e28 */
    r[8] = r[2];
L_03930: /* 0x02703930, 2e04 */
    r[4] = r[0];
L_03932: /* 0x02703932, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_03934: /* 0x02703934, a540 */
    r[0] = (unsigned char)r[4];
L_03936: /* 0x02703936, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_03938: /* 0x02703938, 17f7 */
    condition = fumu_condition(c, 11);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_03926; }
    goto L_0393c;
L_0393a: /* 0x0270393a, 2e06 */
    r[6] = r[0];
L_0393c: /* 0x0270393c, 1f08 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0394c;
L_0393e: /* 0x0270393e, 6c14 */
    r[4] = 0x00000001u;
L_03940: /* 0x02703940, 4c27 */
    r[7] = fumu_load16(c->sp + 0x00000004u);
L_03942: /* 0x02703946, 1d3e */
    fumu_push(c, 0x0270394au);
    r[8] = r[2]; /* delay slot */
    oracle_039c2(c, 0x027039c2u);
    goto L_0394a;
L_03948: /* 0x02703948, 2e28 */
    r[8] = r[2];
L_0394a: /* 0x0270394a, 6c14 */
    r[4] = 0x00000001u;
L_0394c: /* 0x0270394c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0394e: /* 0x02703950, 6ed6 */
    r[6] = 0x0000002du;
L_03952: /* 0x02703952, a417 */
    r[7] = c->sp;
L_03954: /* 0x02703954, 6047 */
    r[7] = fumu_add(c, r[7], 0x00000004u);
L_03956: /* 0x02703956, 2e18 */
    r[8] = r[1];
L_03958: /* 0x0270395c, 1d28 */
    fumu_push(c, 0x02703960u);
    r[9] = 0x00000002u; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_03960;
L_0395e: /* 0x0270395e, 6c29 */
    r[9] = 0x00000002u;
L_03960: /* 0x02703960, a545 */
    r[5] = (unsigned char)r[4];
L_03962: /* 0x02703962, 4c34 */
    r[4] = fumu_load16(c->sp + 0x00000006u);
L_03964: /* 0x02703964, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_03966: /* 0x02703966, 182b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_039bc; }
L_03968: /* 0x02703968, 4c34 */
    r[4] = fumu_load16(c->sp + 0x00000006u);
L_0396a: /* 0x0270396a, a654 */
    fumu_multiply(c, r[4], r[5], 1);
L_0396c: /* 0x0270396c, a424 */
    r[4] = c->alr;
L_0396e: /* 0x0270396e, 5834 */
    fumu_store16(c->sp + 0x00000006u, r[4]);
L_03970: /* 0x02703970, 2e34 */
    r[4] = r[3];
L_03972: /* 0x02703972, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_03974: /* 0x02703974, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_03976: /* 0x02703976, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_03978: /* 0x0270397c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0397e: /* 0x0270397e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03980: /* 0x02703980, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_03982: /* 0x02703982, 6812 */
    fumu_sub(c, r[2], 0x00000001u);
L_03984: /* 0x02703984, 1b09 */
    condition = fumu_condition(c, 13);
    r[9] = 0x00000001u; /* delay slot */
    if (condition) { goto L_03996; }
    goto L_03988;
L_03986: /* 0x02703986, 6c19 */
    r[9] = 0x00000001u;
L_03988: /* 0x0270398a, 2c65 */
    r[5] = fumu_load16(r[6] + 0x00000008u);
L_0398c: /* 0x0270398c, 4c34 */
    r[4] = fumu_load16(c->sp + 0x00000006u);
L_0398e: /* 0x0270398e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_03990: /* 0x02703992, 3864 */
    fumu_store16(r[6] + 0x00000008u, r[4]);
L_03994: /* 0x02703994, 1e07 */
    goto L_039a2;
L_03996: /* 0x02703998, 2c65 */
    r[5] = fumu_load16(r[6] + 0x0000000cu);
L_0399a: /* 0x0270399a, 4c34 */
    r[4] = fumu_load16(c->sp + 0x00000006u);
L_0399c: /* 0x0270399c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0399e: /* 0x027039a0, 3864 */
    fumu_store16(r[6] + 0x0000000cu, r[4]);
L_039a2: /* 0x027039a2, 5c09 */
    fumu_store32(c->sp + 0x00000000u, r[9]);
L_039a4: /* 0x027039a6, 6eb6 */
    r[6] = 0x0000002bu;
L_039a8: /* 0x027039a8, a417 */
    r[7] = c->sp;
L_039aa: /* 0x027039aa, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_039ac: /* 0x027039b0, 1dfe */
    fumu_push(c, 0x027039b4u);
    r[8] = r[3]; /* delay slot */
    oracle_057ac(c, 0x027057acu);
    goto L_039b4;
L_039b2: /* 0x027039b2, 2e38 */
    r[8] = r[3];
L_039b4: /* 0x027039b8, 1d52 */
    fumu_push(c, 0x027039bcu);
    r[6] = r[3]; /* delay slot */
    oracle_0425c(c, 0x0270425cu);
    goto L_039bc;
L_039ba: /* 0x027039ba, 2e36 */
    r[6] = r[3];
L_039bc: /* 0x027039bc, 8002 */
    c->sp += 8;
L_039be: /* 0x027039be, 0243 */
    fumu_popn(c, 3);
L_039c0: /* 0x027039c0, 0640 */
    c->sp += 4;
    return;
    oracle_039c2(c, 0x027039c2u); return;
}
