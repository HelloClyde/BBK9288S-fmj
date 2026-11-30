#include "functions.h"

/* Original 0x0270cc0a: 消息与交互 / confirm_dialog */
void oracle_0cc0a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270cc0au: goto L_0cc0a;
    default: fumu_fault(entry); return;
    }
L_0cc0a: /* 0x0270cc0a, 0203 */
    fumu_pushn(c, 3);
L_0cc0c: /* 0x0270cc0c, 8407 */
    c->sp -= 28;
L_0cc0e: /* 0x0270cc0e, 2e82 */
    r[2] = r[8];
L_0cc10: /* 0x0270cc10, a563 */
    r[3] = (unsigned char)r[6];
L_0cc12: /* 0x0270cc16, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0cc18: /* 0x0270cc1a, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0cc1c: /* 0x0270cc1c, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270cc20u);
    r[6] = 0x0000000fu; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0cc20;
L_0cc1e: /* 0x0270cc1e, 6cf6 */
    r[6] = 0x0000000fu;
L_0cc20: /* 0x0270cc20, a944 */
    r[4] = (int)(short)r[4];
L_0cc22: /* 0x0270cc22, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0cc24: /* 0x0270cc24, 6db6 */
    r[6] = 0x0000001bu;
L_0cc26: /* 0x0270cc28, 6c98 */
    r[8] = 0x00000089u;
L_0cc2a: /* 0x0270cc2c, 6d19 */
    r[9] = 0x00000051u;
L_0cc2e: /* 0x0270cc32, 1d49 */
    fumu_push(c, 0x0270cc36u);
    r[7] = 0x0000000fu; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_0cc36;
L_0cc34: /* 0x0270cc34, 6cf7 */
    r[7] = 0x0000000fu;
L_0cc36: /* 0x0270cc3a, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0cc3c: /* 0x0270cc3e, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0cc40: /* 0x0270cc40, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270cc44u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0cc44;
L_0cc42: /* 0x0270cc42, 6d06 */
    r[6] = 0x00000010u;
L_0cc44: /* 0x0270cc46, 6cc5 */
    r[5] = 0x0000004cu;
L_0cc48: /* 0x0270cc48, 5c05 */
    fumu_store32(c->sp + 0x00000000u, r[5]);
L_0cc4a: /* 0x0270cc4a, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0cc4c: /* 0x0270cc4c, 6c01 */
    r[1] = 0x00000000u;
L_0cc4e: /* 0x0270cc4e, 5c21 */
    fumu_store32(c->sp + 0x00000008u, r[1]);
L_0cc50: /* 0x0270cc50, 2e16 */
    r[6] = r[1];
L_0cc52: /* 0x0270cc52, 6dc7 */
    r[7] = 0x0000001cu;
L_0cc54: /* 0x0270cc56, 6c49 */
    r[9] = 0x00000084u;
L_0cc58: /* 0x0270cc5c, 1df5 */
    fumu_push(c, 0x0270cc60u);
    r[8] = 0x00000010u; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_0cc60;
L_0cc5e: /* 0x0270cc5e, 6d08 */
    r[8] = 0x00000010u;
L_0cc60: /* 0x0270cc64, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0cc66: /* 0x0270cc68, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0cc6a: /* 0x0270cc6a, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270cc6eu);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0cc6e;
L_0cc6c: /* 0x0270cc6c, 6d06 */
    r[6] = 0x00000010u;
L_0cc6e: /* 0x0270cc6e, a944 */
    r[4] = (int)(short)r[4];
L_0cc70: /* 0x0270cc70, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0cc72: /* 0x0270cc74, 6e06 */
    r[6] = 0x00000020u;
L_0cc76: /* 0x0270cc78, 6cd7 */
    r[7] = 0x0000004du;
L_0cc7a: /* 0x0270cc7c, 6c88 */
    r[8] = 0x00000088u;
L_0cc7e: /* 0x0270cc80, 6d09 */
    r[9] = 0x00000050u;
L_0cc82: /* 0x0270cc86, 1c1f */
    fumu_push(c, 0x0270cc88u);
    oracle_13ac4(c, 0x02713ac4u);
L_0cc88: /* 0x0270cc8c, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0cc8e: /* 0x0270cc90, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0cc92: /* 0x0270cc92, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270cc96u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0cc96;
L_0cc94: /* 0x0270cc94, 6d06 */
    r[6] = 0x00000010u;
L_0cc96: /* 0x0270cc96, a944 */
    r[4] = (int)(short)r[4];
L_0cc98: /* 0x0270cc98, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0cc9a: /* 0x0270cc9c, 6c56 */
    r[6] = 0x00000085u;
L_0cc9e: /* 0x0270cca0, 6c88 */
    r[8] = 0x00000088u;
L_0cca2: /* 0x0270cca4, 6d09 */
    r[9] = 0x00000050u;
L_0cca6: /* 0x0270ccaa, 1d0d */
    fumu_push(c, 0x0270ccaeu);
    r[7] = 0x00000014u; /* delay slot */
    oracle_13ac4(c, 0x02713ac4u);
    goto L_0ccae;
L_0ccac: /* 0x0270ccac, 6d47 */
    r[7] = 0x00000014u;
L_0ccae: /* 0x0270ccb2, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0ccb4: /* 0x0270ccb6, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0ccb8: /* 0x0270ccb8, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270ccbcu);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0ccbc;
L_0ccba: /* 0x0270ccba, 6d06 */
    r[6] = 0x00000010u;
L_0ccbc: /* 0x0270ccbe, 6c60 */
    r[0] = 0x00000046u;
L_0ccc0: /* 0x0270ccc0, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_0ccc2: /* 0x0270ccc2, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0ccc4: /* 0x0270ccc4, 5c21 */
    fumu_store32(c->sp + 0x00000008u, r[1]);
L_0ccc6: /* 0x0270ccc6, 2e16 */
    r[6] = r[1];
L_0ccc8: /* 0x0270ccca, 6ec7 */
    r[7] = 0x0000002cu;
L_0cccc: /* 0x0270ccce, 6f48 */
    r[8] = 0x00000034u;
L_0ccd0: /* 0x0270ccd4, 1db9 */
    fumu_push(c, 0x0270ccd8u);
    r[9] = r[0]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_0ccd8;
L_0ccd6: /* 0x0270ccd6, 2e09 */
    r[9] = r[0];
L_0ccd8: /* 0x0270ccdc, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716384u);
L_0ccde: /* 0x0270cce0, 3044 */
    r[4] = fumu_load32(r[4] + 0x000002fcu);
L_0cce2: /* 0x0270cce2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x0270cce6u);
    r[6] = 0x00000010u; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_0cce6;
L_0cce4: /* 0x0270cce4, 6d06 */
    r[6] = 0x00000010u;
L_0cce6: /* 0x0270cce6, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_0cce8: /* 0x0270cce8, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0ccea: /* 0x0270ccea, 5c21 */
    fumu_store32(c->sp + 0x00000008u, r[1]);
L_0ccec: /* 0x0270ccee, 6dc7 */
    r[7] = 0x0000005cu;
L_0ccf0: /* 0x0270ccf2, 6f48 */
    r[8] = 0x00000034u;
L_0ccf4: /* 0x0270ccf6, 6f49 */
    r[9] = 0x00000074u;
L_0ccf8: /* 0x0270ccfc, 1da5 */
    fumu_push(c, 0x0270cd00u);
    r[6] = r[1]; /* delay slot */
    oracle_14246(c, 0x02714246u);
    goto L_0cd00;
L_0ccfe: /* 0x0270ccfe, 2e16 */
    r[6] = r[1];
L_0cd00: /* 0x0270cd00, a410 */
    r[0] = c->sp;
L_0cd02: /* 0x0270cd02, 6180 */
    r[0] = fumu_add(c, r[0], 0x00000018u);
L_0cd04: /* 0x0270cd04, 2e06 */
    r[6] = r[0];
L_0cd06: /* 0x0270cd0a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717ae8u);
L_0cd0c: /* 0x0270cd10, 1d92 */
    fumu_push(c, 0x0270cd14u);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0cd14;
L_0cd12: /* 0x0270cd12, 6c38 */
    r[8] = 0x00000003u;
L_0cd14: /* 0x0270cd16, 6f06 */
    r[6] = 0x00000030u;
L_0cd18: /* 0x0270cd1a, 6f67 */
    r[7] = 0x00000036u;
L_0cd1c: /* 0x0270cd20, 1d11 */
    fumu_push(c, 0x0270cd24u);
    r[8] = r[0]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0cd24;
L_0cd22: /* 0x0270cd22, 2e08 */
    r[8] = r[0];
L_0cd24: /* 0x0270cd24, 2e06 */
    r[6] = r[0];
L_0cd26: /* 0x0270cd2a, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02717aecu);
L_0cd2c: /* 0x0270cd30, 1d82 */
    fumu_push(c, 0x0270cd34u);
    r[8] = 0x00000003u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0cd34;
L_0cd32: /* 0x0270cd32, 6c38 */
    r[8] = 0x00000003u;
L_0cd34: /* 0x0270cd36, 6e06 */
    r[6] = 0x00000060u;
L_0cd38: /* 0x0270cd3a, 6f67 */
    r[7] = 0x00000036u;
L_0cd3c: /* 0x0270cd40, 1d01 */
    fumu_push(c, 0x0270cd44u);
    r[8] = r[0]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0cd44;
L_0cd42: /* 0x0270cd42, 2e08 */
    r[8] = r[0];
L_0cd44: /* 0x0270cd46, 6e26 */
    r[6] = 0x00000022u;
L_0cd48: /* 0x0270cd48, 6d87 */
    r[7] = 0x00000018u;
L_0cd4a: /* 0x0270cd4e, 1dfa */
    fumu_push(c, 0x0270cd52u);
    r[8] = r[2]; /* delay slot */
    oracle_13742(c, 0x02713742u);
    goto L_0cd52;
L_0cd50: /* 0x0270cd50, 2e28 */
    r[8] = r[2];
L_0cd52: /* 0x0270cd52, 6803 */
    fumu_sub(c, r[3], 0x00000000u);
L_0cd54: /* 0x0270cd54, 1816 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0cd80; }
L_0cd56: /* 0x0270cd58, 6f54 */
    r[4] = 0x00000075u;
L_0cd5a: /* 0x0270cd5a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0cd5c: /* 0x0270cd5e, 6c74 */
    r[4] = 0x00000047u;
L_0cd60: /* 0x0270cd60, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0cd62: /* 0x0270cd66, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0cd68: /* 0x0270cd6c, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_0cd6e: /* 0x0270cd70, 6db8 */
    r[8] = 0x0000005bu;
L_0cd72: /* 0x0270cd72, 1e13 */
    goto L_0cd98;
L_0cd74: /* 0x0270cd76, 6fe4 */
    r[4] = 0x000000feu;
L_0cd78: /* 0x0270cd7c, 34f4 */
    fumu_store8(r[15] + 0x0271675cu, r[4]);
L_0cd7e: /* 0x0270cd7e, 1e71 */
    goto L_0ce60;
L_0cd80: /* 0x0270cd82, 6c74 */
    r[4] = 0x00000047u;
L_0cd84: /* 0x0270cd84, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0cd86: /* 0x0270cd86, 5c14 */
    fumu_store32(c->sp + 0x00000004u, r[4]);
L_0cd88: /* 0x0270cd8c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0cd8e: /* 0x0270cd92, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_0cd94: /* 0x0270cd96, 6eb8 */
    r[8] = 0x0000002bu;
L_0cd98: /* 0x0270cd9a, 6f39 */
    r[9] = 0x00000033u;
L_0cd9c: /* 0x0270cda0, 1c62 */
    fumu_push(c, 0x0270cda2u);
    oracle_13e64(c, 0x02713e64u);
L_0cda2: /* 0x0270cda4, 6c70 */
    r[0] = 0x00000047u;
L_0cda6: /* 0x0270cda6, 6c06 */
    r[6] = 0x00000000u;
L_0cda8: /* 0x0270cda8, a417 */
    r[7] = c->sp;
L_0cdaa: /* 0x0270cdae, 1d9b */
    fumu_push(c, 0x0270cdb2u);
    r[7] = fumu_add(c, r[7], 0x0000000cu); /* delay slot */
    oracle_140e4(c, 0x027140e4u);
    goto L_0cdb2;
L_0cdb0: /* 0x0270cdb0, 60c7 */
    r[7] = fumu_add(c, r[7], 0x0000000cu);
L_0cdb2: /* 0x0270cdb2, 6bf4 */
    fumu_sub(c, r[4], 0xffffffffu);
L_0cdb4: /* 0x0270cdb4, 19fa */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0cda8; }
    goto L_0cdb8;
L_0cdb6: /* 0x0270cdb6, 6c06 */
    r[6] = 0x00000000u;
L_0cdb8: /* 0x0270cdb8, 5044 */
    r[4] = fumu_load32(c->sp + 0x00000010u);
L_0cdba: /* 0x0270cdbc, 6be4 */
    fumu_sub(c, r[4], 0x000007feu);
L_0cdbe: /* 0x0270cdbe, 19db */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[4], 0x00000010u); /* delay slot */
    if (condition) { goto L_0cd74; }
    goto L_0cdc2;
L_0cdc0: /* 0x0270cdc0, 6904 */
    fumu_sub(c, r[4], 0x00000010u);
L_0cdc2: /* 0x0270cdc2, 1af2 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0cda6; }
L_0cdc4: /* 0x0270cdc4, 48a4 */
    r[4] = (int)(short)fumu_load16(c->sp + 0x00000014u);
L_0cdc6: /* 0x0270cdc8, 6a94 */
    fumu_sub(c, r[4], 0x00000069u);
L_0cdca: /* 0x0270cdca, 180b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0cde0; }
L_0cdcc: /* 0x0270cdcc, 0905 */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[4], 0x0000001cu); /* delay slot */
    if (condition) { goto L_0cdd6; }
    goto L_0cdd0;
L_0cdce: /* 0x0270cdce, 69c4 */
    fumu_sub(c, r[4], 0x0000001cu);
L_0cdd0: /* 0x0270cdd0, 1948 */
    condition = fumu_condition(c, 12);
    r[4] = r[3]; /* delay slot */
    if (condition) { goto L_0ce60; }
    goto L_0cdd4;
L_0cdd2: /* 0x0270cdd2, 2e34 */
    r[4] = r[3];
L_0cdd4: /* 0x0270cdd4, 1eea */
    goto L_0cda8;
L_0cdd6: /* 0x0270cdd8, 6aa4 */
    fumu_sub(c, r[4], 0x0000006au);
L_0cdda: /* 0x0270cdda, 1920 */
    condition = fumu_condition(c, 12);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0ce1a; }
    goto L_0cdde;
L_0cddc: /* 0x0270cddc, 6c06 */
    r[6] = 0x00000000u;
L_0cdde: /* 0x0270cdde, 1ee5 */
    goto L_0cda8;
L_0cde0: /* 0x0270cde0, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_0cde2: /* 0x0270cde2, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_0cde4: /* 0x0270cde8, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0cdea: /* 0x0270cdee, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_0cdf0: /* 0x0270cdf2, 6eb8 */
    r[8] = 0x0000002bu;
L_0cdf4: /* 0x0270cdf6, 6f39 */
    r[9] = 0x00000033u;
L_0cdf8: /* 0x0270cdfc, 1d34 */
    fumu_push(c, 0x0270ce00u);
    r[3] = 0x00000000u; /* delay slot */
    oracle_13e64(c, 0x02713e64u);
    goto L_0ce00;
L_0cdfe: /* 0x0270cdfe, 6c03 */
    r[3] = 0x00000000u;
L_0ce00: /* 0x0270ce02, 6f54 */
    r[4] = 0x00000075u;
L_0ce04: /* 0x0270ce04, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0ce06: /* 0x0270ce06, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_0ce08: /* 0x0270ce0c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0ce0e: /* 0x0270ce12, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_0ce14: /* 0x0270ce16, 6db8 */
    r[8] = 0x0000005bu;
L_0ce18: /* 0x0270ce18, 1e1d */
    goto L_0ce52;
L_0ce1a: /* 0x0270ce1c, 6f54 */
    r[4] = 0x00000075u;
L_0ce1e: /* 0x0270ce1e, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0ce20: /* 0x0270ce20, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_0ce22: /* 0x0270ce26, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0ce28: /* 0x0270ce2c, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_0ce2e: /* 0x0270ce30, 6db8 */
    r[8] = 0x0000005bu;
L_0ce32: /* 0x0270ce34, 6f39 */
    r[9] = 0x00000033u;
L_0ce36: /* 0x0270ce3a, 1d15 */
    fumu_push(c, 0x0270ce3eu);
    r[3] = 0x00000001u; /* delay slot */
    oracle_13e64(c, 0x02713e64u);
    goto L_0ce3e;
L_0ce3c: /* 0x0270ce3c, 6c13 */
    r[3] = 0x00000001u;
L_0ce3e: /* 0x0270ce3e, 5c00 */
    fumu_store32(c->sp + 0x00000000u, r[0]);
L_0ce40: /* 0x0270ce40, 5c10 */
    fumu_store32(c->sp + 0x00000004u, r[0]);
L_0ce42: /* 0x0270ce46, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716d74u);
L_0ce48: /* 0x0270ce4c, 30f7 */
    r[7] = fumu_load32(r[15] + 0x02716d78u);
L_0ce4e: /* 0x0270ce50, 6eb8 */
    r[8] = 0x0000002bu;
L_0ce52: /* 0x0270ce54, 6f39 */
    r[9] = 0x00000033u;
L_0ce56: /* 0x0270ce5a, 1c05 */
    fumu_push(c, 0x0270ce5cu);
    oracle_13e64(c, 0x02713e64u);
L_0ce5c: /* 0x0270ce5c, 1fa6 */
    r[6] = 0x00000000u; /* delay slot */
    goto L_0cda8;
L_0ce5e: /* 0x0270ce5e, 6c06 */
    r[6] = 0x00000000u;
L_0ce60: /* 0x0270ce60, 8007 */
    c->sp += 28;
L_0ce62: /* 0x0270ce62, 0243 */
    fumu_popn(c, 3);
L_0ce64: /* 0x0270ce64, 0640 */
    c->sp += 4;
    return;
    oracle_0ce66(c, 0x0270ce66u); return;
}
