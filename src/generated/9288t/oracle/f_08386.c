#include "functions.h"

/* Original 0x02708386: 人物属性 / 绘制人物属性页 */
void oracle_08386(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02708386u: goto L_08386;
    default: fumu_fault(entry); return;
    }
L_08386: /* 0x02708386, 0203 */
    fumu_pushn(c, 3);
L_08388: /* 0x02708388, 8407 */
    c->sp -= 28;
L_0838a: /* 0x0270838a, 2e63 */
    r[3] = r[6];
L_0838c: /* 0x0270838c, a571 */
    r[1] = (unsigned char)r[7];
L_0838e: /* 0x02708392, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_08394: /* 0x02708396, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_08398: /* 0x02708398, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270839cu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0839c;
L_0839a: /* 0x0270839a, 6cf6 */
    r[6] = 0x0000000fu;
L_0839c: /* 0x0270839c, a944 */
    r[4] = (int)(short)r[4];
L_0839e: /* 0x0270839e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_083a0: /* 0x027083a2, 6cd6 */
    r[6] = 0x0000004du;
L_083a4: /* 0x027083a6, 6e07 */
    r[7] = 0x00000020u;
L_083a8: /* 0x027083aa, 6c68 */
    r[8] = 0x000000c6u;
L_083ac: /* 0x027083ae, 6ff9 */
    r[9] = 0x0000007fu;
L_083b0: /* 0x027083b4, 1d88 */
    fumu_push(c, 0x027083b8u);
    r[0] = 0x00000000u; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_083b8;
L_083b6: /* 0x027083b6, 6c00 */
    r[0] = 0x00000000u;
L_083b8: /* 0x027083bc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_083be: /* 0x027083c0, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_083c2: /* 0x027083c2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027083c6u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_083c6;
L_083c4: /* 0x027083c4, 6d06 */
    r[6] = 0x00000010u;
L_083c6: /* 0x027083c8, 6f65 */
    r[5] = 0x00000076u;
L_083ca: /* 0x027083ca, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_083cc: /* 0x027083cc, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_083ce: /* 0x027083ce, 5c20 */
    fumu_store32(c->sp + 0x00000008u, r[0]);
L_083d0: /* 0x027083d0, 2e06 */
    r[6] = r[0];
L_083d2: /* 0x027083d4, 6ce7 */
    r[7] = 0x0000004eu;
L_083d6: /* 0x027083d8, 6ea8 */
    r[8] = 0x0000002au;
L_083da: /* 0x027083de, 1dfc */
    fumu_push(c, 0x027083e2u);
    r[9] = r[7]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_083e2;
L_083e0: /* 0x027083e0, 2e79 */
    r[9] = r[7];
L_083e2: /* 0x027083e6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_083e8: /* 0x027083ea, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_083ec: /* 0x027083ec, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x027083f0u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_083f0;
L_083ee: /* 0x027083ee, 6d06 */
    r[6] = 0x00000010u;
L_083f0: /* 0x027083f2, 6c05 */
    r[5] = 0x00000080u;
L_083f4: /* 0x027083f4, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_083f6: /* 0x027083f6, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_083f8: /* 0x027083f8, 5c20 */
    fumu_store32(c->sp + 0x00000008u, r[0]);
L_083fa: /* 0x027083fa, 2e06 */
    r[6] = r[0];
L_083fc: /* 0x027083fe, 6e77 */
    r[7] = 0x00000027u;
L_08400: /* 0x02708402, 6c79 */
    r[9] = 0x000000c7u;
L_08404: /* 0x02708408, 1d1f */
    fumu_push(c, 0x0270840cu);
    r[8] = 0x0000001fu; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_0840c;
L_0840a: /* 0x0270840a, 6df8 */
    r[8] = 0x0000001fu;
L_0840c: /* 0x0270840c, 7011 */
    r[1] = r[1] & 0x00000001u; fumu_nz(c, r[1]);
L_0840e: /* 0x0270840e, 6011 */
    r[1] = fumu_add(c, r[1], 0x00000001u);
L_08410: /* 0x02708410, 6811 */
    fumu_sub(c, r[1], 0x00000001u);
L_08412: /* 0x02708414, 1adb */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_085ca; }
L_08416: /* 0x02708416, a416 */
    r[6] = c->sp;
L_08418: /* 0x02708418, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_0841a: /* 0x0270841e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027177d4u);
L_08420: /* 0x02708424, 1d08 */
    fumu_push(c, 0x02708428u);
    r[8] = 0x00000005u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_08428;
L_08426: /* 0x02708426, 6c58 */
    r[8] = 0x00000005u;
L_08428: /* 0x0270842a, 6d36 */
    r[6] = 0x00000053u;
L_0842c: /* 0x0270842e, 6e57 */
    r[7] = 0x00000025u;
L_08430: /* 0x02708430, a418 */
    r[8] = c->sp;
L_08432: /* 0x02708436, 1d86 */
    fumu_push(c, 0x0270843au);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0843a;
L_08438: /* 0x02708438, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_0843a: /* 0x0270843a, a416 */
    r[6] = c->sp;
L_0843c: /* 0x0270843c, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_0843e: /* 0x02708442, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027177dcu);
L_08444: /* 0x02708448, 1df6 */
    fumu_push(c, 0x0270844cu);
    r[8] = 0x00000005u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0844c;
L_0844a: /* 0x0270844a, 6c58 */
    r[8] = 0x00000005u;
L_0844c: /* 0x0270844e, 6d36 */
    r[6] = 0x00000053u;
L_08450: /* 0x02708452, 6f77 */
    r[7] = 0x00000037u;
L_08454: /* 0x02708454, a418 */
    r[8] = c->sp;
L_08456: /* 0x0270845a, 1d74 */
    fumu_push(c, 0x0270845eu);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0845e;
L_0845c: /* 0x0270845c, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_0845e: /* 0x0270845e, a416 */
    r[6] = c->sp;
L_08460: /* 0x02708460, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_08462: /* 0x02708466, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027177e4u);
L_08468: /* 0x0270846c, 1de4 */
    fumu_push(c, 0x02708470u);
    r[8] = 0x00000005u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_08470;
L_0846e: /* 0x0270846e, 6c58 */
    r[8] = 0x00000005u;
L_08470: /* 0x02708472, 6d36 */
    r[6] = 0x00000053u;
L_08474: /* 0x02708476, 6c97 */
    r[7] = 0x00000049u;
L_08478: /* 0x02708478, a418 */
    r[8] = c->sp;
L_0847a: /* 0x0270847e, 1d62 */
    fumu_push(c, 0x02708482u);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_08482;
L_08480: /* 0x02708480, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_08482: /* 0x02708482, a416 */
    r[6] = c->sp;
L_08484: /* 0x02708484, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_08486: /* 0x0270848a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027177ecu);
L_0848c: /* 0x02708490, 1dd2 */
    fumu_push(c, 0x02708494u);
    r[8] = 0x00000007u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_08494;
L_08492: /* 0x02708492, 6c78 */
    r[8] = 0x00000007u;
L_08494: /* 0x02708496, 6d36 */
    r[6] = 0x00000053u;
L_08498: /* 0x0270849a, 6db7 */
    r[7] = 0x0000005bu;
L_0849c: /* 0x0270849c, a418 */
    r[8] = c->sp;
L_0849e: /* 0x027084a2, 1d50 */
    fumu_push(c, 0x027084a6u);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_084a6;
L_084a4: /* 0x027084a4, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_084a6: /* 0x027084a6, a416 */
    r[6] = c->sp;
L_084a8: /* 0x027084a8, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_084aa: /* 0x027084ae, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027177f4u);
L_084b0: /* 0x027084b4, 1dc0 */
    fumu_push(c, 0x027084b8u);
    r[8] = 0x00000007u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_084b8;
L_084b6: /* 0x027084b6, 6c78 */
    r[8] = 0x00000007u;
L_084b8: /* 0x027084ba, 6d36 */
    r[6] = 0x00000053u;
L_084bc: /* 0x027084be, 6ed7 */
    r[7] = 0x0000006du;
L_084c0: /* 0x027084c0, a418 */
    r[8] = c->sp;
L_084c2: /* 0x027084c6, 1d3e */
    fumu_push(c, 0x027084cau);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_084ca;
L_084c8: /* 0x027084c8, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_084ca: /* 0x027084ca, 2438 */
    r[8] = fumu_load8(r[3] + 0x00000000u);
L_084cc: /* 0x027084ce, 6af8 */
    fumu_sub(c, r[8], 0x000000efu);
L_084d0: /* 0x027084d0, 100b */
    condition = fumu_condition(c, 8);
    if (condition) { goto L_084e6; }
L_084d2: /* 0x027084d2, 5c01 */
    fumu_store32(c->sp + 0x00000000u, r[1]);
L_084d4: /* 0x027084d6, 6ca6 */
    r[6] = 0x0000008au;
L_084d8: /* 0x027084da, 6e57 */
    r[7] = 0x00000025u;
L_084dc: /* 0x027084e0, 1d81 */
    fumu_push(c, 0x027084e4u);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_084e4;
L_084e2: /* 0x027084e2, 6ca9 */
    r[9] = 0x0000000au;
L_084e4: /* 0x027084e4, 1e13 */
    goto L_0850a;
L_084e6: /* 0x027084e6, a416 */
    r[6] = c->sp;
L_084e8: /* 0x027084e8, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_084ea: /* 0x027084ee, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717824u);
L_084f0: /* 0x027084f4, 1da0 */
    fumu_push(c, 0x027084f8u);
    r[8] = 0x00000007u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_084f8;
L_084f6: /* 0x027084f6, 6c78 */
    r[8] = 0x00000007u;
L_084f8: /* 0x027084fa, 6ca6 */
    r[6] = 0x0000008au;
L_084fc: /* 0x027084fe, 6e57 */
    r[7] = 0x00000025u;
L_08500: /* 0x02708500, a418 */
    r[8] = c->sp;
L_08502: /* 0x02708506, 1d1e */
    fumu_push(c, 0x0270850au);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0850a;
L_08508: /* 0x02708508, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_0850a: /* 0x0270850a, a416 */
    r[6] = c->sp;
L_0850c: /* 0x0270850c, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_0850e: /* 0x02708512, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717828u);
L_08514: /* 0x02708518, 1d8e */
    fumu_push(c, 0x0270851cu);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0851c;
L_0851a: /* 0x0270851a, 6c38 */
    r[8] = 0x00000003u;
L_0851c: /* 0x0270851e, 2c38 */
    r[8] = fumu_load16(r[3] + 0x00000008u);
L_08520: /* 0x02708520, 6c10 */
    r[0] = 0x00000001u;
L_08522: /* 0x02708522, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_08524: /* 0x02708526, 6ca6 */
    r[6] = 0x0000008au;
L_08528: /* 0x0270852a, 6f77 */
    r[7] = 0x00000037u;
L_0852c: /* 0x02708530, 1d59 */
    fumu_push(c, 0x02708534u);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_08534;
L_08532: /* 0x02708532, 6ca9 */
    r[9] = 0x0000000au;
L_08534: /* 0x02708536, 6e46 */
    r[6] = 0x000000a4u;
L_08538: /* 0x0270853a, 6f77 */
    r[7] = 0x00000037u;
L_0853c: /* 0x0270853c, a418 */
    r[8] = c->sp;
L_0853e: /* 0x02708542, 1d00 */
    fumu_push(c, 0x02708546u);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_08546;
L_08544: /* 0x02708544, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_08546: /* 0x02708548, 2c38 */
    r[8] = fumu_load16(r[3] + 0x00000006u);
L_0854a: /* 0x0270854a, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_0854c: /* 0x0270854e, 6ed6 */
    r[6] = 0x000000adu;
L_08550: /* 0x02708552, 6f77 */
    r[7] = 0x00000037u;
L_08554: /* 0x02708558, 1d45 */
    fumu_push(c, 0x0270855cu);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_0855c;
L_0855a: /* 0x0270855a, 6ca9 */
    r[9] = 0x0000000au;
L_0855c: /* 0x0270855e, 2c38 */
    r[8] = fumu_load16(r[3] + 0x0000000cu);
L_08560: /* 0x02708560, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_08562: /* 0x02708564, 6ca6 */
    r[6] = 0x0000008au;
L_08566: /* 0x02708568, 6c97 */
    r[7] = 0x00000049u;
L_0856a: /* 0x0270856e, 1d3a */
    fumu_push(c, 0x02708572u);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_08572;
L_08570: /* 0x02708570, 6ca9 */
    r[9] = 0x0000000au;
L_08572: /* 0x02708574, 6e46 */
    r[6] = 0x000000a4u;
L_08576: /* 0x02708578, 6c97 */
    r[7] = 0x00000049u;
L_0857a: /* 0x0270857a, a418 */
    r[8] = c->sp;
L_0857c: /* 0x02708580, 1de1 */
    fumu_push(c, 0x02708584u);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_08584;
L_08582: /* 0x02708582, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_08584: /* 0x02708586, 2c38 */
    r[8] = fumu_load16(r[3] + 0x0000000au);
L_08588: /* 0x02708588, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_0858a: /* 0x0270858c, 6ed6 */
    r[6] = 0x000000adu;
L_0858e: /* 0x02708590, 6c97 */
    r[7] = 0x00000049u;
L_08592: /* 0x02708596, 1d26 */
    fumu_push(c, 0x0270859au);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_0859a;
L_08598: /* 0x02708598, 6ca9 */
    r[9] = 0x0000000au;
L_0859a: /* 0x0270859c, 2c38 */
    r[8] = fumu_load16(r[3] + 0x0000000eu);
L_0859e: /* 0x0270859e, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_085a0: /* 0x027085a2, 6ca6 */
    r[6] = 0x0000008au;
L_085a4: /* 0x027085a6, 6db7 */
    r[7] = 0x0000005bu;
L_085a8: /* 0x027085ac, 1d1b */
    fumu_push(c, 0x027085b0u);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_085b0;
L_085ae: /* 0x027085ae, 6ca9 */
    r[9] = 0x0000000au;
L_085b0: /* 0x027085b2, 2c38 */
    r[8] = fumu_load16(r[3] + 0x00000010u);
L_085b4: /* 0x027085b4, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_085b6: /* 0x027085b8, 6ca6 */
    r[6] = 0x0000008au;
L_085ba: /* 0x027085bc, 6ed7 */
    r[7] = 0x0000006du;
L_085be: /* 0x027085c2, 1d10 */
    fumu_push(c, 0x027085c6u);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_085c6;
L_085c4: /* 0x027085c4, 6ca9 */
    r[9] = 0x0000000au;
L_085c6: /* 0x027085c8, 1e52 */
    goto L_0886c;
L_085ca: /* 0x027085ca, a416 */
    r[6] = c->sp;
L_085cc: /* 0x027085cc, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_085ce: /* 0x027085d2, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027177fcu);
L_085d4: /* 0x027085d8, 1d2e */
    fumu_push(c, 0x027085dcu);
    r[8] = 0x00000007u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_085dc;
L_085da: /* 0x027085da, 6c78 */
    r[8] = 0x00000007u;
L_085dc: /* 0x027085de, 6d36 */
    r[6] = 0x00000053u;
L_085e0: /* 0x027085e2, 6e57 */
    r[7] = 0x00000025u;
L_085e4: /* 0x027085e4, a418 */
    r[8] = c->sp;
L_085e6: /* 0x027085ea, 1dac */
    fumu_push(c, 0x027085eeu);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_085ee;
L_085ec: /* 0x027085ec, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_085ee: /* 0x027085ee, a416 */
    r[6] = c->sp;
L_085f0: /* 0x027085f0, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_085f2: /* 0x027085f6, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717804u);
L_085f8: /* 0x027085fc, 1d1c */
    fumu_push(c, 0x02708600u);
    r[8] = 0x00000005u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_08600;
L_085fe: /* 0x027085fe, 6c58 */
    r[8] = 0x00000005u;
L_08600: /* 0x02708602, 6d36 */
    r[6] = 0x00000053u;
L_08604: /* 0x02708606, 6f77 */
    r[7] = 0x00000037u;
L_08608: /* 0x02708608, a418 */
    r[8] = c->sp;
L_0860a: /* 0x0270860e, 1d9a */
    fumu_push(c, 0x02708612u);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_08612;
L_08610: /* 0x02708610, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_08612: /* 0x02708612, a416 */
    r[6] = c->sp;
L_08614: /* 0x02708614, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_08616: /* 0x0270861a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271780cu);
L_0861c: /* 0x02708620, 1d0a */
    fumu_push(c, 0x02708624u);
    r[8] = 0x00000007u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_08624;
L_08622: /* 0x02708622, 6c78 */
    r[8] = 0x00000007u;
L_08624: /* 0x02708626, 6d36 */
    r[6] = 0x00000053u;
L_08628: /* 0x0270862a, 6c97 */
    r[7] = 0x00000049u;
L_0862c: /* 0x0270862c, a418 */
    r[8] = c->sp;
L_0862e: /* 0x02708632, 1d88 */
    fumu_push(c, 0x02708636u);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_08636;
L_08634: /* 0x02708634, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_08636: /* 0x02708636, a416 */
    r[6] = c->sp;
L_08638: /* 0x02708638, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_0863a: /* 0x0270863e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717814u);
L_08640: /* 0x02708644, 1df8 */
    fumu_push(c, 0x02708648u);
    r[8] = 0x00000005u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_08648;
L_08646: /* 0x02708646, 6c58 */
    r[8] = 0x00000005u;
L_08648: /* 0x0270864a, 6d36 */
    r[6] = 0x00000053u;
L_0864c: /* 0x0270864e, 6db7 */
    r[7] = 0x0000005bu;
L_08650: /* 0x02708650, a418 */
    r[8] = c->sp;
L_08652: /* 0x02708656, 1d76 */
    fumu_push(c, 0x0270865au);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0865a;
L_08658: /* 0x02708658, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_0865a: /* 0x0270865a, a416 */
    r[6] = c->sp;
L_0865c: /* 0x0270865c, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_0865e: /* 0x02708662, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271781cu);
L_08664: /* 0x02708668, 1de6 */
    fumu_push(c, 0x0270866cu);
    r[8] = 0x00000005u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0866c;
L_0866a: /* 0x0270866a, 6c58 */
    r[8] = 0x00000005u;
L_0866c: /* 0x0270866e, 6d36 */
    r[6] = 0x00000053u;
L_08670: /* 0x02708672, 6ed7 */
    r[7] = 0x0000006du;
L_08674: /* 0x02708674, a418 */
    r[8] = c->sp;
L_08676: /* 0x0270867a, 1d64 */
    fumu_push(c, 0x0270867eu);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0867e;
L_0867c: /* 0x0270867c, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_0867e: /* 0x02708680, 2c36 */
    r[6] = fumu_load16(r[3] + 0x00000012u);
L_08682: /* 0x02708682, 1f04 */
    r[2] = 0x00000000u; /* delay slot */
    goto L_0868a;
L_08684: /* 0x02708684, 6c02 */
    r[2] = 0x00000000u;
L_08686: /* 0x02708686, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08688: /* 0x02708688, a542 */
    r[2] = (unsigned char)r[4];
L_0868a: /* 0x0270868e, 1d30 */
    fumu_push(c, 0x02708692u);
    r[7] = 0x0000000au; /* delay slot */
    oracle_162ee(c, 0x027162eeu);
    goto L_08692;
L_08690: /* 0x02708690, 6ca7 */
    r[7] = 0x0000000au;
L_08692: /* 0x02708692, ad46 */
    r[6] = (unsigned short)r[4];
L_08694: /* 0x02708694, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_08696: /* 0x02708696, 1bf8 */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_08686; }
    goto L_0869a;
L_08698: /* 0x02708698, 2e24 */
    r[4] = r[2];
L_0869a: /* 0x0270869a, a416 */
    r[6] = c->sp;
L_0869c: /* 0x0270869c, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_0869e: /* 0x027086a2, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717828u);
L_086a4: /* 0x027086a8, 1dc6 */
    fumu_push(c, 0x027086acu);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_086ac;
L_086aa: /* 0x027086aa, 6c38 */
    r[8] = 0x00000003u;
L_086ac: /* 0x027086ae, 6ca6 */
    r[6] = 0x0000008au;
L_086b0: /* 0x027086b2, 6e77 */
    r[7] = 0x00000027u;
L_086b4: /* 0x027086b6, 2c38 */
    r[8] = fumu_load16(r[3] + 0x00000012u);
L_086b8: /* 0x027086bc, 1d85 */
    fumu_push(c, 0x027086c0u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_107c6(c, 0x027107c6u);
    goto L_086c0;
L_086be: /* 0x027086be, 6c09 */
    r[9] = 0x00000000u;
L_086c0: /* 0x027086c0, 6c40 */
    r[0] = 0x00000004u;
L_086c2: /* 0x027086c2, 2620 */
    r[0] = fumu_sub(c, r[0], r[2]);
L_086c4: /* 0x027086c4, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_086c6: /* 0x027086c8, 6e26 */
    r[6] = 0x000000a2u;
L_086ca: /* 0x027086ca, 2606 */
    r[6] = fumu_sub(c, r[6], r[0]);
L_086cc: /* 0x027086cc, ad66 */
    r[6] = (unsigned short)r[6];
L_086ce: /* 0x027086d0, 6e57 */
    r[7] = 0x00000025u;
L_086d2: /* 0x027086d2, a418 */
    r[8] = c->sp;
L_086d4: /* 0x027086d8, 1d35 */
    fumu_push(c, 0x027086dcu);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_086dc;
L_086da: /* 0x027086da, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_086dc: /* 0x027086de, 6eb6 */
    r[6] = 0xffffffabu;
L_086e0: /* 0x027086e0, 2606 */
    r[6] = fumu_sub(c, r[6], r[0]);
L_086e2: /* 0x027086e2, a566 */
    r[6] = (unsigned char)r[6];
L_086e4: /* 0x027086e6, 6ec7 */
    r[7] = 0x0000002cu;
L_086e8: /* 0x027086ea, 2c38 */
    r[8] = fumu_load16(r[3] + 0x00000014u);
L_086ec: /* 0x027086f0, 1d6b */
    fumu_push(c, 0x027086f4u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_107c6(c, 0x027107c6u);
    goto L_086f4;
L_086f2: /* 0x027086f2, 6c09 */
    r[9] = 0x00000000u;
L_086f4: /* 0x027086f6, 2438 */
    r[8] = fumu_load8(r[3] + 0x00000016u);
L_086f8: /* 0x027086f8, 6c10 */
    r[0] = 0x00000001u;
L_086fa: /* 0x027086fa, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_086fc: /* 0x027086fe, 6ca6 */
    r[6] = 0x0000008au;
L_08700: /* 0x02708702, 6f77 */
    r[7] = 0x00000037u;
L_08704: /* 0x02708708, 1d6d */
    fumu_push(c, 0x0270870cu);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_0870c;
L_0870a: /* 0x0270870a, 6ca9 */
    r[9] = 0x0000000au;
L_0870c: /* 0x0270870e, 2438 */
    r[8] = fumu_load8(r[3] + 0x00000017u);
L_08710: /* 0x02708710, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_08712: /* 0x02708714, 6ca6 */
    r[6] = 0x0000008au;
L_08716: /* 0x02708718, 6c97 */
    r[7] = 0x00000049u;
L_0871a: /* 0x0270871e, 1d62 */
    fumu_push(c, 0x02708722u);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_08722;
L_08720: /* 0x02708720, 6ca9 */
    r[9] = 0x0000000au;
L_08722: /* 0x02708724, 2438 */
    r[8] = fumu_load8(r[3] + 0x00000018u);
L_08726: /* 0x02708726, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_08728: /* 0x0270872a, 6ca6 */
    r[6] = 0x0000008au;
L_0872c: /* 0x0270872e, 6db7 */
    r[7] = 0x0000005bu;
L_08730: /* 0x02708734, 1d57 */
    fumu_push(c, 0x02708738u);
    r[9] = 0x0000000au; /* delay slot */
    oracle_001e2(c, 0x027001e2u);
    goto L_08738;
L_08736: /* 0x02708736, 6ca9 */
    r[9] = 0x0000000au;
L_08738: /* 0x0270873a, a833 */
    c->psr = (c->psr & ~2u) | ((fumu_load8(r[3] + 0x00000001u) & 8) ? 0 : 2);
L_0873c: /* 0x0270873c, 190c */
    condition = fumu_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_08754; }
    goto L_08740;
L_0873e: /* 0x0270873e, 6c02 */
    r[2] = 0x00000000u;
L_08740: /* 0x02708740, a416 */
    r[6] = c->sp;
L_08742: /* 0x02708742, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_08744: /* 0x02708748, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271782cu);
L_0874a: /* 0x0270874e, 1d73 */
    fumu_push(c, 0x02708752u);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_08752;
L_08750: /* 0x02708750, 6c38 */
    r[8] = 0x00000003u;
L_08752: /* 0x02708752, 2e02 */
    r[2] = r[0];
L_08754: /* 0x02708756, a832 */
    c->psr = (c->psr & ~2u) | ((fumu_load8(r[3] + 0x00000001u) & 4) ? 0 : 2);
L_08758: /* 0x02708758, 1911 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0877a; }
    goto L_0875c;
L_0875a: /* 0x0270875a, 2e24 */
    r[4] = r[2];
L_0875c: /* 0x0270875c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0875e: /* 0x0270875e, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_08760: /* 0x02708760, a416 */
    r[6] = c->sp;
L_08762: /* 0x02708762, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_08764: /* 0x02708764, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_08766: /* 0x0270876a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717830u);
L_0876c: /* 0x02708770, 1d62 */
    fumu_push(c, 0x02708774u);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_08774;
L_08772: /* 0x02708772, 6c38 */
    r[8] = 0x00000003u;
L_08774: /* 0x02708774, 2e24 */
    r[4] = r[2];
L_08776: /* 0x02708776, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08778: /* 0x02708778, a542 */
    r[2] = (unsigned char)r[4];
L_0877a: /* 0x0270877c, a831 */
    c->psr = (c->psr & ~2u) | ((fumu_load8(r[3] + 0x00000001u) & 2) ? 0 : 2);
L_0877e: /* 0x0270877e, 1911 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_087a0; }
    goto L_08782;
L_08780: /* 0x02708780, 2e24 */
    r[4] = r[2];
L_08782: /* 0x02708782, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_08784: /* 0x02708784, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_08786: /* 0x02708786, a416 */
    r[6] = c->sp;
L_08788: /* 0x02708788, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_0878a: /* 0x0270878a, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0878c: /* 0x02708790, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717834u);
L_08792: /* 0x02708796, 1d4f */
    fumu_push(c, 0x0270879au);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0879a;
L_08798: /* 0x02708798, 6c38 */
    r[8] = 0x00000003u;
L_0879a: /* 0x0270879a, 2e24 */
    r[4] = r[2];
L_0879c: /* 0x0270879c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0879e: /* 0x0270879e, a542 */
    r[2] = (unsigned char)r[4];
L_087a0: /* 0x027087a2, a830 */
    c->psr = (c->psr & ~2u) | ((fumu_load8(r[3] + 0x00000001u) & 1) ? 0 : 2);
L_087a4: /* 0x027087a4, 1911 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_087c6; }
    goto L_087a8;
L_087a6: /* 0x027087a6, 2e24 */
    r[4] = r[2];
L_087a8: /* 0x027087a8, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_087aa: /* 0x027087aa, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_087ac: /* 0x027087ac, a416 */
    r[6] = c->sp;
L_087ae: /* 0x027087ae, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_087b0: /* 0x027087b0, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_087b2: /* 0x027087b6, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717838u);
L_087b8: /* 0x027087bc, 1d3c */
    fumu_push(c, 0x027087c0u);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_087c0;
L_087be: /* 0x027087be, 6c38 */
    r[8] = 0x00000003u;
L_087c0: /* 0x027087c0, 2e24 */
    r[4] = r[2];
L_087c2: /* 0x027087c2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_087c4: /* 0x027087c4, a542 */
    r[2] = (unsigned char)r[4];
L_087c6: /* 0x027087c6, 6c00 */
    r[0] = 0x00000000u;
L_087c8: /* 0x027087c8, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_087ca: /* 0x027087ca, 123d */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_08844; }
L_087cc: /* 0x027087cc, 2e23 */
    r[3] = r[2];
L_087ce: /* 0x027087ce, 8823 */
    r[3] = r[3] >> 2; fumu_nz(c, r[3]);
L_087d0: /* 0x027087d0, 2e34 */
    r[4] = r[3];
L_087d2: /* 0x027087d2, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_087d4: /* 0x027087d4, 5c64 */
    fumu_store32(c->sp + 0x00000018u, r[4]);
L_087d6: /* 0x027087d6, 2e04 */
    r[4] = r[0];
L_087d8: /* 0x027087d8, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_087da: /* 0x027087da, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_087dc: /* 0x027087dc, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_087de: /* 0x027087de, 2604 */
    r[4] = fumu_sub(c, r[4], r[0]);
L_087e0: /* 0x027087e2, 6224 */
    r[4] = fumu_add(c, r[4], 0x00000062u);
L_087e4: /* 0x027087e4, 5065 */
    r[5] = fumu_load32(c->sp + 0x00000018u);
L_087e6: /* 0x027087e6, 2635 */
    r[5] = fumu_sub(c, r[5], r[3]);
L_087e8: /* 0x027087e8, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_087ea: /* 0x027087ea, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_087ec: /* 0x027087ec, a541 */
    r[1] = (unsigned char)r[4];
L_087ee: /* 0x027087ee, 2e04 */
    r[4] = r[0];
L_087f0: /* 0x027087f0, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_087f2: /* 0x027087f2, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_087f4: /* 0x027087f4, a418 */
    r[8] = c->sp;
L_087f6: /* 0x027087f6, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_087f8: /* 0x027087f8, 2e16 */
    r[6] = r[1];
L_087fa: /* 0x027087fa, 6286 */
    r[6] = fumu_add(c, r[6], 0x00000028u);
L_087fc: /* 0x027087fe, 6ed7 */
    r[7] = 0x0000006du;
L_08800: /* 0x02708804, 1d9f */
    fumu_push(c, 0x02708808u);
    r[8] = fumu_add(c, r[8], r[4]); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_08808;
L_08806: /* 0x02708806, 2248 */
    r[8] = fumu_add(c, r[8], r[4]);
L_08808: /* 0x02708808, 6800 */
    fumu_sub(c, r[0], 0x00000000u);
L_0880a: /* 0x0270880a, 1918 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0883a; }
    goto L_0880e;
L_0880c: /* 0x0270880c, 2e04 */
    r[4] = r[0];
L_0880e: /* 0x02708812, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_08814: /* 0x02708816, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_08818: /* 0x02708818, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270881cu);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0881c;
L_0881a: /* 0x0270881a, 6d06 */
    r[6] = 0x00000010u;
L_0881c: /* 0x0270881c, 2e19 */
    r[9] = r[1];
L_0881e: /* 0x0270881e, 6269 */
    r[9] = fumu_add(c, r[9], 0x00000026u);
L_08820: /* 0x02708822, 6fc5 */
    r[5] = 0x0000007cu;
L_08824: /* 0x02708824, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_08826: /* 0x02708826, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_08828: /* 0x02708828, 6c06 */
    r[6] = 0x00000000u;
L_0882a: /* 0x0270882a, 5c26 */
    fumu_store32(c->sp + 0x00000008u, r[6]);
L_0882c: /* 0x0270882e, 6ed8 */
    r[8] = 0x0000006du;
L_08830: /* 0x02708834, 1dd1 */
    fumu_push(c, 0x02708838u);
    r[7] = r[9]; /* delay slot */
    oracle_141d6(c, 0x027141d6u);
    goto L_08838;
L_08836: /* 0x02708836, 2e97 */
    r[7] = r[9];
L_08838: /* 0x02708838, 2e04 */
    r[4] = r[0];
L_0883a: /* 0x0270883a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0883c: /* 0x0270883c, a540 */
    r[0] = (unsigned char)r[4];
L_0883e: /* 0x0270883e, 2a20 */
    fumu_sub(c, r[0], r[2]);
L_08840: /* 0x02708840, 15cc */
    condition = fumu_condition(c, 10);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_087d8; }
    goto L_08844;
L_08842: /* 0x02708842, 2e04 */
    r[4] = r[0];
L_08844: /* 0x02708844, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_08846: /* 0x02708846, 1a13 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0886c; }
L_08848: /* 0x02708848, a416 */
    r[6] = c->sp;
L_0884a: /* 0x0270884a, 60c6 */
    r[6] = fumu_add(c, r[6], 0x0000000cu);
L_0884c: /* 0x02708850, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271783cu);
L_08852: /* 0x02708856, 1def */
    fumu_push(c, 0x0270885au);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0885a;
L_08858: /* 0x02708858, 6c38 */
    r[8] = 0x00000003u;
L_0885a: /* 0x0270885c, 6ca6 */
    r[6] = 0x0000008au;
L_0885e: /* 0x02708860, 6ed7 */
    r[7] = 0x0000006du;
L_08862: /* 0x02708862, a418 */
    r[8] = c->sp;
L_08864: /* 0x02708868, 1d6d */
    fumu_push(c, 0x0270886cu);
    r[8] = fumu_add(c, r[8], 0x0000000cu); /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0886c;
L_0886a: /* 0x0270886a, 60c8 */
    r[8] = fumu_add(c, r[8], 0x0000000cu);
L_0886c: /* 0x0270886c, 8007 */
    c->sp += 28;
L_0886e: /* 0x0270886e, 0243 */
    fumu_popn(c, 3);
L_08870: /* 0x02708870, 0640 */
    c->sp += 4;
    return;
    oracle_08872(c, 0x02708872u); return;
}
