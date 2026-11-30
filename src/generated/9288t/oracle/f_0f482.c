#include "functions.h"

/* Original 0x0270f482: 战斗 / 经验与金钱奖励提示 */
void oracle_0f482(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270f482u: goto L_0f482;
    default: fumu_fault(entry); return;
    }
L_0f482: /* 0x0270f482, 0203 */
    fumu_pushn(c, 3);
L_0f484: /* 0x0270f484, 840f */
    c->sp -= 60;
L_0f486: /* 0x0270f48a, 24f3 */
    r[3] = fumu_load8(r[15] + 0x0271675cu);
L_0f48c: /* 0x0270f48c, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_0f48e: /* 0x0270f490, 1a97 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0f5be; }
L_0f492: /* 0x0270f492, a416 */
    r[6] = c->sp;
L_0f494: /* 0x0270f494, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f496: /* 0x0270f498, 6e88 */
    r[8] = 0x00000028u;
L_0f49a: /* 0x0270f49e, 1dd3 */
    fumu_push(c, 0x0270f4a2u);
    r[7] = r[3]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0f4a2;
L_0f4a0: /* 0x0270f4a0, 2e37 */
    r[7] = r[3];
L_0f4a2: /* 0x0270f4a2, a411 */
    r[1] = c->sp;
L_0f4a4: /* 0x0270f4a4, 6301 */
    r[1] = fumu_add(c, r[1], 0x00000030u);
L_0f4a6: /* 0x0270f4aa, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717c54u);
L_0f4ac: /* 0x0270f4ac, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0f4ae: /* 0x0270f4b2, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x027164a4u);
L_0f4b4: /* 0x0270f4b4, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0f4b6: /* 0x0270f4ba, 1d24 */
    fumu_push(c, 0x0270f4beu);
    r[6] = r[1]; /* delay slot */
    oracle_14702(c, 0x02714702u);
    goto L_0f4be;
L_0f4bc: /* 0x0270f4bc, 2e16 */
    r[6] = r[1];
L_0f4be: /* 0x0270f4c2, 1da0 */
    fumu_push(c, 0x0270f4c6u);
    r[6] = r[1]; /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_0f4c6;
L_0f4c4: /* 0x0270f4c4, 2e16 */
    r[6] = r[1];
L_0f4c6: /* 0x0270f4c6, a540 */
    r[0] = (unsigned char)r[4];
L_0f4c8: /* 0x0270f4c8, a416 */
    r[6] = c->sp;
L_0f4ca: /* 0x0270f4ca, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f4cc: /* 0x0270f4d0, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717c58u);
L_0f4d2: /* 0x0270f4d6, 1daf */
    fumu_push(c, 0x0270f4dau);
    r[8] = 0x00000009u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0f4da;
L_0f4d8: /* 0x0270f4d8, 6c98 */
    r[8] = 0x00000009u;
L_0f4da: /* 0x0270f4da, 6c57 */
    r[7] = 0x00000005u;
L_0f4dc: /* 0x0270f4dc, 2607 */
    r[7] = fumu_sub(c, r[7], r[0]);
L_0f4de: /* 0x0270f4de, a416 */
    r[6] = c->sp;
L_0f4e0: /* 0x0270f4e0, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f4e2: /* 0x0270f4e6, 1d32 */
    fumu_push(c, 0x0270f4eau);
    r[7] = (unsigned char)r[7]; /* delay slot */
    oracle_0f74a(c, 0x0270f74au);
    goto L_0f4ea;
L_0f4e8: /* 0x0270f4e8, a577 */
    r[7] = (unsigned char)r[7];
L_0f4ea: /* 0x0270f4ea, a416 */
    r[6] = c->sp;
L_0f4ec: /* 0x0270f4ec, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f4ee: /* 0x0270f4f2, 1d7e */
    fumu_push(c, 0x0270f4f6u);
    r[7] = r[1]; /* delay slot */
    oracle_155ee(c, 0x027155eeu);
    goto L_0f4f6;
L_0f4f4: /* 0x0270f4f4, 2e17 */
    r[7] = r[1];
L_0f4f6: /* 0x0270f4f6, a416 */
    r[6] = c->sp;
L_0f4f8: /* 0x0270f4fc, 1d83 */
    fumu_push(c, 0x0270f500u);
    r[6] = fumu_add(c, r[6], 0x00000008u); /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_0f500;
L_0f4fe: /* 0x0270f4fe, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f500: /* 0x0270f500, a412 */
    r[2] = c->sp;
L_0f502: /* 0x0270f502, 6382 */
    r[2] = fumu_add(c, r[2], 0x00000038u);
L_0f504: /* 0x0270f504, 2e36 */
    r[6] = r[3];
L_0f506: /* 0x0270f506, a547 */
    r[7] = (unsigned char)r[4];
L_0f508: /* 0x0270f50c, 1d2a */
    fumu_push(c, 0x0270f510u);
    r[8] = r[2]; /* delay slot */
    oracle_05360(c, 0x02705360u);
    goto L_0f510;
L_0f50e: /* 0x0270f50e, 2e28 */
    r[8] = r[2];
L_0f510: /* 0x0270f510, 4786 */
    r[6] = fumu_load8(c->sp + 0x00000038u);
L_0f512: /* 0x0270f512, 4797 */
    r[7] = fumu_load8(c->sp + 0x00000039u);
L_0f514: /* 0x0270f514, a418 */
    r[8] = c->sp;
L_0f516: /* 0x0270f51a, 1d14 */
    fumu_push(c, 0x0270f51eu);
    r[8] = fumu_add(c, r[8], 0x00000008u); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0f51e;
L_0f51c: /* 0x0270f51c, 6088 */
    r[8] = fumu_add(c, r[8], 0x00000008u);
L_0f51e: /* 0x0270f51e, a416 */
    r[6] = c->sp;
L_0f520: /* 0x0270f520, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f522: /* 0x0270f524, 6e88 */
    r[8] = 0x00000028u;
L_0f526: /* 0x0270f52a, 1d8d */
    fumu_push(c, 0x0270f52eu);
    r[7] = r[3]; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0f52e;
L_0f52c: /* 0x0270f52c, 2e37 */
    r[7] = r[3];
L_0f52e: /* 0x0270f532, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717c54u);
L_0f534: /* 0x0270f534, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0f536: /* 0x0270f53a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x027164a6u);
L_0f53c: /* 0x0270f53c, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0f53e: /* 0x0270f542, 1de0 */
    fumu_push(c, 0x0270f546u);
    r[6] = r[1]; /* delay slot */
    oracle_14702(c, 0x02714702u);
    goto L_0f546;
L_0f544: /* 0x0270f544, 2e16 */
    r[6] = r[1];
L_0f546: /* 0x0270f54a, 1d5c */
    fumu_push(c, 0x0270f54eu);
    r[6] = r[1]; /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_0f54e;
L_0f54c: /* 0x0270f54c, 2e16 */
    r[6] = r[1];
L_0f54e: /* 0x0270f54e, a540 */
    r[0] = (unsigned char)r[4];
L_0f550: /* 0x0270f550, a416 */
    r[6] = c->sp;
L_0f552: /* 0x0270f552, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f554: /* 0x0270f558, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717c64u);
L_0f55a: /* 0x0270f55e, 1d6b */
    fumu_push(c, 0x0270f562u);
    r[8] = 0x00000009u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0f562;
L_0f560: /* 0x0270f560, 6c98 */
    r[8] = 0x00000009u;
L_0f562: /* 0x0270f562, 6c57 */
    r[7] = 0x00000005u;
L_0f564: /* 0x0270f564, 2607 */
    r[7] = fumu_sub(c, r[7], r[0]);
L_0f566: /* 0x0270f566, a416 */
    r[6] = c->sp;
L_0f568: /* 0x0270f568, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f56a: /* 0x0270f56e, 1dee */
    fumu_push(c, 0x0270f572u);
    r[7] = (unsigned char)r[7]; /* delay slot */
    oracle_0f74a(c, 0x0270f74au);
    goto L_0f572;
L_0f570: /* 0x0270f570, a577 */
    r[7] = (unsigned char)r[7];
L_0f572: /* 0x0270f572, a416 */
    r[6] = c->sp;
L_0f574: /* 0x0270f574, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f576: /* 0x0270f57a, 1d3a */
    fumu_push(c, 0x0270f57eu);
    r[7] = r[1]; /* delay slot */
    oracle_155ee(c, 0x027155eeu);
    goto L_0f57e;
L_0f57c: /* 0x0270f57c, 2e17 */
    r[7] = r[1];
L_0f57e: /* 0x0270f57e, a416 */
    r[6] = c->sp;
L_0f580: /* 0x0270f580, 6166 */
    r[6] = fumu_add(c, r[6], 0x00000016u);
L_0f582: /* 0x0270f586, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717c70u);
L_0f588: /* 0x0270f58c, 1d54 */
    fumu_push(c, 0x0270f590u);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0f590;
L_0f58e: /* 0x0270f58e, 6c38 */
    r[8] = 0x00000003u;
L_0f590: /* 0x0270f590, a416 */
    r[6] = c->sp;
L_0f592: /* 0x0270f596, 1d36 */
    fumu_push(c, 0x0270f59au);
    r[6] = fumu_add(c, r[6], 0x00000008u); /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_0f59a;
L_0f598: /* 0x0270f598, 6086 */
    r[6] = fumu_add(c, r[6], 0x00000008u);
L_0f59a: /* 0x0270f59a, 6c16 */
    r[6] = 0x00000001u;
L_0f59c: /* 0x0270f59c, a547 */
    r[7] = (unsigned char)r[4];
L_0f59e: /* 0x0270f5a2, 1ddf */
    fumu_push(c, 0x0270f5a6u);
    r[8] = r[2]; /* delay slot */
    oracle_05360(c, 0x02705360u);
    goto L_0f5a6;
L_0f5a4: /* 0x0270f5a4, 2e28 */
    r[8] = r[2];
L_0f5a6: /* 0x0270f5a6, 4786 */
    r[6] = fumu_load8(c->sp + 0x00000038u);
L_0f5a8: /* 0x0270f5a8, 4797 */
    r[7] = fumu_load8(c->sp + 0x00000039u);
L_0f5aa: /* 0x0270f5aa, a418 */
    r[8] = c->sp;
L_0f5ac: /* 0x0270f5b0, 1dc9 */
    fumu_push(c, 0x0270f5b4u);
    r[8] = fumu_add(c, r[8], 0x00000008u); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0f5b4;
L_0f5b2: /* 0x0270f5b2, 6088 */
    r[8] = fumu_add(c, r[8], 0x00000008u);
L_0f5b4: /* 0x0270f5b4, 6c56 */
    r[6] = 0x00000005u;
L_0f5b6: /* 0x0270f5ba, 1d04 */
    fumu_push(c, 0x0270f5beu);
    r[7] = 0x00000001u; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_0f5be;
L_0f5bc: /* 0x0270f5bc, 6c17 */
    r[7] = 0x00000001u;
L_0f5be: /* 0x0270f5be, 800f */
    c->sp += 60;
L_0f5c0: /* 0x0270f5c0, 0243 */
    fumu_popn(c, 3);
L_0f5c2: /* 0x0270f5c2, 0640 */
    c->sp += 4;
    return;
    oracle_0f5c4(c, 0x0270f5c4u); return;
}
