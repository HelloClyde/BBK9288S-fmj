#include "functions.h"

/* Original 0x0270005e: 启动 / initialize_crt_state */
void oracle_0005e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0270005eu: goto L_0005e;
    default: fumu_fault(entry); return;
    }
L_0005e: /* 0x0270005e, 6c04 */
    r[4] = 0x00000000u;
L_00060: /* 0x02700064, 3cf4 */
    fumu_store32(r[15] + 0x02716380u, r[4]);
L_00066: /* 0x02700068, 6c55 */
    r[5] = 0x00000045u;
L_0006a: /* 0x0270006e, 38f5 */
    fumu_store16(r[15] + 0x02716354u, r[5]);
L_00070: /* 0x02700074, 34f4 */
    fumu_store8(r[15] + 0x02716356u, r[4]);
L_00076: /* 0x0270007a, 3cf4 */
    fumu_store32(r[15] + 0x02716358u, r[4]);
L_0007c: /* 0x02700080, 38f5 */
    fumu_store16(r[15] + 0x0271635cu, r[5]);
L_00082: /* 0x02700086, 34f4 */
    fumu_store8(r[15] + 0x0271635eu, r[4]);
L_00088: /* 0x02700088, 6c16 */
    r[6] = 0x00000001u;
L_0008a: /* 0x0270008e, 3cf6 */
    fumu_store32(r[15] + 0x02716360u, r[6]);
L_00090: /* 0x02700094, 38f5 */
    fumu_store16(r[15] + 0x02716364u, r[5]);
L_00096: /* 0x0270009a, 34f4 */
    fumu_store8(r[15] + 0x02716366u, r[4]);
L_0009c: /* 0x0270009c, 6c24 */
    r[4] = 0x00000002u;
L_0009e: /* 0x027000a2, 3cf4 */
    fumu_store32(r[15] + 0x02716368u, r[4]);
L_000a4: /* 0x027000a8, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02716354u);
L_000aa: /* 0x027000ae, 3cf4 */
    fumu_store32(r[15] + 0x02716374u, r[4]);
L_000b0: /* 0x027000b0, 2e45 */
    r[5] = r[4];
L_000b2: /* 0x027000b2, 6085 */
    r[5] = fumu_add(c, r[5], 0x00000008u);
L_000b4: /* 0x027000b8, 3cf5 */
    fumu_store32(r[15] + 0x02716378u, r[5]);
L_000ba: /* 0x027000ba, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_000bc: /* 0x027000c0, 3cf4 */
    fumu_store32(r[15] + 0x0271637cu, r[4]);
L_000c2: /* 0x027000c6, 3cf6 */
    fumu_store32(r[15] + 0x02716350u, r[6]);
L_000c8: /* 0x027000c8, 6ff4 */
    r[4] = 0xffffffffu;
L_000ca: /* 0x027000ce, 3cf4 */
    fumu_store32(r[15] + 0x0271639cu, r[4]);
L_000d0: /* 0x027000d0, 0640 */
    c->sp += 4;
    return;
    oracle_000d2(c, 0x027000d2u); return;
}
