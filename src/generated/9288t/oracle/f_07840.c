#include "functions.h"

/* Original 0x02707840: decode_item_record */
void oracle_07840(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02707840u: goto L_07840;
    default: fumu_fault(entry); return;
    }
L_07840: /* 0x02707840, 0201 */
    fumu_pushn(c, 1);
L_07842: /* 0x02707842, 2e61 */
    r[1] = r[6];
L_07844: /* 0x02707844, 2e70 */
    r[0] = r[7];
L_07846: /* 0x02707846, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000000u);
L_07848: /* 0x02707848, 3414 */
    fumu_store8(r[1] + 0x00000000u, r[4]);
L_0784a: /* 0x0270784c, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000001u);
L_0784e: /* 0x02707850, 3414 */
    fumu_store8(r[1] + 0x00000001u, r[4]);
L_07852: /* 0x02707854, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000002u);
L_07856: /* 0x02707858, 3414 */
    fumu_store8(r[1] + 0x00000002u, r[4]);
L_0785a: /* 0x0270785c, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000003u);
L_0785e: /* 0x02707860, 3414 */
    fumu_store8(r[1] + 0x00000003u, r[4]);
L_07862: /* 0x02707864, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000004u);
L_07866: /* 0x02707868, 3414 */
    fumu_store8(r[1] + 0x00000004u, r[4]);
L_0786a: /* 0x0270786c, 2404 */
    r[4] = fumu_load8(r[0] + 0x00000005u);
L_0786e: /* 0x02707870, 3414 */
    fumu_store8(r[1] + 0x00000005u, r[4]);
L_07872: /* 0x02707872, 6066 */
    r[6] = fumu_add(c, r[6], 0x00000006u);
L_07874: /* 0x02707874, 6067 */
    r[7] = fumu_add(c, r[7], 0x00000006u);
L_07876: /* 0x0270787a, 1ddd */
    fumu_push(c, 0x0270787eu);
    r[8] = 0x0000000cu; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_0787e;
L_0787c: /* 0x0270787c, 6cc8 */
    r[8] = 0x0000000cu;
L_0787e: /* 0x0270787e, 2e06 */
    r[6] = r[0];
L_07880: /* 0x02707884, 1d32 */
    fumu_push(c, 0x02707888u);
    r[6] = fumu_add(c, r[6], 0x00000012u); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_07888;
L_07886: /* 0x02707886, 6126 */
    r[6] = fumu_add(c, r[6], 0x00000012u);
L_07888: /* 0x0270788a, 3814 */
    fumu_store16(r[1] + 0x00000012u, r[4]);
L_0788c: /* 0x0270788c, 2e06 */
    r[6] = r[0];
L_0788e: /* 0x02707892, 1d2b */
    fumu_push(c, 0x02707896u);
    r[6] = fumu_add(c, r[6], 0x00000014u); /* delay slot */
    oracle_066e8(c, 0x027066e8u);
    goto L_07896;
L_07894: /* 0x02707894, 6146 */
    r[6] = fumu_add(c, r[6], 0x00000014u);
L_07896: /* 0x02707898, 3814 */
    fumu_store16(r[1] + 0x00000014u, r[4]);
L_0789a: /* 0x0270789a, 2e16 */
    r[6] = r[1];
L_0789c: /* 0x0270789c, 6166 */
    r[6] = fumu_add(c, r[6], 0x00000016u);
L_0789e: /* 0x0270789e, 2e07 */
    r[7] = r[0];
L_078a0: /* 0x027078a0, 6167 */
    r[7] = fumu_add(c, r[7], 0x00000016u);
L_078a2: /* 0x027078a6, 1dc7 */
    fumu_push(c, 0x027078aau);
    r[8] = 0x00000008u; /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_078aa;
L_078a8: /* 0x027078a8, 6c88 */
    r[8] = 0x00000008u;
L_078aa: /* 0x027078aa, 2e16 */
    r[6] = r[1];
L_078ac: /* 0x027078ac, 61e6 */
    r[6] = fumu_add(c, r[6], 0x0000001eu);
L_078ae: /* 0x027078ae, 2e07 */
    r[7] = r[0];
L_078b0: /* 0x027078b2, 6e68 */
    r[8] = 0x00000066u;
L_078b4: /* 0x027078b8, 1dbe */
    fumu_push(c, 0x027078bcu);
    r[7] = fumu_add(c, r[7], 0x0000001eu); /* delay slot */
    oracle_15634(c, 0x02715634u);
    goto L_078bc;
L_078ba: /* 0x027078ba, 61e7 */
    r[7] = fumu_add(c, r[7], 0x0000001eu);
L_078bc: /* 0x027078bc, 2e06 */
    r[6] = r[0];
L_078be: /* 0x027078c0, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000084u);
L_078c2: /* 0x027078c6, 1c11 */
    fumu_push(c, 0x027078c8u);
    oracle_066e8(c, 0x027066e8u);
L_078c8: /* 0x027078ca, 3814 */
    fumu_store16(r[1] + 0x00000084u, r[4]);
L_078cc: /* 0x027078cc, 0241 */
    fumu_popn(c, 1);
L_078ce: /* 0x027078ce, 0640 */
    c->sp += 4;
    return;
    oracle_078d0(c, 0x027078d0u); return;
}
