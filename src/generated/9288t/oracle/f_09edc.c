#include "functions.h"

/* Original 0x02709edc: 剧情脚本 / clear_event_bit */
void oracle_09edc(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02709edcu: goto L_09edc;
    default: fumu_fault(entry); return;
    }
L_09edc: /* 0x02709edc, ad66 */
    r[6] = (unsigned short)r[6];
L_09ede: /* 0x02709ede, 2e64 */
    r[4] = r[6];
L_09ee0: /* 0x02709ee0, 8834 */
    r[4] = r[4] >> 3; fumu_nz(c, r[4]);
L_09ee2: /* 0x02709ee2, 7076 */
    r[6] = r[6] & 0x00000007u; fumu_nz(c, r[6]);
L_09ee4: /* 0x02709ee4, 6c15 */
    r[5] = 0x00000001u;
L_09ee6: /* 0x02709ee6, 2e67 */
    r[7] = r[6];
L_09ee8: /* 0x02709ee8, 71f7 */
    r[7] = r[7] & 0x0000001fu; fumu_nz(c, r[7]);
L_09eea: /* 0x02709eea, 6887 */
    fumu_sub(c, r[7], 0x00000008u);
L_09eec: /* 0x02709eec, 0e04 */
    condition = fumu_condition(c, 7);
    if (condition) { goto L_09ef4; }
L_09eee: /* 0x02709eee, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_09ef0: /* 0x02709ef0, 1ffd */
    r[7] = fumu_sub(c, r[7], 0x00000008u); /* delay slot */
    goto L_09eea;
L_09ef2: /* 0x02709ef2, 6487 */
    r[7] = fumu_sub(c, r[7], 0x00000008u);
L_09ef4: /* 0x02709ef4, 8d75 */
    r[5] = r[5] << fumu_shift_count(r[7]); fumu_nz(c, r[5]);
L_09ef6: /* 0x02709ef6, a555 */
    r[5] = (unsigned char)r[5];
L_09ef8: /* 0x02709ef8, 3e55 */
    r[5] = ~r[5]; fumu_nz(c, r[5]);
L_09efa: /* 0x02709efe, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716b58u);
L_09f00: /* 0x02709f00, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_09f02: /* 0x02709f02, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000000u);
L_09f04: /* 0x02709f04, 3254 */
    r[4] = r[4] & r[5]; fumu_nz(c, r[4]);
L_09f06: /* 0x02709f06, 3464 */
    fumu_store8(r[6] + 0x00000000u, r[4]);
L_09f08: /* 0x02709f08, 0640 */
    c->sp += 4;
    return;
    oracle_09f0a(c, 0x02709f0au); return;
}
