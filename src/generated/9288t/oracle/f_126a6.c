#include "functions.h"

/* Original 0x027126a6: 剧情脚本 / script_add_variable */
void oracle_126a6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027126a6u: goto L_126a6;
    default: fumu_fault(entry); return;
    }
L_126a6: /* 0x027126aa, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_126ac: /* 0x027126ac, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_126ae: /* 0x027126b2, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_126b4: /* 0x027126b4, ad45 */
    r[5] = (unsigned short)r[4];
L_126b6: /* 0x027126ba, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_126bc: /* 0x027126bc, 2e67 */
    r[7] = r[6];
L_126be: /* 0x027126be, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_126c0: /* 0x027126c0, 2e75 */
    r[5] = r[7];
L_126c2: /* 0x027126c2, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_126c4: /* 0x027126c4, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_126c6: /* 0x027126ca, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_126cc: /* 0x027126cc, ad45 */
    r[5] = (unsigned short)r[4];
L_126ce: /* 0x027126ce, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_126d0: /* 0x027126d0, 2466 */
    r[6] = fumu_load8(r[6] + 0x00000000u);
L_126d2: /* 0x027126d2, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_126d4: /* 0x027126d8, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_126da: /* 0x027126de, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b54u);
L_126e0: /* 0x027126e0, 2274 */
    r[4] = fumu_add(c, r[4], r[7]);
L_126e2: /* 0x027126e2, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_126e4: /* 0x027126e4, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_126e6: /* 0x027126e6, 3446 */
    fumu_store8(r[4] + 0x00000000u, r[6]);
L_126e8: /* 0x027126e8, 0640 */
    c->sp += 4;
    return;
    oracle_126ea(c, 0x027126eau); return;
}
