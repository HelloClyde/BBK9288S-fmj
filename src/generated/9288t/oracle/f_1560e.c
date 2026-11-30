#include "functions.h"

/* Original 0x0271560e: C运行库 / strncmp：限长比较字节串，遇零字节停止 */
void oracle_1560e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271560eu: goto L_1560e;
    default: fumu_fault(entry); return;
    }
L_1560e: /* 0x0271560e, 6c1b */
    r[11] = 0x00000001u;
L_15610: /* 0x02715610, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_15612: /* 0x02715612, 1909 */
    condition = fumu_condition(c, 12);
    r[10] = 0x00000000u; /* delay slot */
    if (condition) { goto L_15624; }
    goto L_15616;
L_15614: /* 0x02715614, 6c0a */
    r[10] = 0x00000000u;
L_15616: /* 0x02715616, 680b */
    fumu_sub(c, r[11], 0x00000000u);
L_15618: /* 0x02715618, 1806 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_15624; }
L_1561a: /* 0x0271561a, 256a */
    r[10] = fumu_load8(r[6]); r[6] += 1;
L_1561c: /* 0x0271561c, 257b */
    r[11] = fumu_load8(r[7]); r[7] += 1;
L_1561e: /* 0x0271561e, 26ba */
    r[10] = fumu_sub(c, r[10], r[11]);
L_15620: /* 0x02715620, 19f8 */
    condition = fumu_condition(c, 12);
    r[8] = fumu_sub(c, r[8], 0x00000001u); /* delay slot */
    if (condition) { goto L_15610; }
    goto L_15624;
L_15622: /* 0x02715622, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_15624: /* 0x02715624, 0740 */
    c->sp += 4;
    r[4] = r[10]; /* delay slot */
    return;
L_15626: /* 0x02715626, 2ea4 */
    r[4] = r[10];
    oracle_15628(c, 0x02715628u); return;
}
