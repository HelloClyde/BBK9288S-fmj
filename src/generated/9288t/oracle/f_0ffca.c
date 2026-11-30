#include "functions.h"

/* Original 0x0270ffca: attempt_steal_enemy_item */
void oracle_0ffca(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270ffcau: goto L_0ffca;
    default: fumu_fault(entry); return;
    }
L_0ffca: /* 0x0270ffca, 0203 */
    fumu_pushn(c, 3);
L_0ffcc: /* 0x0270ffcc, 840c */
    c->sp -= 48;
L_0ffce: /* 0x0270ffce, a566 */
    r[6] = (unsigned char)r[6];
L_0ffd0: /* 0x0270ffd0, 5ca6 */
    fumu_store32(c->sp + 0x00000028u, r[6]);
L_0ffd2: /* 0x0270ffd2, 2e60 */
    r[0] = r[6];
L_0ffd4: /* 0x0270ffd4, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_0ffd6: /* 0x0270ffd6, 2e04 */
    r[4] = r[0];
L_0ffd8: /* 0x0270ffdc, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163c8u);
L_0ffde: /* 0x0270ffde, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ffe0: /* 0x0270ffe0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0ffe2: /* 0x0270ffe4, 2443 */
    r[3] = fumu_load8(r[4] + 0x00000001u);
L_0ffe6: /* 0x0270ffe6, 2e34 */
    r[4] = r[3];
L_0ffe8: /* 0x0270ffe8, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0ffea: /* 0x0270ffea, 2634 */
    r[4] = fumu_sub(c, r[4], r[3]);
L_0ffec: /* 0x0270ffec, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0ffee: /* 0x0270ffee, 2e41 */
    r[1] = r[4];
L_0fff0: /* 0x0270fff4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_0fff6: /* 0x0270fff6, 2251 */
    r[1] = fumu_add(c, r[1], r[5]);
L_0fff8: /* 0x0270fffa, 2414 */
    r[4] = fumu_load8(r[1] + 0x0000002au);
L_0fffc: /* 0x0270fffc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0fffe: /* 0x02710000, 187b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_100f6; }
L_10002: /* 0x02710006, 1cdb */
    fumu_push(c, 0x02710008u);
    oracle_155bc(c, 0x027155bcu);
L_10008: /* 0x02710008, ad42 */
    r[2] = (unsigned short)r[4];
L_1000a: /* 0x0271000a, 2e04 */
    r[4] = r[0];
L_1000c: /* 0x0271000c, 50a5 */
    r[5] = fumu_load32(c->sp + 0x00000028u);
L_1000e: /* 0x0271000e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_10010: /* 0x02710010, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_10012: /* 0x02710016, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_10018: /* 0x02710018, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_1001a: /* 0x0271001a, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_1001c: /* 0x0271001e, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000018u);
L_10020: /* 0x02710022, 2411 */
    r[1] = fumu_load8(r[1] + 0x00000016u);
L_10024: /* 0x02710024, 6c24 */
    r[4] = 0x00000002u;
L_10026: /* 0x02710026, 5cb4 */
    fumu_store32(c->sp + 0x0000002cu, r[4]);
L_10028: /* 0x02710028, 2a10 */
    fumu_sub(c, r[0], r[1]);
L_1002a: /* 0x0271002a, 1703 */
    condition = fumu_condition(c, 11);
    r[5] = 0x00000003u; /* delay slot */
    if (condition) { goto L_10030; }
    goto L_1002e;
L_1002c: /* 0x0271002c, 6c35 */
    r[5] = 0x00000003u;
L_1002e: /* 0x0271002e, 5cb5 */
    fumu_store32(c->sp + 0x0000002cu, r[5]);
L_10030: /* 0x02710030, 2e26 */
    r[6] = r[2];
L_10032: /* 0x02710036, 1d6b */
    fumu_push(c, 0x0271003au);
    r[7] = r[0]; /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_1003a;
L_10038: /* 0x02710038, 2e07 */
    r[7] = r[0];
L_1003a: /* 0x0271003a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1003c: /* 0x0271003c, a540 */
    r[0] = (unsigned char)r[4];
L_1003e: /* 0x0271003e, 2e26 */
    r[6] = r[2];
L_10040: /* 0x02710044, 1d64 */
    fumu_push(c, 0x02710048u);
    r[7] = r[1]; /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_10048;
L_10046: /* 0x02710046, 2e17 */
    r[7] = r[1];
L_10048: /* 0x02710048, a541 */
    r[1] = (unsigned char)r[4];
L_1004a: /* 0x0271004a, 50b7 */
    r[7] = fumu_load32(c->sp + 0x0000002cu);
L_1004c: /* 0x02710050, 1d5e */
    fumu_push(c, 0x02710054u);
    r[6] = r[2]; /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_10054;
L_10052: /* 0x02710052, 2e26 */
    r[6] = r[2];
L_10054: /* 0x02710054, a544 */
    r[4] = (unsigned char)r[4];
L_10056: /* 0x02710056, 5cb4 */
    fumu_store32(c->sp + 0x0000002cu, r[4]);
L_10058: /* 0x02710058, 2e34 */
    r[4] = r[3];
L_1005a: /* 0x0271005a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_1005c: /* 0x0271005c, 2634 */
    r[4] = fumu_sub(c, r[4], r[3]);
L_1005e: /* 0x0271005e, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_10060: /* 0x02710060, 2e48 */
    r[8] = r[4];
L_10062: /* 0x02710066, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716400u);
L_10068: /* 0x02710068, 2a10 */
    fumu_sub(c, r[0], r[1]);
L_1006a: /* 0x0271006a, 1746 */
    condition = fumu_condition(c, 11);
    r[8] = fumu_add(c, r[8], r[5]); /* delay slot */
    if (condition) { goto L_100f6; }
    goto L_1006e;
L_1006c: /* 0x0271006c, 2258 */
    r[8] = fumu_add(c, r[8], r[5]);
L_1006e: /* 0x0271006e, 50b4 */
    r[4] = fumu_load32(c->sp + 0x0000002cu);
L_10070: /* 0x02710070, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10072: /* 0x02710072, 1942 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000006u; /* delay slot */
    if (condition) { goto L_100f6; }
    goto L_10076;
L_10074: /* 0x02710074, 6c66 */
    r[6] = 0x00000006u;
L_10076: /* 0x02710078, 2484 */
    r[4] = fumu_load8(r[8] + 0x00000002u);
L_1007a: /* 0x0271007a, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_1007c: /* 0x0271007e, 3484 */
    fumu_store8(r[8] + 0x00000002u, r[4]);
L_10080: /* 0x02710080, 2482 */
    r[2] = fumu_load8(r[8] + 0x00000000u);
L_10082: /* 0x02710084, 2483 */
    r[3] = fumu_load8(r[8] + 0x00000001u);
L_10086: /* 0x02710086, 2e27 */
    r[7] = r[2];
L_10088: /* 0x0271008c, 1daf */
    fumu_push(c, 0x02710090u);
    r[8] = r[3]; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_10090;
L_1008e: /* 0x0271008e, 2e38 */
    r[8] = r[3];
L_10090: /* 0x02710094, 24f1 */
    r[1] = fumu_load8(r[15] + 0x0271675cu);
L_10096: /* 0x02710096, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_10098: /* 0x02710098, 1a2f */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_100f6; }
L_1009a: /* 0x0271009e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_100a0: /* 0x027100a2, 6c68 */
    r[8] = 0x00000086u;
L_100a4: /* 0x027100a8, 1dc6 */
    fumu_push(c, 0x027100acu);
    r[7] = r[4]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_100ac;
L_100aa: /* 0x027100aa, 2e47 */
    r[7] = r[4];
L_100ac: /* 0x027100b0, 30f0 */
    r[0] = fumu_load32(r[15] + 0x027167ccu);
L_100b2: /* 0x027100b2, a416 */
    r[6] = c->sp;
L_100b4: /* 0x027100b6, 6e88 */
    r[8] = 0x00000028u;
L_100b8: /* 0x027100bc, 1dc4 */
    fumu_push(c, 0x027100c0u);
    r[7] = r[1]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_100c0;
L_100be: /* 0x027100be, 2e17 */
    r[7] = r[1];
L_100c0: /* 0x027100c0, a416 */
    r[6] = c->sp;
L_100c2: /* 0x027100c6, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717d04u);
L_100c8: /* 0x027100cc, 1db4 */
    fumu_push(c, 0x027100d0u);
    r[8] = 0x00000005u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_100d0;
L_100ce: /* 0x027100ce, 6c58 */
    r[8] = 0x00000005u;
L_100d0: /* 0x027100d0, 6060 */
    r[0] = fumu_add(c, r[0], 0x00000006u);
L_100d2: /* 0x027100d6, 1d96 */
    fumu_push(c, 0x027100dau);
    r[6] = r[0]; /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_100da;
L_100d8: /* 0x027100d8, 2e06 */
    r[6] = r[0];
L_100da: /* 0x027100da, a416 */
    r[6] = c->sp;
L_100dc: /* 0x027100dc, 6056 */
    r[6] = fumu_add(c, r[6], 0x00000005u);
L_100de: /* 0x027100de, 2e07 */
    r[7] = r[0];
L_100e0: /* 0x027100e4, 1da8 */
    fumu_push(c, 0x027100e8u);
    r[8] = (unsigned char)r[4]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_100e8;
L_100e6: /* 0x027100e6, a548 */
    r[8] = (unsigned char)r[4];
L_100e8: /* 0x027100e8, a416 */
    r[6] = c->sp;
L_100ea: /* 0x027100ea, 2e27 */
    r[7] = r[2];
L_100ec: /* 0x027100ec, 2e38 */
    r[8] = r[3];
L_100ee: /* 0x027100f2, 1dde */
    fumu_push(c, 0x027100f6u);
    r[9] = 0x00000001u; /* delay slot */
    oracle_10eae(c, 0x02710eaeu);
    goto L_100f6;
L_100f4: /* 0x027100f4, 6c19 */
    r[9] = 0x00000001u;
L_100f6: /* 0x027100f6, 800c */
    c->sp += 48;
L_100f8: /* 0x027100f8, 0243 */
    fumu_popn(c, 3);
L_100fa: /* 0x027100fa, 0640 */
    c->sp += 4;
    return;
    oracle_100fc(c, 0x027100fcu); return;
}
