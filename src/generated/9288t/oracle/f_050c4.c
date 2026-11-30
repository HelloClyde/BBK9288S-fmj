#include "functions.h"

/* Original 0x027050c4: 消息与交互 / show_battle_change_sequence */
void oracle_050c4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027050c4u: goto L_050c4;
    default: fumu_fault(entry); return;
    }
L_050c4: /* 0x027050c4, 0203 */
    fumu_pushn(c, 3);
L_050c6: /* 0x027050c6, 8407 */
    c->sp -= 28;
L_050c8: /* 0x027050c8, 5c27 */
    fumu_store32(c->sp + 0x00000008u, r[7]);
L_050ca: /* 0x027050ca, a566 */
    r[6] = (unsigned char)r[6];
L_050cc: /* 0x027050cc, 5c16 */
    fumu_store32(c->sp + 0x00000004u, r[6]);
L_050ce: /* 0x027050ce, a583 */
    r[3] = (unsigned char)r[8];
L_050d0: /* 0x027050d0, 4704 */
    r[4] = fumu_load8(c->sp + 0x00000030u);
L_050d2: /* 0x027050d2, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_050d4: /* 0x027050d8, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_050da: /* 0x027050da, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_050dc: /* 0x027050dc, 1906 */
    condition = fumu_condition(c, 12);
    r[2] = (unsigned char)r[9]; /* delay slot */
    if (condition) { goto L_050e8; }
    goto L_050e0;
L_050de: /* 0x027050de, a592 */
    r[2] = (unsigned char)r[9];
L_050e0: /* 0x027050e2, 6ff4 */
    r[4] = 0x000000ffu;
L_050e4: /* 0x027050e6, 1ec5 */
    goto L_05270;
L_050e8: /* 0x027050e8, 6c05 */
    r[5] = 0x00000000u;
L_050ea: /* 0x027050ea, 5c65 */
    fumu_store32(c->sp + 0x00000018u, r[5]);
L_050ec: /* 0x027050ec, 5c55 */
    fumu_store32(c->sp + 0x00000014u, r[5]);
L_050ee: /* 0x027050ee, 5c45 */
    fumu_store32(c->sp + 0x00000010u, r[5]);
L_050f0: /* 0x027050f0, 2e56 */
    r[6] = r[5];
L_050f2: /* 0x027050f4, 6aa3 */
    fumu_sub(c, r[3], 0x000000aau);
L_050f6: /* 0x027050f6, 1b10 */
    condition = fumu_condition(c, 13);
    r[7] = r[5]; /* delay slot */
    if (condition) { goto L_05116; }
    goto L_050fa;
L_050f8: /* 0x027050f8, 2e57 */
    r[7] = r[5];
L_050fa: /* 0x027050fa, 6822 */
    fumu_sub(c, r[2], 0x00000002u);
L_050fc: /* 0x027050fc, 1b08 */
    condition = fumu_condition(c, 13);
    r[5] = 0x00000003u; /* delay slot */
    if (condition) { goto L_0510c; }
    goto L_05100;
L_050fe: /* 0x027050fe, 6c35 */
    r[5] = 0x00000003u;
L_05100: /* 0x02705100, 6c34 */
    r[4] = 0x00000003u;
L_05102: /* 0x02705102, 5c54 */
    fumu_store32(c->sp + 0x00000014u, r[4]);
L_05104: /* 0x02705108, 24f7 */
    r[7] = fumu_load8(r[15] + 0x02717423u);
L_0510a: /* 0x0270510a, 1e14 */
    goto L_05132;
L_0510c: /* 0x0270510c, 5c55 */
    fumu_store32(c->sp + 0x00000014u, r[5]);
L_0510e: /* 0x02705112, 24f6 */
    r[6] = fumu_load8(r[15] + 0x02717423u);
L_05114: /* 0x02705114, 1e0f */
    goto L_05132;
L_05116: /* 0x02705116, 6822 */
    fumu_sub(c, r[2], 0x00000002u);
L_05118: /* 0x02705118, 1b08 */
    condition = fumu_condition(c, 13);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_05128; }
    goto L_0511c;
L_0511a: /* 0x0270511a, 2e34 */
    r[4] = r[3];
L_0511c: /* 0x02705120, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717420u);
L_05122: /* 0x02705122, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05124: /* 0x02705124, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000000u);
L_05126: /* 0x02705126, 1e06 */
    goto L_05132;
L_05128: /* 0x0270512c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717420u);
L_0512e: /* 0x0270512e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05130: /* 0x02705130, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000000u);
L_05132: /* 0x02705136, 1c96 */
    fumu_push(c, 0x02705138u);
    oracle_05462(c, 0x02705462u);
L_05138: /* 0x0270513c, 1caf */
    fumu_push(c, 0x0270513eu);
    oracle_0349a(c, 0x0270349au);
L_0513e: /* 0x0270513e, 5016 */
    r[6] = fumu_load32(c->sp + 0x00000004u);
L_05140: /* 0x02705140, 2e37 */
    r[7] = r[3];
L_05142: /* 0x02705146, 1d45 */
    fumu_push(c, 0x0270514au);
    r[8] = r[2]; /* delay slot */
    oracle_055d0(c, 0x027055d0u);
    goto L_0514a;
L_05148: /* 0x02705148, 2e28 */
    r[8] = r[2];
L_0514a: /* 0x0270514e, 1ca6 */
    fumu_push(c, 0x02705150u);
    oracle_0349a(c, 0x0270349au);
L_05150: /* 0x02705154, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_05156: /* 0x02705158, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_0515a: /* 0x0270515e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_05160: /* 0x02705160, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02705164u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_05164;
L_05162: /* 0x02705162, 6c17 */
    r[7] = 0x00000001u;
L_05164: /* 0x02705168, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0516a: /* 0x0270516c, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_0516e: /* 0x02705172, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_05174: /* 0x02705174, 6c17 */
    r[7] = 0x00000001u;
L_05176: /* 0x02705176, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270517au);
    r[8] = r[7]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0517a;
L_05178: /* 0x02705178, 2e78 */
    r[8] = r[7];
L_0517a: /* 0x0270517a, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_0517c: /* 0x0270517c, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_0517e: /* 0x0270517e, 1062 */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_05242; }
L_05180: /* 0x02705182, 6aa3 */
    fumu_sub(c, r[3], 0x000000aau);
L_05184: /* 0x02705184, 1b2e */
    condition = fumu_condition(c, 13);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_051e0; }
    goto L_05188;
L_05186: /* 0x02705186, 6c00 */
    r[0] = 0x00000000u;
L_05188: /* 0x02705188, 5055 */
    r[5] = fumu_load32(c->sp + 0x00000014u);
L_0518a: /* 0x0270518a, 2a50 */
    fumu_sub(c, r[0], r[5]);
L_0518c: /* 0x0270518c, 1238 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_051fc; }
L_0518e: /* 0x0270518e, 5041 */
    r[1] = fumu_load32(c->sp + 0x00000010u);
L_05190: /* 0x02705190, 8c11 */
    r[1] = r[1] << 1; fumu_nz(c, r[1]);
L_05192: /* 0x02705192, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_05194: /* 0x02705194, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05196: /* 0x02705196, 1905 */
    condition = fumu_condition(c, 12);
    r[4] = (unsigned char)r[1]; /* delay slot */
    if (condition) { goto L_051a0; }
    goto L_0519a;
L_05198: /* 0x02705198, a514 */
    r[4] = (unsigned char)r[1];
L_0519a: /* 0x0270519a, 5025 */
    r[5] = fumu_load32(c->sp + 0x00000008u);
L_0519c: /* 0x0270519c, 2c57 */
    r[7] = fumu_load16(r[5] + 0x00000000u);
L_0519e: /* 0x0270519e, 1e07 */
    goto L_051ac;
L_051a0: /* 0x027051a0, 2e04 */
    r[4] = r[0];
L_051a2: /* 0x027051a2, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_051a4: /* 0x027051a4, 5025 */
    r[5] = fumu_load32(c->sp + 0x00000008u);
L_051a6: /* 0x027051a6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_051a8: /* 0x027051a8, 2c47 */
    r[7] = fumu_load16(r[4] + 0x00000000u);
L_051aa: /* 0x027051aa, a514 */
    r[4] = (unsigned char)r[1];
L_051ac: /* 0x027051ac, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_051ae: /* 0x027051ae, 5016 */
    r[6] = fumu_load32(c->sp + 0x00000004u);
L_051b0: /* 0x027051b0, 2e08 */
    r[8] = r[0];
L_051b2: /* 0x027051b6, 1d60 */
    fumu_push(c, 0x027051bau);
    r[9] = r[2]; /* delay slot */
    oracle_05276(c, 0x02705276u);
    goto L_051ba;
L_051b8: /* 0x027051b8, 2e29 */
    r[9] = r[2];
L_051ba: /* 0x027051ba, a544 */
    r[4] = (unsigned char)r[4];
L_051bc: /* 0x027051bc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_051be: /* 0x027051be, 190b */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_051d4; }
    goto L_051c2;
L_051c0: /* 0x027051c0, 2e04 */
    r[4] = r[0];
L_051c2: /* 0x027051c2, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_051c4: /* 0x027051c4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_051c6: /* 0x027051c6, 1b07 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_051d4; }
    goto L_051ca;
L_051c8: /* 0x027051c8, 2e04 */
    r[4] = r[0];
L_051ca: /* 0x027051ca, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_051cc: /* 0x027051cc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_051ce: /* 0x027051ce, a544 */
    r[4] = (unsigned char)r[4];
L_051d0: /* 0x027051d0, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_051d2: /* 0x027051d2, 2e04 */
    r[4] = r[0];
L_051d4: /* 0x027051d4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_051d6: /* 0x027051d6, a540 */
    r[0] = (unsigned char)r[4];
L_051d8: /* 0x027051d8, 5055 */
    r[5] = fumu_load32(c->sp + 0x00000014u);
L_051da: /* 0x027051da, 2a50 */
    fumu_sub(c, r[0], r[5]);
L_051dc: /* 0x027051dc, 14db */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_05192; }
L_051de: /* 0x027051de, 1e0f */
    goto L_051fc;
L_051e0: /* 0x027051e0, 5024 */
    r[4] = fumu_load32(c->sp + 0x00000008u);
L_051e2: /* 0x027051e2, 2c47 */
    r[7] = fumu_load16(r[4] + 0x00000000u);
L_051e4: /* 0x027051e4, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_051e6: /* 0x027051e6, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_051e8: /* 0x027051e8, a544 */
    r[4] = (unsigned char)r[4];
L_051ea: /* 0x027051ea, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_051ec: /* 0x027051ec, 5016 */
    r[6] = fumu_load32(c->sp + 0x00000004u);
L_051ee: /* 0x027051ee, 2e38 */
    r[8] = r[3];
L_051f0: /* 0x027051f4, 1d41 */
    fumu_push(c, 0x027051f8u);
    r[9] = r[2]; /* delay slot */
    oracle_05276(c, 0x02705276u);
    goto L_051f8;
L_051f6: /* 0x027051f6, 2e29 */
    r[9] = r[2];
L_051f8: /* 0x027051f8, 6c15 */
    r[5] = 0x00000001u;
L_051fa: /* 0x027051fa, 5c65 */
    fumu_store32(c->sp + 0x00000018u, r[5]);
L_051fc: /* 0x02705200, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_05202: /* 0x02705206, 1d58 */
    fumu_push(c, 0x0270520au);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_0520a;
L_05208: /* 0x02705208, 6c07 */
    r[7] = 0x00000000u;
L_0520a: /* 0x0270520a, 6c56 */
    r[6] = 0x00000005u;
L_0520c: /* 0x02705210, 1dd9 */
    fumu_push(c, 0x02705214u);
    r[7] = 0x00000001u; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_05214;
L_05212: /* 0x02705212, 6c17 */
    r[7] = 0x00000001u;
L_05214: /* 0x02705218, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0521a: /* 0x0270521a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0521c: /* 0x0270521e, 1a61 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_050e0; }
L_05220: /* 0x02705224, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_05226: /* 0x0270522a, 30f7 */
    r[7] = fumu_load32(r[15] + 0x027167bcu);
L_0522c: /* 0x0270522e, 6c08 */
    r[8] = 0x00004b00u;
L_05230: /* 0x02705234, 1c00 */
    fumu_push(c, 0x02705236u);
    oracle_15634(c, 0x02715634u);
L_05236: /* 0x02705236, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_05238: /* 0x02705238, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0523a: /* 0x0270523a, a544 */
    r[4] = (unsigned char)r[4];
L_0523c: /* 0x0270523c, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_0523e: /* 0x0270523e, 6854 */
    fumu_sub(c, r[4], 0x00000005u);
L_05240: /* 0x02705240, 16a0 */
    condition = fumu_condition(c, 11);
    if (condition) { goto L_05180; }
L_05242: /* 0x02705246, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_05248: /* 0x0270524a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001b0u);
L_0524c: /* 0x02705250, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_05252: /* 0x02705252, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02705256u);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_05256;
L_05254: /* 0x02705254, 6c17 */
    r[7] = 0x00000001u;
L_05256: /* 0x0270525a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0525c: /* 0x0270525e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000001acu);
L_05260: /* 0x02705264, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_05266: /* 0x02705268, 6c88 */
    r[8] = 0x000000c8u;
L_0526a: /* 0x0270526a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270526eu);
    r[7] = 0x00000001u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0526e;
L_0526c: /* 0x0270526c, 6c17 */
    r[7] = 0x00000001u;
L_0526e: /* 0x0270526e, 5064 */
    r[4] = fumu_load32(c->sp + 0x00000018u);
L_05270: /* 0x02705270, 8007 */
    c->sp += 28;
L_05272: /* 0x02705272, 0243 */
    fumu_popn(c, 3);
L_05274: /* 0x02705274, 0640 */
    c->sp += 4;
    return;
    oracle_05276(c, 0x02705276u); return;
}
