#include "game/app/cleanup.h"

void fumu_cleanup_game(const FumuCleanupOps *ops, const FumuCleanupState *state, unsigned char mask)
{
    if (*state->quit)
        return;
    if (ops->phase)
        ops->phase(ops->context, FUMU_CLEAN_NPCS);
    if (mask & FUMU_CLEAN_NPCS)
        for (unsigned int slot = 0; slot < 40; ++slot)
        {
            FumuWord pointer = state->npcs[slot];
            if (ops->visit)
                ops->visit(ops->context, FUMU_CLEAN_NPCS, slot, pointer);
            if (pointer)
                ops->remove_npc(ops->context, (unsigned char)slot);
        }
    if (ops->phase)
        ops->phase(ops->context, FUMU_CLEAN_PARTY);
    if (mask & FUMU_CLEAN_PARTY)
        for (unsigned int slot = 0; slot < 3; ++slot)
        {
            unsigned char identity = state->party[slot].identity;
            if (ops->visit)
                ops->visit(ops->context, FUMU_CLEAN_PARTY, slot, identity);
            if (identity)
                ops->remove_party(ops->context, identity);
        }
    if (ops->phase)
        ops->phase(ops->context, FUMU_CLEAN_RESOURCES);
    if (!(mask & FUMU_CLEAN_RESOURCES))
        return;
    ops->remove_temporary(ops->context);
    /* These buffers and flag buffers are released even when null. Unlike NPC
     * slots, their pointer fields are not cleared afterwards. */
    for (unsigned int i = 0; i < 6; ++i)
        ops->release(ops->context, FUMU_CLEAN_BUFFERS, i, *state->buffers[i]);
    for (unsigned int i = 0; i < 3; ++i)
    {
        FumuWord pointer = *state->sprites[i];
        if (ops->visit)
            ops->visit(ops->context, FUMU_CLEAN_SPRITES, i, pointer);
        if (pointer)
            ops->release(ops->context, FUMU_CLEAN_SPRITES, i, pointer);
    }
    for (unsigned int i = 0; i < 2; ++i)
        ops->release(ops->context, FUMU_CLEAN_FLAGS, i, *state->flags[i]);
    ops->finish(ops->context);
}
