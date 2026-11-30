#include "functions.h"

/* Original 0x02709624: 法术 / 处理地图菜单里的施法流程 */
void oracle_09624(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02709624u: goto L_09624;
    default: fumu_fault(entry); return;
    }
L_09624: /* 0x02709624, 0203 */
    fumu_pushn(c, 3);
L_09626: /* 0x02709626, 8408 */
    c->sp -= 32;
L_09628: /* 0x02709628, a566 */
    r[6] = (unsigned char)r[6];
L_0962a: /* 0x0270962a, 5c56 */
    fumu_store32(c->sp + 0x00000014u, r[6]);
L_0962c: /* 0x0270962c, 2e64 */
    r[4] = r[6];
L_0962e: /* 0x0270962e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_09630: /* 0x02709630, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_09632: /* 0x02709632, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_09634: /* 0x02709638, 22f5 */
    r[5] = fumu_add(c, r[15], 0x0271690cu);
L_0963a: /* 0x0270963a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0963c: /* 0x0270963c, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0963e: /* 0x0270963e, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_09640: /* 0x02709640, 6c03 */
    r[3] = 0x00000000u;
L_09642: /* 0x02709642, 8c26 */
    r[6] = r[6] << 2; fumu_nz(c, r[6]);
L_09644: /* 0x02709644, 5c76 */
    fumu_store32(c->sp + 0x0000001cu, r[6]);
L_09646: /* 0x02709646, 5074 */
    r[4] = fumu_load32(c->sp + 0x0000001cu);
L_09648: /* 0x02709648, 5055 */
    r[5] = fumu_load32(c->sp + 0x00000014u);
L_0964a: /* 0x0270964a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0964c: /* 0x0270964c, 2e41 */
    r[1] = r[4];
L_0964e: /* 0x0270964e, 8c31 */
    r[1] = r[1] << 3; fumu_nz(c, r[1]);
L_09650: /* 0x02709650, 2e14 */
    r[4] = r[1];
L_09652: /* 0x02709656, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_09658: /* 0x02709658, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0965a: /* 0x0270965a, 5066 */
    r[6] = fumu_load32(c->sp + 0x00000018u);
L_0965c: /* 0x0270965e, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000011u);
L_09660: /* 0x02709664, 1d36 */
    fumu_push(c, 0x02709668u);
    r[8] = r[3]; /* delay slot */
    oracle_078d0(c, 0x027078d0u);
    goto L_09668;
L_09666: /* 0x02709666, 2e38 */
    r[8] = r[3];
L_09668: /* 0x02709668, a543 */
    r[3] = (unsigned char)r[4];
L_0966a: /* 0x0270966c, 6bf3 */
    fumu_sub(c, r[3], 0x000000ffu);
L_0966e: /* 0x0270966e, 194f */
    condition = fumu_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0970c; }
    goto L_09672;
L_09670: /* 0x02709670, 2e34 */
    r[4] = r[3];
L_09672: /* 0x02709672, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_09674: /* 0x02709674, 2e40 */
    r[0] = r[4];
L_09676: /* 0x02709676, 5065 */
    r[5] = fumu_load32(c->sp + 0x00000018u);
L_09678: /* 0x02709678, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_0967a: /* 0x0270967a, 2407 */
    r[7] = fumu_load8(r[0] + 0x00000000u);
L_0967c: /* 0x0270967c, 6837 */
    fumu_sub(c, r[7], 0x00000003u);
L_0967e: /* 0x0270967e, 1b39 */
    condition = fumu_condition(c, 13);
    r[8] = 0x00000010u; /* delay slot */
    if (condition) { goto L_096f0; }
    goto L_09682;
L_09680: /* 0x02709680, 6d08 */
    r[8] = 0x00000010u;
L_09682: /* 0x02709684, 2408 */
    r[8] = fumu_load8(r[0] + 0x00000001u);
L_09686: /* 0x0270968a, 1db0 */
    fumu_push(c, 0x0270968eu);
    r[6] = 0x00000004u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0968e;
L_0968c: /* 0x0270968c, 6c46 */
    r[6] = 0x00000004u;
L_0968e: /* 0x0270968e, 2e47 */
    r[7] = r[4];
L_09690: /* 0x02709694, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_09696: /* 0x02709696, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_09698: /* 0x02709698, 1a3a */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0970c; }
L_0969a: /* 0x0270969e, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_096a0: /* 0x027096a2, 6c08 */
    r[8] = 0x00000080u;
L_096a4: /* 0x027096a8, 1cc6 */
    fumu_push(c, 0x027096aau);
    oracle_15634(c, 0x02715634u);
L_096aa: /* 0x027096ae, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167ccu);
L_096b0: /* 0x027096b2, 2442 */
    r[2] = fumu_load8(r[4] + 0x00000004u);
L_096b4: /* 0x027096b8, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716904u);
L_096ba: /* 0x027096ba, 2241 */
    r[1] = fumu_add(c, r[1], r[4]);
L_096bc: /* 0x027096bc, 3014 */
    r[4] = fumu_load32(r[1] + 0x00000000u);
L_096be: /* 0x027096c0, 2c44 */
    r[4] = fumu_load16(r[4] + 0x0000000cu);
L_096c2: /* 0x027096c2, 2a24 */
    fumu_sub(c, r[4], r[2]);
L_096c4: /* 0x027096c4, 1410 */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_096e4; }
L_096c6: /* 0x027096ca, 1d24 */
    fumu_push(c, 0x027096ceu);
    r[6] = r[0]; /* delay slot */
    oracle_09712(c, 0x02709712u);
    goto L_096ce;
L_096cc: /* 0x027096cc, 2e06 */
    r[6] = r[0];
L_096ce: /* 0x027096ce, a544 */
    r[4] = (unsigned char)r[4];
L_096d0: /* 0x027096d2, 6bf4 */
    fumu_sub(c, r[4], 0x000000ffu);
L_096d4: /* 0x027096d4, 18b9 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_09646; }
L_096d6: /* 0x027096d6, 3015 */
    r[5] = fumu_load32(r[1] + 0x00000000u);
L_096d8: /* 0x027096da, 2c54 */
    r[4] = fumu_load16(r[5] + 0x0000000cu);
L_096dc: /* 0x027096dc, 2624 */
    r[4] = fumu_sub(c, r[4], r[2]);
L_096de: /* 0x027096e0, 3854 */
    fumu_store16(r[5] + 0x0000000cu, r[4]);
L_096e2: /* 0x027096e2, 1eb2 */
    goto L_09646;
L_096e4: /* 0x027096e4, a416 */
    r[6] = c->sp;
L_096e6: /* 0x027096ea, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717918u);
L_096ec: /* 0x027096ec, 1f06 */
    r[8] = 0x0000000cu; /* delay slot */
    goto L_096f8;
L_096ee: /* 0x027096ee, 6cc8 */
    r[8] = 0x0000000cu;
L_096f0: /* 0x027096f0, a416 */
    r[6] = c->sp;
L_096f2: /* 0x027096f6, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717924u);
L_096f8: /* 0x027096fc, 1c9c */
    fumu_push(c, 0x027096feu);
    oracle_15634(c, 0x02715634u);
L_096fe: /* 0x027096fe, a416 */
    r[6] = c->sp;
L_09700: /* 0x02709702, 6e47 */
    r[7] = 0x00000064u;
L_09704: /* 0x02709708, 1c9a */
    fumu_push(c, 0x0270970au);
    oracle_1383c(c, 0x0271383cu);
L_0970a: /* 0x0270970a, 1e9e */
    goto L_09646;
L_0970c: /* 0x0270970c, 8008 */
    c->sp += 32;
L_0970e: /* 0x0270970e, 0243 */
    fumu_popn(c, 3);
L_09710: /* 0x02709710, 0640 */
    c->sp += 4;
    return;
    oracle_09712(c, 0x02709712u); return;
}
