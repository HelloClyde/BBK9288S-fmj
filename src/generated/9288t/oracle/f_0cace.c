#include "functions.h"

/* Original 0x0270cace: rebind_npc_sprite_resources */
void oracle_0cace(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270caceu: goto L_0cace;
    default: fumu_fault(entry); return;
    }
L_0cace: /* 0x0270cace, 0201 */
    fumu_pushn(c, 1);
L_0cad0: /* 0x0270cad0, 8402 */
    c->sp -= 8;
L_0cad2: /* 0x0270cad6, 24f5 */
    r[5] = fumu_load8(r[15] + 0x0271675cu);
L_0cad8: /* 0x0270cad8, 6805 */
    fumu_sub(c, r[5], 0x00000000u);
L_0cada: /* 0x0270cada, 1b36 */
    condition = fumu_condition(c, 13);
    r[1] = r[5]; /* delay slot */
    if (condition) { goto L_0cb46; }
    goto L_0cade;
L_0cadc: /* 0x0270cadc, 2e51 */
    r[1] = r[5];
L_0cade: /* 0x0270cade, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_0cae0: /* 0x0270cae2, 7004 */
    r[4] = r[4] & 0xffffff00u; fumu_nz(c, r[4]);
L_0cae4: /* 0x0270cae4, 7484 */
    r[4] = r[4] | 0x00000008u; fumu_nz(c, r[4]);
L_0cae6: /* 0x0270cae6, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0cae8: /* 0x0270cae8, 2e14 */
    r[4] = r[1];
L_0caea: /* 0x0270caea, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_0caec: /* 0x0270caec, 2e40 */
    r[0] = r[4];
L_0caee: /* 0x0270caf2, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716964u);
L_0caf4: /* 0x0270caf4, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_0caf6: /* 0x0270caf6, 3004 */
    r[4] = fumu_load32(r[0] + 0x00000000u);
L_0caf8: /* 0x0270caf8, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cafa: /* 0x0270cafa, 191f */
    condition = fumu_condition(c, 12);
    r[5] = r[1]; /* delay slot */
    if (condition) { goto L_0cb38; }
    goto L_0cafe;
L_0cafc: /* 0x0270cafc, 2e15 */
    r[5] = r[1];
L_0cafe: /* 0x0270cafe, 2446 */
    r[6] = fumu_load8(r[4] + 0x00000000u);
L_0cb00: /* 0x0270cb00, 8c86 */
    r[6] = r[6] << 8; fumu_nz(c, r[6]);
L_0cb02: /* 0x0270cb02, 5004 */
    r[4] = fumu_load32(c->sp + 0x00000000u);
L_0cb04: /* 0x0270cb08, 73f4 */
    r[4] = r[4] & 0xff0000ffu; fumu_nz(c, r[4]);
L_0cb0a: /* 0x0270cb0e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271678cu);
L_0cb10: /* 0x0270cb10, 2275 */
    r[5] = fumu_add(c, r[5], r[7]);
L_0cb12: /* 0x0270cb12, 2455 */
    r[5] = fumu_load8(r[5] + 0x00000000u);
L_0cb14: /* 0x0270cb14, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_0cb16: /* 0x0270cb16, 8c85 */
    r[5] = r[5] << 8; fumu_nz(c, r[5]);
L_0cb18: /* 0x0270cb18, 3664 */
    r[4] = r[4] | r[6]; fumu_nz(c, r[4]);
L_0cb1a: /* 0x0270cb1a, 3654 */
    r[4] = r[4] | r[5]; fumu_nz(c, r[4]);
L_0cb1c: /* 0x0270cb1c, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_0cb1e: /* 0x0270cb1e, a416 */
    r[6] = c->sp;
L_0cb20: /* 0x0270cb24, 1c5a */
    fumu_push(c, 0x0270cb26u);
    oracle_10bd8(c, 0x02710bd8u);
L_0cb26: /* 0x0270cb2a, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_0cb2c: /* 0x0270cb2c, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_0cb2e: /* 0x0270cb2e, 1a0c */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_0cb46; }
L_0cb30: /* 0x0270cb30, 3005 */
    r[5] = fumu_load32(r[0] + 0x00000000u);
L_0cb32: /* 0x0270cb32, 5014 */
    r[4] = fumu_load32(c->sp + 0x00000004u);
L_0cb34: /* 0x0270cb36, 3c54 */
    fumu_store32(r[5] + 0x00000018u, r[4]);
L_0cb38: /* 0x0270cb38, 2e14 */
    r[4] = r[1];
L_0cb3a: /* 0x0270cb3a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0cb3c: /* 0x0270cb3c, a541 */
    r[1] = (unsigned char)r[4];
L_0cb3e: /* 0x0270cb40, 6a71 */
    fumu_sub(c, r[1], 0x00000027u);
L_0cb42: /* 0x0270cb42, 17d4 */
    condition = fumu_condition(c, 11);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_0caea; }
    goto L_0cb46;
L_0cb44: /* 0x0270cb44, 2e14 */
    r[4] = r[1];
L_0cb46: /* 0x0270cb46, 8002 */
    c->sp += 8;
L_0cb48: /* 0x0270cb48, 0241 */
    fumu_popn(c, 1);
L_0cb4a: /* 0x0270cb4a, 0640 */
    c->sp += 4;
    return;
    oracle_0cb4c(c, 0x0270cb4cu); return;
}
