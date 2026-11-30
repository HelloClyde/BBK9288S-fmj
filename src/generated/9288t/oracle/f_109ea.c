#include "functions.h"

/* Original 0x027109ea: 资源 / resource_pointer */
void oracle_109ea(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027109eau: goto L_109ea;
    default: fumu_fault(entry); return;
    }
L_109ea: /* 0x027109ea, 0200 */
    fumu_pushn(c, 0);
L_109ec: /* 0x027109ec, 8402 */
    c->sp -= 8;
L_109ee: /* 0x027109ee, a566 */
    r[6] = (unsigned char)r[6];
L_109f0: /* 0x027109f0, a575 */
    r[5] = (unsigned char)r[7];
L_109f2: /* 0x027109f2, a588 */
    r[8] = (unsigned char)r[8];
L_109f4: /* 0x027109f8, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_109fa: /* 0x027109fa, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_109fc: /* 0x027109fc, 1b1f */
    condition = fumu_condition(c, 13);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_10a3a; }
    goto L_10a00;
L_109fe: /* 0x027109fe, 6c00 */
    r[0] = 0x00000000u;
L_10a00: /* 0x02710a00, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_10a02: /* 0x02710a04, 7004 */
    r[4] = r[4] & 0xffff0000u; fumu_nz(c, r[4]);
L_10a06: /* 0x02710a06, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_10a08: /* 0x02710a08, 3664 */
    r[4] = r[4] | r[6]; fumu_nz(c, r[4]);
L_10a0a: /* 0x02710a0a, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_10a0c: /* 0x02710a0c, 2e85 */
    r[5] = r[8];
L_10a0e: /* 0x02710a0e, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_10a10: /* 0x02710a10, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_10a12: /* 0x02710a16, 73f4 */
    r[4] = r[4] & 0xff00ffffu; fumu_nz(c, r[4]);
L_10a18: /* 0x02710a18, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_10a1a: /* 0x02710a1a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_10a1c: /* 0x02710a1c, a416 */
    r[6] = c->sp;
L_10a1e: /* 0x02710a22, 1c10 */
    fumu_push(c, 0x02710a24u);
    oracle_10a42(c, 0x02710a42u);
L_10a24: /* 0x02710a28, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_10a2a: /* 0x02710a2a, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_10a2c: /* 0x02710a2c, 1a07 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_10a3a; }
L_10a2e: /* 0x02710a32, 30f4 */
    r[4] = fumu_load32(r[15] + 0x027167c0u);
L_10a34: /* 0x02710a34, 5015 */
    r[5] = fumu_load32(c->sp + 0x00000004u);
L_10a36: /* 0x02710a36, 1f03 */
    r[4] = fumu_add(c, r[4], r[5]); /* delay slot */
    goto L_10a3c;
L_10a38: /* 0x02710a38, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_10a3a: /* 0x02710a3a, 2e04 */
    r[4] = r[0];
L_10a3c: /* 0x02710a3c, 8002 */
    c->sp += 8;
L_10a3e: /* 0x02710a3e, 0240 */
    fumu_popn(c, 0);
L_10a40: /* 0x02710a40, 0640 */
    c->sp += 4;
    return;
    oracle_10a42(c, 0x02710a42u); return;
}
