#include "functions.h"

/* Original 0x02711d8c:  */
void oracle_11d8c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711d8cu: goto L_11d8c;
    default: fumu_fault(entry); return;
    }
L_11d8c: /* 0x02711d8c, 0202 */
    fumu_pushn(c, 2);
L_11d8e: /* 0x02711d92, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_11d94: /* 0x02711d94, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11d96: /* 0x02711d9a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11d9c: /* 0x02711d9c, ad45 */
    r[5] = (unsigned short)r[4];
L_11d9e: /* 0x02711da2, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_11da4: /* 0x02711da4, 2e67 */
    r[7] = r[6];
L_11da6: /* 0x02711da6, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_11da8: /* 0x02711da8, 2e75 */
    r[5] = r[7];
L_11daa: /* 0x02711daa, 2452 */
    r[2] = fumu_load8(r[5] + 0x00000000u);
L_11dac: /* 0x02711dac, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11dae: /* 0x02711db2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11db4: /* 0x02711db4, ad45 */
    r[5] = (unsigned short)r[4];
L_11db6: /* 0x02711db6, 2e67 */
    r[7] = r[6];
L_11db8: /* 0x02711db8, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_11dba: /* 0x02711dba, 2e75 */
    r[5] = r[7];
L_11dbc: /* 0x02711dbc, 2451 */
    r[1] = fumu_load8(r[5] + 0x00000000u);
L_11dbe: /* 0x02711dbe, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_11dc0: /* 0x02711dc4, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11dc6: /* 0x02711dc6, ad40 */
    r[0] = (unsigned short)r[4];
L_11dc8: /* 0x02711dc8, 2260 */
    r[0] = fumu_add(c, r[0], r[6]);
L_11dca: /* 0x02711dce, 1d1a */
    fumu_push(c, 0x02711dd2u);
    r[6] = r[0]; /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_11dd2;
L_11dd0: /* 0x02711dd0, 2e06 */
    r[6] = r[0];
L_11dd2: /* 0x02711dd6, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_11dd8: /* 0x02711dd8, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_11dda: /* 0x02711dda, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_11ddc: /* 0x02711de0, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_11de2: /* 0x02711de2, 2e26 */
    r[6] = r[2];
L_11de4: /* 0x02711de4, 2e17 */
    r[7] = r[1];
L_11de6: /* 0x02711dea, 1d38 */
    fumu_push(c, 0x02711deeu);
    r[8] = r[0]; /* delay slot */
    oracle_12e5a(c, 0x02712e5au);
    goto L_11dee;
L_11dec: /* 0x02711dec, 2e08 */
    r[8] = r[0];
L_11dee: /* 0x02711dee, 0242 */
    fumu_popn(c, 2);
L_11df0: /* 0x02711df0, 0640 */
    c->sp += 4;
    return;
    oracle_11df2(c, 0x02711df2u); return;
}
