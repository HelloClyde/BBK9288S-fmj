#include "functions.h"

/* Original 0x02703af2: 消息与交互 / draw_battle_layout_number */
void oracle_03af2(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02703af2u: goto L_03af2;
    default: fumu_fault(entry); return;
    }
L_03af2: /* 0x02703af2, a565 */
    r[5] = (unsigned char)r[6];
L_03af4: /* 0x02703af4, ad78 */
    r[8] = (unsigned short)r[7];
L_03af6: /* 0x02703af6, 2e54 */
    r[4] = r[5];
L_03af8: /* 0x02703afc, 22f6 */
    r[6] = fumu_add(c, r[15], 0x02717008u);
L_03afe: /* 0x02703afe, 2264 */
    r[4] = fumu_add(c, r[4], r[6]);
L_03b00: /* 0x02703b00, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000000u);
L_03b02: /* 0x02703b06, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02717001u);
L_03b08: /* 0x02703b08, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_03b0a: /* 0x02703b0a, 6286 */
    r[6] = fumu_add(c, r[6], 0x00000028u);
L_03b0c: /* 0x02703b10, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717010u);
L_03b12: /* 0x02703b12, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_03b14: /* 0x02703b14, 2457 */
    r[7] = fumu_load8(r[5] + 0x00000000u);
L_03b16: /* 0x02703b1a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x02717005u);
L_03b1c: /* 0x02703b1c, 2247 */
    r[7] = fumu_add(c, r[7], r[4]);
L_03b1e: /* 0x02703b1e, 6207 */
    r[7] = fumu_add(c, r[7], 0x00000020u);
L_03b20: /* 0x02703b20, a566 */
    r[6] = (unsigned char)r[6];
L_03b22: /* 0x02703b22, a577 */
    r[7] = (unsigned char)r[7];
L_03b24: /* 0x02703b28, 1d4f */
    fumu_push(c, 0x02703b2cu);
    r[9] = 0x00000001u; /* delay slot */
    oracle_107c6(c, 0x027107c6u);
    goto L_03b2c;
L_03b2a: /* 0x02703b2a, 6c19 */
    r[9] = 0x00000001u;
L_03b2c: /* 0x02703b2c, 0640 */
    c->sp += 4;
    return;
    oracle_03b2e(c, 0x02703b2eu); return;
}
