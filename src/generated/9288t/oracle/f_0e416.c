#include "functions.h"

/* Original 0x0270e416: 地图 / 处理地图消息和移动 */
void oracle_0e416(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270e416u: goto L_0e416;
    default: fumu_fault(entry); return;
    }
L_0e416: /* 0x0270e416, 0202 */
    fumu_pushn(c, 2);
L_0e418: /* 0x0270e418, 8405 */
    c->sp -= 20;
L_0e41a: /* 0x0270e41e, 24f6 */
    r[6] = fumu_load8(r[15] + 0x0271675cu);
L_0e420: /* 0x0270e420, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0e422: /* 0x0270e424, 1b9c */
    condition = fumu_condition(c, 13);
    r[1] = r[6]; /* delay slot */
    if (condition) { goto L_0e55c; }
    goto L_0e428;
L_0e426: /* 0x0270e426, 2e61 */
    r[1] = r[6];
L_0e428: /* 0x0270e428, 2e10 */
    r[0] = r[1];
L_0e42a: /* 0x0270e42a, 5501 */
    fumu_store8(c->sp + 0x00000010u, r[1]);
L_0e42c: /* 0x0270e42c, 2e04 */
    r[4] = r[0];
L_0e42e: /* 0x0270e42e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e430: /* 0x0270e432, 1b95 */
    condition = fumu_condition(c, 13);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0e55c; }
    goto L_0e436;
L_0e434: /* 0x0270e434, 6c02 */
    r[2] = 0x00000000u;
L_0e436: /* 0x0270e436, a417 */
    r[7] = c->sp;
L_0e438: /* 0x0270e43c, 1d54 */
    fumu_push(c, 0x0270e440u);
    r[6] = 0x00000000u; /* delay slot */
    if (!fumu_host_game_call(c, FUMU_HOOK_get_map_message)) fumu_adapter_call(c, FUMU_HOOK_get_map_message);
    goto L_0e440;
L_0e43e: /* 0x0270e43e, 6c06 */
    r[6] = 0x00000000u;
L_0e440: /* 0x0270e440, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_0e442: /* 0x0270e444, 1886 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0e550; }
L_0e446: /* 0x0270e446, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_0e448: /* 0x0270e44a, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_0e44c: /* 0x0270e44c, 1a08 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0e45c; }
L_0e44e: /* 0x0270e450, 6fe4 */
    r[4] = 0x000000feu;
L_0e452: /* 0x0270e456, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0e458: /* 0x0270e45a, 1e81 */
    goto L_0e55c;
L_0e45c: /* 0x0270e460, 1c7c */
    fumu_push(c, 0x0270e462u);
    if (!fumu_host_game_call(c, 0x02706358u)) oracle_06358(c, 0x02706358u);
L_0e462: /* 0x0270e462, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_0e464: /* 0x0270e464, 6914 */
    fumu_sub(c, r[4], 0x00000011u);
L_0e466: /* 0x0270e466, 190a */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000011u); /* delay slot */
    if (condition) { goto L_0e47a; }
    goto L_0e46a;
L_0e468: /* 0x0270e468, 6914 */
    fumu_sub(c, r[4], 0x00000011u);
L_0e46a: /* 0x0270e46a, 0904 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_0e472; }
    goto L_0e46e;
L_0e46c: /* 0x0270e46c, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_0e46e: /* 0x0270e46e, 182e */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0e4ca; }
L_0e470: /* 0x0270e470, 1e70 */
    goto L_0e550;
L_0e472: /* 0x0270e474, 6844 */
    fumu_sub(c, r[4], 0x00000144u);
L_0e476: /* 0x0270e476, 1832 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0e4da; }
L_0e478: /* 0x0270e478, 1e6c */
    goto L_0e550;
L_0e47a: /* 0x0270e47a, 4844 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000008u);
L_0e47c: /* 0x0270e47e, 6a04 */
    fumu_sub(c, r[4], 0x00000020u);
L_0e480: /* 0x0270e480, 1a0b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0e496; }
L_0e482: /* 0x0270e486, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b3au);
L_0e488: /* 0x0270e488, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e48a: /* 0x0270e48a, 1b03 */
    condition = fumu_condition(c, 13);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0e490; }
    goto L_0e48e;
L_0e48c: /* 0x0270e48c, 6c05 */
    r[5] = 0x00000000u;
L_0e48e: /* 0x0270e48e, 6c15 */
    r[5] = 0x00000001u;
L_0e490: /* 0x0270e494, 34f5 */
    fumu_store8(r[15] + 0x02716b3au, r[5]);
L_0e496: /* 0x0270e496, 5502 */
    fumu_store8(c->sp + 0x00000010u, r[2]);
L_0e498: /* 0x0270e498, a416 */
    r[6] = c->sp;
L_0e49a: /* 0x0270e49a, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_0e49c: /* 0x0270e49c, 2e64 */
    r[4] = r[6];
L_0e49e: /* 0x0270e49e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0e4a0: /* 0x0270e4a0, 4485 */
    r[5] = fumu_load8(c->sp + 0x00000008u);
L_0e4a2: /* 0x0270e4a2, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_0e4a4: /* 0x0270e4a4, 2e04 */
    r[4] = r[0];
L_0e4a6: /* 0x0270e4a6, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0e4a8: /* 0x0270e4a8, a540 */
    r[0] = (unsigned char)r[4];
L_0e4aa: /* 0x0270e4aa, 6830 */
    fumu_sub(c, r[0], 0x00000003u);
L_0e4ac: /* 0x0270e4ac, 1a40 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0e52c; }
L_0e4ae: /* 0x0270e4b2, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717bc0u);
L_0e4b4: /* 0x0270e4b8, 1dab */
    fumu_push(c, 0x0270e4bcu);
    r[8] = r[0]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0271560eu)) oracle_1560e(c, 0x0271560eu);
    goto L_0e4bc;
L_0e4ba: /* 0x0270e4ba, 2e08 */
    r[8] = r[0];
L_0e4bc: /* 0x0270e4bc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e4be: /* 0x0270e4be, 1b37 */
    condition = fumu_condition(c, 13);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0e52c; }
    goto L_0e4c2;
L_0e4c0: /* 0x0270e4c0, 6c00 */
    r[0] = 0x00000000u;
L_0e4c2: /* 0x0270e4c6, 1cea */
    fumu_push(c, 0x0270e4c8u);
    if (!fumu_host_game_call(c, 0x0270f09au)) oracle_0f09a(c, 0x0270f09au);
L_0e4c8: /* 0x0270e4c8, 1e32 */
    goto L_0e52c;
L_0e4ca: /* 0x0270e4ca, 4845 */
    r[5] = (int)(short)fumu_load16(c->sp + 0x00000008u);
L_0e4cc: /* 0x0270e4cc, 4504 */
    r[4] = fumu_load8(c->sp + 0x00000010u);
L_0e4ce: /* 0x0270e4ce, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_0e4d0: /* 0x0270e4d0, 1a03 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0e4d6; }
L_0e4d2: /* 0x0270e4d2, 5502 */
    fumu_store8(c->sp + 0x00000010u, r[2]);
L_0e4d4: /* 0x0270e4d4, 1e03 */
    goto L_0e4da;
L_0e4d6: /* 0x0270e4d6, 4484 */
    r[4] = fumu_load8(c->sp + 0x00000008u);
L_0e4d8: /* 0x0270e4d8, 5504 */
    fumu_store8(c->sp + 0x00000010u, r[4]);
L_0e4da: /* 0x0270e4da, a416 */
    r[6] = c->sp;
L_0e4dc: /* 0x0270e4e0, 1d41 */
    fumu_push(c, 0x0270e4e4u);
    r[6] = fumu_add(c, r[6], 0x00000010u); /* delay slot */
    if (!fumu_host_game_call(c, FUMU_HOOK_walk_map_step)) fumu_adapter_call(c, FUMU_HOOK_walk_map_step);
    goto L_0e4e4;
L_0e4e2: /* 0x0270e4e2, 6106 */
    r[6] = fumu_add(c, r[6], 0x00000010u);
L_0e4e4: /* 0x0270e4e4, a541 */
    r[1] = (unsigned char)r[4];
L_0e4e6: /* 0x0270e4ea, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b34u);
L_0e4ec: /* 0x0270e4ee, 7604 */
    r[4] = r[4] | 0x00000060u; fumu_nz(c, r[4]);
L_0e4f0: /* 0x0270e4f4, 34f4 */
    fumu_store8(r[15] + 0x02716b34u, r[4]);
L_0e4f6: /* 0x0270e4fa, 1c99 */
    fumu_push(c, 0x0270e4fcu);
    if (!fumu_host_game_call(c, 0x0270ec2cu)) oracle_0ec2c(c, 0x0270ec2cu);
L_0e4fc: /* 0x0270e500, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b3eu);
L_0e502: /* 0x0270e502, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e504: /* 0x0270e504, 1814 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0e52c; }
L_0e506: /* 0x0270e50a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b3eu);
L_0e50c: /* 0x0270e50c, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0e50e: /* 0x0270e512, 38f4 */
    fumu_store16(r[15] + 0x02716b3eu, r[4]);
L_0e514: /* 0x0270e514, ad44 */
    r[4] = (unsigned short)r[4];
L_0e516: /* 0x0270e516, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e518: /* 0x0270e518, 1a0a */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0e52c; }
L_0e51a: /* 0x0270e51e, 38f4 */
    fumu_store16(r[15] + 0x02716b3eu, r[4]);
L_0e520: /* 0x0270e524, 24f6 */
    r[6] = fumu_load8(r[15] + 0x02716b3du);
L_0e526: /* 0x0270e52a, 1ca1 */
    fumu_push(c, 0x0270e52cu);
    if (!fumu_host_game_call(c, 0x0271126cu)) oracle_1126c(c, 0x0271126cu);
L_0e52c: /* 0x0270e530, 1cdf */
    fumu_push(c, 0x0270e532u);
    if (!fumu_host_game_call(c, 0x0270e8eeu)) oracle_0e8ee(c, 0x0270e8eeu);
L_0e532: /* 0x0270e536, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0e538: /* 0x0270e53c, 1dbd */
    fumu_push(c, 0x0270e540u);
    r[7] = 0x00000000u; /* delay slot */
    if (!fumu_host_game_call(c, 0x027142b6u)) oracle_142b6(c, 0x027142b6u);
    goto L_0e540;
L_0e53e: /* 0x0270e53e, 6c07 */
    r[7] = 0x00000000u;
L_0e540: /* 0x0270e540, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_0e542: /* 0x0270e542, 1807 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0e550; }
L_0e544: /* 0x0270e548, 1d92 */
    fumu_push(c, 0x0270e54cu);
    r[6] = r[1]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0271126cu)) oracle_1126c(c, 0x0271126cu);
    goto L_0e54c;
L_0e54a: /* 0x0270e54a, 2e16 */
    r[6] = r[1];
L_0e54c: /* 0x0270e54c, 5502 */
    fumu_store8(c->sp + 0x00000010u, r[2]);
L_0e54e: /* 0x0270e54e, 6c01 */
    r[1] = 0x00000000u;
L_0e550: /* 0x0270e554, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0e556: /* 0x0270e556, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e558: /* 0x0270e55a, 186e */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0e436; }
L_0e55c: /* 0x0270e55c, 8005 */
    c->sp += 20;
L_0e55e: /* 0x0270e55e, 0242 */
    fumu_popn(c, 2);
L_0e560: /* 0x0270e560, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x0270e562u)) oracle_0e562(c, 0x0270e562u); return;
}
