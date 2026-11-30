#include "functions.h"

/* Original 0x02711fd2: script_show_timed_message */
void oracle_11fd2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02711fd2u: goto L_11fd2;
    default: fumu_fault(entry); return;
    }
L_11fd2: /* 0x02711fd2, 0201 */
    fumu_pushn(c, 1);
L_11fd4: /* 0x02711fd8, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_11fda: /* 0x02711fda, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_11fdc: /* 0x02711fe0, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_11fe2: /* 0x02711fe2, ad54 */
    r[4] = (unsigned short)r[5];
L_11fe4: /* 0x02711fe8, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_11fea: /* 0x02711fea, 2e67 */
    r[7] = r[6];
L_11fec: /* 0x02711fec, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_11fee: /* 0x02711fee, 2e74 */
    r[4] = r[7];
L_11ff0: /* 0x02711ff0, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000000u);
L_11ff2: /* 0x02711ff2, 6025 */
    r[5] = fumu_add(c, r[5], 0x00000002u);
L_11ff4: /* 0x02711ff8, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_11ffa: /* 0x02711ffa, ad50 */
    r[0] = (unsigned short)r[5];
L_11ffc: /* 0x02711ffc, 2260 */
    r[0] = fumu_add(c, r[0], r[6]);
L_11ffe: /* 0x02712002, 1d00 */
    fumu_push(c, 0x02712006u);
    r[6] = r[0]; /* delay slot */
    oracle_15602(c, 0x02715602u);
    goto L_12006;
L_12004: /* 0x02712004, 2e06 */
    r[6] = r[0];
L_12006: /* 0x0271200a, 2cf5 */
    r[5] = fumu_load16(r[15] + 0x02716b44u);
L_1200c: /* 0x0271200c, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_1200e: /* 0x0271200e, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_12010: /* 0x02712014, 38f5 */
    fumu_store16(r[15] + 0x02716b44u, r[5]);
L_12016: /* 0x02712016, 2e06 */
    r[6] = r[0];
L_12018: /* 0x0271201c, 1d10 */
    fumu_push(c, 0x02712020u);
    r[7] = r[1]; /* delay slot */
    oracle_1383c(c, 0x0271383cu);
    goto L_12020;
L_1201e: /* 0x0271201e, 2e17 */
    r[7] = r[1];
L_12020: /* 0x02712020, 0241 */
    fumu_popn(c, 1);
L_12022: /* 0x02712022, 0640 */
    c->sp += 4;
    return;
    oracle_12024(c, 0x02712024u); return;
}
