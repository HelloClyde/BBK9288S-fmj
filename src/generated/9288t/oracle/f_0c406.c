#include "functions.h"

/* Original 0x0270c406:  */
void oracle_0c406(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270c406u: goto L_0c406;
    default: fumu_fault(entry); return;
    }
L_0c406: /* 0x0270c40a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0c40c: /* 0x0270c40c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c40e: /* 0x0270c40e, 1b6b */
    condition = fumu_condition(c, 13);
    r[6] = r[4]; /* delay slot */
    if (condition) { goto L_0c4e4; }
    goto L_0c412;
L_0c410: /* 0x0270c410, 2e46 */
    r[6] = r[4];
L_0c412: /* 0x0270c412, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0c414: /* 0x0270c414, 1b0b */
    condition = fumu_condition(c, 13);
    r[5] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0c42a; }
    goto L_0c418;
L_0c416: /* 0x0270c416, 6c05 */
    r[5] = 0x00000000u;
L_0c418: /* 0x0270c41c, 1c65 */
    fumu_push(c, 0x0270c41eu);
    if (!fumu_host_game_call(c, FUMU_HOOK_select_title_menu)) fumu_adapter_call(c, FUMU_HOOK_select_title_menu);
L_0c41e: /* 0x0270c41e, a544 */
    r[4] = (unsigned char)r[4];
L_0c420: /* 0x0270c420, 3e45 */
    r[5] = ~r[4]; fumu_nz(c, r[5]);
L_0c422: /* 0x0270c422, 6015 */
    r[5] = fumu_add(c, r[5], 0x00000001u);
L_0c424: /* 0x0270c424, 3645 */
    r[5] = r[5] | r[4]; fumu_nz(c, r[5]);
L_0c426: /* 0x0270c426, 9c15 */
    r[5] = fumu_rotate(r[5], 1, 1); fumu_nz(c, r[5]);
L_0c428: /* 0x0270c428, 7015 */
    r[5] = r[5] & 0x00000001u; fumu_nz(c, r[5]);
L_0c42a: /* 0x0270c42a, 6835 */
    fumu_sub(c, r[5], 0x00000003u);
L_0c42c: /* 0x0270c42c, 194d */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[5], 0x00000003u); /* delay slot */
    if (condition) { goto L_0c4c6; }
    goto L_0c430;
L_0c42e: /* 0x0270c42e, 6835 */
    fumu_sub(c, r[5], 0x00000003u);
L_0c430: /* 0x0270c430, 090a */
    condition = fumu_condition(c, 4);
    fumu_sub(c, r[5], 0x00000005u); /* delay slot */
    if (condition) { goto L_0c444; }
    goto L_0c434;
L_0c432: /* 0x0270c432, 6855 */
    fumu_sub(c, r[5], 0x00000005u);
L_0c434: /* 0x0270c434, 6815 */
    fumu_sub(c, r[5], 0x00000001u);
L_0c436: /* 0x0270c436, 193f */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[5], 0x00000001u); /* delay slot */
    if (condition) { goto L_0c4b4; }
    goto L_0c43a;
L_0c438: /* 0x0270c438, 6815 */
    fumu_sub(c, r[5], 0x00000001u);
L_0c43a: /* 0x0270c43a, 0944 */
    condition = fumu_condition(c, 4);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0c4c2; }
    goto L_0c43e;
L_0c43c: /* 0x0270c43c, 6c06 */
    r[6] = 0x00000000u;
L_0c43e: /* 0x0270c43e, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0c440: /* 0x0270c440, 180a */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0c454; }
L_0c442: /* 0x0270c442, 1e4c */
    goto L_0c4da;
L_0c444: /* 0x0270c444, 1946 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[5], 0x00000005u); /* delay slot */
    if (condition) { goto L_0c4d0; }
    goto L_0c448;
L_0c446: /* 0x0270c446, 6855 */
    fumu_sub(c, r[5], 0x00000005u);
L_0c448: /* 0x0270c448, 0d42 */
    condition = fumu_condition(c, 6);
    r[6] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0c4cc; }
    goto L_0c44c;
L_0c44a: /* 0x0270c44a, 6c06 */
    r[6] = 0x00000000u;
L_0c44c: /* 0x0270c44e, 6bf5 */
    fumu_sub(c, r[5], 0x000000ffu);
L_0c450: /* 0x0270c450, 184a */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0c4e4; }
L_0c452: /* 0x0270c452, 1e44 */
    goto L_0c4da;
L_0c454: /* 0x0270c458, 1c2b */
    fumu_push(c, 0x0270c45au);
    if (!fumu_host_game_call(c, 0x0270ceaeu)) oracle_0ceae(c, 0x0270ceaeu);
L_0c45a: /* 0x0270c45c, 6ff4 */
    r[4] = 0x000000ffu;
L_0c45e: /* 0x0270c462, 34f4 */
    fumu_store8(r[15] + 0x0271678bu, r[4]);
L_0c464: /* 0x0270c468, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0c46a: /* 0x0270c46c, 6ea7 */
    r[7] = 0x000000aau;
L_0c46e: /* 0x0270c470, 6c08 */
    r[8] = 0x00004b00u;
L_0c472: /* 0x0270c476, 1ce7 */
    fumu_push(c, 0x0270c478u);
    if (!fumu_host_game_call(c, 0x02715644u)) oracle_15644(c, 0x02715644u);
L_0c478: /* 0x0270c47c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b58u);
L_0c47e: /* 0x0270c480, 6ec8 */
    r[8] = 0x0000012cu;
L_0c482: /* 0x0270c486, 1ddf */
    fumu_push(c, 0x0270c48au);
    r[7] = 0x00000000u; /* delay slot */
    if (!fumu_host_game_call(c, 0x02715644u)) oracle_15644(c, 0x02715644u);
    goto L_0c48a;
L_0c488: /* 0x0270c488, 6c07 */
    r[7] = 0x00000000u;
L_0c48a: /* 0x0270c48a, 6c04 */
    r[4] = 0x00000000u;
L_0c48c: /* 0x0270c490, 34f4 */
    fumu_store8(r[15] + 0x02716b37u, r[4]);
L_0c492: /* 0x0270c492, 6c04 */
    r[4] = 0x00000000u;
L_0c494: /* 0x0270c498, 3cf4 */
    fumu_store32(r[15] + 0x02716b30u, r[4]);
L_0c49a: /* 0x0270c49e, 34f4 */
    fumu_store8(r[15] + 0x02716b36u, r[4]);
L_0c4a0: /* 0x0270c4a0, 6c14 */
    r[4] = 0x00000001u;
L_0c4a2: /* 0x0270c4a6, 34f4 */
    fumu_store8(r[15] + 0x02716b61u, r[4]);
L_0c4a8: /* 0x0270c4a8, 6c16 */
    r[6] = 0x00000001u;
L_0c4aa: /* 0x0270c4ae, 1ddc */
    fumu_push(c, 0x0270c4b2u);
    r[7] = r[6]; /* delay slot */
    if (!fumu_host_game_call(c, 0x0270ce66u)) oracle_0ce66(c, 0x0270ce66u);
    goto L_0c4b2;
L_0c4b0: /* 0x0270c4b0, 2e67 */
    r[7] = r[6];
L_0c4b2: /* 0x0270c4b2, 1e19 */
    goto L_0c4e4;
L_0c4b4: /* 0x0270c4b8, 1c73 */
    fumu_push(c, 0x0270c4bau);
    if (!fumu_host_game_call(c, 0x0270c99eu)) oracle_0c99e(c, 0x0270c99eu);
L_0c4ba: /* 0x0270c4ba, a544 */
    r[4] = (unsigned char)r[4];
L_0c4bc: /* 0x0270c4bc, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0c4be: /* 0x0270c4be, 1a13 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0c4e4; }
L_0c4c0: /* 0x0270c4c0, 1e0d */
    goto L_0c4da;
L_0c4c2: /* 0x0270c4c2, 1f09 */
    r[7] = 0x00000001u; /* delay slot */
    goto L_0c4d4;
L_0c4c4: /* 0x0270c4c4, 6c17 */
    r[7] = 0x00000001u;
L_0c4c6: /* 0x0270c4c6, 6c06 */
    r[6] = 0x00000000u;
L_0c4c8: /* 0x0270c4c8, 1f06 */
    r[7] = 0x00000002u; /* delay slot */
    goto L_0c4d4;
L_0c4ca: /* 0x0270c4ca, 6c27 */
    r[7] = 0x00000002u;
L_0c4cc: /* 0x0270c4cc, 1f04 */
    r[7] = 0x00000003u; /* delay slot */
    goto L_0c4d4;
L_0c4ce: /* 0x0270c4ce, 6c37 */
    r[7] = 0x00000003u;
L_0c4d0: /* 0x0270c4d0, 6c06 */
    r[6] = 0x00000000u;
L_0c4d2: /* 0x0270c4d2, 6c47 */
    r[7] = 0x00000004u;
L_0c4d4: /* 0x0270c4d8, 1cc7 */
    fumu_push(c, 0x0270c4dau);
    if (!fumu_host_game_call(c, 0x0270ce66u)) oracle_0ce66(c, 0x0270ce66u);
L_0c4da: /* 0x0270c4de, 24f6 */
    r[6] = fumu_load8(r[15] + 0x0271675cu);
L_0c4e0: /* 0x0270c4e0, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_0c4e2: /* 0x0270c4e2, 1898 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0c412; }
L_0c4e4: /* 0x0270c4e4, 0640 */
    c->sp += 4;
    return;
    if (!fumu_host_game_call(c, 0x0270c4e6u)) oracle_0c4e6(c, 0x0270c4e6u); return;
}
