#include "functions.h"

/* Original 0x027041be: 战斗 / 按双方属性门槛掷随机状态判定 */
void oracle_041be(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027041beu: goto L_041be;
    default: fumu_fault(entry); return;
    }
L_041be: /* 0x027041be, 0201 */
    fumu_pushn(c, 1);
L_041c0: /* 0x027041c0, a577 */
    r[7] = (unsigned char)r[7];
L_041c2: /* 0x027041c2, 6817 */
    fumu_sub(c, r[7], 0x00000001u);
L_041c4: /* 0x027041c4, 1b0e */
    condition = fumu_condition(c, 13);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_041e0; }
    goto L_041c8;
L_041c6: /* 0x027041c6, a566 */
    r[6] = (unsigned char)r[6];
L_041c8: /* 0x027041c8, 2e64 */
    r[4] = r[6];
L_041ca: /* 0x027041ca, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_041cc: /* 0x027041cc, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_041ce: /* 0x027041ce, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_041d0: /* 0x027041d4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_041d6: /* 0x027041d6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_041d8: /* 0x027041d8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_041da: /* 0x027041dc, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000018u);
L_041de: /* 0x027041de, 1e0b */
    goto L_041f4;
L_041e0: /* 0x027041e0, 2e64 */
    r[4] = r[6];
L_041e2: /* 0x027041e2, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_041e4: /* 0x027041e4, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_041e6: /* 0x027041e6, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_041e8: /* 0x027041ec, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163d8u);
L_041ee: /* 0x027041ee, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_041f0: /* 0x027041f2, 2441 */
    r[1] = fumu_load8(r[4] + 0x00000016u);
L_041f4: /* 0x027041f8, 1ce2 */
    fumu_push(c, 0x027041fau);
    oracle_155bc(c, 0x027155bcu);
L_041fa: /* 0x027041fc, 6da7 */
    r[7] = 0x0000005au;
L_041fe: /* 0x02704202, 1d98 */
    fumu_push(c, 0x02704206u);
    r[6] = (unsigned short)r[4]; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_04206;
L_04204: /* 0x02704204, ad46 */
    r[6] = (unsigned short)r[4];
L_04206: /* 0x02704206, a540 */
    r[0] = (unsigned char)r[4];
L_04208: /* 0x02704208, 2e06 */
    r[6] = r[0];
L_0420a: /* 0x0270420e, 1d92 */
    fumu_push(c, 0x02704212u);
    r[7] = 0x00000003u; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_04212;
L_04210: /* 0x02704210, 6c37 */
    r[7] = 0x00000003u;
L_04212: /* 0x02704212, a545 */
    r[5] = (unsigned char)r[4];
L_04214: /* 0x02704214, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_04216: /* 0x02704216, 1b06 */
    condition = fumu_condition(c, 13);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_04222; }
    goto L_0421a;
L_04218: /* 0x02704218, 6c04 */
    r[4] = 0x00000000u;
L_0421a: /* 0x0270421a, 2a10 */
    fumu_sub(c, r[0], r[1]);
L_0421c: /* 0x0270421c, 1103 */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000001u; /* delay slot */
    if (condition) { goto L_04222; }
    goto L_04220;
L_0421e: /* 0x0270421e, 6c14 */
    r[4] = 0x00000001u;
L_04220: /* 0x02704220, 6c04 */
    r[4] = 0x00000000u;
L_04222: /* 0x02704222, 0241 */
    fumu_popn(c, 1);
L_04224: /* 0x02704224, 0640 */
    c->sp += 4;
    return;
    oracle_04226(c, 0x02704226u); return;
}
