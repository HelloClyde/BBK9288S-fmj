#include "compat/9288t/runtime.h"
#include "game/app/cleanup.h"
#include "generated/9288t/functions.h"

typedef struct
{
    FumuContext *cpu;
    unsigned char mask;
} CleanupBridge;
static void cleanup_phase(void *context, FumuCleanupGroup group)
{
    CleanupBridge *b = context;
    FumuContext *c = b->cpu;
    if (group == FUMU_CLEAN_PARTY && (b->mask & 1))
    {
        c->r[0] = 40;
        fumu_sub(c, 40, 39);
    }
    if (group == FUMU_CLEAN_RESOURCES && (b->mask & 2))
    {
        c->r[0] = 3;
        fumu_sub(c, 3, 2);
    }
    fumu_nz(c, b->mask & group);
    c->r[4] = group == FUMU_CLEAN_RESOURCES ? b->mask & 4 : b->mask;
}
static void cleanup_visit(void *context, FumuCleanupGroup group, unsigned int slot, FumuWord value)
{
    CleanupBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[0] = slot;
    c->r[5] = c->r[15] + (group == FUMU_CLEAN_NPCS    ? 0x02716964
                          : group == FUMU_CLEAN_PARTY ? 0x027168ec
                                                      : 0x0271640c);
    if (group != FUMU_CLEAN_NPCS)
        c->r[6] = value;
    fumu_sub(c, value, 0);
    c->r[4] = slot;
}
static void cleanup_npc(void *context, unsigned char slot)
{
    CleanupBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = slot;
    fumu_push(c, 0x0270c200);
    fumu_recovered_actor(c, 0x02705acc);
    c->r[4] = c->r[0];
}
static void cleanup_party(void *context, unsigned char identity)
{
    CleanupBridge *b = context;
    FumuContext *c = b->cpu;
    c->r[6] = identity;
    fumu_push(c, 0x0270c238);
    fumu_recovered_actor(c, 0x027059da);
    c->r[4] = c->r[0];
}
static void cleanup_temporary(void *context)
{
    CleanupBridge *b = context;
    fumu_push(b->cpu, 0x0270c252);
    fumu_recovered_filesystem(b->cpu, 0x0270ceae);
}
static void cleanup_release(void *context, FumuCleanupGroup group, unsigned int index,
                            FumuWord pointer)
{
    static const FumuWord buffer_returns[] = {0x0270c25e, 0x0270c278, 0x0270c292,
                                              0x0270c2ac, 0x0270c2c6, 0x0270c2e0};
    CleanupBridge *b = context;
    FumuContext *c = b->cpu;
    if (group == FUMU_CLEAN_FLAGS && !index)
    {
        c->r[0] = 3;
        fumu_sub(c, 3, 2);
        c->r[4] = 3;
    }
    c->r[6] = pointer;
    fumu_push(c, group == FUMU_CLEAN_BUFFERS   ? buffer_returns[index]
                 : group == FUMU_CLEAN_SPRITES ? 0x0270c30e
                 : index                       ? 0x0270c350
                                               : 0x0270c336);
    fumu_recovered_actor(c, 0x02713656);
    c->r[4] = (unsigned char)c->r[4];
    fumu_sub(c, c->r[4], 0);
    c->r[4] = group == FUMU_CLEAN_SPRITES ? index : 1;
    if (group == FUMU_CLEAN_BUFFERS && index == 5)
        c->r[0] = 0;
}
static void cleanup_finish(void *context)
{
    CleanupBridge *b = context;
    FumuContext *c = b->cpu;
    FumuWord base = c->r[15];
    c->r[4] = fumu_load32(fumu_load32(base + 0x02716384) + 0x1b0);
    c->r[6] = fumu_load32(base + 0x02716d74);
    c->r[7] = 1;
    fumu_push(c, 0x0270c372);
    fumu_indirect_call(c, c->r[4] & 0x0ffffffeu); /* KillTimer(window,1) */
    c->r[4] = fumu_load32(fumu_load32(base + 0x02716384) + 0x30c);
    c->r[6] = fumu_load32(base + 0x02716d78);
    fumu_push(c, 0x0270c384);
    fumu_indirect_call(c, c->r[4] & 0x0ffffffeu); /* ReleaseDC(dc) */
    /* These three original hooks currently contain only a return instruction.
     * Keep their call frames; their wider interface meanings remain unproven. */
    fumu_push(c, 0x0270c38a);
    fumu_13c00(c, 0x02713c00);
    c->r[6] = fumu_load8(base + 0x027164fc);
    fumu_push(c, 0x0270c396);
    fumu_13c06(c, 0x02713c06);
    c->r[6] = fumu_load16(base + 0x0271675a);
    fumu_push(c, 0x0270c3a2);
    fumu_13c08(c, 0x02713c08);
}
void fumu_recovered_lifecycle(FumuContext *c, FumuWord entry)
{
    if (entry == 0x0270ac78)
    {
        fumu_store8(c->r[15] + 0x0271675c, 253);
        c->r[4] = 253;
        c->sp += 4;
        return;
    }
    if (entry != 0x0270c1ca)
    {
        fumu_fault(entry);
        return;
    }
    FumuWord base = c->r[15];
    unsigned char mask = (unsigned char)c->r[6];
    FumuCleanupState state = {.quit = FUMU_ADDRESS(base + 0x0271675c),
                              .npcs = FUMU_ADDRESS(base + 0x02716964),
                              .party = FUMU_ADDRESS(base + 0x027168ec)};
    static const FumuWord buffers[] = {0x02716760, 0x027167c0, 0x027167bc,
                                       0x027167c4, 0x027167c8, 0x027167cc};
    for (unsigned int i = 0; i < 6; ++i)
        state.buffers[i] = FUMU_ADDRESS(base + buffers[i]);
    for (unsigned int i = 0; i < 3; ++i)
        state.sprites[i] = FUMU_ADDRESS(base + 0x0271640c + 56 * i);
    state.flags[0] = FUMU_ADDRESS(base + 0x02716b54);
    state.flags[1] = FUMU_ADDRESS(base + 0x02716b58);
    CleanupBridge bridge = {c, mask};
    FumuCleanupOps ops = {&bridge,       cleanup_phase,     cleanup_visit,   cleanup_npc,
                          cleanup_party, cleanup_temporary, cleanup_release, cleanup_finish};
    fumu_pushn(c, 1);
    c->r[1] = mask;
    c->r[6] = *state.quit;
    c->r[4] = mask;
    fumu_sub(c, *state.quit, 0);
    fumu_cleanup_game(&ops, &state, mask);
    fumu_popn(c, 1);
    c->sp += 4;
}
