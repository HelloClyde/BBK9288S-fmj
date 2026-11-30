#include "functions.h"

/* Original 0x0270e934: draw_active_party_map_sprite */
void oracle_0e934(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270e934u: goto L_0e934;
    default: fumu_fault(entry); return;
    }
L_0e934: /* 0x0270e934, 8403 */
    c->sp -= 12;
L_0e936: /* 0x0270e93a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0e93c: /* 0x0270e93c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e93e: /* 0x0270e940, 1a8e */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0ea5c; }
L_0e942: /* 0x0270e946, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0e948: /* 0x0270e948, 2e54 */
    r[4] = r[5];
L_0e94a: /* 0x0270e94a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0e94c: /* 0x0270e94c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0e94e: /* 0x0270e94e, 2e45 */
    r[5] = r[4];
L_0e950: /* 0x0270e950, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_0e952: /* 0x0270e952, 2e54 */
    r[4] = r[5];
L_0e954: /* 0x0270e958, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168ecu);
L_0e95a: /* 0x0270e95a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0e95c: /* 0x0270e95e, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000001u);
L_0e960: /* 0x0270e960, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0e962: /* 0x0270e964, 197c */
    condition = fumu_condition(c, 12);
    r[4] = r[5]; /* delay slot */
    if (condition) { goto L_0ea5c; }
    goto L_0e968;
L_0e966: /* 0x0270e966, 2e54 */
    r[4] = r[5];
L_0e968: /* 0x0270e96c, 22f6 */
    r[6] = fumu_add(c, r[15], 0x027168f8u);
L_0e96e: /* 0x0270e96e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0e970: /* 0x0270e974, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027167c0u);
L_0e976: /* 0x0270e976, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_0e978: /* 0x0270e978, 2e5a */
    r[10] = r[5];
L_0e97a: /* 0x0270e97a, 224a */
    r[10] = fumu_add(c, r[10], r[4]);
L_0e97c: /* 0x0270e97e, 24a9 */
    r[9] = fumu_load8(r[10] + 0x00000002u);
L_0e980: /* 0x0270e982, 24ab */
    r[11] = fumu_load8(r[10] + 0x00000003u);
L_0e984: /* 0x0270e986, 24a8 */
    r[8] = fumu_load8(r[10] + 0x00000005u);
L_0e988: /* 0x0270e988, 2e94 */
    r[4] = r[9];
L_0e98a: /* 0x0270e98a, 7034 */
    r[4] = r[4] & 0x00000003u; fumu_nz(c, r[4]);
L_0e98c: /* 0x0270e98c, 1907 */
    condition = fumu_condition(c, 12);
    r[10] = fumu_add(c, r[10], 0x00000006u); /* delay slot */
    if (condition) { goto L_0e99a; }
    goto L_0e990;
L_0e98e: /* 0x0270e98e, 606a */
    r[10] = fumu_add(c, r[10], 0x00000006u);
L_0e990: /* 0x0270e990, 2e94 */
    r[4] = r[9];
L_0e992: /* 0x0270e992, 8824 */
    r[4] = r[4] >> 2; fumu_nz(c, r[4]);
L_0e994: /* 0x0270e994, 2e47 */
    r[7] = r[4];
L_0e996: /* 0x0270e996, 1f04 */
    r[7] = fumu_add(c, r[7], 0x00000001u); /* delay slot */
    goto L_0e99e;
L_0e998: /* 0x0270e998, 6017 */
    r[7] = fumu_add(c, r[7], 0x00000001u);
L_0e99a: /* 0x0270e99a, 2e97 */
    r[7] = r[9];
L_0e99c: /* 0x0270e99c, 8827 */
    r[7] = r[7] >> 2; fumu_nz(c, r[7]);
L_0e99e: /* 0x0270e99e, a6b7 */
    fumu_multiply(c, r[7], r[11], 1);
L_0e9a0: /* 0x0270e9a0, a424 */
    r[4] = c->alr;
L_0e9a2: /* 0x0270e9a2, ad47 */
    r[7] = (unsigned short)r[4];
L_0e9a4: /* 0x0270e9a8, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b35u);
L_0e9aa: /* 0x0270e9aa, 2e45 */
    r[5] = r[4];
L_0e9ac: /* 0x0270e9ac, 8c25 */
    r[5] = r[5] << 2; fumu_nz(c, r[5]);
L_0e9ae: /* 0x0270e9ae, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0e9b0: /* 0x0270e9b0, 8c35 */
    r[5] = r[5] << 3; fumu_nz(c, r[5]);
L_0e9b2: /* 0x0270e9b6, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027168ecu);
L_0e9b8: /* 0x0270e9b8, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0e9ba: /* 0x0270e9bc, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000002u);
L_0e9be: /* 0x0270e9be, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_0e9c0: /* 0x0270e9c0, aa47 */
    fumu_multiply(c, r[7], r[4], 2);
L_0e9c2: /* 0x0270e9c2, a424 */
    r[4] = c->alr;
L_0e9c4: /* 0x0270e9c4, ad46 */
    r[6] = (unsigned short)r[4];
L_0e9c6: /* 0x0270e9c6, 6c34 */
    r[4] = 0x00000003u;
L_0e9c8: /* 0x0270e9c8, a646 */
    fumu_multiply(c, r[6], r[4], 1);
L_0e9ca: /* 0x0270e9ca, a424 */
    r[4] = c->alr;
L_0e9cc: /* 0x0270e9cc, ad46 */
    r[6] = (unsigned short)r[4];
L_0e9ce: /* 0x0270e9d0, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000003u);
L_0e9d2: /* 0x0270e9d2, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_0e9d4: /* 0x0270e9d4, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0e9d8; }
L_0e9d6: /* 0x0270e9d6, 6c14 */
    r[4] = 0x00000001u;
L_0e9d8: /* 0x0270e9d8, a647 */
    fumu_multiply(c, r[7], r[4], 1);
L_0e9da: /* 0x0270e9da, a424 */
    r[4] = c->alr;
L_0e9dc: /* 0x0270e9dc, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_0e9de: /* 0x0270e9de, 2e64 */
    r[4] = r[6];
L_0e9e0: /* 0x0270e9e0, ad46 */
    r[6] = (unsigned short)r[4];
L_0e9e2: /* 0x0270e9e2, 2e84 */
    r[4] = r[8];
L_0e9e4: /* 0x0270e9e4, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_0e9e6: /* 0x0270e9e6, aa46 */
    fumu_multiply(c, r[6], r[4], 2);
L_0e9e8: /* 0x0270e9e8, a424 */
    r[4] = c->alr;
L_0e9ea: /* 0x0270e9ea, ad46 */
    r[6] = (unsigned short)r[4];
L_0e9ec: /* 0x0270e9ec, 226a */
    r[10] = fumu_add(c, r[10], r[6]);
L_0e9ee: /* 0x0270e9f2, 24f4 */
    r[4] = fumu_load8(r[15] + 0x027168e5u);
L_0e9f4: /* 0x0270e9f4, 2eb6 */
    r[6] = r[11];
L_0e9f6: /* 0x0270e9f6, 2646 */
    r[6] = fumu_sub(c, r[6], r[4]);
L_0e9f8: /* 0x0270e9f8, a566 */
    r[6] = (unsigned char)r[6];
L_0e9fa: /* 0x0270e9fe, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027168e4u);
L_0ea00: /* 0x0270ea00, 2e54 */
    r[4] = r[5];
L_0ea02: /* 0x0270ea02, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0ea04: /* 0x0270ea04, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_0ea06: /* 0x0270ea06, a547 */
    r[7] = (unsigned char)r[4];
L_0ea08: /* 0x0270ea0c, 24f5 */
    r[5] = fumu_load8(r[15] + 0x027168e5u);
L_0ea0e: /* 0x0270ea0e, 2e54 */
    r[4] = r[5];
L_0ea10: /* 0x0270ea10, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0ea12: /* 0x0270ea12, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0ea14: /* 0x0270ea14, 2664 */
    r[4] = fumu_sub(c, r[4], r[6]);
L_0ea16: /* 0x0270ea16, 6848 */
    fumu_sub(c, r[8], 0x00000004u);
L_0ea18: /* 0x0270ea18, 1b0e */
    condition = fumu_condition(c, 13);
    r[5] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_0ea34; }
    goto L_0ea1c;
L_0ea1a: /* 0x0270ea1a, a545 */
    r[5] = (unsigned char)r[4];
L_0ea1c: /* 0x0270ea1c, 5c0b */
    fumu_store32(c->sp + 0x00000000u, r[11]);
L_0ea1e: /* 0x0270ea1e, 5c1a */
    fumu_store32(c->sp + 0x00000004u, r[10]);
L_0ea20: /* 0x0270ea24, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_0ea26: /* 0x0270ea26, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0ea28: /* 0x0270ea28, 6c06 */
    r[6] = 0x00000000u;
L_0ea2a: /* 0x0270ea2e, 1d09 */
    fumu_push(c, 0x0270ea32u);
    r[8] = r[5]; /* delay slot */
    oracle_13c40(c, 0x02713c40u);
    goto L_0ea32;
L_0ea30: /* 0x0270ea30, 2e58 */
    r[8] = r[5];
L_0ea32: /* 0x0270ea32, 1e15 */
    goto L_0ea5c;
L_0ea34: /* 0x0270ea34, 2e78 */
    r[8] = r[7];
L_0ea36: /* 0x0270ea36, 2298 */
    r[8] = fumu_add(c, r[8], r[9]);
L_0ea38: /* 0x0270ea38, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_0ea3a: /* 0x0270ea3a, 2e59 */
    r[9] = r[5];
L_0ea3c: /* 0x0270ea3c, 22b9 */
    r[9] = fumu_add(c, r[9], r[11]);
L_0ea3e: /* 0x0270ea3e, 6419 */
    r[9] = fumu_sub(c, r[9], 0x00000001u);
L_0ea40: /* 0x0270ea40, 5c0a */
    fumu_store32(c->sp + 0x00000000u, r[10]);
L_0ea42: /* 0x0270ea46, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_0ea48: /* 0x0270ea48, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0ea4a: /* 0x0270ea4a, 6c04 */
    r[4] = 0x00000000u;
L_0ea4c: /* 0x0270ea4c, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_0ea4e: /* 0x0270ea4e, 2e76 */
    r[6] = r[7];
L_0ea50: /* 0x0270ea50, 2e57 */
    r[7] = r[5];
L_0ea52: /* 0x0270ea52, ad88 */
    r[8] = (unsigned short)r[8];
L_0ea54: /* 0x0270ea58, 1dba */
    fumu_push(c, 0x0270ea5cu);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13bcc(c, 0x02713bccu);
    goto L_0ea5c;
L_0ea5a: /* 0x0270ea5a, ad99 */
    r[9] = (unsigned short)r[9];
L_0ea5c: /* 0x0270ea5c, 8003 */
    c->sp += 12;
L_0ea5e: /* 0x0270ea5e, 0640 */
    c->sp += 4;
    return;
    oracle_0ea60(c, 0x0270ea60u); return;
}
