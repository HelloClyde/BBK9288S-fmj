#include "functions.h"

/* Original 0x0270aa3a: 人物 / add_inventory_item */
void oracle_0aa3a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270aa3au: goto L_0aa3a;
    default: fumu_fault(entry); return;
    }
L_0aa3a: /* 0x0270aa3a, 0201 */
    fumu_pushn(c, 1);
L_0aa3c: /* 0x0270aa3c, 2e60 */
    r[0] = r[6];
L_0aa3e: /* 0x0270aa42, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_0aa44: /* 0x0270aa44, 2e54 */
    r[4] = r[5];
L_0aa46: /* 0x0270aa46, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0aa48: /* 0x0270aa48, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0aa4a: /* 0x0270aa4a, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0aa4c: /* 0x0270aa50, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716910u);
L_0aa52: /* 0x0270aa52, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0aa54: /* 0x0270aa54, 3041 */
    r[1] = fumu_load32(r[4] + 0x00000000u);
L_0aa56: /* 0x0270aa56, 2406 */
    r[6] = fumu_load8(r[0] + 0x00000000u);
L_0aa58: /* 0x0270aa5a, 2407 */
    r[7] = fumu_load8(r[0] + 0x00000001u);
L_0aa5c: /* 0x0270aa60, 1ca6 */
    fumu_push(c, 0x0270aa62u);
    oracle_0abac(c, 0x0270abacu);
L_0aa62: /* 0x0270aa62, a546 */
    r[6] = (unsigned char)r[4];
L_0aa64: /* 0x0270aa66, 6bf6 */
    fumu_sub(c, r[6], 0x000000ffu);
L_0aa68: /* 0x0270aa68, 1921 */
    condition = fumu_condition(c, 12);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0aaaa; }
    goto L_0aa6c;
L_0aa6a: /* 0x0270aa6a, 2e64 */
    r[4] = r[6];
L_0aa6c: /* 0x0270aa6c, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0aa6e: /* 0x0270aa6e, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0aa70: /* 0x0270aa70, 2e47 */
    r[7] = r[4];
L_0aa72: /* 0x0270aa72, 2217 */
    r[7] = fumu_add(c, r[7], r[1]);
L_0aa74: /* 0x0270aa76, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000002u);
L_0aa78: /* 0x0270aa7a, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000002u);
L_0aa7c: /* 0x0270aa7c, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0aa7e: /* 0x0270aa80, 6a24 */
    fumu_sub(c, r[4], 0x00000062u);
L_0aa82: /* 0x0270aa82, 090b */
    condition = fumu_condition(c, 4);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_0aa98; }
    goto L_0aa86;
L_0aa84: /* 0x0270aa84, 2e64 */
    r[4] = r[6];
L_0aa86: /* 0x0270aa88, 2474 */
    r[4] = fumu_load8(r[7] + 0x00000002u);
L_0aa8a: /* 0x0270aa8c, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000002u);
L_0aa8e: /* 0x0270aa8e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0aa90: /* 0x0270aa92, 3474 */
    fumu_store8(r[7] + 0x00000002u, r[4]);
L_0aa94: /* 0x0270aa94, 1f39 */
    r[4] = 0x00000002u; /* delay slot */
    goto L_0ab06;
L_0aa96: /* 0x0270aa96, 6c24 */
    r[4] = 0x00000002u;
L_0aa98: /* 0x0270aa98, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0aa9a: /* 0x0270aa9a, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_0aa9c: /* 0x0270aa9c, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0aa9e: /* 0x0270aaa0, 6e35 */
    r[5] = 0x00000063u;
L_0aaa2: /* 0x0270aaa4, 3445 */
    fumu_store8(r[4] + 0x00000002u, r[5]);
L_0aaa6: /* 0x0270aaa6, 1f30 */
    r[4] = 0x00000002u; /* delay slot */
    goto L_0ab06;
L_0aaa8: /* 0x0270aaa8, 6c24 */
    r[4] = 0x00000002u;
L_0aaaa: /* 0x0270aaae, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b36u);
L_0aab0: /* 0x0270aab2, 6874 */
    fumu_sub(c, r[4], 0x000000c7u);
L_0aab4: /* 0x0270aab4, 1129 */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0ab06; }
    goto L_0aab8;
L_0aab6: /* 0x0270aab6, 6c04 */
    r[4] = 0x00000000u;
L_0aab8: /* 0x0270aabc, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b36u);
L_0aabe: /* 0x0270aabe, 2e54 */
    r[4] = r[5];
L_0aac0: /* 0x0270aac0, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0aac2: /* 0x0270aac2, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0aac4: /* 0x0270aac4, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0aac6: /* 0x0270aac6, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000000u);
L_0aac8: /* 0x0270aac8, 3445 */
    fumu_store8(r[4] + 0x00000000u, r[5]);
L_0aaca: /* 0x0270aace, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b36u);
L_0aad0: /* 0x0270aad0, 2e54 */
    r[4] = r[5];
L_0aad2: /* 0x0270aad2, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0aad4: /* 0x0270aad4, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0aad6: /* 0x0270aad6, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0aad8: /* 0x0270aada, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000001u);
L_0aadc: /* 0x0270aade, 3445 */
    fumu_store8(r[4] + 0x00000001u, r[5]);
L_0aae0: /* 0x0270aae4, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b36u);
L_0aae6: /* 0x0270aae6, 2e54 */
    r[4] = r[5];
L_0aae8: /* 0x0270aae8, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_0aaea: /* 0x0270aaea, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_0aaec: /* 0x0270aaec, 2214 */
    r[4] = fumu_add(c, r[4], r[1]);
L_0aaee: /* 0x0270aaf0, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000002u);
L_0aaf2: /* 0x0270aaf4, 3445 */
    fumu_store8(r[4] + 0x00000002u, r[5]);
L_0aaf6: /* 0x0270aafa, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02716b36u);
L_0aafc: /* 0x0270aafc, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0aafe: /* 0x0270ab02, 34f4 */
    fumu_store8(r[15] + 0x02716b36u, r[4]);
L_0ab04: /* 0x0270ab04, 6c14 */
    r[4] = 0x00000001u;
L_0ab06: /* 0x0270ab06, 0241 */
    fumu_popn(c, 1);
L_0ab08: /* 0x0270ab08, 0640 */
    c->sp += 4;
    return;
    oracle_0ab0a(c, 0x0270ab0au); return;
}
