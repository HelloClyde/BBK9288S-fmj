#include "functions.h"

/* Original 0x02702a84: 战斗 / 按队员与首名敌人属性掷逃跑判定 */
void oracle_02a84(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02702a84u: goto L_02a84;
    default: fumu_fault(entry); return;
    }
L_02a84: /* 0x02702a84, 0203 */
    fumu_pushn(c, 3);
L_02a86: /* 0x02702a86, 8403 */
    c->sp -= 12;
L_02a88: /* 0x02702a88, a566 */
    r[6] = (unsigned char)r[6];
L_02a8a: /* 0x02702a8a, 5c06 */
    fumu_store32(c->sp + 0x00000000u, r[6]);
L_02a8c: /* 0x02702a90, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_02a92: /* 0x02702a92, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_02a94: /* 0x02702a94, 1a4f */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_02b32; }
L_02a96: /* 0x02702a9a, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027164f3u);
L_02a9c: /* 0x02702a9c, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_02a9e: /* 0x02702a9e, 1b08 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_02aae; }
    goto L_02aa2;
L_02aa0: /* 0x02702aa0, 2e64 */
    r[4] = r[6];
L_02aa2: /* 0x02702aa6, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027164e4u);
L_02aa8: /* 0x02702aa8, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_02aaa: /* 0x02702aaa, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_02aac: /* 0x02702aac, 1e43 */
    goto L_02b32;
L_02aae: /* 0x02702ab2, 1c85 */
    fumu_push(c, 0x02702ab4u);
    oracle_155bc(c, 0x027155bcu);
L_02ab4: /* 0x02702ab4, ad42 */
    r[2] = (unsigned short)r[4];
L_02ab6: /* 0x02702ab6, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_02ab8: /* 0x02702ab8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_02aba: /* 0x02702aba, 5007 */
    r[7] = fumu_load32(c->sp + 0x00000000u);
L_02abc: /* 0x02702abc, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_02abe: /* 0x02702abe, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_02ac0: /* 0x02702ac4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_02ac6: /* 0x02702ac6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_02ac8: /* 0x02702ac8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_02aca: /* 0x02702acc, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000018u);
L_02ace: /* 0x02702ad0, 2440 */
    r[0] = fumu_load8(r[4] + 0x00000016u);
L_02ad2: /* 0x02702ad6, 24f3 */
    r[3] = fumu_load8(r[15] + 0x027163eeu);
L_02ad8: /* 0x02702adc, 24f6 */
    r[6] = fumu_load8(r[15] + 0x027163ebu);
L_02ade: /* 0x02702ade, 5c16 */
    fumu_store32(c->sp + 0x00000004u, r[6]);
L_02ae0: /* 0x02702ae0, 2e26 */
    r[6] = r[2];
L_02ae2: /* 0x02702ae6, 1d13 */
    fumu_push(c, 0x02702aeau);
    r[7] = fumu_add(c, r[7], 0x00000001u); /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_02aea;
L_02ae8: /* 0x02702ae8, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_02aea: /* 0x02702aea, a541 */
    r[1] = (unsigned char)r[4];
L_02aec: /* 0x02702aec, 2e26 */
    r[6] = r[2];
L_02aee: /* 0x02702aee, 2e07 */
    r[7] = r[0];
L_02af0: /* 0x02702af4, 1d0c */
    fumu_push(c, 0x02702af8u);
    r[7] = fumu_add(c, r[7], 0x00000001u); /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_02af8;
L_02af6: /* 0x02702af6, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_02af8: /* 0x02702af8, a544 */
    r[4] = (unsigned char)r[4];
L_02afa: /* 0x02702afa, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_02afc: /* 0x02702afc, 2e26 */
    r[6] = r[2];
L_02afe: /* 0x02702afe, 2e37 */
    r[7] = r[3];
L_02b00: /* 0x02702b04, 1d04 */
    fumu_push(c, 0x02702b08u);
    r[7] = fumu_add(c, r[7], 0x00000001u); /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_02b08;
L_02b06: /* 0x02702b06, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_02b08: /* 0x02702b08, a540 */
    r[0] = (unsigned char)r[4];
L_02b0a: /* 0x02702b0a, 2e26 */
    r[6] = r[2];
L_02b0c: /* 0x02702b0c, 5017 */
    r[7] = fumu_load32(c->sp + 0x00000004u);
L_02b0e: /* 0x02702b12, 1dfd */
    fumu_push(c, 0x02702b16u);
    r[7] = fumu_add(c, r[7], 0x00000001u); /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_02b16;
L_02b14: /* 0x02702b14, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_02b16: /* 0x02702b16, a544 */
    r[4] = (unsigned char)r[4];
L_02b18: /* 0x02702b18, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000000u);
L_02b1a: /* 0x02702b1e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027164e4u);
L_02b20: /* 0x02702b20, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_02b22: /* 0x02702b22, 5027 */
    r[7] = fumu_load32(c->sp + 0x00000008u);
L_02b24: /* 0x02702b24, 2271 */
    r[1] = fumu_add(c, r[1], r[7]);
L_02b26: /* 0x02702b26, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_02b28: /* 0x02702b28, 2a01 */
    fumu_sub(c, r[1], r[0]);
L_02b2a: /* 0x02702b2a, 0f03 */
    condition = fumu_condition(c, 7);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_02b30; }
    goto L_02b2e;
L_02b2c: /* 0x02702b2c, 6c05 */
    r[5] = 0x00000000u;
L_02b2e: /* 0x02702b2e, 6c15 */
    r[5] = 0x00000001u;
L_02b30: /* 0x02702b30, 3465 */
    fumu_store8(r[6] + 0x00000000u, r[5]);
L_02b32: /* 0x02702b32, 8003 */
    c->sp += 12;
L_02b34: /* 0x02702b34, 0243 */
    fumu_popn(c, 3);
L_02b36: /* 0x02702b36, 0640 */
    c->sp += 4;
    return;
    oracle_02b38(c, 0x02702b38u); return;
}
