#include "functions.h"

/* Original 0x02712154:  */
void oracle_12154(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02712154u: goto L_12154;
    default: fumu_fault(entry); return;
    }
L_12154: /* 0x02712154, 8401 */
    c->sp -= 4;
L_12156: /* 0x0271215a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1215c: /* 0x0271215c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_1215e: /* 0x02712162, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_12164: /* 0x02712164, ad45 */
    r[5] = (unsigned short)r[4];
L_12166: /* 0x0271216a, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b48u);
L_1216c: /* 0x0271216c, 2e67 */
    r[7] = r[6];
L_1216e: /* 0x0271216e, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_12170: /* 0x02712170, 2e75 */
    r[5] = r[7];
L_12172: /* 0x02712172, 2458 */
    r[8] = fumu_load8(r[5] + 0x00000000u);
L_12174: /* 0x02712174, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12176: /* 0x0271217a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1217c: /* 0x0271217c, ad45 */
    r[5] = (unsigned short)r[4];
L_1217e: /* 0x0271217e, 2e67 */
    r[7] = r[6];
L_12180: /* 0x02712180, 2257 */
    r[7] = fumu_add(c, r[7], r[5]);
L_12182: /* 0x02712182, 2e75 */
    r[5] = r[7];
L_12184: /* 0x02712184, 2459 */
    r[9] = fumu_load8(r[5] + 0x00000000u);
L_12186: /* 0x02712186, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12188: /* 0x0271218c, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1218e: /* 0x0271218e, ad45 */
    r[5] = (unsigned short)r[4];
L_12190: /* 0x02712190, 2256 */
    r[6] = fumu_add(c, r[6], r[5]);
L_12192: /* 0x02712192, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000000u);
L_12194: /* 0x02712194, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_12196: /* 0x0271219a, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_1219c: /* 0x0271219c, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_1219e: /* 0x0271219e, 6c06 */
    r[6] = 0x00000000u;
L_121a0: /* 0x027121a4, 1d6b */
    fumu_push(c, 0x027121a8u);
    r[7] = 0x00000001u; /* delay slot */
    oracle_0587a(c, 0x0270587au);
    goto L_121a8;
L_121a6: /* 0x027121a6, 6c17 */
    r[7] = 0x00000001u;
L_121a8: /* 0x027121a8, 8001 */
    c->sp += 4;
L_121aa: /* 0x027121aa, 0640 */
    c->sp += 4;
    return;
    oracle_121ac(c, 0x027121acu); return;
}
