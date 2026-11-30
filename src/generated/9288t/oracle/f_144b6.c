#include "functions.h"

/* Original 0x027144b6: shift_byte_bit */
void oracle_144b6(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027144b6u: goto L_144b6;
    default: fumu_fault(entry); return;
    }
L_144b6: /* 0x027144b6, a577 */
    r[7] = (unsigned char)r[7];
L_144b8: /* 0x027144b8, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000000u);
L_144ba: /* 0x027144ba, 2e45 */
    r[5] = r[4];
L_144bc: /* 0x027144be, 7005 */
    r[5] = r[5] & 0x00000080u; fumu_nz(c, r[5]);
L_144c0: /* 0x027144c0, 8c14 */
    r[4] = r[4] << 1; fumu_nz(c, r[4]);
L_144c2: /* 0x027144c2, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_144c4: /* 0x027144c4, 1903 */
    condition = fumu_condition(c, 12);
    r[4] = (unsigned char)r[4]; /* delay slot */
    if (condition) { goto L_144ca; }
    goto L_144c8;
L_144c6: /* 0x027144c6, a544 */
    r[4] = (unsigned char)r[4];
L_144c8: /* 0x027144c8, 7414 */
    r[4] = r[4] | 0x00000001u; fumu_nz(c, r[4]);
L_144ca: /* 0x027144ca, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_144cc: /* 0x027144cc, 2e54 */
    r[4] = r[5];
L_144ce: /* 0x027144ce, 0640 */
    c->sp += 4;
    return;
    oracle_144d0(c, 0x027144d0u); return;
}
