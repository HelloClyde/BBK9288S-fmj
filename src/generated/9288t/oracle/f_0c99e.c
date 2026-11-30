#include "functions.h"

/* Original 0x0270c99e:  */
void oracle_0c99e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270c99eu: goto L_0c99e;
    default: fumu_fault(entry); return;
    }
L_0c99e: /* 0x0270c99e, 0202 */
    fumu_pushn(c, 2);
L_0c9a0: /* 0x0270c9a0, 840b */
    c->sp -= 44;
L_0c9a2: /* 0x0270c9a4, 1e8c */
    goto L_0cabc;
L_0c9a6: /* 0x0270c9aa, 1d4c */
    fumu_push(c, 0x0270c9aeu);
    r[6] = 0x00000010u; /* delay slot */
    if (!fumu_host_game_call(c, FUMU_HOOK_select_save_slot)) fumu_adapter_call(c, FUMU_HOOK_select_save_slot);
    goto L_0c9ae;
L_0c9ac: /* 0x0270c9ac, 6d06 */
    r[6] = 0x00000010u;
L_0c9ae: /* 0x0270c9ae, a542 */
    r[2] = (unsigned char)r[4];
L_0c9b0: /* 0x0270c9b2, 6be2 */
    fumu_sub(c, r[2], 0x000000feu);
L_0c9b4: /* 0x0270c9b4, 1b05 */
    condition = fumu_condition(c, 13);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_0c9be; }
    goto L_0c9b8;
L_0c9b6: /* 0x0270c9b6, 2e26 */
    r[6] = r[2];
L_0c9b8: /* 0x0270c9ba, 1f87 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0cac8;
L_0c9bc: /* 0x0270c9bc, 6c04 */
    r[4] = 0x00000000u;
L_0c9be: /* 0x0270c9be, a417 */
    r[7] = c->sp;
L_0c9c0: /* 0x0270c9c0, 6147 */
    r[7] = fumu_add(c, r[7], 0x00000014u);
L_0c9c2: /* 0x0270c9c2, a418 */
    r[8] = c->sp;
L_0c9c4: /* 0x0270c9c8, 1d4e */
    fumu_push(c, 0x0270c9ccu);
    r[8] = fumu_add(c, r[8], 0x00000018u); /* delay slot */
    if (!fumu_host_game_call(c, 0x0270d064u)) oracle_0d064(c, 0x0270d064u);
    goto L_0c9cc;
L_0c9ca: /* 0x0270c9ca, 6188 */
    r[8] = fumu_add(c, r[8], 0x00000018u);
L_0c9cc: /* 0x0270c9cc, a540 */
    r[0] = (unsigned char)r[4];
L_0c9ce: /* 0x0270c9ce, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0c9d0: /* 0x0270c9d0, 1b22 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[2], 0x00000002u); /* delay slot */
    if (condition) { goto L_0ca14; }
    goto L_0c9d4;
L_0c9d2: /* 0x0270c9d2, 6822 */
    fumu_sub(c, r[2], 0x00000002u);
L_0c9d4: /* 0x0270c9d4, a416 */
    r[6] = c->sp;
L_0c9d6: /* 0x0270c9da, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717ad4u);
L_0c9dc: /* 0x0270c9e0, 1d2a */
    fumu_push(c, 0x0270c9e4u);
    r[8] = 0x00000011u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_0c9e4;
L_0c9e2: /* 0x0270c9e2, 6d18 */
    r[8] = 0x00000011u;
L_0c9e4: /* 0x0270c9e4, a416 */
    r[6] = c->sp;
L_0c9e6: /* 0x0270c9ea, 1c0c */
    fumu_push(c, 0x0270c9ecu);
    if (!fumu_host_game_call(c, 0x02715602u)) oracle_15602(c, 0x02715602u);
L_0c9ec: /* 0x0270c9ec, 6c26 */
    r[6] = 0x00000002u;
L_0c9ee: /* 0x0270c9ee, a418 */
    r[8] = c->sp;
L_0c9f0: /* 0x0270c9f0, 6288 */
    r[8] = fumu_add(c, r[8], 0x00000028u);
L_0c9f2: /* 0x0270c9f6, 1db5 */
    fumu_push(c, 0x0270c9fau);
    r[7] = (unsigned char)r[4]; /* delay slot */
    if (!fumu_host_game_call(c, 0x02705360u)) oracle_05360(c, 0x02705360u);
    goto L_0c9fa;
L_0c9f8: /* 0x0270c9f8, a547 */
    r[7] = (unsigned char)r[4];
L_0c9fa: /* 0x0270c9fa, 4686 */
    r[6] = fumu_load8(c->sp + 0x00000028u);
L_0c9fc: /* 0x0270c9fc, 4697 */
    r[7] = fumu_load8(c->sp + 0x00000029u);
L_0c9fe: /* 0x0270c9fe, a418 */
    r[8] = c->sp;
L_0ca00: /* 0x0270ca04, 1c9f */
    fumu_push(c, 0x0270ca06u);
    if (!fumu_host_game_call(c, 0x02713742u)) oracle_13742(c, 0x02713742u);
L_0ca06: /* 0x0270ca06, 6c56 */
    r[6] = 0x00000005u;
L_0ca08: /* 0x0270ca0c, 1ddb */
    fumu_push(c, 0x0270ca10u);
    r[7] = 0x00000001u; /* delay slot */
    if (!fumu_host_game_call(c, 0x027057c2u)) oracle_057c2(c, 0x027057c2u);
    goto L_0ca10;
L_0ca0e: /* 0x0270ca0e, 6c17 */
    r[7] = 0x00000001u;
L_0ca10: /* 0x0270ca10, 1f5c */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0cac8;
L_0ca12: /* 0x0270ca12, 6c04 */
    r[4] = 0x00000000u;
L_0ca14: /* 0x0270ca14, 115a */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0cac8; }
    goto L_0ca18;
L_0ca16: /* 0x0270ca16, 6c04 */
    r[4] = 0x00000000u;
L_0ca18: /* 0x0270ca1c, 1c49 */
    fumu_push(c, 0x0270ca1eu);
    if (!fumu_host_game_call(c, 0x0270ceaeu)) oracle_0ceae(c, 0x0270ceaeu);
L_0ca1e: /* 0x0270ca22, 1d5b */
    fumu_push(c, 0x0270ca26u);
    r[6] = r[2]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270d0d8u)) oracle_0d0d8(c, 0x0270d0d8u);
    goto L_0ca26;
L_0ca24: /* 0x0270ca24, 2e26 */
    r[6] = r[2];
L_0ca26: /* 0x0270ca26, a544 */
    r[4] = (unsigned char)r[4];
L_0ca28: /* 0x0270ca28, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0ca2a: /* 0x0270ca2a, 1949 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0cabc; }
    goto L_0ca2e;
L_0ca2c: /* 0x0270ca2c, 6c06 */
    r[6] = 0x00000000u;
L_0ca2e: /* 0x0270ca32, 24f0 */
    r[0] = fumu_load8(r[15] + 0x02716b5du);
L_0ca34: /* 0x0270ca38, 24f1 */
    r[1] = fumu_load8(r[15] + 0x02716b5cu);
L_0ca3a: /* 0x0270ca3e, 1d14 */
    fumu_push(c, 0x0270ca42u);
    r[7] = 0x00000005u; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270ce66u)) oracle_0ce66(c, 0x0270ce66u);
    goto L_0ca42;
L_0ca40: /* 0x0270ca40, 6c57 */
    r[7] = 0x00000005u;
L_0ca42: /* 0x0270ca46, 34f0 */
    fumu_store8(r[15] + 0x02716b5du, r[0]);
L_0ca48: /* 0x0270ca4c, 34f1 */
    fumu_store8(r[15] + 0x02716b5cu, r[1]);
L_0ca4e: /* 0x0270ca52, 1cd7 */
    fumu_push(c, 0x0270ca54u);
    if (!fumu_host_game_call(c, 0x02713c00u)) oracle_13c00(c, 0x02713c00u);
L_0ca54: /* 0x0270ca54, 6c04 */
    r[4] = 0x00000000u;
L_0ca56: /* 0x0270ca5a, 34f4 */
    fumu_store8(r[15] + 0x02716b60u, r[4]);
L_0ca5c: /* 0x0270ca60, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0ca62: /* 0x0270ca64, 6ea7 */
    r[7] = 0x000000aau;
L_0ca66: /* 0x0270ca68, 6c08 */
    r[8] = 0x00004b00u;
L_0ca6a: /* 0x0270ca6e, 1ceb */
    fumu_push(c, 0x0270ca70u);
    if (!fumu_host_game_call(c, 0x02715644u)) oracle_15644(c, 0x02715644u);
L_0ca70: /* 0x0270ca74, 1c3b */
    fumu_push(c, 0x0270ca76u);
    if (!fumu_host_game_call(c, 0x027112eau)) oracle_112ea(c, 0x027112eau);
L_0ca76: /* 0x0270ca7a, 1c2a */
    fumu_push(c, 0x0270ca7cu);
    if (!fumu_host_game_call(c, 0x0270caceu)) oracle_0cace(c, 0x0270caceu);
L_0ca7c: /* 0x0270ca80, 1c66 */
    fumu_push(c, 0x0270ca82u);
    if (!fumu_host_game_call(c, 0x0270cb4cu)) oracle_0cb4c(c, 0x0270cb4cu);
L_0ca82: /* 0x0270ca86, 1cad */
    fumu_push(c, 0x0270ca88u);
    if (!fumu_host_game_call(c, 0x0270cbe0u)) oracle_0cbe0(c, 0x0270cbe0u);
L_0ca88: /* 0x0270ca88, 2e26 */
    r[6] = r[2];
L_0ca8a: /* 0x0270ca8a, a417 */
    r[7] = c->sp;
L_0ca8c: /* 0x0270ca90, 22f8 */
    r[8] = fumu_add(c, r[15], 0x02716780u);
L_0ca92: /* 0x0270ca96, 1de7 */
    fumu_push(c, 0x0270ca9au);
    r[7] = fumu_add(c, r[7], 0x00000014u); /* delay slot */
    if (!fumu_host_game_call(c, 0x0270d064u)) oracle_0d064(c, 0x0270d064u);
    goto L_0ca9a;
L_0ca98: /* 0x0270ca98, 6147 */
    r[7] = fumu_add(c, r[7], 0x00000014u);
L_0ca9a: /* 0x0270ca9e, 34f2 */
    fumu_store8(r[15] + 0x0271678bu, r[2]);
L_0caa0: /* 0x0270caa4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b5cu);
L_0caa6: /* 0x0270caaa, 34f4 */
    fumu_store8(r[15] + 0x02716b5eu, r[4]);
L_0caac: /* 0x0270cab0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b5du);
L_0cab2: /* 0x0270cab6, 34f4 */
    fumu_store8(r[15] + 0x02716b5fu, r[4]);
L_0cab8: /* 0x0270cab8, 1f08 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0cac8;
L_0caba: /* 0x0270caba, 6c14 */
    r[4] = 0x00000001u;
L_0cabc: /* 0x0270cac0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0cac2: /* 0x0270cac2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cac4: /* 0x0270cac6, 1870 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0c9a6; }
L_0cac8: /* 0x0270cac8, 800b */
    c->sp += 44;
L_0caca: /* 0x0270caca, 0242 */
    fumu_popn(c, 2);
L_0cacc: /* 0x0270cacc, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x0270caceu)) oracle_0cace(c, 0x0270caceu); return;
}
