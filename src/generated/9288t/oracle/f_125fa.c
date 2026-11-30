#include "functions.h"

/* Original 0x027125fa: 剧情脚本 / script_assign_variable */
void oracle_125fa(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027125fau: goto L_125fa;
    default: fumu_fault(entry); return;
    }
L_125fa: /* 0x027125fe, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_12600: /* 0x02712600, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_12602: /* 0x02712606, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12608: /* 0x02712608, ad45 */
    r[5] = (unsigned short)r[4];
L_1260a: /* 0x0271260e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_12610: /* 0x02712610, 2e67 */
    r[7] = r[6];
L_12612: /* 0x02712612, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_12614: /* 0x02712614, 2e75 */
    r[5] = r[7];
L_12616: /* 0x02712616, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_12618: /* 0x02712618, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_1261a: /* 0x0271261e, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12620: /* 0x02712620, ad45 */
    r[5] = (unsigned short)r[4];
L_12622: /* 0x02712622, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_12624: /* 0x02712624, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000000u);
L_12626: /* 0x02712626, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12628: /* 0x0271262c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1262e: /* 0x02712632, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b54u);
L_12634: /* 0x02712634, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_12636: /* 0x02712636, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_12638: /* 0x02712638, 0640 */
    c->sp += 4;
    return;
    oracle_1263a(c, 0x0271263au); return;
}
