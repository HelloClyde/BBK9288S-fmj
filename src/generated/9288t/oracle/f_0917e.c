#include "functions.h"

/* Original 0x0270917e:  */
void oracle_0917e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270917eu: goto L_0917e;
    default: fumu_fault(entry); return;
    }
L_0917e: /* 0x0270917e, 0202 */
    fumu_pushn(c, 2);
L_09180: /* 0x02709180, 840a */
    c->sp -= 40;
L_09182: /* 0x02709182, 6c84 */
    r[4] = 0x00000008u;
L_09184: /* 0x02709184, 5484 */
    fumu_store8(c->sp + 0x00000008u, r[4]);
L_09186: /* 0x02709186, 6c94 */
    r[4] = 0x00000009u;
L_09188: /* 0x02709188, 5494 */
    fumu_store8(c->sp + 0x00000009u, r[4]);
L_0918a: /* 0x0270918a, 6ca4 */
    r[4] = 0x0000000au;
L_0918c: /* 0x0270918c, 54a4 */
    fumu_store8(c->sp + 0x0000000au, r[4]);
L_0918e: /* 0x0270918e, 6cb4 */
    r[4] = 0x0000000bu;
L_09190: /* 0x02709190, 54b4 */
    fumu_store8(c->sp + 0x0000000bu, r[4]);
L_09192: /* 0x02709192, 6cc4 */
    r[4] = 0x0000000cu;
L_09194: /* 0x02709194, 54c4 */
    fumu_store8(c->sp + 0x0000000cu, r[4]);
L_09196: /* 0x02709196, 6cd4 */
    r[4] = 0x0000000du;
L_09198: /* 0x02709198, 54d4 */
    fumu_store8(c->sp + 0x0000000du, r[4]);
L_0919a: /* 0x0270919a, 6ce4 */
    r[4] = 0x0000000eu;
L_0919c: /* 0x0270919c, 54e4 */
    fumu_store8(c->sp + 0x0000000eu, r[4]);
L_0919e: /* 0x027091a2, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_091a4: /* 0x027091a4, 2e54 */
    r[4] = r[5];
L_091a6: /* 0x027091a6, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_091a8: /* 0x027091a8, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_091aa: /* 0x027091aa, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_091ac: /* 0x027091b0, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716910u);
L_091b2: /* 0x027091b2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_091b4: /* 0x027091b4, 3041 */
    r[1] = fumu_load32(r[4] + 0x00000000u);
L_091b6: /* 0x027091b6, 6c04 */
    r[4] = 0x00000000u;
L_091b8: /* 0x027091b8, 5644 */
    fumu_store8(c->sp + 0x00000024u, r[4]);
L_091ba: /* 0x027091ba, 2e40 */
    r[0] = r[4];
L_091bc: /* 0x027091c0, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_091c2: /* 0x027091c4, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_091c6: /* 0x027091c6, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027091cau);
    r[6] = 0x0000000fu; /* delay slot */
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
    goto L_091ca;
L_091c8: /* 0x027091c8, 6cf6 */
    r[6] = 0x0000000fu;
L_091ca: /* 0x027091ca, a944 */
    r[4] = (int)(short)r[4];
L_091cc: /* 0x027091cc, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_091ce: /* 0x027091d0, 6e86 */
    r[6] = 0x00000028u;
L_091d2: /* 0x027091d4, 6e07 */
    r[7] = 0x00000020u;
L_091d6: /* 0x027091d8, 6c68 */
    r[8] = 0x000000c6u;
L_091da: /* 0x027091dc, 6ff9 */
    r[9] = 0x0000007fu;
L_091de: /* 0x027091e2, 1c71 */
    fumu_push(c, 0x027091e4u);
    if (!fumu_host_game_call(c, 0x02713ac4u)) oracle_13ac4(c, 0x02713ac4u);
L_091e4: /* 0x027091e4, a412 */
    r[2] = c->sp;
L_091e6: /* 0x027091e6, 6102 */
    r[2] = fumu_add(c, r[2], 0x00000010u);
L_091e8: /* 0x027091ec, 24f7 */
    r[7] = fumu_load8(r[15] + 0x02716b36u);
L_091ee: /* 0x027091ee, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_091f0: /* 0x027091f0, a414 */
    r[4] = c->sp;
L_091f2: /* 0x027091f2, 6244 */
    r[4] = fumu_add(c, r[4], 0x00000024u);
L_091f4: /* 0x027091f4, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_091f6: /* 0x027091f6, 2e16 */
    r[6] = r[1];
L_091f8: /* 0x027091f8, a418 */
    r[8] = c->sp;
L_091fa: /* 0x027091fa, 6088 */
    r[8] = fumu_add(c, r[8], 0x00000008u);
L_091fc: /* 0x02709200, 1d2a */
    fumu_push(c, 0x02709204u);
    r[9] = 0x00000007u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02708254u)) oracle_08254(c, 0x02708254u);
    goto L_09204;
L_09202: /* 0x02709202, 6c79 */
    r[9] = 0x00000007u;
L_09204: /* 0x02709204, a540 */
    r[0] = (unsigned char)r[4];
L_09206: /* 0x02709208, 6bf0 */
    fumu_sub(c, r[0], 0x000000ffu);
L_0920a: /* 0x0270920a, 194a */
    condition = fumu_condition(c, 12);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0929e; }
    goto L_0920e;
L_0920c: /* 0x0270920c, 6c04 */
    r[4] = 0x00000000u;
L_0920e: /* 0x0270920e, 2e04 */
    r[4] = r[0];
L_09210: /* 0x02709210, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_09212: /* 0x02709212, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_09214: /* 0x02709214, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_09216: /* 0x02709216, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_09218: /* 0x02709218, 6884 */
    fumu_sub(c, r[4], 0x00000008u);
L_0921a: /* 0x0270921a, 1903 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x0000000cu); /* delay slot */
    if (condition) { goto L_09220; }
    goto L_0921e;
L_0921c: /* 0x0270921c, 68c4 */
    fumu_sub(c, r[4], 0x0000000cu);
L_0921e: /* 0x0270921e, 1a10 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0923e; }
L_09220: /* 0x02709220, 2e26 */
    r[6] = r[2];
L_09222: /* 0x02709226, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027178fcu);
L_09228: /* 0x0270922c, 1d04 */
    fumu_push(c, 0x02709230u);
    r[8] = 0x00000011u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715634u)) oracle_15634(c, 0x02715634u);
    goto L_09230;
L_0922e: /* 0x0270922e, 6d18 */
    r[8] = 0x00000011u;
L_09230: /* 0x02709232, 6e47 */
    r[7] = 0x00000064u;
L_09234: /* 0x02709238, 1d02 */
    fumu_push(c, 0x0270923cu);
    r[6] = r[2]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0271383cu)) oracle_1383c(c, 0x0271383cu);
    goto L_0923c;
L_0923a: /* 0x0270923a, 2e26 */
    r[6] = r[2];
L_0923c: /* 0x0270923c, 1ed6 */
    goto L_091e8;
L_0923e: /* 0x0270923e, 2e04 */
    r[4] = r[0];
L_09240: /* 0x02709240, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_09242: /* 0x02709242, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_09244: /* 0x02709244, 2e45 */
    r[5] = r[4];
L_09246: /* 0x02709246, 2215 */
    r[5] = fumu_add(c, r[5], r[1]);
L_09248: /* 0x02709248, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0924a: /* 0x0270924a, 68e4 */
    fumu_sub(c, r[4], 0x0000000eu);
L_0924c: /* 0x0270924c, 1b09 */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0925e; }
    goto L_09250;
L_0924e: /* 0x0270924e, 2e04 */
    r[4] = r[0];
L_09250: /* 0x02709252, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_09254: /* 0x02709258, 34f4 */
    fumu_store8(r[15] + 0x02716b3bu, r[4]);
L_0925a: /* 0x0270925a, 1f22 */
    r[4] = 0x00000001u; /* delay slot */
    goto L_0929e;
L_0925c: /* 0x0270925c, 6c14 */
    r[4] = 0x00000001u;
L_0925e: /* 0x0270925e, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_09260: /* 0x02709260, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_09262: /* 0x02709262, 2e16 */
    r[6] = r[1];
L_09264: /* 0x02709268, 1d1e */
    fumu_push(c, 0x0270926cu);
    r[6] = fumu_add(c, r[6], r[4]); /* delay slot */
    if (!fumu_host_game_call(c, 0x027092a4u)) oracle_092a4(c, 0x027092a4u);
    goto L_0926c;
L_0926a: /* 0x0270926a, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0926c: /* 0x0270926c, a544 */
    r[4] = (unsigned char)r[4];
L_0926e: /* 0x0270926e, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_09270: /* 0x02709270, 1816 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0929c; }
L_09272: /* 0x02709276, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_09278: /* 0x0270927a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0927c: /* 0x0270927c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02709280u);
    r[6] = 0x0000000fu; /* delay slot */
    if (!fumu_host_game_call(c, target)) fumu_indirect_call(c, target);
    goto L_09280;
L_0927e: /* 0x0270927e, 6cf6 */
    r[6] = 0x0000000fu;
L_09280: /* 0x02709280, a944 */
    r[4] = (int)(short)r[4];
L_09282: /* 0x02709282, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_09284: /* 0x02709286, 6e86 */
    r[6] = 0x00000028u;
L_09288: /* 0x0270928a, 6e07 */
    r[7] = 0x00000020u;
L_0928c: /* 0x0270928e, 6c68 */
    r[8] = 0x000000c6u;
L_09290: /* 0x02709292, 6ff9 */
    r[9] = 0x0000007fu;
L_09294: /* 0x02709298, 1c16 */
    fumu_push(c, 0x0270929au);
    if (!fumu_host_game_call(c, 0x02713ac4u)) oracle_13ac4(c, 0x02713ac4u);
L_0929a: /* 0x0270929a, 1ea7 */
    goto L_091e8;
L_0929c: /* 0x0270929c, 6c14 */
    r[4] = 0x00000001u;
L_0929e: /* 0x0270929e, 800a */
    c->sp += 40;
L_092a0: /* 0x027092a0, 0242 */
    fumu_popn(c, 2);
L_092a2: /* 0x027092a2, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x027092a4u)) oracle_092a4(c, 0x027092a4u); return;
}
