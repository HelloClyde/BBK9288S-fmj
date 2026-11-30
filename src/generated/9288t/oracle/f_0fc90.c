#include "functions.h"

/* Original 0x0270fc90: show_two_line_panel */
void oracle_0fc90(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270fc90u: goto L_0fc90;
    default: fumu_fault(entry); return;
    }
L_0fc90: /* 0x0270fc90, 0203 */
    fumu_pushn(c, 3);
L_0fc92: /* 0x0270fc92, 8406 */
    c->sp -= 24;
L_0fc94: /* 0x0270fc94, 5c26 */
    fumu_store32(c->sp + 0x00000008u, r[6]);
L_0fc96: /* 0x0270fc96, 5c37 */
    fumu_store32(c->sp + 0x0000000cu, r[7]);
L_0fc98: /* 0x0270fc98, 6cb6 */
    r[6] = 0x0000000bu;
L_0fc9a: /* 0x0270fc9a, 6c27 */
    r[7] = 0x00000002u;
L_0fc9c: /* 0x0270fca0, 1da5 */
    fumu_push(c, 0x0270fca4u);
    r[8] = 0x0000000au; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0fca4;
L_0fca2: /* 0x0270fca2, 6ca8 */
    r[8] = 0x0000000au;
L_0fca4: /* 0x0270fca6, 2443 */
    r[3] = fumu_load8(r[4] + 0x00000002u);
L_0fca8: /* 0x0270fcaa, 2442 */
    r[2] = fumu_load8(r[4] + 0x00000003u);
L_0fcac: /* 0x0270fcae, 6f00 */
    r[0] = 0x000000f0u;
L_0fcb0: /* 0x0270fcb0, 2630 */
    r[0] = fumu_sub(c, r[0], r[3]);
L_0fcb2: /* 0x0270fcb2, 9010 */
    r[0] = (int)r[0] >> 1; fumu_nz(c, r[0]);
L_0fcb4: /* 0x0270fcb4, a500 */
    r[0] = (unsigned char)r[0];
L_0fcb6: /* 0x0270fcb8, 6e01 */
    r[1] = 0x000000a0u;
L_0fcba: /* 0x0270fcba, 2621 */
    r[1] = fumu_sub(c, r[1], r[2]);
L_0fcbc: /* 0x0270fcbc, 9011 */
    r[1] = (int)r[1] >> 1; fumu_nz(c, r[1]);
L_0fcbe: /* 0x0270fcbe, a511 */
    r[1] = (unsigned char)r[1];
L_0fcc0: /* 0x0270fcc4, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0fcc6: /* 0x0270fcc8, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0fcca: /* 0x0270fcca, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270fcceu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0fcce;
L_0fccc: /* 0x0270fccc, 6cf6 */
    r[6] = 0x0000000fu;
L_0fcce: /* 0x0270fcce, a944 */
    r[4] = (int)(short)r[4];
L_0fcd0: /* 0x0270fcd0, 2e06 */
    r[6] = r[0];
L_0fcd2: /* 0x0270fcd2, 6436 */
    r[6] = fumu_sub(c, r[6], 0x00000003u);
L_0fcd4: /* 0x0270fcd4, 2e17 */
    r[7] = r[1];
L_0fcd6: /* 0x0270fcd6, 6437 */
    r[7] = fumu_sub(c, r[7], 0x00000003u);
L_0fcd8: /* 0x0270fcd8, 2e08 */
    r[8] = r[0];
L_0fcda: /* 0x0270fcda, 2238 */
    r[8] = fumu_add(c, r[8], r[3]);
L_0fcdc: /* 0x0270fcdc, 2e19 */
    r[9] = r[1];
L_0fcde: /* 0x0270fcde, 2229 */
    r[9] = fumu_add(c, r[9], r[2]);
L_0fce0: /* 0x0270fce0, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0fce2: /* 0x0270fce2, ad66 */
    r[6] = (unsigned short)r[6];
L_0fce4: /* 0x0270fce4, ad77 */
    r[7] = (unsigned short)r[7];
L_0fce6: /* 0x0270fce6, 6038 */
    r[8] = fumu_add(c, r[8], 0x00000003u);
L_0fce8: /* 0x0270fcec, 1dec */
    fumu_push(c, 0x0270fcf0u);
    r[9] = fumu_add(c, r[9], 0x00000003u); /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_0fcf0;
L_0fcee: /* 0x0270fcee, 6039 */
    r[9] = fumu_add(c, r[9], 0x00000003u);
L_0fcf0: /* 0x0270fcf0, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_0fcf2: /* 0x0270fcf2, 5c11 */
    fumu_store32(c->sp + 0x00000004u, r[1]);
L_0fcf4: /* 0x0270fcf4, 6cb6 */
    r[6] = 0x0000000bu;
L_0fcf6: /* 0x0270fcf6, 6c27 */
    r[7] = 0x00000002u;
L_0fcf8: /* 0x0270fcf8, 6ca8 */
    r[8] = 0x0000000au;
L_0fcfa: /* 0x0270fcfe, 1dba */
    fumu_push(c, 0x0270fd02u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_0fd02;
L_0fd00: /* 0x0270fd00, 6c09 */
    r[9] = 0x00000000u;
L_0fd02: /* 0x0270fd02, 5026 */
    r[6] = fumu_load32(c->sp + 0x00000008u);
L_0fd04: /* 0x0270fd08, 1c7d */
    fumu_push(c, 0x0270fd0au);
    oracle_15602(c, 0x02715602u);
L_0fd0a: /* 0x0270fd0a, 71f4 */
    r[4] = r[4] & 0x0000001fu; fumu_nz(c, r[4]);
L_0fd0c: /* 0x0270fd0c, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0fd0e: /* 0x0270fd10, 6f06 */
    r[6] = 0x000000f0u;
L_0fd12: /* 0x0270fd12, 2646 */
    r[6] = fumu_sub(c, r[6], r[4]);
L_0fd14: /* 0x0270fd14, 9016 */
    r[6] = (int)r[6] >> 1; fumu_nz(c, r[6]);
L_0fd16: /* 0x0270fd1a, 24f7 */
    r[7] = fumu_load8(r[15] + 0x02717d00u);
L_0fd1c: /* 0x0270fd1c, a566 */
    r[6] = (unsigned char)r[6];
L_0fd1e: /* 0x0270fd1e, 5028 */
    r[8] = fumu_load32(c->sp + 0x00000008u);
L_0fd20: /* 0x0270fd24, 1d0f */
    fumu_push(c, 0x0270fd28u);
    r[7] = fumu_add(c, r[7], r[1]); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0fd28;
L_0fd26: /* 0x0270fd26, 2217 */
    r[7] = fumu_add(c, r[7], r[1]);
L_0fd28: /* 0x0270fd28, 5036 */
    r[6] = fumu_load32(c->sp + 0x0000000cu);
L_0fd2a: /* 0x0270fd2e, 1c6a */
    fumu_push(c, 0x0270fd30u);
    oracle_15602(c, 0x02715602u);
L_0fd30: /* 0x0270fd30, 71f4 */
    r[4] = r[4] & 0x0000001fu; fumu_nz(c, r[4]);
L_0fd32: /* 0x0270fd32, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0fd34: /* 0x0270fd36, 6f05 */
    r[5] = 0x000000f0u;
L_0fd38: /* 0x0270fd38, 2645 */
    r[5] = fumu_sub(c, r[5], r[4]);
L_0fd3a: /* 0x0270fd3a, 9015 */
    r[5] = (int)r[5] >> 1; fumu_nz(c, r[5]);
L_0fd3c: /* 0x0270fd40, 24f7 */
    r[7] = fumu_load8(r[15] + 0x02717d01u);
L_0fd42: /* 0x0270fd42, a556 */
    r[6] = (unsigned char)r[5];
L_0fd44: /* 0x0270fd44, 5038 */
    r[8] = fumu_load32(c->sp + 0x0000000cu);
L_0fd46: /* 0x0270fd4a, 1dfc */
    fumu_push(c, 0x0270fd4eu);
    r[7] = fumu_add(c, r[7], r[1]); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0fd4e;
L_0fd4c: /* 0x0270fd4c, 2217 */
    r[7] = fumu_add(c, r[7], r[1]);
L_0fd4e: /* 0x0270fd4e, 6c36 */
    r[6] = 0x00000003u;
L_0fd50: /* 0x0270fd54, 1d37 */
    fumu_push(c, 0x0270fd58u);
    r[7] = 0x00000001u; /* delay slot */
    oracle_057c2(c, 0x027057c2u);
    goto L_0fd58;
L_0fd56: /* 0x0270fd56, 6c17 */
    r[7] = 0x00000001u;
L_0fd58: /* 0x0270fd58, 8006 */
    c->sp += 24;
L_0fd5a: /* 0x0270fd5a, 0243 */
    fumu_popn(c, 3);
L_0fd5c: /* 0x0270fd5c, 0640 */
    c->sp += 4;
    return;
    oracle_0fd5e(c, 0x0270fd5eu); return;
}
