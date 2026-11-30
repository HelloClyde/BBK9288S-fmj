#include "functions.h"

/* Original 0x027140e4: 输入 / 读取并分派SDK消息，输出游戏消息及16位键码 */
void oracle_140e4(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027140e4u: goto L_140e4;
    default: fumu_fault(entry); return;
    }
L_140e4: /* 0x027140e4, 0201 */
    fumu_pushn(c, 1);
L_140e6: /* 0x027140e6, 8407 */
    c->sp -= 28;
L_140e8: /* 0x027140e8, 2e70 */
    r[0] = r[7];
L_140ea: /* 0x027140ea, 1f1f */
    r[1] = 0x00000000u; /* delay slot */
    goto L_14128;
L_140ec: /* 0x027140ec, 6c01 */
    r[1] = 0x00000000u;
L_140ee: /* 0x027140f2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_140f4: /* 0x027140f6, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000050u);
L_140f8: /* 0x027140f8, a416 */
    r[6] = c->sp;
L_140fa: /* 0x027140fa, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027140fcu);
    fumu_indirect_call(c, target);
L_140fc: /* 0x02714100, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_14102: /* 0x02714104, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000054u);
L_14106: /* 0x02714106, a416 */
    r[6] = c->sp;
L_14108: /* 0x02714108, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0271410au);
    fumu_indirect_call(c, target);
L_1410a: /* 0x0271410e, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716d70u);
L_14110: /* 0x02714112, 3804 */
    fumu_store16(r[0] + 0x00000008u, r[4]);
L_14114: /* 0x02714118, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716d6cu);
L_1411a: /* 0x0271411c, 3c04 */
    fumu_store32(r[0] + 0x00000004u, r[4]);
L_1411e: /* 0x02714122, 3cf1 */
    fumu_store32(r[15] + 0x02716d6cu, r[1]);
L_14124: /* 0x02714124, 1f0d */
    r[4] = r[1]; /* delay slot */
    goto L_1413e;
L_14126: /* 0x02714126, 2e14 */
    r[4] = r[1];
L_14128: /* 0x0271412c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1412e: /* 0x02714130, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000030u);
L_14132: /* 0x02714132, a416 */
    r[6] = c->sp;
L_14134: /* 0x02714134, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714138u);
    r[7] = 0x00000000u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14138;
L_14136: /* 0x02714136, 6c07 */
    r[7] = 0x00000000u;
L_14138: /* 0x02714138, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1413a: /* 0x0271413a, 1ada */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_140ee; }
L_1413c: /* 0x0271413c, 6ff4 */
    r[4] = 0xffffffffu;
L_1413e: /* 0x0271413e, 8007 */
    c->sp += 28;
L_14140: /* 0x02714140, 0241 */
    fumu_popn(c, 1);
L_14142: /* 0x02714142, 0640 */
    c->sp += 4;
    return;
L_14144: /* 0x02714148, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1414a: /* 0x0271414c, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000030cu);
L_1414e: /* 0x02714152, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d78u);
L_14154: /* 0x02714154, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714156u);
    fumu_indirect_call(c, target);
L_14156: /* 0x0271415a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_1415c: /* 0x0271415e, 3044 */
    r[4] = fumu_load32(r[4] + 0x0000008cu);
L_14160: /* 0x02714164, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_14166: /* 0x02714168, 6e67 */
    r[7] = 0x00000066u;
L_1416a: /* 0x0271416a, 6c08 */
    r[8] = 0x00000000u;
L_1416c: /* 0x0271416c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02714170u);
    r[9] = r[8]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_14170;
L_1416e: /* 0x0271416e, 2e89 */
    r[9] = r[8];
L_14170: /* 0x02714170, 0640 */
    c->sp += 4;
    return;
    oracle_14172(c, 0x02714172u); return;
}
