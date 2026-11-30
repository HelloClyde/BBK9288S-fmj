#include "functions.h"

/* Original 0x02713d6e: 文件 / open_file_and_cache_path */
void oracle_13d6e(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x02713d6eu: goto L_13d6e;
    default: fumu_fault(entry); return;
    }
L_13d6e: /* 0x02713d6e, 0201 */
    fumu_pushn(c, 1);
L_13d70: /* 0x02713d70, 8401 */
    c->sp -= 4;
L_13d72: /* 0x02713d72, 2e71 */
    r[1] = r[7];
L_13d74: /* 0x02713d74, a588 */
    r[8] = (unsigned char)r[8];
L_13d76: /* 0x02713d76, 6c04 */
    r[4] = 0x00000000u;
L_13d78: /* 0x02713d78, 5414 */
    fumu_store8(c->sp + 0x00000001u, r[4]);
L_13d7a: /* 0x02713d7a, 5424 */
    fumu_store8(c->sp + 0x00000002u, r[4]);
L_13d7c: /* 0x02713d80, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718028u);
L_13d82: /* 0x02713d82, 6808 */
    fumu_sub(c, r[8], 0x00000000u);
L_13d84: /* 0x02713d84, 190b */
    condition = fumu_condition(c, 12);
    fumu_sub(c, r[8], 0x00000003u); /* delay slot */
    if (condition) { goto L_13d9a; }
    goto L_13d88;
L_13d86: /* 0x02713d86, 6838 */
    fumu_sub(c, r[8], 0x00000003u);
L_13d88: /* 0x02713d88, 1809 */
    condition = fumu_condition(c, 12);
    if (condition) { goto L_13d9a; }
L_13d8a: /* 0x02713d8e, 22f7 */
    r[7] = fumu_add(c, r[15], 0x02718030u);
L_13d90: /* 0x02713d90, 6818 */
    fumu_sub(c, r[8], 0x00000001u);
L_13d92: /* 0x02713d92, 1a04 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_13d9a; }
L_13d94: /* 0x02713d98, 22f7 */
    r[7] = fumu_add(c, r[15], 0x0271802cu);
L_13d9a: /* 0x02713d9e, 30f4 */
    r[4] = fumu_load32(r[15] + 0x0271638cu);
L_13da0: /* 0x02713da0, 3044 */
    r[4] = fumu_load32(r[4] + 0x00000000u);
L_13da2: /* 0x02713da2, 0704 */
    target = r[4] & 0x0ffffffeu;
    fumu_push(c, 0x02713da6u);
    r[6] = r[1]; /* delay slot */
    fumu_indirect_call(c, target);
    goto L_13da6;
L_13da4: /* 0x02713da4, 2e16 */
    r[6] = r[1];
L_13da6: /* 0x02713da6, 2e40 */
    r[0] = r[4];
L_13da8: /* 0x02713da8, 2e06 */
    r[6] = r[0];
L_13daa: /* 0x02713daa, 6046 */
    r[6] = fumu_add(c, r[6], 0x00000004u);
L_13dac: /* 0x02713db0, 1d3c */
    fumu_push(c, 0x02713db4u);
    r[7] = r[1]; /* delay slot */
    oracle_15628(c, 0x02715628u);
    goto L_13db4;
L_13db2: /* 0x02713db2, 2e17 */
    r[7] = r[1];
L_13db4: /* 0x02713db4, 2e04 */
    r[4] = r[0];
L_13db6: /* 0x02713db6, 8001 */
    c->sp += 4;
L_13db8: /* 0x02713db8, 0241 */
    fumu_popn(c, 1);
L_13dba: /* 0x02713dba, 0640 */
    c->sp += 4;
    return;
    oracle_13dbc(c, 0x02713dbcu); return;
}
