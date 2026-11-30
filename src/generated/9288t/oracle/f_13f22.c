#include "functions.h"

/* Original 0x02713f22: 消息与交互 / game_window_callback */
void oracle_13f22(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713f22u: goto L_13f22;
    default: fumu_fault(entry); return;
    }
L_13f22: /* 0x02713f22, 0203 */
    fumu_pushn(c, 3);
L_13f24: /* 0x02713f24, 8401 */
    c->sp -= 4;
L_13f26: /* 0x02713f26, 2e61 */
    r[1] = r[6];
L_13f28: /* 0x02713f28, 2e70 */
    r[0] = r[7];
L_13f2a: /* 0x02713f2a, 2e82 */
    r[2] = r[8];
L_13f2c: /* 0x02713f30, 3cf0 */
    fumu_store32(r[15] + 0x02716d6cu, r[0]);
L_13f32: /* 0x02713f34, 6a60 */
    fumu_sub(c, r[0], 0x00000066u);
L_13f36: /* 0x02713f38, 19be */
    condition = fumu_condition(c, 12);
    r[3] = r[9]; /* delay slot */
    if (condition) { goto L_140b4; }
    goto L_13f3c;
L_13f3a: /* 0x02713f3a, 2e93 */
    r[3] = r[9];
L_13f3c: /* 0x02713f3c, 0910 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[0], 0x00000012u); /* delay slot */
    if (condition) { goto L_13f5c; }
    goto L_13f40;
L_13f3e: /* 0x02713f3e, 6920 */
    fumu_sub(c, r[0], 0x00000012u);
L_13f40: /* 0x02713f40, 1936 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[0], 0x00000012u); /* delay slot */
    if (condition) { goto L_13fac; }
    goto L_13f44;
L_13f42: /* 0x02713f42, 6920 */
    fumu_sub(c, r[0], 0x00000012u);
L_13f44: /* 0x02713f44, 0906 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[0], 0x00000010u); /* delay slot */
    if (condition) { goto L_13f50; }
    goto L_13f48;
L_13f46: /* 0x02713f46, 6900 */
    fumu_sub(c, r[0], 0x00000010u);
L_13f48: /* 0x02713f48, 192a */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000010u; /* delay slot */
    if (condition) { goto L_13f9c; }
    goto L_13f4c;
L_13f4a: /* 0x02713f4a, 6d04 */
    r[4] = 0x00000010u;
L_13f4c: /* 0x02713f4e, 1ebe */
    goto L_140ca;
L_13f50: /* 0x02713f52, 6a00 */
    fumu_sub(c, r[0], 0x00000060u);
L_13f54: /* 0x02713f54, 1912 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_13f78; }
    goto L_13f58;
L_13f56: /* 0x02713f56, 6c04 */
    r[4] = 0x00000000u;
L_13f58: /* 0x02713f5a, 1eb8 */
    goto L_140ca;
L_13f5c: /* 0x02713f5e, 6840 */
    fumu_sub(c, r[0], 0x00000144u);
L_13f60: /* 0x02713f60, 1840 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_13fe0; }
L_13f62: /* 0x02713f64, 0eb3 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_140ca; }
L_13f66: /* 0x02713f68, 6bd0 */
    fumu_sub(c, r[0], 0x000007fdu);
L_13f6a: /* 0x02713f6a, 1932 */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000010u; /* delay slot */
    if (condition) { goto L_13fce; }
    goto L_13f6e;
L_13f6c: /* 0x02713f6c, 6d04 */
    r[4] = 0x00000010u;
L_13f6e: /* 0x02713f70, 6be0 */
    fumu_sub(c, r[0], 0x000007feu);
L_13f72: /* 0x02713f72, 183d */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_13fec; }
L_13f74: /* 0x02713f76, 1eaa */
    goto L_140ca;
L_13f78: /* 0x02713f7c, 3cf4 */
    fumu_store32(r[15] + 0x02716d7cu, r[4]);
L_13f7e: /* 0x02713f82, 3cf1 */
    fumu_store32(r[15] + 0x02716d74u, r[1]);
L_13f84: /* 0x02713f88, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_13f8a: /* 0x02713f8c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000304u);
L_13f8e: /* 0x02713f8e, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713f92u);
    r[6] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13f92;
L_13f90: /* 0x02713f90, 2e16 */
    r[6] = r[1];
L_13f92: /* 0x02713f96, 3cf4 */
    fumu_store32(r[15] + 0x02716d78u, r[4]);
L_13f98: /* 0x02713f9a, 1e98 */
    goto L_140ca;
L_13f9c: /* 0x02713fa0, 38f2 */
    fumu_store16(r[15] + 0x02716d70u, r[2]);
L_13fa2: /* 0x02713fa6, 3cf4 */
    fumu_store32(r[15] + 0x02716d6cu, r[4]);
L_13fa8: /* 0x02713faa, 1e90 */
    goto L_140ca;
L_13fac: /* 0x02713fb0, 38f2 */
    fumu_store16(r[15] + 0x02716d70u, r[2]);
L_13fb2: /* 0x02713fb2, 6d24 */
    r[4] = 0x00000012u;
L_13fb4: /* 0x02713fb8, 3cf4 */
    fumu_store32(r[15] + 0x02716d6cu, r[4]);
L_13fba: /* 0x02713fba, a924 */
    r[4] = (int)(short)r[2];
L_13fbc: /* 0x02713fbc, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_13fbe: /* 0x02713fc0, 1a85 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_140ca; }
L_13fc2: /* 0x02713fc4, 6c64 */
    r[4] = 0x00000806u;
L_13fc6: /* 0x02713fca, 3cf4 */
    fumu_store32(r[15] + 0x02716d6cu, r[4]);
L_13fcc: /* 0x02713fcc, 1e7f */
    goto L_140ca;
L_13fce: /* 0x02713fd2, 3cf4 */
    fumu_store32(r[15] + 0x02716d6cu, r[4]);
L_13fd4: /* 0x02713fd6, 6d74 */
    r[4] = 0x00000057u;
L_13fd8: /* 0x02713fdc, 38f4 */
    fumu_store16(r[15] + 0x02716d70u, r[4]);
L_13fde: /* 0x02713fde, 1e76 */
    goto L_140ca;
L_13fe0: /* 0x02713fe2, 6c44 */
    r[4] = 0x00000144u;
L_13fe4: /* 0x02713fe8, 3cf4 */
    fumu_store32(r[15] + 0x02716d6cu, r[4]);
L_13fea: /* 0x02713fea, 1e70 */
    goto L_140ca;
L_13fec: /* 0x02713ff0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716388u);
L_13ff2: /* 0x02713ff2, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_13ff4: /* 0x02713ff6, 6c06 */
    r[6] = 0x00009600u;
L_13ff8: /* 0x02713ff8, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713ffau);
    fumu_indirect_call(c, target);
L_13ffa: /* 0x02713ffe, 3cf4 */
    fumu_store32(r[15] + 0x02716d80u, r[4]);
L_14000: /* 0x02714000, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_14002: /* 0x02714002, 196e */
    condition = fumu_condition(c, 12);
    r[6] = 0x0000001eu; /* delay slot */
    if (condition) { goto L_140de; }
    goto L_14006;
L_14004: /* 0x02714004, 6de6 */
    r[6] = 0x0000001eu;
L_14006: /* 0x0271400a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716d80u);
L_1400c: /* 0x0271400c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_1400e: /* 0x02714010, 6d28 */
    r[8] = 0x000000d2u;
L_14012: /* 0x02714014, 6c29 */
    r[9] = 0x00000082u;
L_14016: /* 0x0271401a, 1dc5 */
    fumu_push(c, 0x0271401eu);
    r[7] = r[6]; /* delay slot */
    oracle_137a4(c, 0x027137a4u);
    goto L_1401e;
L_1401c: /* 0x0271401c, 2e67 */
    r[7] = r[6];
L_1401e: /* 0x02714022, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_14024: /* 0x02714026, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002b8u);
L_14028: /* 0x02714028, 2e16 */
    r[6] = r[1];
L_1402a: /* 0x0271402e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718034u);
L_14030: /* 0x02714034, 22f8 */
    r[8] = fumu_add(c, r[15], 0x0271804cu);
L_14036: /* 0x02714036, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271403au);
    r[9] = 0x00000002u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1403a;
L_14038: /* 0x02714038, 6c29 */
    r[9] = 0x00000002u;
L_1403a: /* 0x0271403a, 6864 */
    fumu_sub(c, r[4], 0x00000006u);
L_1403c: /* 0x0271403c, 1b28 */
    condition = fumu_condition(c, 13);
    r[6] = 0x0000001eu; /* delay slot */
    if (condition) { goto L_1408c; }
    goto L_14040;
L_1403e: /* 0x0271403e, 6de6 */
    r[6] = 0x0000001eu;
L_14040: /* 0x02714044, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716d80u);
L_14046: /* 0x02714046, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_14048: /* 0x0271404a, 6d28 */
    r[8] = 0x000000d2u;
L_1404c: /* 0x0271404e, 6c29 */
    r[9] = 0x00000082u;
L_14050: /* 0x02714054, 1dbb */
    fumu_push(c, 0x02714058u);
    r[7] = r[6]; /* delay slot */
    oracle_137ca(c, 0x027137cau);
    goto L_14058;
L_14056: /* 0x02714056, 2e67 */
    r[7] = r[6];
L_14058: /* 0x0271405c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d80u);
L_1405e: /* 0x02714062, 1cfa */
    fumu_push(c, 0x02714064u);
    oracle_13656(c, 0x02713656u);
L_14064: /* 0x02714068, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1406a: /* 0x0271406c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000698u);
L_1406e: /* 0x0271406e, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714070u);
    fumu_indirect_call(c, target);
L_14070: /* 0x02714072, 6fe4 */
    r[4] = 0x000007feu;
L_14074: /* 0x02714078, 3cf4 */
    fumu_store32(r[15] + 0x02716d6cu, r[4]);
L_1407a: /* 0x0271407e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_14080: /* 0x02714082, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000694u);
L_14084: /* 0x02714084, 2e06 */
    r[6] = r[0];
L_14086: /* 0x02714086, 2e27 */
    r[7] = r[2];
L_14088: /* 0x02714088, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271408cu);
    r[8] = r[3]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_1408c;
L_1408a: /* 0x0271408a, 2e38 */
    r[8] = r[3];
L_1408c: /* 0x02714090, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716d80u);
L_14092: /* 0x02714092, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_14094: /* 0x02714094, 6de6 */
    r[6] = 0x0000001eu;
L_14096: /* 0x02714098, 6d28 */
    r[8] = 0x000000d2u;
L_1409a: /* 0x0271409c, 6c29 */
    r[9] = 0x00000082u;
L_1409e: /* 0x027140a2, 1d94 */
    fumu_push(c, 0x027140a6u);
    r[7] = r[6]; /* delay slot */
    oracle_137ca(c, 0x027137cau);
    goto L_140a6;
L_140a4: /* 0x027140a4, 2e67 */
    r[7] = r[6];
L_140a6: /* 0x027140aa, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d80u);
L_140ac: /* 0x027140b0, 1cd3 */
    fumu_push(c, 0x027140b2u);
    oracle_13656(c, 0x02713656u);
L_140b2: /* 0x027140b2, 1e0c */
    goto L_140ca;
L_140b4: /* 0x027140b8, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_140ba: /* 0x027140bc, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000030cu);
L_140be: /* 0x027140c2, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_140c4: /* 0x027140c4, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027140c6u);
    fumu_indirect_call(c, target);
L_140c6: /* 0x027140c6, 1f0c */
    r[4] = 0x00000000u; /* delay slot */
    goto L_140de;
L_140c8: /* 0x027140c8, 6c04 */
    r[4] = 0x00000000u;
L_140ca: /* 0x027140ce, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_140d0: /* 0x027140d2, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000008cu);
L_140d4: /* 0x027140d4, 2e16 */
    r[6] = r[1];
L_140d6: /* 0x027140d6, 2e07 */
    r[7] = r[0];
L_140d8: /* 0x027140d8, 2e28 */
    r[8] = r[2];
L_140da: /* 0x027140da, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027140deu);
    r[9] = r[3]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_140de;
L_140dc: /* 0x027140dc, 2e39 */
    r[9] = r[3];
L_140de: /* 0x027140de, 8001 */
    c->sp += 4;
L_140e0: /* 0x027140e0, 0243 */
    fumu_popn(c, 3);
L_140e2: /* 0x027140e2, 0640 */
    c->sp += 4;
    return;
    oracle_140e4(c, 0x027140e4u); return;
}
