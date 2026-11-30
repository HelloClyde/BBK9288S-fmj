#include "functions.h"

/* Original 0x0271459c: draw_wrapped_mixed_width_text */
void oracle_1459c(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x0271459cu: goto L_1459c;
    default: fumu_fault(entry); return;
    }
L_1459c: /* 0x0271459c, 0203 */
    fumu_pushn(c, 3);
L_1459e: /* 0x0271459e, 2e82 */
    r[2] = r[8];
L_145a0: /* 0x027145a0, ad60 */
    r[0] = (unsigned short)r[6];
L_145a2: /* 0x027145a2, ad71 */
    r[1] = (unsigned short)r[7];
L_145a4: /* 0x027145a4, 2424 */
    r[4] = fumu_load8(r[2] + 0x00000000u);
L_145a6: /* 0x027145a6, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_145a8: /* 0x027145a8, 193b */
    condition = fumu_condition(c, 12);
    r[3] = 0x00000000u; /* delay slot */
    if (condition) { goto L_1461e; }
    goto L_145ac;
L_145aa: /* 0x027145aa, 6c03 */
    r[3] = 0x00000000u;
L_145ac: /* 0x027145ac, 2e24 */
    r[4] = r[2];
L_145ae: /* 0x027145ae, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_145b0: /* 0x027145b0, 2448 */
    r[8] = fumu_load8(r[4] + 0x00000000u);
L_145b2: /* 0x027145b4, 6bf8 */
    fumu_sub(c, r[8], 0x0000007fu);
L_145b6: /* 0x027145b6, 1103 */
    condition = fumu_condition(c, 8);
    r[4] = 0x00000010u; /* delay slot */
    if (condition) { goto L_145bc; }
    goto L_145ba;
L_145b8: /* 0x027145b8, 6d04 */
    r[4] = 0x00000010u;
L_145ba: /* 0x027145ba, 6c84 */
    r[4] = 0x00000008u;
L_145bc: /* 0x027145bc, 2e05 */
    r[5] = r[0];
L_145be: /* 0x027145be, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_145c0: /* 0x027145c0, 2e54 */
    r[4] = r[5];
L_145c2: /* 0x027145c4, 6884 */
    fumu_sub(c, r[4], 0x000000c8u);
L_145c6: /* 0x027145c6, 0f0b */
    condition = fumu_condition(c, 7);
    r[4] = r[1]; /* delay slot */
    if (condition) { goto L_145dc; }
    goto L_145ca;
L_145c8: /* 0x027145c8, 2e14 */
    r[4] = r[1];
L_145ca: /* 0x027145cc, 6e80 */
    r[0] = 0x00000028u;
L_145ce: /* 0x027145ce, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_145d0: /* 0x027145d0, ad41 */
    r[1] = (unsigned short)r[4];
L_145d2: /* 0x027145d2, 2e14 */
    r[4] = r[1];
L_145d4: /* 0x027145d4, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_145d6: /* 0x027145d8, 6b04 */
    fumu_sub(c, r[4], 0x000000b0u);
L_145da: /* 0x027145da, 0822 */
    condition = fumu_condition(c, 4);
    if (condition) { goto L_1461e; }
L_145dc: /* 0x027145de, 6bf8 */
    fumu_sub(c, r[8], 0x0000007fu);
L_145e0: /* 0x027145e0, 110a */
    condition = fumu_condition(c, 8);
    r[6] = r[0]; /* delay slot */
    if (condition) { goto L_145f4; }
    goto L_145e4;
L_145e2: /* 0x027145e2, 2e06 */
    r[6] = r[0];
L_145e4: /* 0x027145e4, 2e17 */
    r[7] = r[1];
L_145e6: /* 0x027145ea, 1d3e */
    fumu_push(c, 0x027145eeu);
    r[8] = (unsigned char)r[8]; /* delay slot */
    oracle_13666(c, 0x02713666u);
    goto L_145ee;
L_145ec: /* 0x027145ec, a588 */
    r[8] = (unsigned char)r[8];
L_145ee: /* 0x027145ee, 2e04 */
    r[4] = r[0];
L_145f0: /* 0x027145f0, 1f0d */
    r[4] = fumu_add(c, r[4], 0x00000008u); /* delay slot */
    goto L_1460a;
L_145f2: /* 0x027145f2, 6084 */
    r[4] = fumu_add(c, r[4], 0x00000008u);
L_145f4: /* 0x027145f4, 2e17 */
    r[7] = r[1];
L_145f6: /* 0x027145f6, 2e28 */
    r[8] = r[2];
L_145f8: /* 0x027145fc, 1d6a */
    fumu_push(c, 0x02714600u);
    r[8] = fumu_add(c, r[8], r[3]); /* delay slot */
    oracle_136d0(c, 0x027136d0u);
    goto L_14600;
L_145fe: /* 0x027145fe, 2238 */
    r[8] = fumu_add(c, r[8], r[3]);
L_14600: /* 0x02714600, 2e34 */
    r[4] = r[3];
L_14602: /* 0x02714602, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_14604: /* 0x02714604, ad43 */
    r[3] = (unsigned short)r[4];
L_14606: /* 0x02714606, 2e04 */
    r[4] = r[0];
L_14608: /* 0x02714608, 6104 */
    r[4] = fumu_add(c, r[4], 0x00000010u);
L_1460a: /* 0x0271460a, ad40 */
    r[0] = (unsigned short)r[4];
L_1460c: /* 0x0271460c, 2e34 */
    r[4] = r[3];
L_1460e: /* 0x0271460e, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_14610: /* 0x02714610, ad43 */
    r[3] = (unsigned short)r[4];
L_14612: /* 0x02714612, 2e24 */
    r[4] = r[2];
L_14614: /* 0x02714614, 2234 */
    r[4] = fumu_add(c, r[4], r[3]);
L_14616: /* 0x02714616, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_14618: /* 0x02714618, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_1461a: /* 0x0271461a, 1bca */
    condition = fumu_condition(c, 13);
    r[4] = r[2]; /* delay slot */
    if (condition) { goto L_145ae; }
    goto L_1461e;
L_1461c: /* 0x0271461c, 2e24 */
    r[4] = r[2];
L_1461e: /* 0x0271461e, 0243 */
    fumu_popn(c, 3);
L_14620: /* 0x02714620, 0640 */
    c->sp += 4;
    return;
    oracle_14622(c, 0x02714622u); return;
}
