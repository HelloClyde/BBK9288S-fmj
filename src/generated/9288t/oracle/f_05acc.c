#include "functions.h"

/* Original 0x02705acc: 人物管理 / remove_npc_slot */
void oracle_05acc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02705accu: goto L_05acc;
    default: fumu_fault(entry); return;
    }
L_05acc: /* 0x02705acc, 0200 */
    fumu_pushn(c, 0);
L_05ace: /* 0x02705ace, a560 */
    r[0] = (unsigned char)r[6];
L_05ad0: /* 0x02705ad2, 6a70 */
    fumu_sub(c, r[0], 0x00000027u);
L_05ad4: /* 0x02705ad4, 111c */
    condition = fumu_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05b0c; }
    goto L_05ad8;
L_05ad6: /* 0x02705ad6, 2e04 */
    r[4] = r[0];
L_05ad8: /* 0x02705ad8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05ada: /* 0x02705ade, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_05ae0: /* 0x02705ae0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05ae2: /* 0x02705ae2, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_05ae4: /* 0x02705ae4, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_05ae6: /* 0x02705ae6, 1914 */
    condition = fumu_condition(c, 12);
    r[4] = 0x0000000bu; /* delay slot */
    if (condition) { goto L_05b0e; }
    goto L_05aea;
L_05ae8: /* 0x02705ae8, 6cb4 */
    r[4] = 0x0000000bu;
L_05aea: /* 0x02705aee, 1cb4 */
    fumu_push(c, 0x02705af0u);
    oracle_13656(c, 0x02713656u);
L_05af0: /* 0x02705af0, a544 */
    r[4] = (unsigned char)r[4];
L_05af2: /* 0x02705af2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05af4: /* 0x02705af4, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_05afc; }
    goto L_05af8;
L_05af6: /* 0x02705af6, 2e04 */
    r[4] = r[0];
L_05af8: /* 0x02705af8, 1f0b */
    r[4] = 0x00000001u; /* delay slot */
    goto L_05b0e;
L_05afa: /* 0x02705afa, 6c14 */
    r[4] = 0x00000001u;
L_05afc: /* 0x02705afc, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_05afe: /* 0x02705b02, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_05b04: /* 0x02705b04, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_05b06: /* 0x02705b06, 6c05 */
    r[5] = 0x00000000u;
L_05b08: /* 0x02705b08, 3c45 */
    fumu_store32(r[4] + 0x00000000u, r[5]);
L_05b0a: /* 0x02705b0a, 1e05 */
    goto L_05b14;
L_05b0c: /* 0x02705b0c, 6c74 */
    r[4] = 0x00000007u;
L_05b0e: /* 0x02705b12, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_05b14: /* 0x02705b14, 0240 */
    fumu_popn(c, 0);
L_05b16: /* 0x02705b16, 0640 */
    c->sp += 4;
    return;
    oracle_05b18(c, 0x02705b18u); return;
}
