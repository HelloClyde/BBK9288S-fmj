#include "functions.h"

/* Original 0x0270c4e6: 菜单 / select_intro_animation */
void oracle_0c4e6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270c4e6u: goto L_0c4e6;
    default: fumu_fault(entry); return;
    }
L_0c4e6: /* 0x0270c4e6, 0202 */
    fumu_pushn(c, 2);
L_0c4e8: /* 0x0270c4e8, 8405 */
    c->sp -= 20;
L_0c4ea: /* 0x0270c4ee, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0c4f0: /* 0x0270c4f2, 6c08 */
    r[8] = 0x00004b00u;
L_0c4f4: /* 0x0270c4f8, 1da6 */
    fumu_push(c, 0x0270c4fcu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0c4fc;
L_0c4fa: /* 0x0270c4fa, 6c07 */
    r[7] = 0x00000000u;
L_0c4fc: /* 0x0270c4fc, 6cb6 */
    r[6] = 0x0000000bu;
L_0c4fe: /* 0x0270c4fe, 6c27 */
    r[7] = 0x00000002u;
L_0c500: /* 0x0270c504, 1d73 */
    fumu_push(c, 0x0270c508u);
    r[8] = 0x0000000eu; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0c508;
L_0c506: /* 0x0270c506, 6ce8 */
    r[8] = 0x0000000eu;
L_0c508: /* 0x0270c50a, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000002u);
L_0c50c: /* 0x0270c50e, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000003u);
L_0c510: /* 0x0270c512, 6f05 */
    r[5] = 0x000000f0u;
L_0c514: /* 0x0270c514, 2665 */
    r[5] = fumu_sub(c, r[5], r[6]);
L_0c516: /* 0x0270c516, 2e54 */
    r[4] = r[5];
L_0c518: /* 0x0270c518, 9c14 */
    r[4] = fumu_rotate(r[4], 1, 1); fumu_nz(c, r[4]);
L_0c51a: /* 0x0270c51a, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_0c51c: /* 0x0270c51c, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0c51e: /* 0x0270c51e, 9015 */
    r[5] = (int)r[5] >> 1; fumu_nz(c, r[5]);
L_0c520: /* 0x0270c520, a555 */
    r[5] = (unsigned char)r[5];
L_0c522: /* 0x0270c524, 6e04 */
    r[4] = 0x000000a0u;
L_0c526: /* 0x0270c526, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_0c528: /* 0x0270c528, 2e46 */
    r[6] = r[4];
L_0c52a: /* 0x0270c52a, 9c16 */
    r[6] = fumu_rotate(r[6], 1, 1); fumu_nz(c, r[6]);
L_0c52c: /* 0x0270c52c, 7016 */
    r[6] = r[6] & 0x00000001u; fumu_nz(c, r[6]);
L_0c52e: /* 0x0270c52e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0c530: /* 0x0270c530, 9014 */
    r[4] = (int)r[4] >> 1; fumu_nz(c, r[4]);
L_0c532: /* 0x0270c532, a544 */
    r[4] = (unsigned char)r[4];
L_0c534: /* 0x0270c534, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0c536: /* 0x0270c536, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0c538: /* 0x0270c538, 6cb6 */
    r[6] = 0x0000000bu;
L_0c53a: /* 0x0270c53a, 6c27 */
    r[7] = 0x00000002u;
L_0c53c: /* 0x0270c53c, 6ce8 */
    r[8] = 0x0000000eu;
L_0c53e: /* 0x0270c542, 1df6 */
    fumu_push(c, 0x0270c546u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_1092e(c, 0x0271092eu);
    goto L_0c546;
L_0c544: /* 0x0270c544, 6c09 */
    r[9] = 0x00000000u;
L_0c546: /* 0x0270c54a, 1da8 */
    fumu_push(c, 0x0270c54eu);
    r[0] = 0x00000000u; /* delay slot */
    oracle_0349a(c, 0x0270349au);
    goto L_0c54e;
L_0c54c: /* 0x0270c54c, 6c00 */
    r[0] = 0x00000000u;
L_0c54e: /* 0x0270c552, 1c58 */
    fumu_push(c, 0x0270c554u);
    oracle_0c602(c, 0x0270c602u);
L_0c554: /* 0x0270c554, a541 */
    r[1] = (unsigned char)r[4];
L_0c556: /* 0x0270c55a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0c55c: /* 0x0270c55c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c55e: /* 0x0270c55e, 1b4d */
    condition = fumu_condition(c, 13);
    r[7] = r[0]; /* delay slot */
    if (condition) { goto L_0c5f8; }
    goto L_0c562;
L_0c560: /* 0x0270c560, 2e07 */
    r[7] = r[0];
L_0c562: /* 0x0270c564, 6ff2 */
    r[2] = 0x000000ffu;
L_0c566: /* 0x0270c568, 63a7 */
    r[7] = fumu_add(c, r[7], 0x000000fau);
L_0c56a: /* 0x0270c56c, 6e04 */
    r[4] = 0x00000020u;
L_0c56e: /* 0x0270c56e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0c570: /* 0x0270c570, 6c16 */
    r[6] = 0x00000001u;
L_0c572: /* 0x0270c572, a577 */
    r[7] = (unsigned char)r[7];
L_0c574: /* 0x0270c576, 6e89 */
    r[9] = 0x00000028u;
L_0c578: /* 0x0270c57c, 1db4 */
    fumu_push(c, 0x0270c580u);
    r[8] = 0x00000003u; /* delay slot */
    oracle_05ce4(c, 0x02705ce4u);
    goto L_0c580;
L_0c57e: /* 0x0270c57e, 6c38 */
    r[8] = 0x00000003u;
L_0c580: /* 0x0270c580, a544 */
    r[4] = (unsigned char)r[4];
L_0c582: /* 0x0270c582, 2a24 */
    fumu_sub(c, r[4], r[2]);
L_0c584: /* 0x0270c584, 1934 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0c5ec; }
    goto L_0c588;
L_0c586: /* 0x0270c586, 6c06 */
    r[6] = 0x00000000u;
L_0c588: /* 0x0270c588, a417 */
    r[7] = c->sp;
L_0c58a: /* 0x0270c58e, 1dab */
    fumu_push(c, 0x0270c592u);
    r[7] = fumu_add(c, r[7], 0x00000008u); /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_get_touch_menu_message);
    goto L_0c592;
L_0c590: /* 0x0270c590, 6087 */
    r[7] = fumu_add(c, r[7], 0x00000008u);
L_0c592: /* 0x0270c592, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_0c594: /* 0x0270c594, 182c */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0c5ec; }
L_0c596: /* 0x0270c596, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_0c598: /* 0x0270c59a, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_0c59c: /* 0x0270c59c, 1a07 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0c5aa; }
L_0c59e: /* 0x0270c5a0, 6fe4 */
    r[4] = 0x000000feu;
L_0c5a2: /* 0x0270c5a6, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0c5a8: /* 0x0270c5a8, 1e28 */
    goto L_0c5f8;
L_0c5aa: /* 0x0270c5aa, 4884 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000010u);
L_0c5ac: /* 0x0270c5ac, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_0c5ae: /* 0x0270c5ae, 191d */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0c5e8; }
    goto L_0c5b2;
L_0c5b0: /* 0x0270c5b0, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_0c5b2: /* 0x0270c5b2, 0904 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_0c5ba; }
    goto L_0c5b6;
L_0c5b4: /* 0x0270c5b4, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_0c5b6: /* 0x0270c5b6, 18f4 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0c59e; }
L_0c5b8: /* 0x0270c5b8, 1e1a */
    goto L_0c5ec;
L_0c5ba: /* 0x0270c5bc, 6a74 */
    fumu_sub(c, r[4], 0x00000067u);
L_0c5be: /* 0x0270c5be, 1907 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[0], 0x00000000u); /* delay slot */
    if (condition) { goto L_0c5cc; }
    goto L_0c5c2;
L_0c5c0: /* 0x0270c5c0, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0c5c2: /* 0x0270c5c4, 6ac4 */
    fumu_sub(c, r[4], 0x0000006cu);
L_0c5c6: /* 0x0270c5c6, 190a */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[0], r[1]); /* delay slot */
    if (condition) { goto L_0c5da; }
    goto L_0c5ca;
L_0c5c8: /* 0x0270c5c8, 2a10 */
    fumu_sub(c, r[0], r[1]);
L_0c5ca: /* 0x0270c5ca, 1e11 */
    goto L_0c5ec;
L_0c5cc: /* 0x0270c5cc, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0c5d4; }
    goto L_0c5d0;
L_0c5ce: /* 0x0270c5ce, 2e04 */
    r[4] = r[0];
L_0c5d0: /* 0x0270c5d0, 1f0e */
    r[0] = r[1]; /* delay slot */
    goto L_0c5ec;
L_0c5d2: /* 0x0270c5d2, 2e10 */
    r[0] = r[1];
L_0c5d4: /* 0x0270c5d4, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0c5d6: /* 0x0270c5d6, 1f0b */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_0c5ec;
L_0c5d8: /* 0x0270c5d8, a540 */
    r[0] = (unsigned char)r[4];
L_0c5da: /* 0x0270c5da, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0c5e2; }
    goto L_0c5de;
L_0c5dc: /* 0x0270c5dc, 2e04 */
    r[4] = r[0];
L_0c5de: /* 0x0270c5de, 1f07 */
    r[0] = 0x00000000u; /* delay slot */
    goto L_0c5ec;
L_0c5e0: /* 0x0270c5e0, 6c00 */
    r[0] = 0x00000000u;
L_0c5e2: /* 0x0270c5e2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0c5e4: /* 0x0270c5e4, 1f04 */
    r[0] = (unsigned char)r[4]; /* delay slot */
    goto L_0c5ec;
L_0c5e6: /* 0x0270c5e6, a540 */
    r[0] = (unsigned char)r[4];
L_0c5e8: /* 0x0270c5e8, 1f0a */
    r[4] = r[0]; /* delay slot */
    goto L_0c5fc;
L_0c5ea: /* 0x0270c5ea, 2e04 */
    r[4] = r[0];
L_0c5ec: /* 0x0270c5f0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0c5f2: /* 0x0270c5f2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c5f4: /* 0x0270c5f4, 19b9 */
    condition = fumu_condition(c, 12);
    r[7] = r[0]; /* delay slot */
    if (condition) { goto L_0c566; }
    goto L_0c5f8;
L_0c5f6: /* 0x0270c5f6, 2e07 */
    r[7] = r[0];
L_0c5f8: /* 0x0270c5fa, 6ff4 */
    r[4] = 0x000000ffu;
L_0c5fc: /* 0x0270c5fc, 8005 */
    c->sp += 20;
L_0c5fe: /* 0x0270c5fe, 0242 */
    fumu_popn(c, 2);
L_0c600: /* 0x0270c600, 0640 */
    c->sp += 4;
    return;
    oracle_0c602(c, 0x0270c602u); return;
}
