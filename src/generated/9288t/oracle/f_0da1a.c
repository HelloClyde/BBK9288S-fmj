#include "functions.h"

/* Original 0x0270da1a: 存读档 / 将人物及其四个数据块打包为163字节记录 */
void oracle_0da1a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270da1au: goto L_0da1a;
    default: fumu_fault(entry); return;
    }
L_0da1a: /* 0x0270da1a, 0203 */
    fumu_pushn(c, 3);
L_0da1c: /* 0x0270da1c, 8401 */
    c->sp -= 4;
L_0da1e: /* 0x0270da1e, 2e72 */
    r[2] = r[7];
L_0da20: /* 0x0270da20, a566 */
    r[6] = (unsigned char)r[6];
L_0da22: /* 0x0270da22, 2e60 */
    r[0] = r[6];
L_0da24: /* 0x0270da24, 8c20 */
    r[0] = r[0] << 2; fumu_nz(c, r[0]);
L_0da26: /* 0x0270da26, 2260 */
    r[0] = fumu_add(c, r[0], r[6]);
L_0da28: /* 0x0270da28, 2e03 */
    r[3] = r[0];
L_0da2a: /* 0x0270da2a, 8c33 */
    r[3] = r[3] << 3; fumu_nz(c, r[3]);
L_0da2c: /* 0x0270da2c, 2e30 */
    r[0] = r[3];
L_0da2e: /* 0x0270da32, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168ecu);
L_0da34: /* 0x0270da34, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0da36: /* 0x0270da36, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_0da38: /* 0x0270da38, 3424 */
    fumu_store8(r[2] + 0x00000000u, r[4]);
L_0da3a: /* 0x0270da3c, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000001u);
L_0da3e: /* 0x0270da40, 3424 */
    fumu_store8(r[2] + 0x00000001u, r[4]);
L_0da42: /* 0x0270da44, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000002u);
L_0da46: /* 0x0270da48, 3424 */
    fumu_store8(r[2] + 0x00000002u, r[4]);
L_0da4a: /* 0x0270da4c, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000003u);
L_0da4e: /* 0x0270da50, 3424 */
    fumu_store8(r[2] + 0x00000003u, r[4]);
L_0da52: /* 0x0270da54, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000004u);
L_0da56: /* 0x0270da58, 3424 */
    fumu_store8(r[2] + 0x00000004u, r[4]);
L_0da5a: /* 0x0270da5c, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000005u);
L_0da5e: /* 0x0270da60, 3424 */
    fumu_store8(r[2] + 0x00000005u, r[4]);
L_0da62: /* 0x0270da64, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000006u);
L_0da66: /* 0x0270da68, 3424 */
    fumu_store8(r[2] + 0x00000006u, r[4]);
L_0da6a: /* 0x0270da6c, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000007u);
L_0da6e: /* 0x0270da70, 3424 */
    fumu_store8(r[2] + 0x00000007u, r[4]);
L_0da72: /* 0x0270da74, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000008u);
L_0da76: /* 0x0270da78, 3424 */
    fumu_store8(r[2] + 0x00000008u, r[4]);
L_0da7a: /* 0x0270da7c, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000009u);
L_0da7e: /* 0x0270da80, 3424 */
    fumu_store8(r[2] + 0x00000009u, r[4]);
L_0da82: /* 0x0270da84, 2404 */
    r[4] = fumu_load8(r[0] + 0x0000000au);
L_0da86: /* 0x0270da88, 3424 */
    fumu_store8(r[2] + 0x0000000au, r[4]);
L_0da8a: /* 0x0270da8a, 2e34 */
    r[4] = r[3];
L_0da8c: /* 0x0270da90, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168f8u);
L_0da92: /* 0x0270da92, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0da94: /* 0x0270da94, 3046 */
    r[6] = fumu_load32(r[4] + 0x00000000u);
L_0da96: /* 0x0270da9a, 1d44 */
    fumu_push(c, 0x0270da9eu);
    r[7] = fumu_add(c, r[7], 0x0000000bu); /* delay slot */
    oracle_06722(c, 0x02706722u);
    goto L_0da9e;
L_0da9c: /* 0x0270da9c, 60b7 */
    r[7] = fumu_add(c, r[7], 0x0000000bu);
L_0da9e: /* 0x0270daa0, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000010u);
L_0daa2: /* 0x0270daa4, 3424 */
    fumu_store8(r[2] + 0x0000000fu, r[4]);
L_0daa6: /* 0x0270daa8, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000011u);
L_0daaa: /* 0x0270daac, 3424 */
    fumu_store8(r[2] + 0x00000010u, r[4]);
L_0daae: /* 0x0270dab2, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168f8u);
L_0dab4: /* 0x0270dab4, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_0dab6: /* 0x0270dab6, 2e26 */
    r[6] = r[2];
L_0dab8: /* 0x0270dab8, 6116 */
    r[6] = fumu_add(c, r[6], 0x00000011u);
L_0daba: /* 0x0270dabc, 3047 */
    r[7] = fumu_load32(r[4] + 0x00000008u);
L_0dabe: /* 0x0270dac2, 1db9 */
    fumu_push(c, 0x0270dac6u);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0dac6;
L_0dac4: /* 0x0270dac4, 6cc8 */
    r[8] = 0x0000000cu;
L_0dac6: /* 0x0270dac6, 2e21 */
    r[1] = r[2];
L_0dac8: /* 0x0270dac8, 61d1 */
    r[1] = fumu_add(c, r[1], 0x0000001du);
L_0daca: /* 0x0270dace, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168f8u);
L_0dad0: /* 0x0270dad0, 60c4 */
    r[4] = fumu_add(c, r[4], 0x0000000cu);
L_0dad2: /* 0x0270dad2, 2e30 */
    r[0] = r[3];
L_0dad4: /* 0x0270dad4, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_0dad6: /* 0x0270dad6, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0dad8: /* 0x0270dad8, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0dada: /* 0x0270dada, 3414 */
    fumu_store8(r[1] + 0x00000000u, r[4]);
L_0dadc: /* 0x0270dadc, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0dade: /* 0x0270dae0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0dae2: /* 0x0270dae4, 3424 */
    fumu_store8(r[2] + 0x0000001eu, r[4]);
L_0dae6: /* 0x0270dae6, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0dae8: /* 0x0270daea, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_0daec: /* 0x0270daee, 3424 */
    fumu_store8(r[2] + 0x0000001fu, r[4]);
L_0daf0: /* 0x0270daf0, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0daf2: /* 0x0270daf4, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000003u);
L_0daf6: /* 0x0270daf8, 3414 */
    fumu_store8(r[1] + 0x00000003u, r[4]);
L_0dafa: /* 0x0270dafa, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0dafc: /* 0x0270dafe, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_0db00: /* 0x0270db02, 3414 */
    fumu_store8(r[1] + 0x00000004u, r[4]);
L_0db04: /* 0x0270db04, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0db06: /* 0x0270db08, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000005u);
L_0db0a: /* 0x0270db0c, 3414 */
    fumu_store8(r[1] + 0x00000005u, r[4]);
L_0db0e: /* 0x0270db0e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0db10: /* 0x0270db12, 2c46 */
    r[6] = fumu_load16(r[4] + 0x00000006u);
L_0db14: /* 0x0270db14, 2e17 */
    r[7] = r[1];
L_0db16: /* 0x0270db1a, 1dfe */
    fumu_push(c, 0x0270db1eu);
    r[7] = fumu_add(c, r[7], 0x00000006u); /* delay slot */
    oracle_06716(c, 0x02706716u);
    goto L_0db1e;
L_0db1c: /* 0x0270db1c, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_0db1e: /* 0x0270db1e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0db20: /* 0x0270db22, 2c46 */
    r[6] = fumu_load16(r[4] + 0x00000008u);
L_0db24: /* 0x0270db24, 2e17 */
    r[7] = r[1];
L_0db26: /* 0x0270db2a, 1df6 */
    fumu_push(c, 0x0270db2eu);
    r[7] = fumu_add(c, r[7], 0x00000008u); /* delay slot */
    oracle_06716(c, 0x02706716u);
    goto L_0db2e;
L_0db2c: /* 0x0270db2c, 6087 */
    r[7] = fumu_add(c, r[7], 0x00000008u);
L_0db2e: /* 0x0270db2e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0db30: /* 0x0270db32, 2c46 */
    r[6] = fumu_load16(r[4] + 0x0000000au);
L_0db34: /* 0x0270db34, 2e17 */
    r[7] = r[1];
L_0db36: /* 0x0270db3a, 1dee */
    fumu_push(c, 0x0270db3eu);
    r[7] = fumu_add(c, r[7], 0x0000000au); /* delay slot */
    oracle_06716(c, 0x02706716u);
    goto L_0db3e;
L_0db3c: /* 0x0270db3c, 60a7 */
    r[7] = fumu_add(c, r[7], 0x0000000au);
L_0db3e: /* 0x0270db3e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0db40: /* 0x0270db42, 2c46 */
    r[6] = fumu_load16(r[4] + 0x0000000cu);
L_0db44: /* 0x0270db44, 2e17 */
    r[7] = r[1];
L_0db46: /* 0x0270db4a, 1de6 */
    fumu_push(c, 0x0270db4eu);
    r[7] = fumu_add(c, r[7], 0x0000000cu); /* delay slot */
    oracle_06716(c, 0x02706716u);
    goto L_0db4e;
L_0db4c: /* 0x0270db4c, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_0db4e: /* 0x0270db4e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0db50: /* 0x0270db52, 2c46 */
    r[6] = fumu_load16(r[4] + 0x0000000eu);
L_0db54: /* 0x0270db54, 2e17 */
    r[7] = r[1];
L_0db56: /* 0x0270db5a, 1dde */
    fumu_push(c, 0x0270db5eu);
    r[7] = fumu_add(c, r[7], 0x0000000eu); /* delay slot */
    oracle_06716(c, 0x02706716u);
    goto L_0db5e;
L_0db5c: /* 0x0270db5c, 60e7 */
    r[7] = fumu_add(c, r[7], 0x0000000eu);
L_0db5e: /* 0x0270db5e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0db60: /* 0x0270db62, 2c46 */
    r[6] = fumu_load16(r[4] + 0x00000010u);
L_0db64: /* 0x0270db64, 2e17 */
    r[7] = r[1];
L_0db66: /* 0x0270db6a, 1dd6 */
    fumu_push(c, 0x0270db6eu);
    r[7] = fumu_add(c, r[7], 0x00000010u); /* delay slot */
    oracle_06716(c, 0x02706716u);
    goto L_0db6e;
L_0db6c: /* 0x0270db6c, 6107 */
    r[7] = fumu_add(c, r[7], 0x00000010u);
L_0db6e: /* 0x0270db6e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0db70: /* 0x0270db72, 2c46 */
    r[6] = fumu_load16(r[4] + 0x00000012u);
L_0db74: /* 0x0270db74, 2e17 */
    r[7] = r[1];
L_0db76: /* 0x0270db7a, 1dce */
    fumu_push(c, 0x0270db7eu);
    r[7] = fumu_add(c, r[7], 0x00000012u); /* delay slot */
    oracle_06716(c, 0x02706716u);
    goto L_0db7e;
L_0db7c: /* 0x0270db7c, 6127 */
    r[7] = fumu_add(c, r[7], 0x00000012u);
L_0db7e: /* 0x0270db7e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0db80: /* 0x0270db82, 2c46 */
    r[6] = fumu_load16(r[4] + 0x00000014u);
L_0db84: /* 0x0270db84, 2e17 */
    r[7] = r[1];
L_0db86: /* 0x0270db8a, 1dc6 */
    fumu_push(c, 0x0270db8eu);
    r[7] = fumu_add(c, r[7], 0x00000014u); /* delay slot */
    oracle_06716(c, 0x02706716u);
    goto L_0db8e;
L_0db8c: /* 0x0270db8c, 6147 */
    r[7] = fumu_add(c, r[7], 0x00000014u);
L_0db8e: /* 0x0270db8e, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0db90: /* 0x0270db92, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000016u);
L_0db94: /* 0x0270db96, 3414 */
    fumu_store8(r[1] + 0x00000016u, r[4]);
L_0db98: /* 0x0270db98, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0db9a: /* 0x0270db9c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000017u);
L_0db9e: /* 0x0270dba0, 3414 */
    fumu_store8(r[1] + 0x00000017u, r[4]);
L_0dba2: /* 0x0270dba2, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0dba4: /* 0x0270dba6, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000018u);
L_0dba8: /* 0x0270dbaa, 3414 */
    fumu_store8(r[1] + 0x00000018u, r[4]);
L_0dbac: /* 0x0270dbac, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0dbae: /* 0x0270dbb0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000019u);
L_0dbb2: /* 0x0270dbb4, 3414 */
    fumu_store8(r[1] + 0x00000019u, r[4]);
L_0dbb6: /* 0x0270dbb6, 6dd7 */
    r[7] = 0x0000001du;
L_0dbb8: /* 0x0270dbb8, 61a7 */
    r[7] = fumu_add(c, r[7], 0x0000001au);
L_0dbba: /* 0x0270dbba, 2e26 */
    r[6] = r[2];
L_0dbbc: /* 0x0270dbbc, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_0dbbe: /* 0x0270dbc2, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168f8u);
L_0dbc4: /* 0x0270dbc4, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_0dbc6: /* 0x0270dbc6, 2e35 */
    r[5] = r[3];
L_0dbc8: /* 0x0270dbc8, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0dbca: /* 0x0270dbca, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_0dbcc: /* 0x0270dbcc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0dbce: /* 0x0270dbce, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_0dbd0: /* 0x0270dbd0, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_0dbd2: /* 0x0270dbd4, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0dbd6: /* 0x0270dbd8, 3464 */
    fumu_store8(r[6] + 0x00000001u, r[4]);
L_0dbda: /* 0x0270dbda, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_0dbdc: /* 0x0270dbde, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000002u);
L_0dbe0: /* 0x0270dbe2, 3464 */
    fumu_store8(r[6] + 0x00000002u, r[4]);
L_0dbe4: /* 0x0270dbe4, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_0dbe6: /* 0x0270dbe8, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000003u);
L_0dbea: /* 0x0270dbec, 3464 */
    fumu_store8(r[6] + 0x00000003u, r[4]);
L_0dbee: /* 0x0270dbee, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_0dbf0: /* 0x0270dbf2, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000004u);
L_0dbf4: /* 0x0270dbf6, 3464 */
    fumu_store8(r[6] + 0x00000004u, r[4]);
L_0dbf8: /* 0x0270dbf8, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_0dbfa: /* 0x0270dbfc, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000005u);
L_0dbfe: /* 0x0270dc00, 3464 */
    fumu_store8(r[6] + 0x00000005u, r[4]);
L_0dc02: /* 0x0270dc02, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_0dc04: /* 0x0270dc06, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000006u);
L_0dc08: /* 0x0270dc0a, 3464 */
    fumu_store8(r[6] + 0x00000006u, r[4]);
L_0dc0c: /* 0x0270dc0c, 3054 */
    r[4] = fumu_load32(r[5] + 0x00000000u);
L_0dc0e: /* 0x0270dc10, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000007u);
L_0dc12: /* 0x0270dc14, 3464 */
    fumu_store8(r[6] + 0x00000007u, r[4]);
L_0dc16: /* 0x0270dc16, 6087 */
    r[7] = fumu_add(c, r[7], 0x00000008u);
L_0dc18: /* 0x0270dc1c, 22f0 */
    r[0] = fumu_add(c, r[15], 0x027168f8u);
L_0dc1e: /* 0x0270dc1e, 2230 */
    r[0] = fumu_add(c, r[0], r[3]);
L_0dc20: /* 0x0270dc20, 2e26 */
    r[6] = r[2];
L_0dc22: /* 0x0270dc22, 2276 */
    r[6] = fumu_add(c, r[6], r[7]);
L_0dc24: /* 0x0270dc26, 3007 */
    r[7] = fumu_load32(r[0] + 0x00000014u);
L_0dc28: /* 0x0270dc2a, 6e48 */
    r[8] = 0x00000064u;
L_0dc2c: /* 0x0270dc30, 1c02 */
    fumu_push(c, 0x0270dc32u);
    oracle_15634(c, 0x02715634u);
L_0dc32: /* 0x0270dc32, 6c14 */
    r[4] = 0x00000001u;
L_0dc34: /* 0x0270dc34, 8001 */
    c->sp += 4;
L_0dc36: /* 0x0270dc36, 0243 */
    fumu_popn(c, 3);
L_0dc38: /* 0x0270dc38, 0640 */
    c->sp += 4;
    return;
    oracle_0dc3a(c, 0x0270dc3au); return;
}
