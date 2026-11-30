#include "game/combat/internal.h"
#include "game/combat/status.h"
#include "game/runtime/format.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"

void fumu_combat_format_reward(FumuInteraction *ui, FumuWord output, unsigned short value)
{
    FumuWord scratch = FUMU_TOKEN(ui->workspace) - 512;
    fumu_store32(scratch + 252, value);
    FumuWord count = fumu_format_output('M', output, ui->base + 0x02717c54, scratch + 252, ui->base,
                                        FUMU_ADDRESS(scratch), FUMU_ADDRESS(scratch + 128));
    fumu_store8(output + ((int)count > 0 ? count : 0), 0);
}

FumuInteraction fumu_combat_child(FumuInteraction *ui, unsigned int frame_bytes)
{
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - frame_bytes;
    child.text = child.workspace;
    return child;
}

void fumu_combat_release_resource(void *context, FumuWord pointer)
{
    const FumuGraphicsHeap *heap = context;
    heap->release(heap->context, pointer);
}

void fumu_combat_settle_targets(FumuInteraction *ui, FumuBattleState *battle, unsigned char target)
{
    FumuActorDeallocator heap = {(void *)ui->heap, fumu_combat_release_resource, 0};
    fumu_battle_settle_targets(battle, target, &heap);
}

FumuWord fumu_combat_show_amount(FumuInteraction *ui, unsigned char sign, FumuWord values,
                                 unsigned char target, unsigned char team)
{
    fumu_store32(FUMU_TOKEN(ui->workspace), 1);
    FumuInteraction child = fumu_combat_child(ui, 8);
    return fumu_show_battle_change_call(&child, sign, values, target, team, 1);
}

const FumuBattleAction *fumu_combat_actor_action(FumuInteraction *ui, unsigned char actor)
{
    return FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * actor));
}
