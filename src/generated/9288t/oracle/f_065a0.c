#include "functions.h"

/* Original 0x027065a0: 存档文件 / save_actor_file */
void oracle_065a0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027065a0u: goto L_065a0;
    default: fumu_fault(entry); return;
    }
L_065a0: /* 0x027065a0, 0202 */
    fumu_pushn(c, 2);
L_065a2: /* 0x027065a2, 841b */
    c->sp -= 108;
L_065a4: /* 0x027065a8, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_065aa: /* 0x027065aa, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_065ac: /* 0x027065ac, 1b64 */
    condition = fumu_condition(c, 13);
    r[1] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_06674; }
    goto L_065b0;
L_065ae: /* 0x027065ae, a561 */
    r[1] = (unsigned char)r[6];
L_065b0: /* 0x027065b0, 2e14 */
    r[4] = r[1];
L_065b2: /* 0x027065b2, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_065b4: /* 0x027065b4, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_065b6: /* 0x027065b6, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_065b8: /* 0x027065bc, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_065be: /* 0x027065be, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_065c0: /* 0x027065c2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_065c4: /* 0x027065c4, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_065c6: /* 0x027065c6, 1958 */
    condition = fumu_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_06676; }
    goto L_065ca;
L_065c8: /* 0x027065c8, 6c07 */
    r[7] = 0x00000000u;
L_065ca: /* 0x027065ca, a416 */
    r[6] = c->sp;
L_065cc: /* 0x027065d0, 1d3a */
    fumu_push(c, 0x027065d4u);
    r[8] = 0x00000019u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_065d4;
L_065d2: /* 0x027065d2, 6d98 */
    r[8] = 0x00000019u;
L_065d4: /* 0x027065d8, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716764u);
L_065da: /* 0x027065de, 1c12 */
    fumu_push(c, 0x027065e0u);
    oracle_15602(c, 0x02715602u);
L_065e0: /* 0x027065e0, a416 */
    r[6] = c->sp;
L_065e2: /* 0x027065e6, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716764u);
L_065e8: /* 0x027065ec, 1d1e */
    fumu_push(c, 0x027065f0u);
    r[0] = (unsigned char)r[4]; /* delay slot */
    oracle_15628(c, 0x02715628u);
    goto L_065f0;
L_065ee: /* 0x027065ee, a540 */
    r[0] = (unsigned char)r[4];
L_065f0: /* 0x027065f0, a415 */
    r[5] = c->sp;
L_065f2: /* 0x027065f2, 2205 */
    r[5] = fumu_add(c, r[5], r[0]);
L_065f4: /* 0x027065f4, 2e14 */
    r[4] = r[1];
L_065f6: /* 0x027065f6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_065f8: /* 0x027065f8, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_065fa: /* 0x027065fa, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_065fc: /* 0x02706600, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_06602: /* 0x02706602, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_06604: /* 0x02706606, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_06608: /* 0x02706608, 6304 */
    r[4] = fumu_add(c, r[4], 0x00000030u);
L_0660a: /* 0x0270660a, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0660c: /* 0x0270660c, a416 */
    r[6] = c->sp;
L_0660e: /* 0x02706612, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717438u);
L_06614: /* 0x02706618, 1ceb */
    fumu_push(c, 0x0270661au);
    oracle_155ee(c, 0x027155eeu);
L_0661a: /* 0x0270661e, 1cf7 */
    fumu_push(c, 0x02706620u);
    oracle_0e40c(c, 0x0270e40cu);
L_06620: /* 0x02706620, a542 */
    r[2] = (unsigned char)r[4];
L_06622: /* 0x02706626, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_06628: /* 0x02706628, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0662a: /* 0x0270662a, a416 */
    r[6] = c->sp;
L_0662c: /* 0x02706630, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717440u);
L_06632: /* 0x02706632, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02706634u);
    fumu_indirect_call(c, target);
L_06634: /* 0x02706634, 2e40 */
    r[0] = r[4];
L_06636: /* 0x02706636, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_06638: /* 0x02706638, 191f */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_06676; }
    goto L_0663c;
L_0663a: /* 0x0270663a, 6c04 */
    r[4] = 0x00000000u;
L_0663c: /* 0x02706640, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027167d4u);
L_06642: /* 0x02706646, 1ddd */
    fumu_push(c, 0x0270664au);
    r[6] = r[1]; /* delay slot */
    oracle_0e400(c, 0x0270e400u);
    goto L_0664a;
L_06648: /* 0x02706648, 2e16 */
    r[6] = r[1];
L_0664a: /* 0x0270664a, 2e06 */
    r[6] = r[0];
L_0664c: /* 0x0270664c, 6c07 */
    r[7] = 0x00000000u;
L_0664e: /* 0x02706652, 1db5 */
    fumu_push(c, 0x02706656u);
    r[8] = r[7]; /* delay slot */
    oracle_13dbc(c, 0x02713dbcu);
    goto L_06656;
L_06654: /* 0x02706654, 2e78 */
    r[8] = r[7];
L_06656: /* 0x0270665a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027167d4u);
L_0665c: /* 0x0270665c, 6c17 */
    r[7] = 0x00000001u;
L_0665e: /* 0x0270665e, 2e28 */
    r[8] = r[2];
L_06660: /* 0x02706664, 1dca */
    fumu_push(c, 0x02706668u);
    r[9] = r[0]; /* delay slot */
    oracle_13df8(c, 0x02713df8u);
    goto L_06668;
L_06666: /* 0x02706666, 2e09 */
    r[9] = r[0];
L_06668: /* 0x0270666c, 1dd7 */
    fumu_push(c, 0x02706670u);
    r[6] = r[0]; /* delay slot */
    oracle_13e1a(c, 0x02713e1au);
    goto L_06670;
L_0666e: /* 0x0270666e, 2e06 */
    r[6] = r[0];
L_06670: /* 0x02706670, 1f03 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_06676;
L_06672: /* 0x02706672, 6c14 */
    r[4] = 0x00000001u;
L_06674: /* 0x02706674, 6c04 */
    r[4] = 0x00000000u;
L_06676: /* 0x02706676, 801b */
    c->sp += 108;
L_06678: /* 0x02706678, 0242 */
    fumu_popn(c, 2);
L_0667a: /* 0x0270667a, 0640 */
    c->sp += 4;
    return;
    oracle_0667c(c, 0x0270667cu); return;
}
