#include "functions.h"

/* Original 0x0270e078: 存档 / 编码 13 类全局存档段 */
void oracle_0e078(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270e078u: goto L_0e078;
    case 0x0270e0acu: goto L_0e0ac;
    case 0x0270e23eu: goto L_0e23e;
    case 0x0270e248u: goto L_0e248;
    case 0x0270e252u: goto L_0e252;
    case 0x0270e26au: goto L_0e26a;
    case 0x0270e28cu: goto L_0e28c;
    case 0x0270e2d8u: goto L_0e2d8;
    case 0x0270e33au: goto L_0e33a;
    case 0x0270e39cu: goto L_0e39c;
    default: fumu_fault(entry); return;
    }
L_0e078: /* 0x0270e078, 0203 */
    fumu_pushn(c, 3);
L_0e07a: /* 0x0270e07a, 8401 */
    c->sp -= 4;
L_0e07c: /* 0x0270e07c, 2e71 */
    r[1] = r[7];
L_0e07e: /* 0x0270e07e, 2e83 */
    r[3] = r[8];
L_0e080: /* 0x0270e080, a560 */
    r[0] = (unsigned char)r[6];
L_0e082: /* 0x0270e082, 2e16 */
    r[6] = r[1];
L_0e084: /* 0x0270e086, 6ff8 */
    r[8] = 0x000000ffu;
L_0e088: /* 0x0270e08c, 1ddc */
    fumu_push(c, 0x0270e090u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_15644(c, 0x02715644u);
    goto L_0e090;
L_0e08e: /* 0x0270e08e, 6c07 */
    r[7] = 0x00000000u;
L_0e090: /* 0x0270e092, 6ff4 */
    r[4] = 0x000000ffu;
L_0e094: /* 0x0270e094, 3434 */
    fumu_store8(r[3] + 0x00000000u, r[4]);
L_0e096: /* 0x0270e096, 68c0 */
    fumu_sub(c, r[0], 0x0000000cu);
L_0e098: /* 0x0270e09a, 118a */
    condition = fumu_condition(c, 8);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0e3ae; }
    goto L_0e09e;
L_0e09c: /* 0x0270e09c, 2e04 */
    r[4] = r[0];
L_0e09e: /* 0x0270e09e, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0e0a0: /* 0x0270e0a4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717b8cu);
L_0e0a6: /* 0x0270e0a6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e0a8: /* 0x0270e0a8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0e0aa: /* 0x0270e0aa, 0684 */
    target = r[4] & 0x0ffffffeu;
    switch (target) {
    case 0x0270e078u: goto L_0e078;
    case 0x0270e0acu: goto L_0e0ac;
    case 0x0270e23eu: goto L_0e23e;
    case 0x0270e248u: goto L_0e248;
    case 0x0270e252u: goto L_0e252;
    case 0x0270e26au: goto L_0e26a;
    case 0x0270e28cu: goto L_0e28c;
    case 0x0270e2d8u: goto L_0e2d8;
    case 0x0270e33au: goto L_0e33a;
    case 0x0270e39cu: goto L_0e39c;
    default: fumu_dispatch(c, target); return;
    }
L_0e0ac: /* 0x0270e0ac, 2e16 */
    r[6] = r[1];
L_0e0ae: /* 0x0270e0b2, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716780u);
L_0e0b4: /* 0x0270e0b8, 1dbe */
    fumu_push(c, 0x0270e0bcu);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0e0bc;
L_0e0ba: /* 0x0270e0ba, 6cc8 */
    r[8] = 0x0000000cu;
L_0e0bc: /* 0x0270e0c0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168edu);
L_0e0c2: /* 0x0270e0c4, 3414 */
    fumu_store8(r[1] + 0x0000000cu, r[4]);
L_0e0c6: /* 0x0270e0ca, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716915u);
L_0e0cc: /* 0x0270e0ce, 3414 */
    fumu_store8(r[1] + 0x0000000du, r[4]);
L_0e0d0: /* 0x0270e0d4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271693du);
L_0e0d6: /* 0x0270e0d8, 3414 */
    fumu_store8(r[1] + 0x0000000eu, r[4]);
L_0e0da: /* 0x0270e0de, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b35u);
L_0e0e0: /* 0x0270e0e2, 3414 */
    fumu_store8(r[1] + 0x0000000fu, r[4]);
L_0e0e4: /* 0x0270e0e8, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b36u);
L_0e0ea: /* 0x0270e0ec, 3414 */
    fumu_store8(r[1] + 0x00000010u, r[4]);
L_0e0ee: /* 0x0270e0f2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b37u);
L_0e0f4: /* 0x0270e0f6, 3414 */
    fumu_store8(r[1] + 0x00000011u, r[4]);
L_0e0f8: /* 0x0270e0fc, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b5eu);
L_0e0fe: /* 0x0270e100, 3414 */
    fumu_store8(r[1] + 0x00000012u, r[4]);
L_0e102: /* 0x0270e106, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b5fu);
L_0e108: /* 0x0270e10a, 3414 */
    fumu_store8(r[1] + 0x00000013u, r[4]);
L_0e10c: /* 0x0270e110, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b4cu);
L_0e112: /* 0x0270e114, 3414 */
    fumu_store8(r[1] + 0x00000014u, r[4]);
L_0e116: /* 0x0270e11a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_0e11c: /* 0x0270e11c, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_0e11e: /* 0x0270e120, 3414 */
    fumu_store8(r[1] + 0x00000015u, r[4]);
L_0e122: /* 0x0270e126, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b44u);
L_0e128: /* 0x0270e12a, 3414 */
    fumu_store8(r[1] + 0x00000016u, r[4]);
L_0e12c: /* 0x0270e130, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b48u);
L_0e132: /* 0x0270e132, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_0e134: /* 0x0270e136, 3414 */
    fumu_store8(r[1] + 0x00000017u, r[4]);
L_0e138: /* 0x0270e13c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b48u);
L_0e13e: /* 0x0270e140, 3414 */
    fumu_store8(r[1] + 0x00000018u, r[4]);
L_0e142: /* 0x0270e146, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164a0u);
L_0e148: /* 0x0270e14a, 3414 */
    fumu_store8(r[1] + 0x00000019u, r[4]);
L_0e14c: /* 0x0270e150, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164a1u);
L_0e152: /* 0x0270e154, 3414 */
    fumu_store8(r[1] + 0x0000001au, r[4]);
L_0e156: /* 0x0270e15a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164a2u);
L_0e15c: /* 0x0270e15e, 3414 */
    fumu_store8(r[1] + 0x0000001bu, r[4]);
L_0e160: /* 0x0270e160, 2e16 */
    r[6] = r[1];
L_0e162: /* 0x0270e162, 61c6 */
    r[6] = fumu_add(c, r[6], 0x0000001cu);
L_0e164: /* 0x0270e168, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716b30u);
L_0e16a: /* 0x0270e16e, 1d63 */
    fumu_push(c, 0x0270e172u);
    r[8] = 0x00000004u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0e172;
L_0e170: /* 0x0270e170, 6c48 */
    r[8] = 0x00000004u;
L_0e172: /* 0x0270e172, 2e16 */
    r[6] = r[1];
L_0e174: /* 0x0270e174, 6206 */
    r[6] = fumu_add(c, r[6], 0x00000020u);
L_0e176: /* 0x0270e17a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027164a8u);
L_0e17c: /* 0x0270e180, 1d5a */
    fumu_push(c, 0x0270e184u);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0e184;
L_0e182: /* 0x0270e182, 6c88 */
    r[8] = 0x00000008u;
L_0e184: /* 0x0270e184, 2e16 */
    r[6] = r[1];
L_0e186: /* 0x0270e186, 6286 */
    r[6] = fumu_add(c, r[6], 0x00000028u);
L_0e188: /* 0x0270e18c, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027168d8u);
L_0e18e: /* 0x0270e192, 1d51 */
    fumu_push(c, 0x0270e196u);
    r[8] = 0x00000014u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0e196;
L_0e194: /* 0x0270e194, 6d48 */
    r[8] = 0x00000014u;
L_0e196: /* 0x0270e196, 2e16 */
    r[6] = r[1];
L_0e198: /* 0x0270e198, 63c6 */
    r[6] = fumu_add(c, r[6], 0x0000003cu);
L_0e19a: /* 0x0270e19e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b38u);
L_0e1a0: /* 0x0270e1a0, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_0e1a2: /* 0x0270e1a6, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b39u);
L_0e1a8: /* 0x0270e1aa, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_0e1ac: /* 0x0270e1b0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b61u);
L_0e1b2: /* 0x0270e1b4, 3464 */
    fumu_store8(r[6] + 0x00000002u, r[4]);
L_0e1b6: /* 0x0270e1ba, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271678cu);
L_0e1bc: /* 0x0270e1be, 6e88 */
    r[8] = 0x00000028u;
L_0e1c0: /* 0x0270e1c4, 1d38 */
    fumu_push(c, 0x0270e1c8u);
    r[6] = fumu_add(c, r[6], 0x00000003u); /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0e1c8;
L_0e1c6: /* 0x0270e1c6, 6036 */
    r[6] = fumu_add(c, r[6], 0x00000003u);
L_0e1c8: /* 0x0270e1c8, 2e16 */
    r[6] = r[1];
L_0e1ca: /* 0x0270e1cc, 6276 */
    r[6] = fumu_add(c, r[6], 0x00000067u);
L_0e1ce: /* 0x0270e1d2, 22f7 */
    r[7] = fumu_add(c, r[15], 0x027167b4u);
L_0e1d4: /* 0x0270e1d8, 1d2e */
    fumu_push(c, 0x0270e1dcu);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0e1dc;
L_0e1da: /* 0x0270e1da, 6c38 */
    r[8] = 0x00000003u;
L_0e1dc: /* 0x0270e1e0, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027167b7u);
L_0e1e2: /* 0x0270e1e4, 3414 */
    fumu_store8(r[1] + 0x0000006au, r[4]);
L_0e1e6: /* 0x0270e1ea, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027167b8u);
L_0e1ec: /* 0x0270e1ee, 3414 */
    fumu_store8(r[1] + 0x0000006bu, r[4]);
L_0e1f0: /* 0x0270e1f4, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b3cu);
L_0e1f6: /* 0x0270e1f8, 3414 */
    fumu_store8(r[1] + 0x0000006cu, r[4]);
L_0e1fa: /* 0x0270e1fe, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b3du);
L_0e200: /* 0x0270e202, 3414 */
    fumu_store8(r[1] + 0x0000006du, r[4]);
L_0e204: /* 0x0270e208, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b3eu);
L_0e20a: /* 0x0270e20a, 8884 */
    r[4] = r[4] >> 8; fumu_nz(c, r[4]);
L_0e20c: /* 0x0270e20e, 3414 */
    fumu_store8(r[1] + 0x0000006eu, r[4]);
L_0e210: /* 0x0270e214, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b3eu);
L_0e216: /* 0x0270e218, 3414 */
    fumu_store8(r[1] + 0x0000006fu, r[4]);
L_0e21a: /* 0x0270e21e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027167b9u);
L_0e220: /* 0x0270e222, 3414 */
    fumu_store8(r[1] + 0x00000070u, r[4]);
L_0e224: /* 0x0270e228, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f6u);
L_0e22a: /* 0x0270e22c, 3414 */
    fumu_store8(r[1] + 0x00000071u, r[4]);
L_0e22e: /* 0x0270e232, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027164f7u);
L_0e234: /* 0x0270e236, 3414 */
    fumu_store8(r[1] + 0x00000072u, r[4]);
L_0e238: /* 0x0270e23a, 1fbc */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0e3b2;
L_0e23c: /* 0x0270e23c, 6c04 */
    r[4] = 0x00000000u;
L_0e23e: /* 0x0270e242, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02716b64u);
L_0e244: /* 0x0270e244, 1f0b */
    r[6] = r[1]; /* delay slot */
    goto L_0e25a;
L_0e246: /* 0x0270e246, 2e16 */
    r[6] = r[1];
L_0e248: /* 0x0270e24c, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b54u);
L_0e24e: /* 0x0270e24e, 1f06 */
    r[6] = r[1]; /* delay slot */
    goto L_0e25a;
L_0e250: /* 0x0270e250, 2e16 */
    r[6] = r[1];
L_0e252: /* 0x0270e252, 2e16 */
    r[6] = r[1];
L_0e254: /* 0x0270e258, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b58u);
L_0e25a: /* 0x0270e25c, 6ff8 */
    r[8] = 0x000000ffu;
L_0e25e: /* 0x0270e262, 1ce9 */
    fumu_push(c, 0x0270e264u);
    oracle_15634(c, 0x02715634u);
L_0e264: /* 0x0270e266, 1fa6 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0e3b2;
L_0e268: /* 0x0270e268, 6c04 */
    r[4] = 0x00000000u;
L_0e26a: /* 0x0270e26e, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716b58u);
L_0e270: /* 0x0270e272, 63f7 */
    r[7] = fumu_add(c, r[7], 0x000000ffu);
L_0e274: /* 0x0270e276, 6ed8 */
    r[8] = 0x0000002du;
L_0e278: /* 0x0270e27c, 1ddc */
    fumu_push(c, 0x0270e280u);
    r[6] = r[1]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0e280;
L_0e27e: /* 0x0270e27e, 2e16 */
    r[6] = r[1];
L_0e280: /* 0x0270e282, 6ed4 */
    r[4] = 0x0000002du;
L_0e284: /* 0x0270e284, 3434 */
    fumu_store8(r[3] + 0x00000000u, r[4]);
L_0e286: /* 0x0270e288, 1f95 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0e3b2;
L_0e28a: /* 0x0270e28a, 6c04 */
    r[4] = 0x00000000u;
L_0e28c: /* 0x0270e28c, 6c07 */
    r[7] = 0x00000000u;
L_0e28e: /* 0x0270e292, 22f2 */
    r[2] = fumu_add(c, r[15], 0x02716500u);
L_0e294: /* 0x0270e298, 22f0 */
    r[0] = fumu_add(c, r[15], 0x02716501u);
L_0e29a: /* 0x0270e29e, 22f9 */
    r[9] = fumu_add(c, r[15], 0x02716502u);
L_0e2a0: /* 0x0270e2a2, 6d48 */
    r[8] = 0x00000054u;
L_0e2a4: /* 0x0270e2a4, 2e75 */
    r[5] = r[7];
L_0e2a6: /* 0x0270e2a6, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0e2a8: /* 0x0270e2a8, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_0e2aa: /* 0x0270e2aa, 2e56 */
    r[6] = r[5];
L_0e2ac: /* 0x0270e2ac, 2216 */
    r[6] = fumu_add(c, r[6], r[1]);
L_0e2ae: /* 0x0270e2ae, 2e54 */
    r[4] = r[5];
L_0e2b0: /* 0x0270e2b0, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0e2b2: /* 0x0270e2b2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0e2b4: /* 0x0270e2b4, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_0e2b6: /* 0x0270e2b6, 2e54 */
    r[4] = r[5];
L_0e2b8: /* 0x0270e2b8, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0e2ba: /* 0x0270e2ba, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0e2bc: /* 0x0270e2be, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_0e2c0: /* 0x0270e2c0, 2295 */
    r[5] = fumu_add(c, r[5], r[9]);
L_0e2c2: /* 0x0270e2c2, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000000u);
L_0e2c4: /* 0x0270e2c6, 3464 */
    fumu_store8(r[6] + 0x00000002u, r[4]);
L_0e2c8: /* 0x0270e2c8, 2e74 */
    r[4] = r[7];
L_0e2ca: /* 0x0270e2ca, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0e2cc: /* 0x0270e2cc, a547 */
    r[7] = (unsigned char)r[4];
L_0e2ce: /* 0x0270e2ce, 2a87 */
    fumu_sub(c, r[7], r[8]);
L_0e2d0: /* 0x0270e2d0, 17eb */
    condition = fumu_condition(c, 11);
    r[5] = r[7]; /* delay slot */
    if (condition) { goto L_0e2a6; }
    goto L_0e2d4;
L_0e2d2: /* 0x0270e2d2, 2e75 */
    r[5] = r[7];
L_0e2d4: /* 0x0270e2d4, 1f6f */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0e3b2;
L_0e2d6: /* 0x0270e2d6, 6c04 */
    r[4] = 0x00000000u;
L_0e2d8: /* 0x0270e2d8, 6c07 */
    r[7] = 0x00000000u;
L_0e2da: /* 0x0270e2dc, 6d49 */
    r[9] = 0x00000054u;
L_0e2de: /* 0x0270e2e0, 6d52 */
    r[2] = 0x00000055u;
L_0e2e2: /* 0x0270e2e6, 22f8 */
    r[8] = fumu_add(c, r[15], 0x02716500u);
L_0e2e8: /* 0x0270e2ec, 22f0 */
    r[0] = fumu_add(c, r[15], 0x02716502u);
L_0e2ee: /* 0x0270e2ee, 2e76 */
    r[6] = r[7];
L_0e2f0: /* 0x0270e2f0, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0e2f2: /* 0x0270e2f2, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_0e2f4: /* 0x0270e2f4, 2216 */
    r[6] = fumu_add(c, r[6], r[1]);
L_0e2f6: /* 0x0270e2f6, 2e74 */
    r[4] = r[7];
L_0e2f8: /* 0x0270e2f8, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0e2fa: /* 0x0270e2fa, 2e45 */
    r[5] = r[4];
L_0e2fc: /* 0x0270e2fc, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0e2fe: /* 0x0270e2fe, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0e300: /* 0x0270e300, 2e54 */
    r[4] = r[5];
L_0e302: /* 0x0270e302, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_0e304: /* 0x0270e304, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0e306: /* 0x0270e306, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_0e308: /* 0x0270e308, 2e84 */
    r[4] = r[8];
L_0e30a: /* 0x0270e30a, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e30c: /* 0x0270e30e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0e310: /* 0x0270e312, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_0e314: /* 0x0270e314, 2e75 */
    r[5] = r[7];
L_0e316: /* 0x0270e318, 6155 */
    r[5] = fumu_add(c, r[5], 0x00000055u);
L_0e31a: /* 0x0270e31a, 2e54 */
    r[4] = r[5];
L_0e31c: /* 0x0270e31c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0e31e: /* 0x0270e31e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e320: /* 0x0270e320, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0e322: /* 0x0270e322, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0e324: /* 0x0270e326, 3464 */
    fumu_store8(r[6] + 0x00000002u, r[4]);
L_0e328: /* 0x0270e328, 2e74 */
    r[4] = r[7];
L_0e32a: /* 0x0270e32a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0e32c: /* 0x0270e32c, a547 */
    r[7] = (unsigned char)r[4];
L_0e32e: /* 0x0270e32e, a594 */
    r[4] = (unsigned char)r[9];
L_0e330: /* 0x0270e330, 2a47 */
    fumu_sub(c, r[7], r[4]);
L_0e332: /* 0x0270e332, 17df */
    condition = fumu_condition(c, 11);
    r[6] = r[7]; /* delay slot */
    if (condition) { goto L_0e2f0; }
    goto L_0e336;
L_0e334: /* 0x0270e334, 2e76 */
    r[6] = r[7];
L_0e336: /* 0x0270e336, 1f3e */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0e3b2;
L_0e338: /* 0x0270e338, 6c04 */
    r[4] = 0x00000000u;
L_0e33a: /* 0x0270e33c, 6da4 */
    r[4] = 0x0000005au;
L_0e33e: /* 0x0270e33e, 3434 */
    fumu_store8(r[3] + 0x00000000u, r[4]);
L_0e340: /* 0x0270e340, 6c07 */
    r[7] = 0x00000000u;
L_0e342: /* 0x0270e344, 6ea0 */
    r[0] = 0x000000aau;
L_0e346: /* 0x0270e34a, 22f8 */
    r[8] = fumu_add(c, r[15], 0x02716500u);
L_0e34c: /* 0x0270e350, 22f9 */
    r[9] = fumu_add(c, r[15], 0x02716502u);
L_0e352: /* 0x0270e352, 2e76 */
    r[6] = r[7];
L_0e354: /* 0x0270e354, 8c16 */
    r[6] = r[6] << 1; fumu_nz(c, r[6]);
L_0e356: /* 0x0270e356, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_0e358: /* 0x0270e358, 2216 */
    r[6] = fumu_add(c, r[6], r[1]);
L_0e35a: /* 0x0270e35a, 2e74 */
    r[4] = r[7];
L_0e35c: /* 0x0270e35c, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0e35e: /* 0x0270e35e, 2e45 */
    r[5] = r[4];
L_0e360: /* 0x0270e360, 8c15 */
    r[5] = r[5] << 1; fumu_nz(c, r[5]);
L_0e362: /* 0x0270e362, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0e364: /* 0x0270e364, 2e54 */
    r[4] = r[5];
L_0e366: /* 0x0270e366, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_0e368: /* 0x0270e368, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0e36a: /* 0x0270e36a, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_0e36c: /* 0x0270e36c, 2e84 */
    r[4] = r[8];
L_0e36e: /* 0x0270e36e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e370: /* 0x0270e372, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0e374: /* 0x0270e376, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_0e378: /* 0x0270e378, 2e75 */
    r[5] = r[7];
L_0e37a: /* 0x0270e37c, 62a5 */
    r[5] = fumu_add(c, r[5], 0x000000aau);
L_0e37e: /* 0x0270e37e, 2e54 */
    r[4] = r[5];
L_0e380: /* 0x0270e380, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0e382: /* 0x0270e382, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e384: /* 0x0270e384, 2294 */
    r[4] = fumu_add(c, r[4], r[9]);
L_0e386: /* 0x0270e386, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0e388: /* 0x0270e38a, 3464 */
    fumu_store8(r[6] + 0x00000002u, r[4]);
L_0e38c: /* 0x0270e38c, 2e74 */
    r[4] = r[7];
L_0e38e: /* 0x0270e38e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0e390: /* 0x0270e390, a547 */
    r[7] = (unsigned char)r[4];
L_0e392: /* 0x0270e392, 69d7 */
    fumu_sub(c, r[7], 0x0000001du);
L_0e394: /* 0x0270e394, 17e0 */
    condition = fumu_condition(c, 11);
    r[6] = r[7]; /* delay slot */
    if (condition) { goto L_0e354; }
    goto L_0e398;
L_0e396: /* 0x0270e396, 2e76 */
    r[6] = r[7];
L_0e398: /* 0x0270e398, 1f0d */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0e3b2;
L_0e39a: /* 0x0270e39a, 6c04 */
    r[4] = 0x00000000u;
L_0e39c: /* 0x0270e39c, 2e05 */
    r[5] = r[0];
L_0e39e: /* 0x0270e39e, 6485 */
    r[5] = fumu_sub(c, r[5], 0x00000008u);
L_0e3a0: /* 0x0270e3a0, 2e54 */
    r[4] = r[5];
L_0e3a2: /* 0x0270e3a2, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0e3a4: /* 0x0270e3a4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e3a6: /* 0x0270e3a6, a544 */
    r[4] = (unsigned char)r[4];
L_0e3a8: /* 0x0270e3a8, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0e3aa: /* 0x0270e3aa, 1f07 */
    r[2] = 0x00000000u; /* delay slot */
    goto L_0e3b8;
L_0e3ac: /* 0x0270e3ac, 6c02 */
    r[2] = 0x00000000u;
L_0e3ae: /* 0x0270e3ae, 1f26 */
    r[4] = 0x00000000u; /* delay slot */
    goto L_0e3fa;
L_0e3b0: /* 0x0270e3b0, 6c04 */
    r[4] = 0x00000000u;
L_0e3b2: /* 0x0270e3b2, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e3b4: /* 0x0270e3b4, 1922 */
    condition = fumu_condition(c, 12);
    r[2] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0e3f8; }
    goto L_0e3b8;
L_0e3b6: /* 0x0270e3b6, 6c02 */
    r[2] = 0x00000000u;
L_0e3b8: /* 0x0270e3b8, 5000 */
    r[0] = fumu_load32(c->sp + 0x00000000u);
L_0e3ba: /* 0x0270e3ba, 1f17 */
    r[4] = r[0]; /* delay slot */
    goto L_0e3e8;
L_0e3bc: /* 0x0270e3bc, 2e04 */
    r[4] = r[0];
L_0e3be: /* 0x0270e3be, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0e3c0: /* 0x0270e3c4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0e3c6: /* 0x0270e3c6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e3c8: /* 0x0270e3c8, 3047 */
    r[7] = fumu_load32(r[4] + 0x00000000u);
L_0e3ca: /* 0x0270e3ca, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_0e3cc: /* 0x0270e3cc, 1907 */
    condition = fumu_condition(c, 12);
    r[6] = r[1]; /* delay slot */
    if (condition) { goto L_0e3da; }
    goto L_0e3d0;
L_0e3ce: /* 0x0270e3ce, 2e16 */
    r[6] = r[1];
L_0e3d0: /* 0x0270e3d0, 2226 */
    r[6] = fumu_add(c, r[6], r[2]);
L_0e3d2: /* 0x0270e3d6, 1d2f */
    fumu_push(c, 0x0270e3dau);
    r[8] = 0x0000001cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0e3da;
L_0e3d8: /* 0x0270e3d8, 6dc8 */
    r[8] = 0x0000001cu;
L_0e3da: /* 0x0270e3da, 2e24 */
    r[4] = r[2];
L_0e3dc: /* 0x0270e3dc, 61c4 */
    r[4] = fumu_add(c, r[4], 0x0000001cu);
L_0e3de: /* 0x0270e3de, a542 */
    r[2] = (unsigned char)r[4];
L_0e3e0: /* 0x0270e3e0, 2e04 */
    r[4] = r[0];
L_0e3e2: /* 0x0270e3e2, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0e3e4: /* 0x0270e3e4, a540 */
    r[0] = (unsigned char)r[4];
L_0e3e6: /* 0x0270e3e6, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_0e3e8: /* 0x0270e3e8, 6094 */
    r[4] = fumu_add(c, r[4], 0x00000009u);
L_0e3ea: /* 0x0270e3ea, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_0e3ec: /* 0x0270e3ec, 0a05 */
    condition = fumu_condition(c, 5);
    if (condition) { goto L_0e3f6; }
L_0e3ee: /* 0x0270e3f0, 6a70 */
    fumu_sub(c, r[0], 0x00000027u);
L_0e3f2: /* 0x0270e3f2, 17e6 */
    condition = fumu_condition(c, 11);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0e3be; }
    goto L_0e3f6;
L_0e3f4: /* 0x0270e3f4, 2e04 */
    r[4] = r[0];
L_0e3f6: /* 0x0270e3f6, 3432 */
    fumu_store8(r[3] + 0x00000000u, r[2]);
L_0e3f8: /* 0x0270e3f8, 6c14 */
    r[4] = 0x00000001u;
L_0e3fa: /* 0x0270e3fa, 8001 */
    c->sp += 4;
L_0e3fc: /* 0x0270e3fc, 0243 */
    fumu_popn(c, 3);
L_0e3fe: /* 0x0270e3fe, 0640 */
    c->sp += 4;
    return;
    oracle_0e400(c, 0x0270e400u); return;
}
