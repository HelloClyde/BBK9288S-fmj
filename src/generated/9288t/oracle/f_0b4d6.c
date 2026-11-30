#include "functions.h"

/* Original 0x0270b4d6: apply_equipment_and_consumable_effects */
void oracle_0b4d6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270b4d6u: goto L_0b4d6;
    case 0x0270b54au: goto L_0b54a;
    case 0x0270b56cu: goto L_0b56c;
    case 0x0270b580u: goto L_0b580;
    case 0x0270b5cau: goto L_0b5ca;
    case 0x0270b5d2u: goto L_0b5d2;
    case 0x0270b5f4u: goto L_0b5f4;
    case 0x0270b614u: goto L_0b614;
    default: fumu_fault(entry); return;
    }
L_0b4d6: /* 0x0270b4d6, 0203 */
    fumu_pushn(c, 3);
L_0b4d8: /* 0x0270b4d8, 8404 */
    c->sp -= 16;
L_0b4da: /* 0x0270b4da, 2e7a */
    r[10] = r[7];
L_0b4dc: /* 0x0270b4dc, 2e81 */
    r[1] = r[8];
L_0b4de: /* 0x0270b4de, 2e92 */
    r[2] = r[9];
L_0b4e0: /* 0x0270b4e4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0b4e6: /* 0x0270b4e6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0b4e8: /* 0x0270b4ea, 1ba8 */
    condition = fumu_condition(c, 13);
    r[11] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0b63a; }
    goto L_0b4ee;
L_0b4ec: /* 0x0270b4ec, a56b */
    r[11] = (unsigned char)r[6];
L_0b4ee: /* 0x0270b4ee, 2e49 */
    r[9] = r[4];
L_0b4f0: /* 0x0270b4f0, a410 */
    r[0] = c->sp;
L_0b4f2: /* 0x0270b4f2, 6080 */
    r[0] = fumu_add(c, r[0], 0x00000008u);
L_0b4f4: /* 0x0270b4f4, a415 */
    r[5] = c->sp;
L_0b4f6: /* 0x0270b4f6, 2295 */
    r[5] = fumu_add(c, r[5], r[9]);
L_0b4f8: /* 0x0270b4f8, 2e96 */
    r[6] = r[9];
L_0b4fa: /* 0x0270b4fc, 73e6 */
    r[6] = r[6] & 0x000000feu; fumu_nz(c, r[6]);
L_0b4fe: /* 0x0270b4fe, 2e67 */
    r[7] = r[6];
L_0b500: /* 0x0270b500, 22a7 */
    r[7] = fumu_add(c, r[7], r[10]);
L_0b502: /* 0x0270b502, 2c74 */
    r[4] = fumu_load16(r[7] + 0x00000000u);
L_0b504: /* 0x0270b504, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_0b506: /* 0x0270b506, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0b508: /* 0x0270b508, 2e98 */
    r[8] = r[9];
L_0b50a: /* 0x0270b50a, 6018 */
    r[8] = fumu_add(c, r[8], 0x00000001u);
L_0b50c: /* 0x0270b50c, a415 */
    r[5] = c->sp;
L_0b50e: /* 0x0270b50e, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_0b510: /* 0x0270b510, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000000u);
L_0b512: /* 0x0270b512, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0b514: /* 0x0270b514, 2e05 */
    r[5] = r[0];
L_0b516: /* 0x0270b516, 2295 */
    r[5] = fumu_add(c, r[5], r[9]);
L_0b518: /* 0x0270b518, 2216 */
    r[6] = fumu_add(c, r[6], r[1]);
L_0b51a: /* 0x0270b51a, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000000u);
L_0b51c: /* 0x0270b51c, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_0b51e: /* 0x0270b51e, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0b520: /* 0x0270b520, 2e05 */
    r[5] = r[0];
L_0b522: /* 0x0270b522, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_0b524: /* 0x0270b524, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000000u);
L_0b526: /* 0x0270b526, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0b528: /* 0x0270b528, 2e94 */
    r[4] = r[9];
L_0b52a: /* 0x0270b52a, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_0b52c: /* 0x0270b52c, a549 */
    r[9] = (unsigned char)r[4];
L_0b52e: /* 0x0270b52e, 6879 */
    fumu_sub(c, r[9], 0x00000007u);
L_0b530: /* 0x0270b530, 17e2 */
    condition = fumu_condition(c, 11);
    r[4] = r[11]; /* delay slot */
    if (condition) { goto L_0b4f4; }
    goto L_0b534;
L_0b532: /* 0x0270b532, 2eb4 */
    r[4] = r[11];
L_0b534: /* 0x0270b534, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0b536: /* 0x0270b536, 68b4 */
    fumu_sub(c, r[4], 0x0000000bu);
L_0b538: /* 0x0270b53a, 116f */
    condition = fumu_condition(c, 8);
    r[4] = r[4] << 2; fumu_nz(c, r[4]); /* delay slot */
    if (condition) { goto L_0b618; }
    goto L_0b53e;
L_0b53c: /* 0x0270b53c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0b53e: /* 0x0270b542, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027179ecu);
L_0b544: /* 0x0270b544, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b546: /* 0x0270b546, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0b548: /* 0x0270b548, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270b4d6u: goto L_0b4d6;
    case 0x0270b54au: goto L_0b54a;
    case 0x0270b56cu: goto L_0b56c;
    case 0x0270b580u: goto L_0b580;
    case 0x0270b5cau: goto L_0b5ca;
    case 0x0270b5d2u: goto L_0b5d2;
    case 0x0270b5f4u: goto L_0b5f4;
    case 0x0270b614u: goto L_0b614;
    default: fumu_dispatch(c, target); return;
    }
L_0b54a: /* 0x0270b54a, 4424 */
    r[4] = fumu_load8(c->sp + 0x00000002u);
L_0b54c: /* 0x0270b54e, 2c25 */
    r[5] = fumu_load16(r[2] + 0x0000000eu);
L_0b550: /* 0x0270b550, 2645 */
    r[5] = fumu_sub(c, r[5], r[4]);
L_0b552: /* 0x0270b552, a416 */
    r[6] = c->sp;
L_0b554: /* 0x0270b554, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0b556: /* 0x0270b558, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000002u);
L_0b55a: /* 0x0270b55a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b55c: /* 0x0270b55e, 3824 */
    fumu_store16(r[2] + 0x0000000eu, r[4]);
L_0b560: /* 0x0270b562, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000007u);
L_0b564: /* 0x0270b566, 3424 */
    fumu_store8(r[2] + 0x00000002u, r[4]);
L_0b568: /* 0x0270b568, 1f5c */
    r[3] = 0x00000000u; /* delay slot */
    goto L_0b620;
L_0b56a: /* 0x0270b56a, 6c03 */
    r[3] = 0x00000000u;
L_0b56c: /* 0x0270b56c, 4434 */
    r[4] = fumu_load8(c->sp + 0x00000003u);
L_0b56e: /* 0x0270b570, 2c25 */
    r[5] = fumu_load16(r[2] + 0x00000010u);
L_0b572: /* 0x0270b572, 2645 */
    r[5] = fumu_sub(c, r[5], r[4]);
L_0b574: /* 0x0270b574, 44b4 */
    r[4] = fumu_load8(c->sp + 0x0000000bu);
L_0b576: /* 0x0270b576, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b578: /* 0x0270b57a, 3824 */
    fumu_store16(r[2] + 0x00000010u, r[4]);
L_0b57c: /* 0x0270b57c, 1f52 */
    r[3] = 0x00000001u; /* delay slot */
    goto L_0b620;
L_0b57e: /* 0x0270b57e, 6c13 */
    r[3] = 0x00000001u;
L_0b580: /* 0x0270b580, 6c23 */
    r[3] = 0x00000002u;
L_0b582: /* 0x0270b582, 2e20 */
    r[0] = r[2];
L_0b584: /* 0x0270b584, 6040 */
    r[0] = fumu_add(c, r[0], 0x00000004u);
L_0b586: /* 0x0270b586, 2e06 */
    r[6] = r[0];
L_0b588: /* 0x0270b588, 4407 */
    r[7] = fumu_load8(c->sp + 0x00000000u);
L_0b58a: /* 0x0270b58e, 1def */
    fumu_push(c, 0x0270b592u);
    r[8] = 0x00000000u; /* delay slot */
    oracle_0b76c(c, 0x0270b76cu);
    goto L_0b592;
L_0b590: /* 0x0270b590, 6c08 */
    r[8] = 0x00000000u;
L_0b592: /* 0x0270b592, a411 */
    r[1] = c->sp;
L_0b594: /* 0x0270b594, 6081 */
    r[1] = fumu_add(c, r[1], 0x00000008u);
L_0b596: /* 0x0270b596, 2e06 */
    r[6] = r[0];
L_0b598: /* 0x0270b598, 4487 */
    r[7] = fumu_load8(c->sp + 0x00000008u);
L_0b59a: /* 0x0270b59e, 1de7 */
    fumu_push(c, 0x0270b5a2u);
    r[8] = 0x00000001u; /* delay slot */
    oracle_0b76c(c, 0x0270b76cu);
    goto L_0b5a2;
L_0b5a0: /* 0x0270b5a0, 6c18 */
    r[8] = 0x00000001u;
L_0b5a2: /* 0x0270b5a2, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_0b5a4: /* 0x0270b5a4, 2e06 */
    r[6] = r[0];
L_0b5a6: /* 0x0270b5a6, 4417 */
    r[7] = fumu_load8(c->sp + 0x00000001u);
L_0b5a8: /* 0x0270b5ac, 1de0 */
    fumu_push(c, 0x0270b5b0u);
    r[8] = 0x00000000u; /* delay slot */
    oracle_0b76c(c, 0x0270b76cu);
    goto L_0b5b0;
L_0b5ae: /* 0x0270b5ae, 6c08 */
    r[8] = 0x00000000u;
L_0b5b0: /* 0x0270b5b0, 2e06 */
    r[6] = r[0];
L_0b5b2: /* 0x0270b5b4, 2417 */
    r[7] = fumu_load8(r[1] + 0x00000001u);
L_0b5b6: /* 0x0270b5ba, 1dd9 */
    fumu_push(c, 0x0270b5beu);
    r[8] = 0x00000001u; /* delay slot */
    oracle_0b76c(c, 0x0270b76cu);
    goto L_0b5be;
L_0b5bc: /* 0x0270b5bc, 6c18 */
    r[8] = 0x00000001u;
L_0b5be: /* 0x0270b5c0, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000007u);
L_0b5c2: /* 0x0270b5c4, 3424 */
    fumu_store8(r[2] + 0x00000003u, r[4]);
L_0b5c6: /* 0x0270b5c6, 1f2e */
    r[6] = r[3]; /* delay slot */
    goto L_0b622;
L_0b5c8: /* 0x0270b5c8, 2e36 */
    r[6] = r[3];
L_0b5ca: /* 0x0270b5cc, 6ff3 */
    r[3] = 0x000000ffu;
L_0b5ce: /* 0x0270b5ce, 1f2a */
    r[6] = r[3]; /* delay slot */
    goto L_0b622;
L_0b5d0: /* 0x0270b5d0, 2e36 */
    r[6] = r[3];
L_0b5d2: /* 0x0270b5d4, 6ff3 */
    r[3] = 0x000000ffu;
L_0b5d6: /* 0x0270b5d8, 2c24 */
    r[4] = fumu_load16(r[2] + 0x00000008u);
L_0b5da: /* 0x0270b5da, 2c15 */
    r[5] = fumu_load16(r[1] + 0x00000000u);
L_0b5dc: /* 0x0270b5dc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b5de: /* 0x0270b5e0, 3824 */
    fumu_store16(r[2] + 0x00000008u, r[4]);
L_0b5e2: /* 0x0270b5e4, 2c24 */
    r[4] = fumu_load16(r[2] + 0x0000000cu);
L_0b5e6: /* 0x0270b5e8, 2c15 */
    r[5] = fumu_load16(r[1] + 0x00000002u);
L_0b5ea: /* 0x0270b5ea, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0b5ec: /* 0x0270b5ee, 3824 */
    fumu_store16(r[2] + 0x0000000cu, r[4]);
L_0b5f0: /* 0x0270b5f0, 1f19 */
    r[6] = r[3]; /* delay slot */
    goto L_0b622;
L_0b5f2: /* 0x0270b5f2, 2e36 */
    r[6] = r[3];
L_0b5f4: /* 0x0270b5f6, 6ff3 */
    r[3] = 0x000000ffu;
L_0b5f8: /* 0x0270b5fa, 2c24 */
    r[4] = fumu_load16(r[2] + 0x00000006u);
L_0b5fc: /* 0x0270b5fc, 4486 */
    r[6] = fumu_load8(c->sp + 0x00000008u);
L_0b5fe: /* 0x0270b5fe, aa64 */
    fumu_multiply(c, r[4], r[6], 2);
L_0b600: /* 0x0270b600, a426 */
    r[6] = c->alr;
L_0b602: /* 0x0270b604, 6e47 */
    r[7] = 0x00000064u;
L_0b606: /* 0x0270b60a, 1c5f */
    fumu_push(c, 0x0270b60cu);
    oracle_162c8(c, 0x027162c8u);
L_0b60c: /* 0x0270b60e, 3824 */
    fumu_store16(r[2] + 0x00000008u, r[4]);
L_0b610: /* 0x0270b610, 1f09 */
    r[6] = r[3]; /* delay slot */
    goto L_0b622;
L_0b612: /* 0x0270b612, 2e36 */
    r[6] = r[3];
L_0b614: /* 0x0270b614, 1f06 */
    r[3] = 0x00000003u; /* delay slot */
    goto L_0b620;
L_0b616: /* 0x0270b616, 6c33 */
    r[3] = 0x00000003u;
L_0b618: /* 0x0270b618, 6ce4 */
    r[4] = 0x0000000eu;
L_0b61a: /* 0x0270b61e, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0b620: /* 0x0270b620, 2e36 */
    r[6] = r[3];
L_0b622: /* 0x0270b622, a417 */
    r[7] = c->sp;
L_0b624: /* 0x0270b624, a418 */
    r[8] = c->sp;
L_0b626: /* 0x0270b626, 6088 */
    r[8] = fumu_add(c, r[8], 0x00000008u);
L_0b628: /* 0x0270b62c, 1d0a */
    fumu_push(c, 0x0270b630u);
    r[9] = r[2]; /* delay slot */
    oracle_0b640(c, 0x0270b640u);
    goto L_0b630;
L_0b62e: /* 0x0270b62e, 2e29 */
    r[9] = r[2];
L_0b630: /* 0x0270b630, 2e26 */
    r[6] = r[2];
L_0b632: /* 0x0270b636, 1db8 */
    fumu_push(c, 0x0270b63au);
    r[7] = 0x00000001u; /* delay slot */
    oracle_0b7a6(c, 0x0270b7a6u);
    goto L_0b63a;
L_0b638: /* 0x0270b638, 6c17 */
    r[7] = 0x00000001u;
L_0b63a: /* 0x0270b63a, 8004 */
    c->sp += 16;
L_0b63c: /* 0x0270b63c, 0243 */
    fumu_popn(c, 3);
L_0b63e: /* 0x0270b63e, 0640 */
    c->sp += 4;
    return;
    oracle_0b640(c, 0x0270b640u); return;
}
