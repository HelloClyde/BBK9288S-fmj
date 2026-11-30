#include "functions.h"

/* Original 0x02710a42: 资源 / find_resource_directory_entry */
void oracle_10a42(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02710a42u: goto L_10a42;
    default: fumu_fault(entry); return;
    }
L_10a42: /* 0x02710a42, 0202 */
    fumu_pushn(c, 2);
L_10a44: /* 0x02710a48, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_10a4a: /* 0x02710a4a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10a4c: /* 0x02710a4e, 1bc2 */
    condition = fumu_condition(c, 13);
    r[1] = r[6]; /* delay slot */
    if (condition) { goto L_10bd2; }
    goto L_10a52;
L_10a50: /* 0x02710a50, 2e61 */
    r[1] = r[6];
L_10a52: /* 0x02710a52, 2e42 */
    r[2] = r[4];
L_10a54: /* 0x02710a58, 30f0 */
    r[0] = fumu_load32(r[15] + 0x027167c0u);
L_10a5a: /* 0x02710a5c, 2407 */
    r[7] = fumu_load8(r[0] + 0x0000000du);
L_10a5e: /* 0x02710a5e, 8c87 */
    r[7] = r[7] << 8; fumu_nz(c, r[7]);
L_10a60: /* 0x02710a62, 2406 */
    r[6] = fumu_load8(r[0] + 0x0000000cu);
L_10a64: /* 0x02710a64, 6100 */
    r[0] = fumu_add(c, r[0], 0x00000010u);
L_10a66: /* 0x02710a66, 3676 */
    r[6] = r[6] | r[7]; fumu_nz(c, r[6]);
L_10a68: /* 0x02710a6c, 1d41 */
    fumu_push(c, 0x02710a70u);
    r[7] = 0x00000003u; /* delay slot */
    oracle_162ee(c, 0x027162eeu);
    goto L_10a70;
L_10a6e: /* 0x02710a6e, 6c37 */
    r[7] = 0x00000003u;
L_10a70: /* 0x02710a70, ad47 */
    r[7] = (unsigned short)r[4];
L_10a72: /* 0x02710a72, 2e74 */
    r[4] = r[7];
L_10a74: /* 0x02710a74, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_10a76: /* 0x02710a76, 1905 */
    condition = fumu_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_10a80; }
    goto L_10a7a;
L_10a78: /* 0x02710a78, 2e74 */
    r[4] = r[7];
L_10a7a: /* 0x02710a7a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_10a7c: /* 0x02710a7c, 1f03 */
    r[4] = (int)r[4] >> 1; fumu_nz(c, r[4]); /* delay slot */
    goto L_10a82;
L_10a7e: /* 0x02710a7e, 9014 */
    r[4] = (int)r[4] >> 1; fumu_nz(c, r[4]);
L_10a80: /* 0x02710a80, 8814 */
    r[4] = r[4] >> 1; fumu_nz(c, r[4]);
L_10a82: /* 0x02710a82, ad46 */
    r[6] = (unsigned short)r[4];
L_10a84: /* 0x02710a84, 2405 */
    r[5] = fumu_load8(r[0] + 0x00000000u);
L_10a86: /* 0x02710a86, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_10a88: /* 0x02710a88, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_10a8a: /* 0x02710a8a, 1926 */
    condition = fumu_condition(c, 12);
    r[8] = 0x00000000u; /* delay slot */
    if (condition) { goto L_10ad6; }
    goto L_10a8e;
L_10a8c: /* 0x02710a8c, 6c08 */
    r[8] = 0x00000000u;
L_10a8e: /* 0x02710a8e, 2e45 */
    r[5] = r[4];
L_10a90: /* 0x02710a90, 6c37 */
    r[7] = 0x00000003u;
L_10a92: /* 0x02710a92, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_10a94: /* 0x02710a94, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_10a96: /* 0x02710a96, 1207 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_10aa4; }
L_10a98: /* 0x02710a98, a676 */
    fumu_multiply(c, r[6], r[7], 1);
L_10a9a: /* 0x02710a9a, a424 */
    r[4] = c->alr;
L_10a9c: /* 0x02710a9c, ad44 */
    r[4] = (unsigned short)r[4];
L_10a9e: /* 0x02710a9e, 2240 */
    r[0] = fumu_add(c, r[0], r[4]);
L_10aa0: /* 0x02710aa0, 1f07 */
    r[8] = fumu_add(c, r[8], r[4]); /* delay slot */
    goto L_10aae;
L_10aa2: /* 0x02710aa2, 2248 */
    r[8] = fumu_add(c, r[8], r[4]);
L_10aa4: /* 0x02710aa4, a676 */
    fumu_multiply(c, r[6], r[7], 1);
L_10aa6: /* 0x02710aa6, a424 */
    r[4] = c->alr;
L_10aa8: /* 0x02710aa8, ad44 */
    r[4] = (unsigned short)r[4];
L_10aaa: /* 0x02710aaa, 2640 */
    r[0] = fumu_sub(c, r[0], r[4]);
L_10aac: /* 0x02710aac, 2648 */
    r[8] = fumu_sub(c, r[8], r[4]);
L_10aae: /* 0x02710aae, 2e84 */
    r[4] = r[8];
L_10ab0: /* 0x02710ab0, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_10ab2: /* 0x02710ab4, 1972 */
    condition = fumu_condition(c, 12);
    r[8] = (unsigned short)r[4]; /* delay slot */
    if (condition) { goto L_10b98; }
    goto L_10ab8;
L_10ab6: /* 0x02710ab6, ad48 */
    r[8] = (unsigned short)r[4];
L_10ab8: /* 0x02710ab8, 6816 */
    fumu_sub(c, r[6], 0x00000001u);
L_10aba: /* 0x02710aba, 1b03 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_10ac0; }
    goto L_10abe;
L_10abc: /* 0x02710abc, 2e64 */
    r[4] = r[6];
L_10abe: /* 0x02710abe, 2e62 */
    r[2] = r[6];
L_10ac0: /* 0x02710ac0, 7014 */
    r[4] = r[4] & 0x00000001u; fumu_nz(c, r[4]);
L_10ac2: /* 0x02710ac2, 1906 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[2], 0x00000000u); /* delay slot */
    if (condition) { goto L_10ace; }
    goto L_10ac6;
L_10ac4: /* 0x02710ac4, 6802 */
    fumu_sub(c, r[2], 0x00000000u);
L_10ac6: /* 0x02710ac6, 1b04 */
    condition = fumu_condition(c, 13);
    r[4] = r[6]; /* delay slot */
    if (condition) { goto L_10ace; }
    goto L_10aca;
L_10ac8: /* 0x02710ac8, 2e64 */
    r[4] = r[6];
L_10aca: /* 0x02710aca, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_10acc: /* 0x02710acc, 2e46 */
    r[6] = r[4];
L_10ace: /* 0x02710ace, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_10ad0: /* 0x02710ad0, 2a54 */
    fumu_sub(c, r[4], r[5]);
L_10ad2: /* 0x02710ad2, 1be1 */
    condition = fumu_condition(c, 13);
    r[6] = r[6] >> 1; fumu_nz(c, r[6]); /* delay slot */
    if (condition) { goto L_10a94; }
    goto L_10ad6;
L_10ad4: /* 0x02710ad4, 8816 */
    r[6] = r[6] >> 1; fumu_nz(c, r[6]);
L_10ad6: /* 0x02710ada, 30f0 */
    r[0] = fumu_load32(r[15] + 0x027167c0u);
L_10adc: /* 0x02710adc, 6100 */
    r[0] = fumu_add(c, r[0], 0x00000010u);
L_10ade: /* 0x02710ade, 2e87 */
    r[7] = r[8];
L_10ae0: /* 0x02710ae0, 2e84 */
    r[4] = r[8];
L_10ae2: /* 0x02710ae2, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_10ae4: /* 0x02710ae4, ad48 */
    r[8] = (unsigned short)r[4];
L_10ae6: /* 0x02710ae6, 2e06 */
    r[6] = r[0];
L_10ae8: /* 0x02710ae8, 2286 */
    r[6] = fumu_add(c, r[6], r[8]);
L_10aea: /* 0x02710aea, 2e64 */
    r[4] = r[6];
L_10aec: /* 0x02710aec, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_10aee: /* 0x02710aee, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_10af0: /* 0x02710af0, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_10af2: /* 0x02710af2, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_10af4: /* 0x02710af4, 1b29 */
    condition = fumu_condition(c, 13);
    r[9] = 0x00000000u; /* delay slot */
    if (condition) { goto L_10b46; }
    goto L_10af8;
L_10af6: /* 0x02710af6, 6c09 */
    r[9] = 0x00000000u;
L_10af8: /* 0x02710af8, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000000u);
L_10afa: /* 0x02710afc, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000002u);
L_10afe: /* 0x02710afe, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_10b00: /* 0x02710b00, 1b0a */
    condition = fumu_condition(c, 13);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_10b14; }
    goto L_10b04;
L_10b02: /* 0x02710b02, 2e84 */
    r[4] = r[8];
L_10b04: /* 0x02710b04, 2e64 */
    r[4] = r[6];
L_10b06: /* 0x02710b06, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_10b08: /* 0x02710b08, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_10b0a: /* 0x02710b0c, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000001u);
L_10b0e: /* 0x02710b0e, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_10b10: /* 0x02710b10, 1949 */
    condition = fumu_condition(c, 12);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_10ba2; }
    goto L_10b14;
L_10b12: /* 0x02710b12, 2e84 */
    r[4] = r[8];
L_10b14: /* 0x02710b14, 6034 */
    r[4] = fumu_add(c, r[4], 0x00000003u);
L_10b16: /* 0x02710b16, ad48 */
    r[8] = (unsigned short)r[4];
L_10b18: /* 0x02710b18, 2e06 */
    r[6] = r[0];
L_10b1a: /* 0x02710b1a, 2286 */
    r[6] = fumu_add(c, r[6], r[8]);
L_10b1c: /* 0x02710b1c, 2e64 */
    r[4] = r[6];
L_10b1e: /* 0x02710b1e, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_10b20: /* 0x02710b20, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_10b22: /* 0x02710b22, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_10b24: /* 0x02710b24, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_10b26: /* 0x02710b26, 1a10 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_10b46; }
L_10b28: /* 0x02710b28, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000000u);
L_10b2a: /* 0x02710b2c, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000002u);
L_10b2e: /* 0x02710b2e, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_10b30: /* 0x02710b30, 1bf2 */
    condition = fumu_condition(c, 13);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_10b14; }
    goto L_10b34;
L_10b32: /* 0x02710b32, 2e84 */
    r[4] = r[8];
L_10b34: /* 0x02710b34, 2e64 */
    r[4] = r[6];
L_10b36: /* 0x02710b36, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_10b38: /* 0x02710b38, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_10b3a: /* 0x02710b3c, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000001u);
L_10b3e: /* 0x02710b3e, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_10b40: /* 0x02710b40, 1bea */
    condition = fumu_condition(c, 13);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_10b14; }
    goto L_10b44;
L_10b42: /* 0x02710b42, 2e84 */
    r[4] = r[8];
L_10b44: /* 0x02710b44, 6c19 */
    r[9] = 0x00000001u;
L_10b46: /* 0x02710b46, 6809 */
    fumu_sub(c, r[9], 0x00000000u);
L_10b48: /* 0x02710b48, 1b2d */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[7], 0x00000000u); /* delay slot */
    if (condition) { goto L_10ba2; }
    goto L_10b4c;
L_10b4a: /* 0x02710b4a, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_10b4c: /* 0x02710b4c, 1926 */
    condition = fumu_condition(c, 12);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_10b98; }
    goto L_10b50;
L_10b4e: /* 0x02710b4e, 2e74 */
    r[4] = r[7];
L_10b50: /* 0x02710b50, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_10b52: /* 0x02710b52, 2417 */
    r[7] = fumu_load8(r[1] + 0x00000000u);
L_10b54: /* 0x02710b54, 1f04 */
    r[8] = (unsigned short)r[4]; /* delay slot */
    goto L_10b5c;
L_10b56: /* 0x02710b56, ad48 */
    r[8] = (unsigned short)r[4];
L_10b58: /* 0x02710b58, 6434 */
    r[4] = fumu_sub(c, r[4], 0x00000003u);
L_10b5a: /* 0x02710b5a, ad48 */
    r[8] = (unsigned short)r[4];
L_10b5c: /* 0x02710b5c, 2e06 */
    r[6] = r[0];
L_10b5e: /* 0x02710b5e, 2286 */
    r[6] = fumu_add(c, r[6], r[8]);
L_10b60: /* 0x02710b60, 2e64 */
    r[4] = r[6];
L_10b62: /* 0x02710b62, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_10b64: /* 0x02710b64, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_10b66: /* 0x02710b66, 2a74 */
    fumu_sub(c, r[4], r[7]);
L_10b68: /* 0x02710b68, 1a16 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_10b94; }
L_10b6a: /* 0x02710b6a, 2465 */
    r[5] = fumu_load8(r[6] + 0x00000000u);
L_10b6c: /* 0x02710b6e, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000002u);
L_10b70: /* 0x02710b70, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_10b72: /* 0x02710b72, 1b0a */
    condition = fumu_condition(c, 13);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_10b86; }
    goto L_10b76;
L_10b74: /* 0x02710b74, 2e04 */
    r[4] = r[0];
L_10b76: /* 0x02710b76, 2e64 */
    r[4] = r[6];
L_10b78: /* 0x02710b78, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_10b7a: /* 0x02710b7a, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_10b7c: /* 0x02710b7e, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000001u);
L_10b80: /* 0x02710b80, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_10b82: /* 0x02710b82, 1910 */
    condition = fumu_condition(c, 12);
    r[4] = r[0]; /* delay slot */
    if (condition) { goto L_10ba2; }
    goto L_10b86;
L_10b84: /* 0x02710b84, 2e04 */
    r[4] = r[0];
L_10b86: /* 0x02710b86, 2284 */
    r[4] = fumu_add(c, r[4], r[8]);
L_10b88: /* 0x02710b88, 6424 */
    r[4] = fumu_sub(c, r[4], 0x00000002u);
L_10b8a: /* 0x02710b8a, 2445 */
    r[5] = fumu_load8(r[4] + 0x00000000u);
L_10b8c: /* 0x02710b8c, 2414 */
    r[4] = fumu_load8(r[1] + 0x00000000u);
L_10b8e: /* 0x02710b8e, 2a45 */
    fumu_sub(c, r[5], r[4]);
L_10b90: /* 0x02710b90, 19e4 */
    condition = fumu_condition(c, 12);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_10b58; }
    goto L_10b94;
L_10b92: /* 0x02710b92, 2e84 */
    r[4] = r[8];
L_10b94: /* 0x02710b94, 6809 */
    fumu_sub(c, r[9], 0x00000000u);
L_10b96: /* 0x02710b96, 1a06 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_10ba2; }
L_10b98: /* 0x02710b98, 6c34 */
    r[4] = 0x00000003u;
L_10b9a: /* 0x02710b9e, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_10ba0: /* 0x02710ba0, 1e19 */
    goto L_10bd2;
L_10ba2: /* 0x02710ba6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167c0u);
L_10ba8: /* 0x02710ba8, 2e40 */
    r[0] = r[4];
L_10baa: /* 0x02710bac, 6000 */
    r[0] = fumu_add(c, r[0], 0x00002000u);
L_10bae: /* 0x02710bae, 2e05 */
    r[5] = r[0];
L_10bb0: /* 0x02710bb0, 2285 */
    r[5] = fumu_add(c, r[5], r[8]);
L_10bb2: /* 0x02710bb2, 2456 */
    r[6] = fumu_load8(r[5] + 0x00000000u);
L_10bb4: /* 0x02710bb4, 8c86 */
    r[6] = r[6] << 8; fumu_nz(c, r[6]);
L_10bb6: /* 0x02710bb6, 8c86 */
    r[6] = r[6] << 8; fumu_nz(c, r[6]);
L_10bb8: /* 0x02710bba, 3c16 */
    fumu_store32(r[1] + 0x00000004u, r[6]);
L_10bbc: /* 0x02710bbc, 2e54 */
    r[4] = r[5];
L_10bbe: /* 0x02710bbe, 6414 */
    r[4] = fumu_sub(c, r[4], 0x00000001u);
L_10bc0: /* 0x02710bc0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_10bc2: /* 0x02710bc2, 6425 */
    r[5] = fumu_sub(c, r[5], 0x00000002u);
L_10bc4: /* 0x02710bc4, 2455 */
    r[5] = fumu_load8(r[5] + 0x00000000u);
L_10bc6: /* 0x02710bc6, 8c84 */
    r[4] = r[4] << 8; fumu_nz(c, r[4]);
L_10bc8: /* 0x02710bc8, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_10bca: /* 0x02710bca, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_10bcc: /* 0x02710bcc, 6024 */
    r[4] = fumu_add(c, r[4], 0x00000002u);
L_10bce: /* 0x02710bd0, 3c14 */
    fumu_store32(r[1] + 0x00000004u, r[4]);
L_10bd2: /* 0x02710bd2, 0242 */
    fumu_popn(c, 2);
L_10bd4: /* 0x02710bd4, 0640 */
    c->sp += 4;
    return;
L_10bd6: /* 0x02710bd6, 0640 */
    c->sp += 4;
    return;
    oracle_10bd8(c, 0x02710bd8u); return;
}
