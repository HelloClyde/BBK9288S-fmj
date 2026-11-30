#include "functions.h"

/* Original 0x02704346: 战斗 / 累计死亡敌人奖励并判定掉落 */
void oracle_04346(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02704346u: goto L_04346;
    default: fumu_fault(entry); return;
    }
L_04346: /* 0x02704346, 0203 */
    fumu_pushn(c, 3);
L_04348: /* 0x02704348, 8401 */
    c->sp -= 4;
L_0434a: /* 0x0270434e, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_04350: /* 0x02704350, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04352: /* 0x02704352, 1b62 */
    condition = fumu_condition(c, 13);
    r[3] = (unsigned char)r[6]; /* delay slot */
    if (condition) { goto L_04416; }
    goto L_04356;
L_04354: /* 0x02704354, a563 */
    r[3] = (unsigned char)r[6];
L_04356: /* 0x02704356, 2e34 */
    r[4] = r[3];
L_04358: /* 0x02704358, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_0435a: /* 0x0270435a, 2634 */
    r[4] = fumu_sub(c, r[4], r[3]);
L_0435c: /* 0x0270435c, 2e46 */
    r[6] = r[4];
L_0435e: /* 0x0270435e, 8c36 */
    r[6] = r[6] << 3; fumu_nz(c, r[6]);
L_04360: /* 0x02704360, 2e65 */
    r[5] = r[6];
L_04362: /* 0x02704366, 22f4 */
    r[4] = fumu_add(c, r[15], 0x027163d8u);
L_04368: /* 0x02704368, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_0436a: /* 0x0270436c, 2454 */
    r[4] = fumu_load8(r[5] + 0x00000001u);
L_0436e: /* 0x0270436e, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04370: /* 0x02704370, 1853 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_04416; }
L_04372: /* 0x02704374, 2c54 */
    r[4] = fumu_load16(r[5] + 0x0000001au);
L_04376: /* 0x02704376, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_04378: /* 0x02704378, 1b4f */
    condition = fumu_condition(c, 13);
    r[0] = r[6]; /* delay slot */
    if (condition) { goto L_04416; }
    goto L_0437c;
L_0437a: /* 0x0270437a, 2e60 */
    r[0] = r[6];
L_0437c: /* 0x02704380, 22f5 */
    r[5] = fumu_add(c, r[15], 0x027163eau);
L_04382: /* 0x02704382, 2250 */
    r[0] = fumu_add(c, r[0], r[5]);
L_04384: /* 0x02704388, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x027164a4u);
L_0438a: /* 0x0270438c, 2c05 */
    r[5] = fumu_load16(r[0] + 0x00000014u);
L_0438e: /* 0x0270438e, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_04390: /* 0x02704394, 38f4 */
    fumu_store16(r[15] + 0x027164a4u, r[4]);
L_04396: /* 0x0270439a, 2cf4 */
    r[4] = fumu_load16(r[15] + 0x027164a6u);
L_0439c: /* 0x0270439e, 2c05 */
    r[5] = fumu_load16(r[0] + 0x00000012u);
L_043a0: /* 0x027043a0, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_043a2: /* 0x027043a6, 38f4 */
    fumu_store16(r[15] + 0x027164a6u, r[4]);
L_043a8: /* 0x027043ac, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716403u);
L_043ae: /* 0x027043ae, 2246 */
    r[6] = fumu_add(c, r[6], r[4]);
L_043b0: /* 0x027043b0, 5c06 */
    fumu_store32(c->sp + 0x00000000u, r[6]);
L_043b2: /* 0x027043b4, 2464 */
    r[4] = fumu_load8(r[6] + 0x00000002u);
L_043b6: /* 0x027043b6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_043b8: /* 0x027043b8, 182b */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0440e; }
L_043ba: /* 0x027043be, 1cff */
    fumu_push(c, 0x027043c0u);
    oracle_155bc(c, 0x027155bcu);
L_043c0: /* 0x027043c0, ad42 */
    r[2] = (unsigned short)r[4];
L_043c2: /* 0x027043c6, 24f5 */
    r[5] = fumu_load8(r[15] + 0x02716b35u);
L_043c8: /* 0x027043c8, 2e54 */
    r[4] = r[5];
L_043ca: /* 0x027043ca, 8c24 */
    r[4] = r[4] << 2; fumu_nz(c, r[4]);
L_043cc: /* 0x027043cc, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_043ce: /* 0x027043ce, 8c34 */
    r[4] = r[4] << 3; fumu_nz(c, r[4]);
L_043d0: /* 0x027043d4, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02716904u);
L_043d6: /* 0x027043d6, 2254 */
    r[4] = fumu_add(c, r[4], r[5]);
L_043d8: /* 0x027043d8, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_043da: /* 0x027043dc, 2401 */
    r[1] = fumu_load8(r[0] + 0x00000004u);
L_043de: /* 0x027043e0, 2447 */
    r[7] = fumu_load8(r[4] + 0x00000018u);
L_043e2: /* 0x027043e6, 1d93 */
    fumu_push(c, 0x027043eau);
    r[6] = r[2]; /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_043ea;
L_043e8: /* 0x027043e8, 2e26 */
    r[6] = r[2];
L_043ea: /* 0x027043ea, 2e40 */
    r[0] = r[4];
L_043ec: /* 0x027043ec, 6010 */
    r[0] = fumu_add(c, r[0], 0x00000001u);
L_043ee: /* 0x027043ee, a500 */
    r[0] = (unsigned char)r[0];
L_043f0: /* 0x027043f0, 2e26 */
    r[6] = r[2];
L_043f2: /* 0x027043f6, 1d8b */
    fumu_push(c, 0x027043fau);
    r[7] = r[1]; /* delay slot */
    oracle_1630c(c, 0x0271630cu);
    goto L_043fa;
L_043f8: /* 0x027043f8, 2e17 */
    r[7] = r[1];
L_043fa: /* 0x027043fa, a544 */
    r[4] = (unsigned char)r[4];
L_043fc: /* 0x027043fc, 2a40 */
    fumu_sub(c, r[0], r[4]);
L_043fe: /* 0x027043fe, 1708 */
    condition = fumu_condition(c, 11);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_0440e; }
    goto L_04402;
L_04400: /* 0x02704400, 2e24 */
    r[4] = r[2];
L_04402: /* 0x02704402, 7034 */
    r[4] = r[4] & 0x00000003u; fumu_nz(c, r[4]);
L_04404: /* 0x02704404, 1805 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_0440e; }
L_04406: /* 0x02704406, 5006 */
    r[6] = fumu_load32(c->sp + 0x00000000u);
L_04408: /* 0x0270440c, 1cf3 */
    fumu_push(c, 0x0270440eu);
    oracle_029f2(c, 0x027029f2u);
L_0440e: /* 0x02704412, 1d05 */
    fumu_push(c, 0x02704416u);
    r[6] = r[3]; /* delay slot */
    oracle_0441c(c, 0x0270441cu);
    goto L_04416;
L_04414: /* 0x02704414, 2e36 */
    r[6] = r[3];
L_04416: /* 0x02704416, 8001 */
    c->sp += 4;
L_04418: /* 0x02704418, 0243 */
    fumu_popn(c, 3);
L_0441a: /* 0x0270441a, 0640 */
    c->sp += 4;
    return;
    oracle_0441c(c, 0x0270441cu); return;
}
