#include "functions.h"

/* Original 0x027115e0: 剧情 / script_set_encounter_text */
void oracle_115e0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027115e0u: goto L_115e0;
    default: fumu_fault(entry); return;
    }
L_115e0: /* 0x027115e0, 840a */
    c->sp -= 40;
L_115e2: /* 0x027115e6, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_115e8: /* 0x027115e8, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_115ea: /* 0x027115ee, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_115f0: /* 0x027115f0, ad47 */
    r[7] = (unsigned short)r[4];
L_115f2: /* 0x027115f6, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716b48u);
L_115f8: /* 0x027115f8, a416 */
    r[6] = c->sp;
L_115fa: /* 0x027115fa, 6106 */
    r[6] = fumu_add(c, r[6], 0x00000010u);
L_115fc: /* 0x027115fc, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_115fe: /* 0x02711602, 1d19 */
    fumu_push(c, 0x02711606u);
    r[8] = 0x00000016u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_11606;
L_11604: /* 0x02711604, 6d68 */
    r[8] = 0x00000016u;
L_11606: /* 0x0271160a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x02716b44u);
L_1160c: /* 0x0271160c, 6164 */
    r[4] = fumu_add(c, r[4], 0x00000016u);
L_1160e: /* 0x02711612, 38f4 */
    fumu_store16(r[15] + 0x02716b44u, r[4]);
L_11614: /* 0x02711614, 6c14 */
    r[4] = 0x00000001u;
L_11616: /* 0x02711616, 5404 */
    fumu_store8(c->sp + 0x00000000u, r[4]);
L_11618: /* 0x02711618, 6c04 */
    r[4] = 0x00000000u;
L_1161a: /* 0x0271161a, 5444 */
    fumu_store8(c->sp + 0x00000004u, r[4]);
L_1161c: /* 0x0271161c, 6c07 */
    r[7] = 0x00000000u;
L_1161e: /* 0x0271161e, a419 */
    r[9] = c->sp;
L_11620: /* 0x02711620, 6109 */
    r[9] = fumu_add(c, r[9], 0x00000010u);
L_11622: /* 0x02711622, a418 */
    r[8] = c->sp;
L_11624: /* 0x02711624, 6058 */
    r[8] = fumu_add(c, r[8], 0x00000005u);
L_11626: /* 0x02711626, 2e74 */
    r[4] = r[7];
L_11628: /* 0x02711628, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_1162a: /* 0x0271162a, 2e96 */
    r[6] = r[9];
L_1162c: /* 0x0271162c, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_1162e: /* 0x0271162e, 2c64 */
    r[4] = fumu_load16(r[6] + 0x00000000u);
L_11630: /* 0x02711630, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_11632: /* 0x02711632, 1909 */
    condition = fumu_condition(c, 12);
    r[5] = r[8]; /* delay slot */
    if (condition) { goto L_11644; }
    goto L_11636;
L_11634: /* 0x02711634, 2e85 */
    r[5] = r[8];
L_11636: /* 0x02711636, 4444 */
    r[4] = fumu_load8(c->sp + 0x00000004u);
L_11638: /* 0x02711638, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_1163a: /* 0x0271163a, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000000u);
L_1163c: /* 0x0271163c, 3454 */
    fumu_store8(r[5] + 0x00000000u, r[4]);
L_1163e: /* 0x0271163e, 4444 */
    r[4] = fumu_load8(c->sp + 0x00000004u);
L_11640: /* 0x02711640, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11642: /* 0x02711642, 5444 */
    fumu_store8(c->sp + 0x00000004u, r[4]);
L_11644: /* 0x02711644, 2e74 */
    r[4] = r[7];
L_11646: /* 0x02711646, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_11648: /* 0x02711648, a547 */
    r[7] = (unsigned char)r[4];
L_1164a: /* 0x0271164a, 6877 */
    fumu_sub(c, r[7], 0x00000007u);
L_1164c: /* 0x0271164c, 17ee */
    condition = fumu_condition(c, 11);
    r[4] = r[7]; /* delay slot */
    if (condition) { goto L_11628; }
    goto L_11650;
L_1164e: /* 0x0271164e, 2e74 */
    r[4] = r[7];
L_11650: /* 0x02711650, 4604 */
    r[4] = fumu_load8(c->sp + 0x00000020u);
L_11652: /* 0x02711652, 5414 */
    fumu_store8(c->sp + 0x00000001u, r[4]);
L_11654: /* 0x02711654, 4624 */
    r[4] = fumu_load8(c->sp + 0x00000022u);
L_11656: /* 0x02711656, 5434 */
    fumu_store8(c->sp + 0x00000003u, r[4]);
L_11658: /* 0x02711658, 4644 */
    r[4] = fumu_load8(c->sp + 0x00000024u);
L_1165a: /* 0x0271165a, 5424 */
    fumu_store8(c->sp + 0x00000002u, r[4]);
L_1165c: /* 0x0271165c, a416 */
    r[6] = c->sp;
L_1165e: /* 0x02711662, 1cca */
    fumu_push(c, 0x02711664u);
    oracle_04ff6(c, 0x02704ff6u);
L_11664: /* 0x02711664, 800a */
    c->sp += 40;
L_11666: /* 0x02711666, 0640 */
    c->sp += 4;
    return;
    oracle_11668(c, 0x02711668u); return;
}
