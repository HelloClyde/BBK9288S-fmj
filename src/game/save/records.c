#include "game/save/records.h"
#include "game/core/endian.h"

static void copy(unsigned char *out, const unsigned char *in, unsigned int count)
{
    for (unsigned int i = 0; i < count; ++i)
        out[i] = in[i];
}
void fumu_actor_pack(const FumuActorRuntime *actor, FumuSavedActor *saved)
{
    copy(saved->metadata, actor->metadata, 11);
    fumu_write_le32(saved->sprite_offset_le, actor->sprite_offset);
    copy(saved->state, actor->state, 2);
    copy(saved->block12, FUMU_ADDRESS(actor->block12), 12);
    copy(saved->block26, FUMU_ADDRESS(actor->block26), 26);
    copy(saved->block8, FUMU_ADDRESS(actor->block8), 8);
    copy(saved->block100, FUMU_ADDRESS(actor->block100), 100);
}
void fumu_actor_unpack_with_inventory(FumuActorRuntime *actor, const FumuSavedActor *saved,
                                      FumuWord inventory)
{
    copy(actor->metadata, saved->metadata, 11);
    actor->sprite_offset = fumu_read_le32(saved->sprite_offset_le);
    copy(actor->state, saved->state, 2);
    copy(FUMU_ADDRESS(actor->block12), saved->block12, 12);
    copy(FUMU_ADDRESS(actor->block26), saved->block26, 26);
    copy(FUMU_ADDRESS(actor->block8), saved->block8, 8);
    copy(FUMU_ADDRESS(actor->block100), saved->block100, 100);
    actor->inventory = inventory;
}
void fumu_actor_unpack(FumuActorRuntime *actor, const FumuSavedActor *saved)
{
    fumu_actor_unpack_with_inventory(actor, saved, 0x02716500);
}
