#include "functions.h"

/* Original 0x0270bc26:  */
void oracle_0bc26(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270bc26u: goto L_0bc26;
    default: fumu_fault(entry); return;
    }
L_0bc26: /* 0x0270bc26, 0200 */
    fumu_pushn(c, 0);
L_0bc28: /* 0x0270bc2c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0bc2e: /* 0x0270bc30, 3044 */
    r[4] = fumu_load32(r[4] + 0x000006f4u);
L_0bc32: /* 0x0270bc32, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bc34u);
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
L_0bc34: /* 0x0270bc38, 1c75 */
    fumu_push(c, 0x0270bc3au);
    if (!fumu_host_game_call(c, 0x0270bd22u)) oracle_0bd22(c, 0x0270bd22u);
L_0bc3a: /* 0x0270bc3e, 1cb4 */
    fumu_push(c, 0x0270bc40u);
    if (!fumu_host_game_call(c, 0x0270c3a6u)) oracle_0c3a6(c, 0x0270c3a6u);
L_0bc40: /* 0x0270bc44, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0bc46: /* 0x0270bc46, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0bc48: /* 0x0270bc48, 1a1a */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0bc7c; }
L_0bc4a: /* 0x0270bc4a, 6c00 */
    r[0] = 0x00000000u;
L_0bc4c: /* 0x0270bc50, 1cdb */
    fumu_push(c, 0x0270bc52u);
    if (!fumu_host_game_call(c, 0x0270c406u)) oracle_0c406(c, 0x0270c406u);
L_0bc52: /* 0x0270bc56, 1ce0 */
    fumu_push(c, 0x0270bc58u);
    if (!fumu_host_game_call(c, 0x0270e416u)) oracle_0e416(c, 0x0270e416u);
L_0bc58: /* 0x0270bc5c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0bc5e: /* 0x0270bc60, 6bd4 */
    fumu_sub(c, r[4], 0x000000fdu);
L_0bc62: /* 0x0270bc62, 1a0b */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0bc78; }
L_0bc64: /* 0x0270bc68, 34f0 */
    fumu_store8(r[15] + 0x0271675cu, r[0]);
L_0bc6a: /* 0x0270bc6e, 1dae */
    fumu_push(c, 0x0270bc72u);
    r[6] = 0x00000003u; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270c1cau)) oracle_0c1ca(c, 0x0270c1cau);
    goto L_0bc72;
L_0bc70: /* 0x0270bc70, 6c36 */
    r[6] = 0x00000003u;
L_0bc72: /* 0x0270bc76, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0bc78: /* 0x0270bc78, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0bc7a: /* 0x0270bc7a, 18e9 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0bc4c; }
L_0bc7c: /* 0x0270bc80, 1c0d */
    fumu_push(c, 0x0270bc82u);
    if (!fumu_host_game_call(c, 0x0270bc9au)) oracle_0bc9a(c, 0x0270bc9au);
L_0bc82: /* 0x0270bc86, 1da2 */
    fumu_push(c, 0x0270bc8au);
    r[6] = 0x00000007u; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270c1cau)) oracle_0c1ca(c, 0x0270c1cau);
    goto L_0bc8a;
L_0bc88: /* 0x0270bc88, 6c76 */
    r[6] = 0x00000007u;
L_0bc8a: /* 0x0270bc8e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0bc90: /* 0x0270bc92, 3044 */
    r[4] = fumu_load32(r[4] + 0x000006f8u);
L_0bc94: /* 0x0270bc94, 0604 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270bc96u);
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
L_0bc96: /* 0x0270bc96, 0240 */
    fumu_popn(c, 0);
L_0bc98: /* 0x0270bc98, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x0270bc9au)) oracle_0bc9a(c, 0x0270bc9au); return;
}
