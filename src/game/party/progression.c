#include "game/party/progression.h"
#include "game/combat/presentation.h"
#include "game/combat/rules.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/ui/messages.h"
#include "game/world/map.h"
#include "game/world/scene.h"

void fumu_script_teach_ability(FumuInteraction *ui, FumuScriptRuntime *script)
{
    FumuScriptOperands first = fumu_script_read_operands(script, 2);
    unsigned char code = (unsigned char)fumu_script_take(script, 2);
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    unsigned int slot = fumu_find_party_actor(party, first.first);
    if (slot >= 3)
    {
        *fumu_ui_quit_flag(ui) = 7;
        return;
    }
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 24;
    child.text = child.workspace;
    fumu_learn_ability_and_notify(&child, (unsigned char)slot, first.second, code);
}

void fumu_teach_ability_range(FumuInteraction *ui, unsigned char slot, unsigned char previous,
                              unsigned char next)
{
    if (*fumu_ui_quit_flag(ui) || previous == next)
        return;
    FumuActorRuntime *actor = (FumuActorRuntime *)FUMU_ADDRESS(ui->base + 0x027168ec) + slot;
    FumuWord table = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 12, 1,
                                           actor->state[0], fumu_ui_quit_flag(ui));
    FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
    /* Copy still occurs after failed lookup, matching the unchecked original. */
    fumu_copy_bytes(FUMU_ADDRESS(scratch), FUMU_ADDRESS(table), 203);
    if (fumu_load8(scratch + 2) < next)
    {
        *fumu_ui_quit_flag(ui) = 15;
        return;
    }
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 24;
    child.text = child.workspace;
    for (unsigned int index = previous; index < next; ++index)
        fumu_learn_ability_and_notify(&child, slot,
                                      (unsigned char)fumu_load8(scratch + 3 + 2 * index),
                                      (unsigned char)fumu_load8(scratch + 4 + 2 * index));
    actor->metadata[9] = next;
}

void fumu_resolve_level_up(FumuInteraction *ui, unsigned char slot)
{
    FumuBattleState battle = fumu_battle_state(ui->base);
    FumuActorRuntime *actor = battle.party + slot;
    fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 12, 2, actor->identity,
                          fumu_ui_quit_flag(ui));
    /* Missing growth data, including an error already set on entry, is cleared. */
    if (*fumu_ui_quit_flag(ui))
    {
        *fumu_ui_quit_flag(ui) = 0;
        return;
    }
    if (!((const FumuCombatStats *)FUMU_ADDRESS(actor->block26))->next_level_experience)
        return;
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 36;
    child.text = child.workspace;
    fumu_show_level_message(&child, slot);
    FumuStatSnapshot *previous = (FumuStatSnapshot *)(void *)ui->workspace;
    unsigned char next = (unsigned char)fumu_apply_level_progress(&battle, slot, previous);
    fumu_show_stat_comparison(&child, slot, FUMU_TOKEN(previous));
    if (previous->ability_count < next)
    {
        child.workspace = ui->workspace - 24;
        child.text = child.workspace;
        fumu_teach_ability_range(&child, slot, previous->ability_count, next);
    }
}

void fumu_set_actor_level(FumuInteraction *ui, unsigned char identity, unsigned char level)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    unsigned int slot = fumu_find_party_actor(FUMU_ADDRESS(ui->base + 0x027168ec), identity);
    FumuWord definition = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 12, 2, identity,
                                                fumu_ui_quit_flag(ui));
    FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
    fumu_copy_bytes(FUMU_ADDRESS(scratch), FUMU_ADDRESS(definition), 1500);
    unsigned char maximum = (unsigned char)fumu_load8(scratch + 2);
    if (level > maximum)
        level = maximum;
    unsigned short offset = (unsigned short)((unsigned short)(level - 2) * 20u);
    FumuActorRuntime *actor = (FumuActorRuntime *)FUMU_ADDRESS(ui->base + 0x027168ec) + slot;
    FumuCombatStats *stats = FUMU_ADDRESS(actor->block26);
    stats->experience = (unsigned short)(fumu_load16(scratch + offset + 18) + 5);
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 32;
    child.text = child.workspace;
    fumu_resolve_level_up(&child, (unsigned char)slot);
}

void fumu_script_set_actor_level(FumuInteraction *ui, FumuScriptRuntime *script)
{
    FumuScriptOperands operand = fumu_script_read_operands(script, 2);
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 12;
    child.text = child.workspace;
    fumu_set_actor_level(&child, operand.first, operand.second);
}

void fumu_learn_ability_and_notify(FumuInteraction *ui, unsigned char slot, unsigned char kind,
                                   unsigned char code)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    FumuActorRuntime *actor = party + slot;
    FumuWord destination = actor->block100 + 2 * actor->state[1];
    fumu_store8(destination, kind);
    fumu_store8(destination + 1, code);
    actor->state[1] = (unsigned char)(actor->state[1] + 1);
    FumuWord ability = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 4, kind, code,
                                             fumu_ui_quit_flag(ui));
    fumu_copy_bytes(ui->text, FUMU_ADDRESS(ability + 6), 12);
    fumu_show_two_line_panel(ui, actor->block12, FUMU_TOKEN(ui->text));
}
