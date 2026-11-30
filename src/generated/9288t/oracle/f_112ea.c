#include "functions.h"

/* Original 0x027112ea: load_current_script_resource */
void oracle_112ea(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027112eau: goto L_112ea;
    default: fumu_fault(entry); return;
    }
L_112ea: /* 0x027112ee, 24f7 */
    r[7] = fumu_load8(r[15] + 0x02716b5du);
L_112f0: /* 0x027112f4, 24f8 */
    r[8] = fumu_load8(r[15] + 0x02716b5cu);
L_112f6: /* 0x027112fa, 1d78 */
    fumu_push(c, 0x027112feu);
    r[6] = 0x00000001u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_112fe;
L_112fc: /* 0x027112fc, 6c16 */
    r[6] = 0x00000001u;
L_112fe: /* 0x027112fe, 2e46 */
    r[6] = r[4];
L_11300: /* 0x02711304, 3cf6 */
    fumu_store32(r[15] + 0x02716b48u, r[6]);
L_11306: /* 0x0271130a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_1130c: /* 0x0271130c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1130e: /* 0x0271130e, 1b25 */
    condition = fumu_condition(c, 13);
    r[6] = fumu_add(c, r[6], 0x00000018u); /* delay slot */
    if (condition) { goto L_11358; }
    goto L_11312;
L_11310: /* 0x02711310, 6186 */
    r[6] = fumu_add(c, r[6], 0x00000018u);
L_11312: /* 0x02711316, 3cf6 */
    fumu_store32(r[15] + 0x02716b48u, r[6]);
L_11318: /* 0x0271131c, 1ce6 */
    fumu_push(c, 0x0271131eu);
    oracle_066e8(c, 0x027066e8u);
L_1131e: /* 0x02711322, 38f4 */
    fumu_store16(r[15] + 0x02716b64u, r[4]);
L_11324: /* 0x02711328, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b48u);
L_1132a: /* 0x0271132c, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000002u);
L_1132e: /* 0x02711332, 34f4 */
    fumu_store8(r[15] + 0x02716b66u, r[4]);
L_11334: /* 0x02711338, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716b68u);
L_1133a: /* 0x0271133c, 6fe8 */
    r[8] = 0x000001feu;
L_1133e: /* 0x02711342, 1d79 */
    fumu_push(c, 0x02711346u);
    r[7] = fumu_add(c, r[7], 0x00000003u); /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_11346;
L_11344: /* 0x02711344, 6037 */
    r[7] = fumu_add(c, r[7], 0x00000003u);
L_11346: /* 0x0271134a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b66u);
L_1134c: /* 0x0271134c, ad44 */
    r[4] = (unsigned short)r[4];
L_1134e: /* 0x0271134e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_11350: /* 0x02711350, 6034 */
    r[4] = fumu_add(c, r[4], 0x00000003u);
L_11352: /* 0x02711356, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11358: /* 0x02711358, 0640 */
    c->sp += 4;
    return;
    oracle_1135a(c, 0x0271135au); return;
}
