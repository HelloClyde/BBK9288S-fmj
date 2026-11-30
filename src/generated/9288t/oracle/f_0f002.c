#include "functions.h"

/* Original 0x0270f002: 场景绘制 / draw_cached_map_tile */
void oracle_0f002(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270f002u: goto L_0f002;
    default: fumu_fault(entry); return;
    }
L_0f002: /* 0x0270f002, 8403 */
    c->sp -= 12;
L_0f004: /* 0x0270f004, a566 */
    r[6] = (unsigned char)r[6];
L_0f006: /* 0x0270f006, a577 */
    r[7] = (unsigned char)r[7];
L_0f008: /* 0x0270f00c, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168e4u);
L_0f00e: /* 0x0270f00e, 2e4a */
    r[10] = r[4];
L_0f010: /* 0x0270f010, 882a */
    r[10] = r[10] >> 2; fumu_nz(c, r[10]);
L_0f012: /* 0x0270f016, 24f8 */
    r[8] = fumu_load8(r[15] + 0x027168e5u);
L_0f018: /* 0x0270f018, a68a */
    fumu_multiply(c, r[10], r[8], 1);
L_0f01a: /* 0x0270f01a, a424 */
    r[4] = c->alr;
L_0f01c: /* 0x0270f01c, a54a */
    r[10] = (unsigned char)r[4];
L_0f01e: /* 0x0270f022, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168e4u);
L_0f024: /* 0x0270f024, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0f026: /* 0x0270f026, a54c */
    r[12] = (unsigned char)r[4];
L_0f028: /* 0x0270f028, 2e84 */
    r[4] = r[8];
L_0f02a: /* 0x0270f02a, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0f02c: /* 0x0270f02c, a54d */
    r[13] = (unsigned char)r[4];
L_0f02e: /* 0x0270f032, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027167c0u);
L_0f034: /* 0x0270f038, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027168e8u);
L_0f03a: /* 0x0270f03a, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0f03c: /* 0x0270f03c, 6065 */
    r[5] = fumu_add(c, r[5], 0x00000006u);
L_0f03e: /* 0x0270f03e, 2ec4 */
    r[4] = r[12];
L_0f040: /* 0x0270f040, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0f042: /* 0x0270f042, aa64 */
    fumu_multiply(c, r[4], r[6], 2);
L_0f044: /* 0x0270f044, a424 */
    r[4] = c->alr;
L_0f046: /* 0x0270f046, a54b */
    r[11] = (unsigned char)r[4];
L_0f048: /* 0x0270f048, a687 */
    fumu_multiply(c, r[7], r[8], 1);
L_0f04a: /* 0x0270f04a, a428 */
    r[8] = c->alr;
L_0f04c: /* 0x0270f04c, 2e74 */
    r[4] = r[7];
L_0f04e: /* 0x0270f04e, 8c44 */
    r[4] = r[4] << 4; fumu_nz(c, r[4]);
L_0f050: /* 0x0270f050, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_0f052: /* 0x0270f052, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0f054: /* 0x0270f054, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0f056: /* 0x0270f05a, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02716a04u);
L_0f05c: /* 0x0270f05c, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0f05e: /* 0x0270f05e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0f060: /* 0x0270f062, 6804 */
    fumu_sub(c, r[4], 0x00000080u);
L_0f064: /* 0x0270f064, 1705 */
    condition = fumu_condition(c, 11);
    r[9] = (unsigned char)r[8]; /* delay slot */
    if (condition) { goto L_0f06e; }
    goto L_0f068;
L_0f066: /* 0x0270f066, a589 */
    r[9] = (unsigned char)r[8];
L_0f068: /* 0x0270f06a, 6404 */
    r[4] = fumu_sub(c, r[4], 0x00000080u);
L_0f06c: /* 0x0270f06c, ad44 */
    r[4] = (unsigned short)r[4];
L_0f06e: /* 0x0270f06e, a6a4 */
    fumu_multiply(c, r[4], r[10], 1);
L_0f070: /* 0x0270f070, a424 */
    r[4] = c->alr;
L_0f072: /* 0x0270f072, ad44 */
    r[4] = (unsigned short)r[4];
L_0f074: /* 0x0270f074, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0f076: /* 0x0270f076, 2e54 */
    r[4] = r[5];
L_0f078: /* 0x0270f078, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0f07a: /* 0x0270f07e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_0f080: /* 0x0270f080, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0f082: /* 0x0270f082, 6c04 */
    r[4] = 0x00000000u;
L_0f084: /* 0x0270f084, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0f086: /* 0x0270f086, 2eb6 */
    r[6] = r[11];
L_0f088: /* 0x0270f088, 2e97 */
    r[7] = r[9];
L_0f08a: /* 0x0270f08a, 2eb8 */
    r[8] = r[11];
L_0f08c: /* 0x0270f08c, 22c8 */
    r[8] = fumu_add(c, r[8], r[12]);
L_0f08e: /* 0x0270f092, 1d9d */
    fumu_push(c, 0x0270f096u);
    r[9] = fumu_add(c, r[9], r[13]); /* delay slot */
    oracle_13bcc(c, 0x02713bccu);
    goto L_0f096;
L_0f094: /* 0x0270f094, 22d9 */
    r[9] = fumu_add(c, r[9], r[13]);
L_0f096: /* 0x0270f096, 8003 */
    c->sp += 12;
L_0f098: /* 0x0270f098, 0640 */
    c->sp += 4;
    return;
    oracle_0f09a(c, 0x0270f09au); return;
}
