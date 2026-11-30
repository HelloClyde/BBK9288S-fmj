#include "functions.h"

/* Original 0x0270503c: 战斗 / 写入最多八字节战斗文字并终止 */
void oracle_0503c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270503cu: goto L_0503c;
    default: fumu_fault(entry); return;
    }
L_0503c: /* 0x02705040, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_05042: /* 0x02705042, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_05044: /* 0x02705044, 1b1d */
    condition = fumu_condition(c, 13);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_0507e; }
    goto L_05048;
L_05046: /* 0x02705046, a566 */
    r[6] = (unsigned char)r[6];
L_05048: /* 0x02705048, 6876 */
    fumu_sub(c, r[6], 0x00000007u);
L_0504a: /* 0x0270504a, 1703 */
    condition = fumu_condition(c, 11);
    r[8] = 0x00000000u; /* delay slot */
    if (condition) { goto L_05050; }
    goto L_0504e;
L_0504c: /* 0x0270504c, 6c08 */
    r[8] = 0x00000000u;
L_0504e: /* 0x0270504e, 6c86 */
    r[6] = 0x00000008u;
L_05050: /* 0x02705050, 2a68 */
    fumu_sub(c, r[8], r[6]);
L_05052: /* 0x02705052, 1310 */
    condition = fumu_condition(c, 9);
    r[5] = r[8]; /* delay slot */
    if (condition) { goto L_05072; }
    goto L_05056;
L_05054: /* 0x02705054, 2e85 */
    r[5] = r[8];
L_05056: /* 0x0270505a, 22f9 */
    r[9] = fumu_add(c, r[15], 0x027164a8u);
L_0505c: /* 0x0270505c, 2e84 */
    r[4] = r[8];
L_0505e: /* 0x0270505e, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_05060: /* 0x02705060, 2575 */
    r[5] = fumu_load8(r[7]); r[7] += 1;
L_05062: /* 0x02705062, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_05064: /* 0x02705064, 2e84 */
    r[4] = r[8];
L_05066: /* 0x02705066, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_05068: /* 0x02705068, a548 */
    r[8] = (unsigned char)r[4];
L_0506a: /* 0x0270506a, 2a68 */
    fumu_sub(c, r[8], r[6]);
L_0506c: /* 0x0270506c, 15f9 */
    condition = fumu_condition(c, 10);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_0505e; }
    goto L_05070;
L_0506e: /* 0x0270506e, 2e84 */
    r[4] = r[8];
L_05070: /* 0x02705070, 2e85 */
    r[5] = r[8];
L_05072: /* 0x02705076, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027164a8u);
L_05078: /* 0x02705078, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0507a: /* 0x0270507a, 6c04 */
    r[4] = 0x00000000u;
L_0507c: /* 0x0270507c, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_0507e: /* 0x0270507e, 0640 */
    c->sp += 4;
    return;
    oracle_05080(c, 0x02705080u); return;
}
