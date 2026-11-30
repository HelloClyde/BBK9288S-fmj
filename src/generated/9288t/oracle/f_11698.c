#include "functions.h"

/* Original 0x02711698:  */
void oracle_11698(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711698u: goto L_11698;
    default: fumu_fault(entry); return;
    }
L_11698: /* 0x02711698, 0200 */
    fumu_pushn(c, 0);
L_1169a: /* 0x0271169a, 8407 */
    c->sp -= 28;
L_1169c: /* 0x027116a0, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_116a2: /* 0x027116a2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_116a4: /* 0x027116a8, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_116aa: /* 0x027116aa, ad46 */
    r[6] = (unsigned short)r[4];
L_116ac: /* 0x027116b0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_116b2: /* 0x027116b6, 1d19 */
    fumu_push(c, 0x027116bau);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    if (!fumu_host_game_call(c, 0x027066e8u)) oracle_066e8(c, 0x027066e8u);
    goto L_116ba;
L_116b8: /* 0x027116b8, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_116ba: /* 0x027116ba, ad40 */
    r[0] = (unsigned short)r[4];
L_116bc: /* 0x027116c0, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_116c2: /* 0x027116c2, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_116c4: /* 0x027116c8, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_116ca: /* 0x027116ca, ad47 */
    r[7] = (unsigned short)r[4];
L_116cc: /* 0x027116d0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_116d2: /* 0x027116d2, a416 */
    r[6] = c->sp;
L_116d4: /* 0x027116d4, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_116d6: /* 0x027116da, 1dad */
    fumu_push(c, 0x027116deu);
    r[8] = 0x00000006u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_116de;
L_116dc: /* 0x027116dc, 6c68 */
    r[8] = 0x00000006u;
L_116de: /* 0x027116e2, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_116e4: /* 0x027116e4, 6065 */
    r[5] = fumu_add(c, r[5], 0x00000006u);
L_116e6: /* 0x027116ea, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_116ec: /* 0x027116ec, ad54 */
    r[4] = (unsigned short)r[5];
L_116ee: /* 0x027116f2, 30f8 */
    r[8] = fumu_load32(r[15] + 0x02716b48u);
L_116f4: /* 0x027116f4, 2e86 */
    r[6] = r[8];
L_116f6: /* 0x027116f6, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_116f8: /* 0x027116f8, 2e64 */
    r[4] = r[6];
L_116fa: /* 0x027116fa, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_116fc: /* 0x02711700, 34f4 */
    fumu_store8(r[15] + 0x027164a0u, r[4]);
L_11702: /* 0x02711702, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_11704: /* 0x02711708, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_1170a: /* 0x0271170a, ad54 */
    r[4] = (unsigned short)r[5];
L_1170c: /* 0x0271170c, 2e89 */
    r[9] = r[8];
L_1170e: /* 0x0271170e, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_11710: /* 0x02711710, 2e94 */
    r[4] = r[9];
L_11712: /* 0x02711712, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_11714: /* 0x02711718, 34f4 */
    fumu_store8(r[15] + 0x027164a2u, r[4]);
L_1171a: /* 0x0271171a, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_1171c: /* 0x02711720, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_11722: /* 0x02711722, ad54 */
    r[4] = (unsigned short)r[5];
L_11724: /* 0x02711724, 2e86 */
    r[6] = r[8];
L_11726: /* 0x02711726, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_11728: /* 0x02711728, 2e64 */
    r[4] = r[6];
L_1172a: /* 0x0271172a, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_1172c: /* 0x02711730, 34f4 */
    fumu_store8(r[15] + 0x027164a1u, r[4]);
L_11732: /* 0x02711732, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_11734: /* 0x02711738, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_1173a: /* 0x0271173a, ad57 */
    r[7] = (unsigned short)r[5];
L_1173c: /* 0x0271173c, a416 */
    r[6] = c->sp;
L_1173e: /* 0x0271173e, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_11740: /* 0x02711740, 2287 */
    r[7] = fumu_add(c, r[7], r[8]);
L_11742: /* 0x02711746, 1d77 */
    fumu_push(c, 0x0271174au);
    r[8] = 0x00000006u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_1174a;
L_11748: /* 0x02711748, 6c68 */
    r[8] = 0x00000006u;
L_1174a: /* 0x0271174e, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11750: /* 0x02711750, 6064 */
    r[4] = fumu_add(c, r[4], 0x00000006u);
L_11752: /* 0x02711756, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11758: /* 0x02711758, ad47 */
    r[7] = (unsigned short)r[4];
L_1175a: /* 0x0271175e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_11760: /* 0x02711760, a416 */
    r[6] = c->sp;
L_11762: /* 0x02711762, 6106 */
    r[6] = fumu_add(c, r[6], 0x00000010u);
L_11764: /* 0x02711764, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_11766: /* 0x0271176a, 1d65 */
    fumu_push(c, 0x0271176eu);
    r[8] = 0x00000006u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_1176e;
L_1176c: /* 0x0271176c, 6c68 */
    r[8] = 0x00000006u;
L_1176e: /* 0x02711772, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11774: /* 0x02711774, 6064 */
    r[4] = fumu_add(c, r[4], 0x00000006u);
L_11776: /* 0x0271177a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1177c: /* 0x0271177c, ad47 */
    r[7] = (unsigned short)r[4];
L_1177e: /* 0x02711782, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_11784: /* 0x02711784, a416 */
    r[6] = c->sp;
L_11786: /* 0x02711786, 6186 */
    r[6] = fumu_add(c, r[6], 0x00000018u);
L_11788: /* 0x02711788, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_1178a: /* 0x0271178e, 1d53 */
    fumu_push(c, 0x02711792u);
    r[8] = 0x00000002u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_11792;
L_11790: /* 0x02711790, 6c28 */
    r[8] = 0x00000002u;
L_11792: /* 0x02711796, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11798: /* 0x02711798, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1179a: /* 0x0271179e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_117a0: /* 0x027117a0, ad47 */
    r[7] = (unsigned short)r[4];
L_117a2: /* 0x027117a6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_117a8: /* 0x027117a8, a416 */
    r[6] = c->sp;
L_117aa: /* 0x027117aa, 61a6 */
    r[6] = fumu_add(c, r[6], 0x0000001au);
L_117ac: /* 0x027117ac, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_117ae: /* 0x027117b2, 1d41 */
    fumu_push(c, 0x027117b6u);
    r[8] = 0x00000002u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_117b6;
L_117b4: /* 0x027117b4, 6c28 */
    r[8] = 0x00000002u;
L_117b6: /* 0x027117ba, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_117bc: /* 0x027117bc, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_117be: /* 0x027117c2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_117c4: /* 0x027117c8, 34f0 */
    fumu_store8(r[15] + 0x027164e8u, r[0]);
L_117ca: /* 0x027117ca, 6c06 */
    r[6] = 0x00000000u;
L_117cc: /* 0x027117d0, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027163d8u);
L_117d2: /* 0x027117d2, 2e64 */
    r[4] = r[6];
L_117d4: /* 0x027117d4, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_117d6: /* 0x027117d6, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_117d8: /* 0x027117d8, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_117da: /* 0x027117da, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_117dc: /* 0x027117dc, 2e65 */
    r[5] = r[6];
L_117de: /* 0x027117de, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_117e0: /* 0x027117e0, a418 */
    r[8] = c->sp;
L_117e2: /* 0x027117e2, 2258 */
    r[8] = fumu_add(c, r[8], r[5]);
L_117e4: /* 0x027117e4, 2e85 */
    r[5] = r[8];
L_117e6: /* 0x027117e6, 2455 */
    r[5] = fumu_load8(r[5] + 0x00000000u);
L_117e8: /* 0x027117ea, 3445 */
    fumu_store8(r[4] + 0x00000001u, r[5]);
L_117ec: /* 0x027117ec, 2e64 */
    r[4] = r[6];
L_117ee: /* 0x027117ee, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_117f0: /* 0x027117f0, a546 */
    r[6] = (unsigned char)r[4];
L_117f2: /* 0x027117f2, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_117f4: /* 0x027117f4, 17f0 */
    condition = fumu_condition(c, 11);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_117d4; }
    goto L_117f8;
L_117f6: /* 0x027117f6, 2e64 */
    r[4] = r[6];
L_117f8: /* 0x027117f8, 6c06 */
    r[6] = 0x00000000u;
L_117fa: /* 0x027117fe, 22f8 */
    r[8] = fumu_add(c, r[15], 0x027164ecu);
L_11800: /* 0x02711800, a417 */
    r[7] = c->sp;
L_11802: /* 0x02711802, 6087 */
    r[7] = fumu_add(c, r[7], 0x00000008u);
L_11804: /* 0x02711804, 2e65 */
    r[5] = r[6];
L_11806: /* 0x02711806, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_11808: /* 0x02711808, 2e64 */
    r[4] = r[6];
L_1180a: /* 0x0271180a, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_1180c: /* 0x0271180c, 2e79 */
    r[9] = r[7];
L_1180e: /* 0x0271180e, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_11810: /* 0x02711810, 2e94 */
    r[4] = r[9];
L_11812: /* 0x02711812, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_11814: /* 0x02711814, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_11816: /* 0x02711816, 2e64 */
    r[4] = r[6];
L_11818: /* 0x02711818, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1181a: /* 0x0271181a, a546 */
    r[6] = (unsigned char)r[4];
L_1181c: /* 0x0271181c, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_1181e: /* 0x0271181e, 17f4 */
    condition = fumu_condition(c, 11);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_11806; }
    goto L_11822;
L_11820: /* 0x02711820, 2e65 */
    r[5] = r[6];
L_11822: /* 0x02711822, 6c06 */
    r[6] = 0x00000000u;
L_11824: /* 0x02711828, 22f8 */
    r[8] = fumu_add(c, r[15], 0x027164f0u);
L_1182a: /* 0x0271182a, a417 */
    r[7] = c->sp;
L_1182c: /* 0x0271182c, 6107 */
    r[7] = fumu_add(c, r[7], 0x00000010u);
L_1182e: /* 0x0271182e, 2e65 */
    r[5] = r[6];
L_11830: /* 0x02711830, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_11832: /* 0x02711832, 2e64 */
    r[4] = r[6];
L_11834: /* 0x02711834, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_11836: /* 0x02711836, 2e79 */
    r[9] = r[7];
L_11838: /* 0x02711838, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_1183a: /* 0x0271183a, 2e94 */
    r[4] = r[9];
L_1183c: /* 0x0271183c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_1183e: /* 0x0271183e, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_11840: /* 0x02711840, 2e64 */
    r[4] = r[6];
L_11842: /* 0x02711842, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11844: /* 0x02711844, a546 */
    r[6] = (unsigned char)r[4];
L_11846: /* 0x02711846, 6826 */
    fumu_sub(c, r[6], 0x00000002u);
L_11848: /* 0x02711848, 17f4 */
    condition = fumu_condition(c, 11);
    r[5] = r[6]; /* delay slot */
    if (condition) { goto L_11830; }
    goto L_1184c;
L_1184a: /* 0x0271184a, 2e65 */
    r[5] = r[6];
L_1184c: /* 0x02711850, 1de2 */
    fumu_push(c, 0x02711854u);
    r[6] = 0x00000000u; /* delay slot */
    if (!fumu_host_game_call(c, FUMU_HOOK_start_touch_battle)) fumu_adapter_call(c, FUMU_HOOK_start_touch_battle);
    goto L_11854;
L_11852: /* 0x02711852, 6c06 */
    r[6] = 0x00000000u;
L_11854: /* 0x02711854, a544 */
    r[4] = (unsigned char)r[4];
L_11856: /* 0x02711856, 6824 */
    fumu_sub(c, r[4], 0x00000002u);
L_11858: /* 0x02711858, 1b04 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_11860; }
    goto L_1185c;
L_1185a: /* 0x0271185a, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_1185c: /* 0x0271185c, 4cc4 */
    r[4] = fumu_load16(c->sp + 0x00000018u);
L_1185e: /* 0x0271185e, 1e03 */
    goto L_11864;
L_11860: /* 0x02711860, 1a05 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_1186a; }
L_11862: /* 0x02711862, 4cd4 */
    r[4] = fumu_load16(c->sp + 0x0000001au);
L_11864: /* 0x02711868, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1186a: /* 0x0271186a, 8007 */
    c->sp += 28;
L_1186c: /* 0x0271186c, 0240 */
    fumu_popn(c, 0);
L_1186e: /* 0x0271186e, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x02711870u)) oracle_11870(c, 0x02711870u); return;
}
