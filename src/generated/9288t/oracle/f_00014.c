#include "functions.h"

/* Original 0x02700014: 启动 / initialize_service_tables */
void oracle_00014(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02700014u: goto L_00014;
    default: fumu_fault(entry); return;
    }
L_00014: /* 0x02700018, 6c05 */
    r[5] = 0x02000200u;
L_0001a: /* 0x0270001a, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_0001c: /* 0x02700020, 3cf4 */
    fumu_store32(r[15] + 0x02716390u, r[4]);
L_00022: /* 0x02700024, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000004u);
L_00026: /* 0x0270002a, 3cf4 */
    fumu_store32(r[15] + 0x02716384u, r[4]);
L_0002c: /* 0x0270002e, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000008u);
L_00030: /* 0x02700034, 3cf4 */
    fumu_store32(r[15] + 0x0271638cu, r[4]);
L_00036: /* 0x02700038, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000010u);
L_0003a: /* 0x0270003e, 3cf4 */
    fumu_store32(r[15] + 0x02716388u, r[4]);
L_00040: /* 0x02700042, 3054 */
    r[4] = fumu_load32(r[5] + 0x0000000cu);
L_00044: /* 0x02700048, 3cf4 */
    fumu_store32(r[15] + 0x02716394u, r[4]);
L_0004a: /* 0x0270004c, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000014u);
L_0004e: /* 0x02700052, 3cf4 */
    fumu_store32(r[15] + 0x02716398u, r[4]);
L_00054: /* 0x02700054, 0640 */
    c->sp += 4;
    return;
    oracle_00056(c, 0x02700056u); return;
}
