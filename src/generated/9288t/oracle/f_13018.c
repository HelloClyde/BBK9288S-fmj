#include "functions.h"

/* Original 0x02713018: 消息与交互 / show_embedded_picture */
void oracle_13018(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713018u: goto L_13018;
    default: fumu_fault(entry); return;
    }
L_13018: /* 0x02713018, 8402 */
    c->sp -= 8;
L_1301a: /* 0x0271301a, a577 */
    r[7] = (unsigned char)r[7];
L_1301c: /* 0x0271301c, 6807 */
    fumu_sub(c, r[7], 0x00000000u);
L_1301e: /* 0x0271301e, 1b26 */
    condition = fumu_condition(c, 13);
    r[6] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_1306a; }
    goto L_13022;
L_13020: /* 0x02713020, a566 */
    r[6] = (unsigned char)r[6];
L_13022: /* 0x02713022, 6806 */
    fumu_sub(c, r[6], 0x00000000u);
L_13024: /* 0x02713024, 1906 */
    condition = fumu_condition(c, 12);
    r[7] = 0x00000000u; /* delay slot */
    if (condition) { goto L_13030; }
    goto L_13028;
L_13026: /* 0x02713026, 6c07 */
    r[7] = 0x00000000u;
L_13028: /* 0x0271302c, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_1302e: /* 0x0271302e, 1e0d */
    goto L_13048;
L_13030: /* 0x02713034, 30f4 */
    r[4] = fumu_load32(r[15] + 0x02716760u);
L_13036: /* 0x02713036, 2e46 */
    r[6] = r[4];
L_13038: /* 0x0271303a, 6286 */
    r[6] = fumu_add(c, r[6], 0x000003e8u);
L_1303c: /* 0x0271303e, 2445 */
    r[5] = fumu_load8(r[4] + 0x000003ebu);
L_13040: /* 0x02713042, 6e04 */
    r[4] = 0x00000060u;
L_13044: /* 0x02713044, 2654 */
    r[4] = fumu_sub(c, r[4], r[5]);
L_13046: /* 0x02713046, a547 */
    r[7] = (unsigned char)r[4];
L_13048: /* 0x0271304a, 2468 */
    r[8] = fumu_load8(r[6] + 0x00000002u);
L_1304c: /* 0x0271304c, 6418 */
    r[8] = fumu_sub(c, r[8], 0x00000001u);
L_1304e: /* 0x02713050, 2469 */
    r[9] = fumu_load8(r[6] + 0x00000003u);
L_13052: /* 0x02713052, 2279 */
    r[9] = fumu_add(c, r[9], r[7]);
L_13054: /* 0x02713054, 6419 */
    r[9] = fumu_sub(c, r[9], 0x00000001u);
L_13056: /* 0x02713056, 2e64 */
    r[4] = r[6];
L_13058: /* 0x02713058, 6064 */
    r[4] = fumu_add(c, r[4], 0x00000006u);
L_1305a: /* 0x0271305a, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_1305c: /* 0x0271305c, 6c06 */
    r[6] = 0x00000000u;
L_1305e: /* 0x0271305e, 5c16 */
    fumu_store32(c->sp + 0x00000004u, r[6]);
L_13060: /* 0x02713060, ad88 */
    r[8] = (unsigned short)r[8];
L_13062: /* 0x02713066, 1d7a */
    fumu_push(c, 0x0271306au);
    r[9] = (unsigned short)r[9]; /* delay slot */
    oracle_13b5a(c, 0x02713b5au);
    goto L_1306a;
L_13068: /* 0x02713068, ad99 */
    r[9] = (unsigned short)r[9];
L_1306a: /* 0x0271306a, 8002 */
    c->sp += 8;
L_1306c: /* 0x0271306c, 0640 */
    c->sp += 4;
    return;
    oracle_1306e(c, 0x0271306eu); return;
}
