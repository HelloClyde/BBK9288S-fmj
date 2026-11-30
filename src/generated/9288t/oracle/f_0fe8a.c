#include "functions.h"

/* Original 0x0270fe8a:  */
void oracle_0fe8a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270fe8au: goto L_0fe8a;
    default: fumu_fault(entry); return;
    }
L_0fe8a: /* 0x0270fe8a, 0203 */
    fumu_pushn(c, 3);
L_0fe8c: /* 0x0270fe8c, 8401 */
    c->sp -= 4;
L_0fe8e: /* 0x0270fe8e, a562 */
    r[2] = (unsigned char)r[6];
L_0fe90: /* 0x0270fe90, a570 */
    r[0] = (unsigned char)r[7];
L_0fe92: /* 0x0270fe96, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0fe98: /* 0x0270fe98, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0fe9a: /* 0x0270fe9a, 1b4c */
    condition = fumu_condition(c, 13);
    r[3] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_0ff32; }
    goto L_0fe9e;
L_0fe9c: /* 0x0270fe9c, a583 */
    r[3] = (unsigned char)r[8];
L_0fe9e: /* 0x0270fe9e, 2a03 */
    fumu_sub(c, r[3], r[0]);
L_0fea0: /* 0x0270fea0, 1949 */
    condition = fumu_condition(c, 12);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0ff32; }
    goto L_0fea4;
L_0fea2: /* 0x0270fea2, 2e24 */
    r[4] = r[2];
L_0fea4: /* 0x0270fea4, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0fea6: /* 0x0270fea6, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0fea8: /* 0x0270fea8, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0feaa: /* 0x0270feae, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0feb0: /* 0x0270feb0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0feb2: /* 0x0270feb2, 6cc6 */
    r[6] = 0x0000000cu;
L_0feb4: /* 0x0270feb6, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000010u);
L_0feb8: /* 0x0270febc, 1d97 */
    fumu_push(c, 0x0270fec0u);
    r[7] = 0x00000001u; /* delay slot */
    oracle_109ea(c, 0x027109eau);
    goto L_0fec0;
L_0febe: /* 0x0270febe, 6c17 */
    r[7] = 0x00000001u;
L_0fec0: /* 0x0270fec4, 30f6 */
    r[6] = fumu_load32(r[15] + 0x027167ccu);
L_0fec6: /* 0x0270fec8, 6cb8 */
    r[8] = 0x000000cbu;
L_0feca: /* 0x0270fece, 1db3 */
    fumu_push(c, 0x0270fed2u);
    r[7] = r[4]; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0fed2;
L_0fed0: /* 0x0270fed0, 2e47 */
    r[7] = r[4];
L_0fed2: /* 0x0270fed6, 30f1 */
    r[1] = fumu_load32(r[15] + 0x027167ccu);
L_0fed8: /* 0x0270feda, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000002u);
L_0fedc: /* 0x0270fedc, 2a34 */
    fumu_sub(c, r[4], r[3]);
L_0fede: /* 0x0270fede, 1306 */
    condition = fumu_condition(c, 9);
    r[4] = 0x0000000fu; /* delay slot */
    if (condition) { goto L_0feea; }
    goto L_0fee2;
L_0fee0: /* 0x0270fee0, 6cf4 */
    r[4] = 0x0000000fu;
L_0fee2: /* 0x0270fee6, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0fee8: /* 0x0270fee8, 1e25 */
    goto L_0ff32;
L_0feea: /* 0x0270feea, 2a30 */
    fumu_sub(c, r[0], r[3]);
L_0feec: /* 0x0270feec, 131a */
    condition = fumu_condition(c, 9);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0ff20; }
    goto L_0fef0;
L_0feee: /* 0x0270feee, 2e24 */
    r[4] = r[2];
L_0fef0: /* 0x0270fef0, 2e16 */
    r[6] = r[1];
L_0fef2: /* 0x0270fef2, 6036 */
    r[6] = fumu_add(c, r[6], 0x00000003u);
L_0fef4: /* 0x0270fef4, 5c06 */
    fumu_store32(c->sp + 0x00000000u, r[6]);
L_0fef6: /* 0x0270fef6, 2e04 */
    r[4] = r[0];
L_0fef8: /* 0x0270fef8, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0fefa: /* 0x0270fefa, 5005 */
    r[5] = fumu_load32(c->sp + 0x00000000u);
L_0fefc: /* 0x0270fefc, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0fefe: /* 0x0270fefe, 2e16 */
    r[6] = r[1];
L_0ff00: /* 0x0270ff00, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0ff02: /* 0x0270ff02, 2e64 */
    r[4] = r[6];
L_0ff04: /* 0x0270ff04, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_0ff06: /* 0x0270ff08, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000004u);
L_0ff0a: /* 0x0270ff0e, 1d87 */
    fumu_push(c, 0x0270ff12u);
    r[6] = r[2]; /* delay slot */
    oracle_0fc1c(c, 0x0270fc1cu);
    goto L_0ff12;
L_0ff10: /* 0x0270ff10, 2e26 */
    r[6] = r[2];
L_0ff12: /* 0x0270ff12, 2e04 */
    r[4] = r[0];
L_0ff14: /* 0x0270ff14, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0ff16: /* 0x0270ff16, a540 */
    r[0] = (unsigned char)r[4];
L_0ff18: /* 0x0270ff18, 2a30 */
    fumu_sub(c, r[0], r[3]);
L_0ff1a: /* 0x0270ff1a, 15ef */
    condition = fumu_condition(c, 10);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_0fef8; }
    goto L_0ff1e;
L_0ff1c: /* 0x0270ff1c, 2e04 */
    r[4] = r[0];
L_0ff1e: /* 0x0270ff1e, 2e24 */
    r[4] = r[2];
L_0ff20: /* 0x0270ff20, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ff22: /* 0x0270ff22, 2224 */
    r[4] = fumu_add(c, r[4], r[2]);
L_0ff24: /* 0x0270ff24, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0ff26: /* 0x0270ff2a, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027168ecu);
L_0ff2c: /* 0x0270ff2c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ff2e: /* 0x0270ff30, 3443 */
    fumu_store8(r[4] + 0x00000009u, r[3]);
L_0ff32: /* 0x0270ff32, 8001 */
    c->sp += 4;
L_0ff34: /* 0x0270ff34, 0243 */
    fumu_popn(c, 3);
L_0ff36: /* 0x0270ff36, 0640 */
    c->sp += 4;
    return;
    oracle_0ff38(c, 0x0270ff38u); return;
}
