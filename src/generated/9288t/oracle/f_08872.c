#include "functions.h"

/* Original 0x02708872:  */
void oracle_08872(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02708872u: goto L_08872;
    default: fumu_fault(entry); return;
    }
L_08872: /* 0x02708872, 0203 */
    fumu_pushn(c, 3);
L_08874: /* 0x02708874, 840a */
    c->sp -= 40;
L_08876: /* 0x0270887a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0887c: /* 0x0270887e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_08880: /* 0x02708880, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02708884u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_08884;
L_08882: /* 0x02708882, 6cf6 */
    r[6] = 0x0000000fu;
L_08884: /* 0x02708884, a944 */
    r[4] = (int)(short)r[4];
L_08886: /* 0x02708886, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08888: /* 0x0270888a, 6e86 */
    r[6] = 0x00000028u;
L_0888c: /* 0x0270888e, 6e07 */
    r[7] = 0x00000020u;
L_08890: /* 0x02708892, 6cc8 */
    r[8] = 0x0000004cu;
L_08894: /* 0x02708896, 6ff9 */
    r[9] = 0x0000007fu;
L_08898: /* 0x0270889c, 1d14 */
    fumu_push(c, 0x027088a0u);
    r[2] = 0x00000000u; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_088a0;
L_0889e: /* 0x0270889e, 6c02 */
    r[2] = 0x00000000u;
L_088a0: /* 0x027088a0, 2e20 */
    r[0] = r[2];
L_088a2: /* 0x027088a2, 2e04 */
    r[4] = r[0];
L_088a4: /* 0x027088a4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_088a6: /* 0x027088a6, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_088a8: /* 0x027088a8, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_088aa: /* 0x027088aa, 2e45 */
    r[5] = r[4];
L_088ac: /* 0x027088b0, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_088b2: /* 0x027088b2, 2265 */
    r[5] = fumu_add(c, r[5], r[6]);
L_088b4: /* 0x027088b6, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_088b8: /* 0x027088b8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_088ba: /* 0x027088ba, 1918 */
    condition = fumu_condition(c, 12);
    r[6] = 0x0000000bu; /* delay slot */
    if (condition) { goto L_088ea; }
    goto L_088be;
L_088bc: /* 0x027088bc, 6cb6 */
    r[6] = 0x0000000bu;
L_088be: /* 0x027088be, a414 */
    r[4] = c->sp;
L_088c0: /* 0x027088c0, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_088c2: /* 0x027088c4, 3440 */
    fumu_store8(r[4] + 0x00000018u, r[0]);
L_088c6: /* 0x027088c8, 2458 */
    r[8] = fumu_load8(r[5] + 0x00000001u);
L_088ca: /* 0x027088cc, 6f04 */
    r[4] = 0x00000030u;
L_088ce: /* 0x027088ce, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_088d0: /* 0x027088d0, 2e24 */
    r[4] = r[2];
L_088d2: /* 0x027088d2, 8c54 */
    r[4] = r[4] << 5; fumu_nz(c, r[4]);
L_088d4: /* 0x027088d4, 6224 */
    r[4] = fumu_add(c, r[4], 0x00000022u);
L_088d6: /* 0x027088d6, a544 */
    r[4] = (unsigned char)r[4];
L_088d8: /* 0x027088d8, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_088da: /* 0x027088da, 6c17 */
    r[7] = 0x00000001u;
L_088dc: /* 0x027088e0, 1dc9 */
    fumu_push(c, 0x027088e4u);
    r[9] = 0x00000000u; /* delay slot */
    oracle_10872(c, 0x02710872u);
    goto L_088e4;
L_088e2: /* 0x027088e2, 6c09 */
    r[9] = 0x00000000u;
L_088e4: /* 0x027088e4, 2e24 */
    r[4] = r[2];
L_088e6: /* 0x027088e6, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_088e8: /* 0x027088e8, a542 */
    r[2] = (unsigned char)r[4];
L_088ea: /* 0x027088ea, 2e04 */
    r[4] = r[0];
L_088ec: /* 0x027088ec, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_088ee: /* 0x027088ee, a540 */
    r[0] = (unsigned char)r[4];
L_088f0: /* 0x027088f0, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_088f2: /* 0x027088f2, 17d8 */
    condition = fumu_condition(c, 11);
    fumu_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_088a2; }
    goto L_088f6;
L_088f4: /* 0x027088f4, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_088f6: /* 0x027088f8, 19a4 */
    condition = fumu_condition(c, 12);
    r[0] = 0x00000002u; /* delay slot */
    if (condition) { goto L_08a40; }
    goto L_088fc;
L_088fa: /* 0x027088fa, 6c20 */
    r[0] = 0x00000002u;
L_088fc: /* 0x027088fc, 6c03 */
    r[3] = 0x00000000u;
L_088fe: /* 0x027088fe, 2e31 */
    r[1] = r[3];
L_08900: /* 0x02708900, 6810 */
    fumu_sub(c, r[0], 0x00000001u);
L_08902: /* 0x02708902, 1b15 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[0], 0x00000002u); /* delay slot */
    if (condition) { goto L_0892c; }
    goto L_08906;
L_08904: /* 0x02708904, 6820 */
    fumu_sub(c, r[0], 0x00000002u);
L_08906: /* 0x02708906, a414 */
    r[4] = c->sp;
L_08908: /* 0x02708908, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0890a: /* 0x0270890c, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000018u);
L_0890e: /* 0x0270890e, 2e54 */
    r[4] = r[5];
L_08910: /* 0x02708910, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08912: /* 0x02708912, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_08914: /* 0x02708914, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_08916: /* 0x0270891a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_0891c: /* 0x0270891c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0891e: /* 0x0270891e, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_08920: /* 0x02708924, 1d31 */
    fumu_push(c, 0x02708928u);
    r[7] = r[3]; /* delay slot */
    oracle_08386(c, 0x02708386u);
    goto L_08928;
L_08926: /* 0x02708926, 2e37 */
    r[7] = r[3];
L_08928: /* 0x02708928, 1f3d */
    r[0] = 0x00000000u; /* delay slot */
    goto L_089a2;
L_0892a: /* 0x0270892a, 6c00 */
    r[0] = 0x00000000u;
L_0892c: /* 0x0270892c, 1b3c */
    condition = fumu_condition(c, 13);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_089a4; }
    goto L_08930;
L_0892e: /* 0x0270892e, 6c06 */
    r[6] = 0x00000000u;
L_08930: /* 0x02708934, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_08936: /* 0x02708938, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0893a: /* 0x0270893a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270893eu);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0893e;
L_0893c: /* 0x0270893c, 6cf6 */
    r[6] = 0x0000000fu;
L_0893e: /* 0x0270893e, a944 */
    r[4] = (int)(short)r[4];
L_08940: /* 0x02708940, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_08942: /* 0x02708944, 6e96 */
    r[6] = 0x00000029u;
L_08946: /* 0x02708948, 6e27 */
    r[7] = 0x00000022u;
L_0894a: /* 0x0270894c, 6ef8 */
    r[8] = 0x0000002fu;
L_0894e: /* 0x02708950, 6ff9 */
    r[9] = 0x0000007fu;
L_08952: /* 0x02708956, 1db7 */
    fumu_push(c, 0x0270895au);
    r[0] = 0x00000000u; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_0895a;
L_08958: /* 0x02708958, 6c00 */
    r[0] = 0x00000000u;
L_0895a: /* 0x0270895a, a414 */
    r[4] = c->sp;
L_0895c: /* 0x0270895c, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0895e: /* 0x02708960, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000018u);
L_08962: /* 0x02708962, 2e54 */
    r[4] = r[5];
L_08964: /* 0x02708964, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_08966: /* 0x02708966, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_08968: /* 0x02708968, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0896a: /* 0x0270896e, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716904u);
L_08970: /* 0x02708970, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_08972: /* 0x02708972, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_08974: /* 0x02708978, 1d07 */
    fumu_push(c, 0x0270897cu);
    r[7] = r[3]; /* delay slot */
    oracle_08386(c, 0x02708386u);
    goto L_0897c;
L_0897a: /* 0x0270897a, 2e37 */
    r[7] = r[3];
L_0897c: /* 0x0270897c, 2e19 */
    r[9] = r[1];
L_0897e: /* 0x0270897e, 8c59 */
    r[9] = r[9] << 5; fumu_nz(c, r[9]);
L_08980: /* 0x02708980, 2e97 */
    r[7] = r[9];
L_08982: /* 0x02708982, 62c7 */
    r[7] = fumu_add(c, r[7], 0x0000002cu);
L_08984: /* 0x02708984, 6389 */
    r[9] = fumu_add(c, r[9], 0x00000038u);
L_08986: /* 0x0270898a, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717840u);
L_0898c: /* 0x0270898c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0898e: /* 0x0270898e, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_08990: /* 0x02708992, 6e96 */
    r[6] = 0x00000029u;
L_08994: /* 0x02708994, ad77 */
    r[7] = (unsigned short)r[7];
L_08996: /* 0x02708998, 6ef8 */
    r[8] = 0x0000002fu;
L_0899a: /* 0x0270899e, 1dde */
    fumu_push(c, 0x027089a2u);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13b5a(c, 0x02713b5au);
    goto L_089a2;
L_089a0: /* 0x027089a0, ad99 */
    r[9] = (unsigned short)r[9];
L_089a2: /* 0x027089a2, 6c06 */
    r[6] = 0x00000000u;
L_089a4: /* 0x027089a4, a417 */
    r[7] = c->sp;
L_089a6: /* 0x027089aa, 1d9d */
    fumu_push(c, 0x027089aeu);
    r[7] = fumu_add(c, r[7], 0x0000001cu); /* delay slot */
    fumu_adapter_call(c, FUMU_HOOK_get_page_message);
    goto L_089ae;
L_089ac: /* 0x027089ac, 61c7 */
    r[7] = fumu_add(c, r[7], 0x0000001cu);
L_089ae: /* 0x027089ae, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_089b0: /* 0x027089b0, 18a8 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08900; }
L_089b2: /* 0x027089b2, 5084 */
    r[4] = fumu_load32(c->sp + 0x00000020u);
L_089b4: /* 0x027089b6, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_089b8: /* 0x027089b8, 193f */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_08a36; }
    goto L_089bc;
L_089ba: /* 0x027089ba, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_089bc: /* 0x027089bc, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_089c6; }
L_089be: /* 0x027089c0, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_089c2: /* 0x027089c2, 183a */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08a36; }
L_089c4: /* 0x027089c4, 1e9e */
    goto L_08900;
L_089c6: /* 0x027089c6, 4924 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000024u);
L_089c8: /* 0x027089ca, 6a94 */
    fumu_sub(c, r[4], 0x00000069u);
L_089cc: /* 0x027089cc, 1818 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_089fc; }
L_089ce: /* 0x027089ce, 0808 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_089de; }
L_089d0: /* 0x027089d2, 6a74 */
    fumu_sub(c, r[4], 0x00000067u);
L_089d4: /* 0x027089d4, 1814 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_089fc; }
L_089d6: /* 0x027089d6, 092a */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    if (condition) { goto L_08a2a; }
    goto L_089da;
L_089d8: /* 0x027089d8, 6814 */
    fumu_sub(c, r[4], 0x00000001u);
L_089da: /* 0x027089da, 1833 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08a40; }
L_089dc: /* 0x027089dc, 1e92 */
    goto L_08900;
L_089de: /* 0x027089e0, 6ac4 */
    fumu_sub(c, r[4], 0x0000006cu);
L_089e2: /* 0x027089e2, 1816 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08a0e; }
L_089e4: /* 0x027089e4, 0806 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_089f0; }
L_089e6: /* 0x027089e8, 6aa4 */
    fumu_sub(c, r[4], 0x0000006au);
L_089ea: /* 0x027089ea, 1812 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_08a0e; }
L_089ec: /* 0x027089ee, 1e89 */
    goto L_08900;
L_089f0: /* 0x027089f2, 6ad4 */
    fumu_sub(c, r[4], 0x0000006du);
L_089f4: /* 0x027089f4, 191c */
    condition = fumu_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_08a2c; }
    goto L_089f8;
L_089f6: /* 0x027089f6, 2e34 */
    r[4] = r[3];
L_089f8: /* 0x027089fa, 1e83 */
    goto L_08900;
L_089fc: /* 0x027089fc, 6812 */
    fumu_sub(c, r[2], 0x00000001u);
L_089fe: /* 0x02708a00, 1780 */
    condition = fumu_condition(c, 11);
    fumu_sub(c, r[1], 0x00000000u); /* delay slot */
    if (condition) { goto L_08900; }
    goto L_08a04;
L_08a02: /* 0x02708a02, 6801 */
    fumu_sub(c, r[1], 0x00000000u);
L_08a04: /* 0x02708a04, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_08a08; }
L_08a06: /* 0x02708a06, 2e21 */
    r[1] = r[2];
L_08a08: /* 0x02708a08, 2e14 */
    r[4] = r[1];
L_08a0a: /* 0x02708a0a, 1f0c */
    r[4] = fumu_sub(c, r[4], 0x00000001u); /* delay slot */
    goto L_08a22;
L_08a0c: /* 0x02708a0c, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_08a0e: /* 0x02708a0e, 6812 */
    fumu_sub(c, r[2], 0x00000001u);
L_08a10: /* 0x02708a12, 1777 */
    condition = fumu_condition(c, 11);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_08900; }
    goto L_08a16;
L_08a14: /* 0x02708a14, 2e16 */
    r[6] = r[1];
L_08a16: /* 0x02708a16, 6016 */
    r[6] = fumu_add(c, r[6], 0x00000001u);
L_08a18: /* 0x02708a18, a566 */
    r[6] = (unsigned char)r[6];
L_08a1a: /* 0x02708a1e, 1d8a */
    fumu_push(c, 0x02708a22u);
    r[7] = r[2]; /* delay slot */
    oracle_16332(c, 0x02716332u);
    goto L_08a22;
L_08a20: /* 0x02708a20, 2e27 */
    r[7] = r[2];
L_08a22: /* 0x02708a22, a541 */
    r[1] = (unsigned char)r[4];
L_08a24: /* 0x02708a26, 1f6d */
    r[0] = 0x00000002u; /* delay slot */
    goto L_08900;
L_08a28: /* 0x02708a28, 6c20 */
    r[0] = 0x00000002u;
L_08a2a: /* 0x02708a2a, 2e34 */
    r[4] = r[3];
L_08a2c: /* 0x02708a2c, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_08a2e: /* 0x02708a2e, a543 */
    r[3] = (unsigned char)r[4];
L_08a30: /* 0x02708a32, 1f67 */
    r[0] = 0x00000001u; /* delay slot */
    goto L_08900;
L_08a34: /* 0x02708a34, 6c10 */
    r[0] = 0x00000001u;
L_08a36: /* 0x02708a38, 6fe4 */
    r[4] = 0x000000feu;
L_08a3a: /* 0x02708a3e, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_08a40: /* 0x02708a40, 800a */
    c->sp += 40;
L_08a42: /* 0x02708a42, 0243 */
    fumu_popn(c, 3);
L_08a44: /* 0x02708a44, 0640 */
    c->sp += 4;
    return;
    oracle_08a46(c, 0x02708a46u); return;
}
