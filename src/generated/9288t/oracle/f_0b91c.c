#include "functions.h"

/* Original 0x0270b91c: 战斗 / combine_stat_changes */
void oracle_0b91c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270b91cu: goto L_0b91c;
    default: fumu_fault(entry); return;
    }
L_0b91c: /* 0x0270b920, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0b922: /* 0x0270b922, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b924: /* 0x0270b924, 1b7a */
    condition = fumu_condition(c, 13);
    r[9] = (unsigned char)r[9]; /* delay slot */
    if (condition) { goto L_0ba18; }
    goto L_0b928;
L_0b926: /* 0x0270b926, a599 */
    r[9] = (unsigned char)r[9];
L_0b928: /* 0x0270b92a, 6ab9 */
    fumu_sub(c, r[9], 0x0000002bu);
L_0b92c: /* 0x0270b92c, 1a32 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0b990; }
L_0b92e: /* 0x0270b92e, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000000u);
L_0b930: /* 0x0270b930, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000000u);
L_0b932: /* 0x0270b932, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b934: /* 0x0270b934, 3884 */
    fumu_store16(r[8] + 0x00000000u, r[4]);
L_0b936: /* 0x0270b938, 3884 */
    fumu_store16(r[8] + 0x00000002u, r[4]);
L_0b93a: /* 0x0270b93c, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000004u);
L_0b93e: /* 0x0270b940, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000004u);
L_0b942: /* 0x0270b942, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b944: /* 0x0270b946, 3884 */
    fumu_store16(r[8] + 0x00000004u, r[4]);
L_0b948: /* 0x0270b94a, 3884 */
    fumu_store16(r[8] + 0x00000006u, r[4]);
L_0b94c: /* 0x0270b94e, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000008u);
L_0b950: /* 0x0270b952, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000008u);
L_0b954: /* 0x0270b954, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b956: /* 0x0270b958, 3884 */
    fumu_store16(r[8] + 0x00000008u, r[4]);
L_0b95a: /* 0x0270b95c, 2c64 */
    r[4] = fumu_load16(r[6] + 0x0000000au);
L_0b95e: /* 0x0270b960, 2c75 */
    r[5] = fumu_load16(r[7] + 0x0000000au);
L_0b962: /* 0x0270b962, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b964: /* 0x0270b966, 3884 */
    fumu_store16(r[8] + 0x0000000au, r[4]);
L_0b968: /* 0x0270b96a, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000010u);
L_0b96c: /* 0x0270b96e, 2475 */
    r[5] = fumu_load8(r[7] + 0x00000010u);
L_0b970: /* 0x0270b970, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b972: /* 0x0270b974, 3484 */
    fumu_store8(r[8] + 0x00000010u, r[4]);
L_0b976: /* 0x0270b978, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000011u);
L_0b97a: /* 0x0270b97c, 2475 */
    r[5] = fumu_load8(r[7] + 0x00000011u);
L_0b97e: /* 0x0270b97e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b980: /* 0x0270b982, 3484 */
    fumu_store8(r[8] + 0x00000011u, r[4]);
L_0b984: /* 0x0270b986, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000012u);
L_0b988: /* 0x0270b98a, 2475 */
    r[5] = fumu_load8(r[7] + 0x00000012u);
L_0b98c: /* 0x0270b98c, 1f44 */
    r[4] = fumu_add(c, r[4], r[5]); /* delay slot */
    goto L_0ba14;
L_0b98e: /* 0x0270b98e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b990: /* 0x0270b990, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000000u);
L_0b992: /* 0x0270b992, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000000u);
L_0b994: /* 0x0270b994, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0b996: /* 0x0270b996, 3884 */
    fumu_store16(r[8] + 0x00000000u, r[4]);
L_0b998: /* 0x0270b99a, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000002u);
L_0b99c: /* 0x0270b99e, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000002u);
L_0b9a0: /* 0x0270b9a0, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0b9a2: /* 0x0270b9a4, 3884 */
    fumu_store16(r[8] + 0x00000002u, r[4]);
L_0b9a6: /* 0x0270b9a8, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000004u);
L_0b9aa: /* 0x0270b9ac, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000004u);
L_0b9ae: /* 0x0270b9ae, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0b9b0: /* 0x0270b9b2, 3884 */
    fumu_store16(r[8] + 0x00000004u, r[4]);
L_0b9b4: /* 0x0270b9b6, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000006u);
L_0b9b8: /* 0x0270b9ba, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000006u);
L_0b9bc: /* 0x0270b9bc, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0b9be: /* 0x0270b9c0, 3884 */
    fumu_store16(r[8] + 0x00000006u, r[4]);
L_0b9c2: /* 0x0270b9c4, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000008u);
L_0b9c6: /* 0x0270b9c8, 2c75 */
    r[5] = fumu_load16(r[7] + 0x00000008u);
L_0b9ca: /* 0x0270b9ca, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0b9cc: /* 0x0270b9ce, 3884 */
    fumu_store16(r[8] + 0x00000008u, r[4]);
L_0b9d0: /* 0x0270b9d2, 2c64 */
    r[4] = fumu_load16(r[6] + 0x0000000au);
L_0b9d4: /* 0x0270b9d6, 2c75 */
    r[5] = fumu_load16(r[7] + 0x0000000au);
L_0b9d8: /* 0x0270b9d8, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0b9da: /* 0x0270b9dc, 3884 */
    fumu_store16(r[8] + 0x0000000au, r[4]);
L_0b9de: /* 0x0270b9e0, 2c64 */
    r[4] = fumu_load16(r[6] + 0x0000000cu);
L_0b9e2: /* 0x0270b9e4, 3884 */
    fumu_store16(r[8] + 0x0000000cu, r[4]);
L_0b9e6: /* 0x0270b9e8, 2c74 */
    r[4] = fumu_load16(r[7] + 0x0000000eu);
L_0b9ea: /* 0x0270b9ec, 3884 */
    fumu_store16(r[8] + 0x0000000eu, r[4]);
L_0b9ee: /* 0x0270b9f0, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000010u);
L_0b9f2: /* 0x0270b9f4, 2475 */
    r[5] = fumu_load8(r[7] + 0x00000010u);
L_0b9f6: /* 0x0270b9f6, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0b9f8: /* 0x0270b9fa, 3484 */
    fumu_store8(r[8] + 0x00000010u, r[4]);
L_0b9fc: /* 0x0270b9fe, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000011u);
L_0ba00: /* 0x0270ba02, 2475 */
    r[5] = fumu_load8(r[7] + 0x00000011u);
L_0ba04: /* 0x0270ba04, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0ba06: /* 0x0270ba08, 3484 */
    fumu_store8(r[8] + 0x00000011u, r[4]);
L_0ba0a: /* 0x0270ba0c, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000012u);
L_0ba0e: /* 0x0270ba10, 2475 */
    r[5] = fumu_load8(r[7] + 0x00000012u);
L_0ba12: /* 0x0270ba12, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0ba14: /* 0x0270ba16, 3484 */
    fumu_store8(r[8] + 0x00000012u, r[4]);
L_0ba18: /* 0x0270ba18, 0640 */
    c->sp += 4;
    return;
    oracle_0ba1a(c, 0x0270ba1au); return;
}
