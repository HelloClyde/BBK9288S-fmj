#include "functions.h"

/* Original 0x0271456a: image_plane_byte_length */
void oracle_1456a(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271456au: goto L_1456a;
    default: fumu_fault(entry); return;
    }
L_1456a: /* 0x0271456a, 2668 */
    r[8] = fumu_sub(c, r[8], r[6]);
L_1456c: /* 0x0271456c, 6018 */
    r[8] = fumu_add(c, r[8], 0x00000001u);
L_1456e: /* 0x0271456e, 2e84 */
    r[4] = r[8];
L_14570: /* 0x02714570, 7034 */
    r[4] = r[4] & 0x00000003u; fumu_nz(c, r[4]);
L_14572: /* 0x02714572, 1909 */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[8], 0x00000000u); /* delay slot */
    if (condition) { goto L_14584; }
    goto L_14576;
L_14574: /* 0x02714574, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_14576: /* 0x02714576, 0b03 */
    condition = fumu_condition(c, 5);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_1457c; }
    goto L_1457a;
L_14578: /* 0x02714578, 2e84 */
    r[4] = r[8];
L_1457a: /* 0x0271457a, 6034 */
    r[4] = fumu_add(c, r[4], 0x00000003u);
L_1457c: /* 0x0271457c, 9024 */
    r[4] = (int)r[4] >> 2; fumu_nz(c, r[4]);
L_1457e: /* 0x0271457e, 2e48 */
    r[8] = r[4];
L_14580: /* 0x02714580, 1f08 */
    r[8] = fumu_add(c, r[8], 0x00000001u); /* delay slot */
    goto L_14590;
L_14582: /* 0x02714582, 6018 */
    r[8] = fumu_add(c, r[8], 0x00000001u);
L_14584: /* 0x02714584, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_14586: /* 0x02714586, 0b03 */
    condition = fumu_condition(c, 5);
    r[4] = r[8]; /* delay slot */
    if (condition) { goto L_1458c; }
    goto L_1458a;
L_14588: /* 0x02714588, 2e84 */
    r[4] = r[8];
L_1458a: /* 0x0271458a, 6034 */
    r[4] = fumu_add(c, r[4], 0x00000003u);
L_1458c: /* 0x0271458c, 2e48 */
    r[8] = r[4];
L_1458e: /* 0x0271458e, 9028 */
    r[8] = (int)r[8] >> 2; fumu_nz(c, r[8]);
L_14590: /* 0x02714590, 2e94 */
    r[4] = r[9];
L_14592: /* 0x02714592, 2674 */
    r[4] = fumu_sub(c, r[4], r[7]);
L_14594: /* 0x02714594, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_14596: /* 0x02714596, aa48 */
    fumu_multiply(c, r[8], r[4], 2);
L_14598: /* 0x02714598, a424 */
    r[4] = c->alr;
L_1459a: /* 0x0271459a, 0640 */
    c->sp += 4;
    return;
    oracle_1459c(c, 0x0271459cu); return;
}
