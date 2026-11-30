#include "functions.h"

/* Original 0x0271615c: 数值 / 单精度乘法 */
void oracle_1615c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271615cu: goto L_1615c;
    default: fumu_fault(entry); return;
    }
L_1615c: /* 0x0271615c, 0203 */
    fumu_pushn(c, 3);
L_1615e: /* 0x0271615e, 8405 */
    c->sp -= 20;
L_16160: /* 0x02716160, a400 */
    r[0] = c->psr;
L_16162: /* 0x02716162, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_16164: /* 0x02716166, 7400 */
    r[0] = r[0] | 0x00000f00u; fumu_nz(c, r[0]);
L_16168: /* 0x02716168, a000 */
    c->psr = r[0];
L_1616a: /* 0x0271616a, 5c1a */
    fumu_store32(c->sp + 0x00000004u, r[10]);
L_1616c: /* 0x0271616c, 5c2b */
    fumu_store32(c->sp + 0x00000008u, r[11]);
L_1616e: /* 0x0271616e, 5c3c */
    fumu_store32(c->sp + 0x0000000cu, r[12]);
L_16170: /* 0x02716170, 5c4d */
    fumu_store32(c->sp + 0x00000010u, r[13]);
L_16172: /* 0x02716174, 6ff9 */
    r[9] = 0x000000ffu;
L_16176: /* 0x02716176, 2e60 */
    r[0] = r[6];
L_16178: /* 0x02716178, 9c10 */
    r[0] = fumu_rotate(r[0], 1, 1); fumu_nz(c, r[0]);
L_1617a: /* 0x0271617a, 7010 */
    r[0] = r[0] & 0x00000001u; fumu_nz(c, r[0]);
L_1617c: /* 0x0271617c, 2e72 */
    r[2] = r[7];
L_1617e: /* 0x0271617e, 9c12 */
    r[2] = fumu_rotate(r[2], 1, 1); fumu_nz(c, r[2]);
L_16180: /* 0x02716180, 7012 */
    r[2] = r[2] & 0x00000001u; fumu_nz(c, r[2]);
L_16182: /* 0x02716182, 3a20 */
    r[0] = r[0] ^ r[2]; fumu_nz(c, r[0]);
L_16184: /* 0x02716184, 6c04 */
    r[4] = 0x00000000u;
L_16186: /* 0x02716186, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_16188: /* 0x02716188, 8816 */
    r[6] = r[6] >> 1; fumu_nz(c, r[6]);
L_1618a: /* 0x0271618a, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_1618c: /* 0x0271618e, 1880 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_1628e; }
L_16190: /* 0x02716190, 8c17 */
    r[7] = r[7] << 1; fumu_nz(c, r[7]);
L_16192: /* 0x02716192, 8817 */
    r[7] = r[7] >> 1; fumu_nz(c, r[7]);
L_16194: /* 0x02716194, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_16196: /* 0x02716198, 187b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_1628e; }
L_1619a: /* 0x0271619a, 2e61 */
    r[1] = r[6];
L_1619c: /* 0x0271619c, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_1619e: /* 0x0271619e, 8881 */
    r[1] = r[1] >> 8; fumu_nz(c, r[1]);
L_161a0: /* 0x027161a0, 8871 */
    r[1] = r[1] >> 7; fumu_nz(c, r[1]);
L_161a2: /* 0x027161a2, 2a91 */
    fumu_sub(c, r[1], r[9]);
L_161a4: /* 0x027161a4, 0a6d */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_1627e; }
L_161a6: /* 0x027161a6, 2e73 */
    r[3] = r[7];
L_161a8: /* 0x027161a8, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_161aa: /* 0x027161aa, 8883 */
    r[3] = r[3] >> 8; fumu_nz(c, r[3]);
L_161ac: /* 0x027161ac, 8873 */
    r[3] = r[3] >> 7; fumu_nz(c, r[3]);
L_161ae: /* 0x027161ae, 2a93 */
    fumu_sub(c, r[3], r[9]);
L_161b0: /* 0x027161b0, 0a67 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_1627e; }
L_161b2: /* 0x027161b6, 6ff8 */
    r[8] = 0x007fffffu;
L_161b8: /* 0x027161bc, 6c0a */
    r[10] = 0x00800000u;
L_161be: /* 0x027161be, 6c12 */
    r[2] = 0x00000001u;
L_161c0: /* 0x027161c0, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_161c2: /* 0x027161c2, 1904 */
    condition = fumu_condition(c, 12);
    r[6] = r[6] & r[8]; fumu_nz(c, r[6]); /* delay slot */
    if (condition) { goto L_161ca; }
    goto L_161c6;
L_161c4: /* 0x027161c4, 3286 */
    r[6] = r[6] & r[8]; fumu_nz(c, r[6]);
L_161c6: /* 0x027161c6, 36a6 */
    r[6] = r[6] | r[10]; fumu_nz(c, r[6]);
L_161c8: /* 0x027161c8, 6c02 */
    r[2] = 0x00000000u;
L_161ca: /* 0x027161ca, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_161cc: /* 0x027161cc, 1904 */
    condition = fumu_condition(c, 12);
    r[7] = r[7] & r[8]; fumu_nz(c, r[7]); /* delay slot */
    if (condition) { goto L_161d4; }
    goto L_161d0;
L_161ce: /* 0x027161ce, 3287 */
    r[7] = r[7] & r[8]; fumu_nz(c, r[7]);
L_161d0: /* 0x027161d0, 1f03 */
    r[7] = r[7] | r[10]; fumu_nz(c, r[7]); /* delay slot */
    goto L_161d6;
L_161d2: /* 0x027161d2, 36a7 */
    r[7] = r[7] | r[10]; fumu_nz(c, r[7]);
L_161d4: /* 0x027161d4, 6012 */
    r[2] = fumu_add(c, r[2], 0x00000001u);
L_161d6: /* 0x027161d6, 2231 */
    r[1] = fumu_add(c, r[1], r[3]);
L_161d8: /* 0x027161d8, 2221 */
    r[1] = fumu_add(c, r[1], r[2]);
L_161da: /* 0x027161dc, 67f1 */
    r[1] = fumu_sub(c, r[1], 0x0000007fu);
L_161de: /* 0x027161e0, 6bf1 */
    fumu_sub(c, r[1], 0x000000ffu);
L_161e2: /* 0x027161e2, 0a4e */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_1627e; }
L_161e4: /* 0x027161e4, 6aa1 */
    fumu_sub(c, r[1], 0xffffffeau);
L_161e6: /* 0x027161e6, 0d54 */
    condition = fumu_condition(c, 6);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_1628e; }
    goto L_161ea;
L_161e8: /* 0x027161e8, 6c04 */
    r[4] = 0x00000000u;
L_161ea: /* 0x027161ea, ae76 */
    fumu_multiply(c, r[6], r[7], 3);
L_161ec: /* 0x027161ec, a434 */
    r[4] = c->ahr;
L_161ee: /* 0x027161ee, a426 */
    r[6] = c->alr;
L_161f0: /* 0x027161f0, 2e4c */
    r[12] = r[4];
L_161f2: /* 0x027161f2, 2e6d */
    r[13] = r[6];
L_161f4: /* 0x027161f8, 1c56 */
    fumu_push(c, 0x027161fau);
    oracle_162a4(c, 0x027162a4u);
L_161fa: /* 0x027161fa, 2eda */
    r[10] = r[13];
L_161fc: /* 0x027161fc, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_161fe: /* 0x027161fe, 090b */
    condition = fumu_condition(c, 4);
    r[10] = fumu_sub(c, r[10], 0x00000011u); /* delay slot */
    if (condition) { goto L_16214; }
    goto L_16202;
L_16200: /* 0x02716200, 651a */
    r[10] = fumu_sub(c, r[10], 0x00000011u);
L_16202: /* 0x02716202, 6c13 */
    r[3] = 0x00000001u;
L_16204: /* 0x02716204, 2613 */
    r[3] = fumu_sub(c, r[3], r[1]);
L_16206: /* 0x02716206, 6c92 */
    r[2] = 0x00000009u;
L_16208: /* 0x02716208, 2632 */
    r[2] = fumu_sub(c, r[2], r[3]);
L_1620a: /* 0x0271620a, 2aa1 */
    fumu_sub(c, r[1], r[10]);
L_1620c: /* 0x0271620c, 0f0d */
    condition = fumu_condition(c, 7);
    r[1] = 0x00000000u; /* delay slot */
    if (condition) { goto L_16226; }
    goto L_16210;
L_1620e: /* 0x0271620e, 6c01 */
    r[1] = 0x00000000u;
L_16210: /* 0x02716210, 1f0b */
    r[1] = 0x00000001u; /* delay slot */
    goto L_16226;
L_16212: /* 0x02716212, 6c11 */
    r[1] = 0x00000001u;
L_16214: /* 0x02716214, 2a1a */
    fumu_sub(c, r[10], r[1]);
L_16216: /* 0x02716216, 0d06 */
    condition = fumu_condition(c, 6);
    r[2] = 0x00000009u; /* delay slot */
    if (condition) { goto L_16222; }
    goto L_1621a;
L_16218: /* 0x02716218, 6c92 */
    r[2] = 0x00000009u;
L_1621a: /* 0x0271621a, 2212 */
    r[2] = fumu_add(c, r[2], r[1]);
L_1621c: /* 0x0271621c, 6412 */
    r[2] = fumu_sub(c, r[2], 0x00000001u);
L_1621e: /* 0x0271621e, 1f04 */
    r[1] = 0x00000000u; /* delay slot */
    goto L_16226;
L_16220: /* 0x02716220, 6c01 */
    r[1] = 0x00000000u;
L_16222: /* 0x02716222, 26a1 */
    r[1] = fumu_sub(c, r[1], r[10]);
L_16224: /* 0x02716224, 22a2 */
    r[2] = fumu_add(c, r[2], r[10]);
L_16226: /* 0x02716226, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_16228: /* 0x02716228, 0c0d */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_16242; }
L_1622a: /* 0x0271622c, 6a02 */
    fumu_sub(c, r[2], 0x00000020u);
L_1622e: /* 0x0271622e, 0c17 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_1625c; }
L_16230: /* 0x02716230, 2e64 */
    r[4] = r[6];
L_16232: /* 0x02716232, 6602 */
    r[2] = fumu_sub(c, r[2], 0x00000020u);
L_16234: /* 0x02716234, 6882 */
    fumu_sub(c, r[2], 0x00000008u);
L_16236: /* 0x02716236, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_1623e; }
L_16238: /* 0x02716238, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_1623a: /* 0x0271623a, 1ffd */
    r[2] = fumu_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_16234;
L_1623c: /* 0x0271623c, 6482 */
    r[2] = fumu_sub(c, r[2], 0x00000008u);
L_1623e: /* 0x0271623e, 8d24 */
    r[4] = r[4] << fumu_shift_count(r[2]); fumu_nz(c, r[4]);
L_16240: /* 0x02716240, 1e23 */
    goto L_16286;
L_16242: /* 0x02716242, 3e22 */
    r[2] = ~r[2]; fumu_nz(c, r[2]);
L_16244: /* 0x02716244, 6012 */
    r[2] = fumu_add(c, r[2], 0x00000001u);
L_16246: /* 0x02716246, 6902 */
    fumu_sub(c, r[2], 0x00000010u);
L_16248: /* 0x02716248, 0c03 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_1624e; }
L_1624a: /* 0x0271624a, 1f22 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_1628e;
L_1624c: /* 0x0271624c, 6c04 */
    r[4] = 0x00000000u;
L_1624e: /* 0x0271624e, 6882 */
    fumu_sub(c, r[2], 0x00000008u);
L_16250: /* 0x02716250, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_16258; }
L_16252: /* 0x02716252, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_16254: /* 0x02716254, 1ffd */
    r[2] = fumu_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_1624e;
L_16256: /* 0x02716256, 6482 */
    r[2] = fumu_sub(c, r[2], 0x00000008u);
L_16258: /* 0x02716258, 8924 */
    r[4] = r[4] >> fumu_shift_count(r[2]); fumu_nz(c, r[4]);
L_1625a: /* 0x0271625a, 1e16 */
    goto L_16286;
L_1625c: /* 0x0271625c, 6ff3 */
    r[3] = 0xffffffffu;
L_1625e: /* 0x0271625e, 6882 */
    fumu_sub(c, r[2], 0x00000008u);
L_16260: /* 0x02716260, 0e06 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_1626c; }
L_16262: /* 0x02716262, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_16264: /* 0x02716264, 9c86 */
    r[6] = fumu_rotate(r[6], 8, 1); fumu_nz(c, r[6]);
L_16266: /* 0x02716266, 8c83 */
    r[3] = r[3] << 8; fumu_nz(c, r[3]);
L_16268: /* 0x02716268, 1ffb */
    r[2] = fumu_sub(c, r[2], 0x00000008u); /* delay slot */
    goto L_1625e;
L_1626a: /* 0x0271626a, 6482 */
    r[2] = fumu_sub(c, r[2], 0x00000008u);
L_1626c: /* 0x0271626c, 8d24 */
    r[4] = r[4] << fumu_shift_count(r[2]); fumu_nz(c, r[4]);
L_1626e: /* 0x0271626e, 9d26 */
    r[6] = fumu_rotate(r[6], fumu_shift_count(r[2]), 1); fumu_nz(c, r[6]);
L_16270: /* 0x02716270, 8d23 */
    r[3] = r[3] << fumu_shift_count(r[2]); fumu_nz(c, r[3]);
L_16272: /* 0x02716272, 3e32 */
    r[2] = ~r[3]; fumu_nz(c, r[2]);
L_16274: /* 0x02716274, 3262 */
    r[2] = r[2] & r[6]; fumu_nz(c, r[2]);
L_16276: /* 0x02716276, 3624 */
    r[4] = r[4] | r[2]; fumu_nz(c, r[4]);
L_16278: /* 0x02716278, 3236 */
    r[6] = r[6] & r[3]; fumu_nz(c, r[6]);
L_1627a: /* 0x0271627a, 2a91 */
    fumu_sub(c, r[1], r[9]);
L_1627c: /* 0x0271627c, 0c05 */
    condition = fumu_condition(c, 6);
    if (condition) { goto L_16286; }
L_1627e: /* 0x02716282, 6c04 */
    r[4] = 0x7f800000u;
L_16284: /* 0x02716284, 1e05 */
    goto L_1628e;
L_16286: /* 0x02716286, 3284 */
    r[4] = r[4] & r[8]; fumu_nz(c, r[4]);
L_16288: /* 0x02716288, 9881 */
    r[1] = fumu_rotate(r[1], 8, 0); fumu_nz(c, r[1]);
L_1628a: /* 0x0271628a, 9811 */
    r[1] = fumu_rotate(r[1], 1, 0); fumu_nz(c, r[1]);
L_1628c: /* 0x0271628c, 3614 */
    r[4] = r[4] | r[1]; fumu_nz(c, r[4]);
L_1628e: /* 0x0271628e, 9810 */
    r[0] = fumu_rotate(r[0], 1, 0); fumu_nz(c, r[0]);
L_16290: /* 0x02716290, 3604 */
    r[4] = r[4] | r[0]; fumu_nz(c, r[4]);
L_16292: /* 0x02716292, 501a */
    r[10] = fumu_load32(c->sp + 0x00000004u);
L_16294: /* 0x02716294, 502b */
    r[11] = fumu_load32(c->sp + 0x00000008u);
L_16296: /* 0x02716296, 503c */
    r[12] = fumu_load32(c->sp + 0x0000000cu);
L_16298: /* 0x02716298, 504d */
    r[13] = fumu_load32(c->sp + 0x00000010u);
L_1629a: /* 0x0271629a, 5000 */
    r[0] = fumu_load32(c->sp + 0x00000000u);
L_1629c: /* 0x0271629c, a000 */
    c->psr = r[0];
L_1629e: /* 0x0271629e, 8005 */
    c->sp += 20;
L_162a0: /* 0x027162a0, 0243 */
    fumu_popn(c, 3);
L_162a2: /* 0x027162a2, 0640 */
    c->sp += 4;
    return;
    oracle_162a4(c, 0x027162a4u); return;
}
