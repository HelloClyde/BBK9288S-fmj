#include "functions.h"

/* Original 0x027055d0: animate_battle_reaction */
void oracle_055d0(FumuContext *c, unsigned int entry)
{
    unsigned int *r = c->r;
    (void)r;
    unsigned int target, condition;
    (void)target; (void)condition;
    switch (entry) {
    case 0x027055d0u: goto L_055d0;
    default: fumu_fault(entry); return;
    }
L_055d0: /* 0x027055d0, 0203 */
    fumu_pushn(c, 3);
L_055d2: /* 0x027055d2, 8405 */
    c->sp -= 20;
L_055d4: /* 0x027055d4, a562 */
    r[2] = (unsigned char)r[6];
L_055d6: /* 0x027055d6, a588 */
    r[8] = (unsigned char)r[8];
L_055d8: /* 0x027055d8, 5c18 */
    fumu_store32(c->sp + 0x00000004u, r[8]);
L_055da: /* 0x027055de, 24f4 */
    r[4] = fumu_load8(r[15] + 0x0271675cu);
L_055e0: /* 0x027055e0, 6804 */
    fumu_sub(c, r[4], 0x00000000u);
L_055e2: /* 0x027055e4, 1bbd */
    condition = fumu_condition(c, 13);
    r[0] = (unsigned char)r[7]; /* delay slot */
    if (condition) { goto L_0575e; }
    goto L_055e8;
L_055e6: /* 0x027055e6, a570 */
    r[0] = (unsigned char)r[7];
L_055e8: /* 0x027055e8, 6c11 */
    r[1] = 0x00000001u;
L_055ea: /* 0x027055ea, 6828 */
    fumu_sub(c, r[8], 0x00000002u);
L_055ec: /* 0x027055ec, 1b0e */
    condition = fumu_condition(c, 13);
    r[3] = r[4]; /* delay slot */
    if (condition) { goto L_05608; }
    goto L_055f0;
L_055ee: /* 0x027055ee, 2e43 */
    r[3] = r[4];
L_055f0: /* 0x027055f4, 22f4 */
    r[4] = fumu_add(c, r[15], 0x02717050u);
L_055f6: /* 0x027055f6, 5c24 */
    fumu_store32(c->sp + 0x00000008u, r[4]);
L_055f8: /* 0x027055fc, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717054u);
L_055fe: /* 0x027055fe, 5c35 */
    fumu_store32(c->sp + 0x0000000cu, r[5]);
L_05600: /* 0x02705602, 6fe4 */
    r[4] = 0x000000feu;
L_05604: /* 0x02705604, 5c44 */
    fumu_store32(c->sp + 0x00000010u, r[4]);
L_05606: /* 0x02705606, 1e0b */
    goto L_0561c;
L_05608: /* 0x0270560c, 22f5 */
    r[5] = fumu_add(c, r[15], 0x02717048u);
L_0560e: /* 0x0270560e, 5c25 */
    fumu_store32(c->sp + 0x00000008u, r[5]);
L_05610: /* 0x02705614, 22f4 */
    r[4] = fumu_add(c, r[15], 0x0271704cu);
L_05616: /* 0x02705616, 5c34 */
    fumu_store32(c->sp + 0x0000000cu, r[4]);
L_05618: /* 0x02705618, 6c25 */
    r[5] = 0x00000002u;
L_0561a: /* 0x0270561a, 5c45 */
    fumu_store32(c->sp + 0x00000010u, r[5]);
L_0561c: /* 0x0270561e, 6aa0 */
    fumu_sub(c, r[0], 0x000000aau);
L_05620: /* 0x02705622, 1b86 */
    condition = fumu_condition(c, 13);
    fumu_sub(c, r[1], 0x00000002u); /* delay slot */
    if (condition) { goto L_0572e; }
    goto L_05626;
L_05624: /* 0x02705624, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_05626: /* 0x02705626, 113d */
    condition = fumu_condition(c, 8);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_056a0; }
    goto L_0562a;
L_05628: /* 0x02705628, 6c00 */
    r[0] = 0x00000000u;
L_0562a: /* 0x0270562c, 6ad2 */
    fumu_sub(c, r[2], 0x0000002du);
L_0562e: /* 0x0270562e, 1b06 */
    condition = fumu_condition(c, 13);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0563a; }
    goto L_05632;
L_05630: /* 0x02705630, 6c00 */
    r[0] = 0x00000000u;
L_05632: /* 0x02705632, 5045 */
    r[5] = fumu_load32(c->sp + 0x00000010u);
L_05634: /* 0x02705634, a651 */
    fumu_multiply(c, r[1], r[5], 1);
L_05636: /* 0x02705636, a424 */
    r[4] = c->alr;
L_05638: /* 0x02705638, a543 */
    r[3] = (unsigned char)r[4];
L_0563a: /* 0x0270563a, 6830 */
    fumu_sub(c, r[0], 0x00000003u);
L_0563c: /* 0x0270563c, 121a */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_05670; }
L_0563e: /* 0x0270563e, 5024 */
    r[4] = fumu_load32(c->sp + 0x00000008u);
L_05640: /* 0x02705640, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_05642: /* 0x02705642, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_05644: /* 0x02705644, 2e39 */
    r[9] = r[3];
L_05646: /* 0x02705646, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_05648: /* 0x02705648, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_0564a: /* 0x0270564a, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_0564c: /* 0x0270564c, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_0564e: /* 0x0270564e, 2e35 */
    r[5] = r[3];
L_05650: /* 0x02705650, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_05652: /* 0x02705652, 2e54 */
    r[4] = r[5];
L_05654: /* 0x02705654, a544 */
    r[4] = (unsigned char)r[4];
L_05656: /* 0x02705656, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_05658: /* 0x02705658, 2e26 */
    r[6] = r[2];
L_0565a: /* 0x0270565a, 2e07 */
    r[7] = r[0];
L_0565c: /* 0x0270565c, 5018 */
    r[8] = fumu_load32(c->sp + 0x00000004u);
L_0565e: /* 0x02705662, 1da6 */
    fumu_push(c, 0x02705666u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_049ae(c, 0x027049aeu);
    goto L_05666;
L_05664: /* 0x02705664, a599 */
    r[9] = (unsigned char)r[9];
L_05666: /* 0x02705666, 2e04 */
    r[4] = r[0];
L_05668: /* 0x02705668, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0566a: /* 0x0270566a, a540 */
    r[0] = (unsigned char)r[4];
L_0566c: /* 0x0270566c, 6830 */
    fumu_sub(c, r[0], 0x00000003u);
L_0566e: /* 0x0270566e, 14e8 */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_0563e; }
L_05670: /* 0x02705674, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_05676: /* 0x0270567a, 1d1e */
    fumu_push(c, 0x0270567eu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_0567e;
L_0567c: /* 0x0270567c, 6c07 */
    r[7] = 0x00000000u;
L_0567e: /* 0x02705682, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_05684: /* 0x02705688, 30f7 */
    r[7] = fumu_load32(r[15] + 0x027167bcu);
L_0568a: /* 0x0270568c, 6c08 */
    r[8] = 0x00004b00u;
L_0568e: /* 0x02705692, 1cd1 */
    fumu_push(c, 0x02705694u);
    oracle_15634(c, 0x02715634u);
L_05694: /* 0x02705694, 2e14 */
    r[4] = r[1];
L_05696: /* 0x02705696, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_05698: /* 0x02705698, a541 */
    r[1] = (unsigned char)r[4];
L_0569a: /* 0x0270569a, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_0569c: /* 0x0270569c, 17c7 */
    condition = fumu_condition(c, 11);
    r[0] = 0x00000000u; /* delay slot */
    if (condition) { goto L_0562a; }
    goto L_056a0;
L_0569e: /* 0x0270569e, 6c00 */
    r[0] = 0x00000000u;
L_056a0: /* 0x027056a0, 6830 */
    fumu_sub(c, r[0], 0x00000003u);
L_056a2: /* 0x027056a2, 1257 */
    condition = fumu_condition(c, 9);
    if (condition) { goto L_05750; }
L_056a4: /* 0x027056a4, 5024 */
    r[4] = fumu_load32(c->sp + 0x00000008u);
L_056a6: /* 0x027056a6, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_056a8: /* 0x027056a8, 2449 */
    r[9] = fumu_load8(r[4] + 0x00000000u);
L_056aa: /* 0x027056aa, 6429 */
    r[9] = fumu_sub(c, r[9], 0x00000002u);
L_056ac: /* 0x027056ac, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_056ae: /* 0x027056ae, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_056b0: /* 0x027056b0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_056b2: /* 0x027056b2, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_056b4: /* 0x027056b4, 2e26 */
    r[6] = r[2];
L_056b6: /* 0x027056b6, 2e07 */
    r[7] = r[0];
L_056b8: /* 0x027056b8, 5018 */
    r[8] = fumu_load32(c->sp + 0x00000004u);
L_056ba: /* 0x027056be, 1d78 */
    fumu_push(c, 0x027056c2u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_049ae(c, 0x027049aeu);
    goto L_056c2;
L_056c0: /* 0x027056c0, a599 */
    r[9] = (unsigned char)r[9];
L_056c2: /* 0x027056c2, 2e04 */
    r[4] = r[0];
L_056c4: /* 0x027056c4, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_056c6: /* 0x027056c6, a540 */
    r[0] = (unsigned char)r[4];
L_056c8: /* 0x027056c8, 6830 */
    fumu_sub(c, r[0], 0x00000003u);
L_056ca: /* 0x027056ca, 14ed */
    condition = fumu_condition(c, 10);
    if (condition) { goto L_056a4; }
L_056cc: /* 0x027056cc, 1e42 */
    goto L_05750;
L_056ce: /* 0x027056d0, 6ad2 */
    fumu_sub(c, r[2], 0x0000002du);
L_056d2: /* 0x027056d2, 1a05 */
    condition = fumu_condition(c, 13);
    if (condition) { goto L_056dc; }
L_056d4: /* 0x027056d4, 5045 */
    r[5] = fumu_load32(c->sp + 0x00000010u);
L_056d6: /* 0x027056d6, a651 */
    fumu_multiply(c, r[1], r[5], 1);
L_056d8: /* 0x027056d8, a424 */
    r[4] = c->alr;
L_056da: /* 0x027056da, a543 */
    r[3] = (unsigned char)r[4];
L_056dc: /* 0x027056dc, 5024 */
    r[4] = fumu_load32(c->sp + 0x00000008u);
L_056de: /* 0x027056de, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_056e0: /* 0x027056e0, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_056e2: /* 0x027056e2, 2e39 */
    r[9] = r[3];
L_056e4: /* 0x027056e4, 2249 */
    r[9] = fumu_add(c, r[9], r[4]);
L_056e6: /* 0x027056e6, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_056e8: /* 0x027056e8, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_056ea: /* 0x027056ea, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_056ec: /* 0x027056ec, 2e35 */
    r[5] = r[3];
L_056ee: /* 0x027056ee, 2245 */
    r[5] = fumu_add(c, r[5], r[4]);
L_056f0: /* 0x027056f0, 2e54 */
    r[4] = r[5];
L_056f2: /* 0x027056f2, a544 */
    r[4] = (unsigned char)r[4];
L_056f4: /* 0x027056f4, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_056f6: /* 0x027056f6, 2e26 */
    r[6] = r[2];
L_056f8: /* 0x027056f8, 2e07 */
    r[7] = r[0];
L_056fa: /* 0x027056fa, 5018 */
    r[8] = fumu_load32(c->sp + 0x00000004u);
L_056fc: /* 0x02705700, 1d57 */
    fumu_push(c, 0x02705704u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_049ae(c, 0x027049aeu);
    goto L_05704;
L_05702: /* 0x02705702, a599 */
    r[9] = (unsigned char)r[9];
L_05704: /* 0x02705708, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_0570a: /* 0x0270570e, 1dd4 */
    fumu_push(c, 0x02705712u);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_05712;
L_05710: /* 0x02705710, 6c07 */
    r[7] = 0x00000000u;
L_05712: /* 0x02705716, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_05718: /* 0x0270571c, 30f7 */
    r[7] = fumu_load32(r[15] + 0x027167bcu);
L_0571e: /* 0x02705720, 6c08 */
    r[8] = 0x00004b00u;
L_05722: /* 0x02705726, 1c87 */
    fumu_push(c, 0x02705728u);
    oracle_15634(c, 0x02715634u);
L_05728: /* 0x02705728, 2e14 */
    r[4] = r[1];
L_0572a: /* 0x0270572a, 6014 */
    r[4] = fumu_add(c, r[4], 0x00000001u);
L_0572c: /* 0x0270572c, a541 */
    r[1] = (unsigned char)r[4];
L_0572e: /* 0x0270572e, 6821 */
    fumu_sub(c, r[1], 0x00000002u);
L_05730: /* 0x02705730, 17cf */
    condition = fumu_condition(c, 11);
    r[6] = r[2]; /* delay slot */
    if (condition) { goto L_056ce; }
    goto L_05734;
L_05732: /* 0x02705732, 2e26 */
    r[6] = r[2];
L_05734: /* 0x02705734, 5024 */
    r[4] = fumu_load32(c->sp + 0x00000008u);
L_05736: /* 0x02705736, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_05738: /* 0x02705738, 2449 */
    r[9] = fumu_load8(r[4] + 0x00000000u);
L_0573a: /* 0x0270573a, 6429 */
    r[9] = fumu_sub(c, r[9], 0x00000002u);
L_0573c: /* 0x0270573c, 5034 */
    r[4] = fumu_load32(c->sp + 0x0000000cu);
L_0573e: /* 0x0270573e, 2204 */
    r[4] = fumu_add(c, r[4], r[0]);
L_05740: /* 0x02705740, 2444 */
    r[4] = fumu_load8(r[4] + 0x00000000u);
L_05742: /* 0x02705742, 5c04 */
    fumu_store32(c->sp + 0x00000000u, r[4]);
L_05744: /* 0x02705744, 2e07 */
    r[7] = r[0];
L_05746: /* 0x02705746, 5018 */
    r[8] = fumu_load32(c->sp + 0x00000004u);
L_05748: /* 0x0270574c, 1d31 */
    fumu_push(c, 0x02705750u);
    r[9] = (unsigned char)r[9]; /* delay slot */
    oracle_049ae(c, 0x027049aeu);
    goto L_05750;
L_0574e: /* 0x0270574e, a599 */
    r[9] = (unsigned char)r[9];
L_05750: /* 0x02705754, 30f6 */
    r[6] = fumu_load32(r[15] + 0x02716760u);
L_05756: /* 0x0270575a, 1dae */
    fumu_push(c, 0x0270575eu);
    r[7] = 0x00000000u; /* delay slot */
    oracle_142b6(c, 0x027142b6u);
    goto L_0575e;
L_0575c: /* 0x0270575c, 6c07 */
    r[7] = 0x00000000u;
L_0575e: /* 0x0270575e, 8005 */
    c->sp += 20;
L_05760: /* 0x02705760, 0243 */
    fumu_popn(c, 3);
L_05762: /* 0x02705762, 0640 */
    c->sp += 4;
    return;
    oracle_05764(c, 0x02705764u); return;
}
