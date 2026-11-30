#include "functions.h"

/* Original 0x027113dc: script_set_camera_and_redraw */
void oracle_113dc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027113dcu: goto L_113dc;
    default: fumu_fault(entry); return;
    }
L_113dc: /* 0x027113e0, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_113e2: /* 0x027113e2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_113e4: /* 0x027113e8, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_113ea: /* 0x027113ea, ad45 */
    r[5] = (unsigned short)r[4];
L_113ec: /* 0x027113f0, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_113f2: /* 0x027113f2, 2e67 */
    r[7] = r[6];
L_113f4: /* 0x027113f4, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_113f6: /* 0x027113f6, 2e75 */
    r[5] = r[7];
L_113f8: /* 0x027113f8, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_113fa: /* 0x027113fa, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_113fc: /* 0x02711400, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11402: /* 0x02711402, ad45 */
    r[5] = (unsigned short)r[4];
L_11404: /* 0x02711404, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_11406: /* 0x02711406, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000000u);
L_11408: /* 0x02711408, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1140a: /* 0x0271140e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11410: /* 0x02711414, 34f7 */
    fumu_store8(r[15] + 0x027168d8u, r[7]);
L_11416: /* 0x0271141a, 34f5 */
    fumu_store8(r[15] + 0x027168d9u, r[5]);
L_1141c: /* 0x02711420, 1c12 */
    fumu_push(c, 0x02711422u);
    oracle_0f244(c, 0x0270f244u);
L_11422: /* 0x02711426, 1ca7 */
    fumu_push(c, 0x02711428u);
    oracle_0f174(c, 0x0270f174u);
L_11428: /* 0x0271142c, 1c84 */
    fumu_push(c, 0x0271142eu);
    oracle_0e934(c, 0x0270e934u);
L_1142e: /* 0x02711432, 1c17 */
    fumu_push(c, 0x02711434u);
    oracle_0ea60(c, 0x0270ea60u);
L_11434: /* 0x02711438, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_1143a: /* 0x0271143e, 1d3c */
    fumu_push(c, 0x02711442u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_11442;
L_11440: /* 0x02711440, 6c07 */
    r[7] = 0x00000000u;
L_11442: /* 0x02711442, 0640 */
    c->sp += 4;
    return;
    oracle_11444(c, 0x02711444u); return;
}
