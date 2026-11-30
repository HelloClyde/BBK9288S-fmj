#include "functions.h"

/* Original 0x02710e18: 资源 / npc_sprite_frame_pointer */
void oracle_10e18(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02710e18u: goto L_10e18;
    default: fumu_fault(entry); return;
    }
L_10e18: /* 0x02710e18, a566 */
    r[6] = (unsigned char)r[6];
L_10e1a: /* 0x02710e1a, 2e64 */
    r[4] = r[6];
L_10e1c: /* 0x02710e1c, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_10e1e: /* 0x02710e22, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_10e24: /* 0x02710e24, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_10e26: /* 0x02710e26, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_10e28: /* 0x02710e2c, 30f5 */
    r[5] = fumu_load32(r[15] + 0x027167c0u);
L_10e2e: /* 0x02710e30, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000018u);
L_10e32: /* 0x02710e32, 2e5b */
    r[11] = r[5];
L_10e34: /* 0x02710e34, 224b */
    r[11] = fumu_add(c, r[11], r[4]);
L_10e36: /* 0x02710e38, 24bc */
    r[12] = fumu_load8(r[11] + 0x00000002u);
L_10e3a: /* 0x02710e3c, 24bd */
    r[13] = fumu_load8(r[11] + 0x00000003u);
L_10e3e: /* 0x02710e40, 24be */
    r[14] = fumu_load8(r[11] + 0x00000005u);
L_10e42: /* 0x02710e42, 2ec4 */
    r[4] = r[12];
L_10e44: /* 0x02710e44, 7044 */
    r[4] = r[4] & 0x00000004u; fumu_nz(c, r[4]);
L_10e46: /* 0x02710e46, 1907 */
    condition = fumu_condition(c, 12);
    r[11] = fumu_add(c, r[11], 0x00000006u); /* delay slot */
    if (condition) { goto L_10e54; }
    goto L_10e4a;
L_10e48: /* 0x02710e48, 606b */
    r[11] = fumu_add(c, r[11], 0x00000006u);
L_10e4a: /* 0x02710e4a, 2ec4 */
    r[4] = r[12];
L_10e4c: /* 0x02710e4c, 8824 */
    r[4] = r[4] >> 2; fumu_nz(c, r[4]);
L_10e4e: /* 0x02710e4e, 2e4a */
    r[10] = r[4];
L_10e50: /* 0x02710e50, 1f04 */
    r[10] = fumu_add(c, r[10], 0x00000001u); /* delay slot */
    goto L_10e58;
L_10e52: /* 0x02710e52, 601a */
    r[10] = fumu_add(c, r[10], 0x00000001u);
L_10e54: /* 0x02710e54, 2eca */
    r[10] = r[12];
L_10e56: /* 0x02710e56, 882a */
    r[10] = r[10] >> 2; fumu_nz(c, r[10]);
L_10e58: /* 0x02710e58, a6da */
    fumu_multiply(c, r[10], r[13], 1);
L_10e5a: /* 0x02710e5a, a424 */
    r[4] = c->alr;
L_10e5c: /* 0x02710e5c, ad4a */
    r[10] = (unsigned short)r[4];
L_10e5e: /* 0x02710e5e, 2ee4 */
    r[4] = r[14];
L_10e60: /* 0x02710e60, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_10e62: /* 0x02710e62, aa4a */
    fumu_multiply(c, r[10], r[4], 2);
L_10e64: /* 0x02710e64, a424 */
    r[4] = c->alr;
L_10e66: /* 0x02710e66, ad4a */
    r[10] = (unsigned short)r[4];
L_10e68: /* 0x02710e68, 2e64 */
    r[4] = r[6];
L_10e6a: /* 0x02710e6a, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_10e6c: /* 0x02710e70, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_10e72: /* 0x02710e72, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_10e74: /* 0x02710e74, 3045 */
    r[5] = fumu_load32(r[4] + 0x00000000u);
L_10e76: /* 0x02710e78, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000002u);
L_10e7a: /* 0x02710e7a, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_10e7c: /* 0x02710e7c, aa4a */
    fumu_multiply(c, r[10], r[4], 2);
L_10e7e: /* 0x02710e7e, a424 */
    r[4] = c->alr;
L_10e80: /* 0x02710e80, ad46 */
    r[6] = (unsigned short)r[4];
L_10e82: /* 0x02710e82, 6c34 */
    r[4] = 0x00000003u;
L_10e84: /* 0x02710e84, a646 */
    fumu_multiply(c, r[6], r[4], 1);
L_10e86: /* 0x02710e86, a424 */
    r[4] = c->alr;
L_10e88: /* 0x02710e88, ad46 */
    r[6] = (unsigned short)r[4];
L_10e8a: /* 0x02710e8c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000003u);
L_10e8e: /* 0x02710e8e, 6834 */
    fumu_sub(c, r[4], 0x00000003u);
L_10e90: /* 0x02710e90, 1a02 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_10e94; }
L_10e92: /* 0x02710e92, 6c14 */
    r[4] = 0x00000001u;
L_10e94: /* 0x02710e94, a64a */
    fumu_multiply(c, r[10], r[4], 1);
L_10e96: /* 0x02710e96, a424 */
    r[4] = c->alr;
L_10e98: /* 0x02710e98, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_10e9a: /* 0x02710e9a, 2e64 */
    r[4] = r[6];
L_10e9c: /* 0x02710e9c, ad46 */
    r[6] = (unsigned short)r[4];
L_10e9e: /* 0x02710e9e, 347c */
    fumu_store8(r[7] + 0x00000000u, r[12]);
L_10ea0: /* 0x02710ea0, 348d */
    fumu_store8(r[8] + 0x00000000u, r[13]);
L_10ea2: /* 0x02710ea2, 389a */
    fumu_store16(r[9] + 0x00000000u, r[10]);
L_10ea4: /* 0x02710ea4, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_10ea6: /* 0x02710ea6, 344e */
    fumu_store8(r[4] + 0x00000000u, r[14]);
L_10ea8: /* 0x02710ea8, 2eb4 */
    r[4] = r[11];
L_10eaa: /* 0x02710eaa, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_10eac: /* 0x02710eac, 0640 */
    c->sp += 4;
    return;
    oracle_10eae(c, 0x02710eaeu); return;
}
