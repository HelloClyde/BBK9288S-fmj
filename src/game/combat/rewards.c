#include "game/combat/rewards.h"
#include "game/combat/internal.h"
#include "game/combat/presentation.h"
#include "game/party/progression.h"
#include "game/runtime/format.h"
#include "game/runtime/integer.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/ui/messages.h"
#include "game/world/map.h"
#include "game/world/scene.h"

void fumu_finish_battle_victory(FumuInteraction *ui)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    fumu_draw_battle_scene(ui->graphics, ui->base, 0, 0);
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
    unsigned short recovery =
        (unsigned short)((unsigned short)fumu_random_next(FUMU_ADDRESS(ui->base + 0x02716350)) %
                             10 +
                         15);
    fumu_store32(FUMU_TOKEN(ui->workspace), recovery);
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 80;
    child.text = child.workspace + 8;
    fumu_show_battle_rewards(&child);
    child.workspace = ui->workspace - 84;
    child.text = child.workspace + 8;
    fumu_present_battle_loot(&child);
    FumuWord money = ui->base + 0x02716b30;
    fumu_store32(money, fumu_load32(money) + fumu_load16(ui->base + 0x027164a6));
    FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    for (unsigned char slot = 0; slot < 3; ++slot)
    {
        if (!party[slot].identity)
            continue;
        FumuCombatStats *stats = FUMU_ADDRESS(party[slot].block26);
        if (!stats->hp)
        {
            stats->hp = 1;
            continue;
        }
        FumuWord rate = fumu_load32(FUMU_TOKEN(ui->workspace));
        unsigned short hp =
            (unsigned short)fumu_signed_quotient((stats->hp_max - (FumuWord)stats->hp) * rate, 100);
        unsigned short mp =
            (unsigned short)fumu_signed_quotient((stats->mp_max - (FumuWord)stats->mp) * rate, 100);
        stats->hp = (unsigned short)(stats->hp + hp);
        stats->mp = (unsigned short)(stats->mp + mp);
        fumu_clamp_combat_stats(stats, 1);
        stats->experience =
            (unsigned short)(stats->experience + fumu_load16(ui->base + 0x027164a4));
        if (stats->experience > stats->next_level_experience)
        {
            child.workspace = ui->workspace - 32;
            child.text = child.workspace;
            fumu_resolve_level_up(&child, slot);
        }
    }
}

void fumu_present_battle_loot(FumuInteraction *ui)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    for (unsigned int slot = 0; slot <= 9; ++slot)
    {
        const FumuInventoryEntry *loot = FUMU_ADDRESS(ui->base + 0x02716480 + 3 * slot);
        if (!loot->kind)
            continue;
        FumuInventoryEntry item = *loot;
        FumuWord record = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 6, item.kind,
                                                item.code, fumu_ui_quit_flag(ui));
        if (*fumu_ui_quit_flag(ui))
            return;
        FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
        fumu_copy_bytes(FUMU_ADDRESS(scratch), FUMU_ADDRESS(record), 134);
        fumu_fill_bytes(ui->text, 0, 40);
        fumu_copy_bytes(ui->text, FUMU_ADDRESS(ui->base + 0x02717c74), 5);
        unsigned char length = (unsigned char)fumu_string_length(FUMU_ADDRESS(scratch + 6));
        fumu_copy_bytes(ui->text + 5, FUMU_ADDRESS(scratch + 6), length);
        fumu_copy_bytes(ui->text + 5 + length, FUMU_ADDRESS(ui->base + 0x02717c7c), 2);
        fumu_combat_format_reward(ui, FUMU_TOKEN(ui->workspace + 48), item.quantity);
        fumu_string_concat(ui->text, ui->workspace + 48);
        FumuInteraction child = *ui;
        child.workspace = ui->workspace - 28;
        fumu_show_and_grant_item(&child, FUMU_TOKEN(ui->text), &item);
        if (*fumu_ui_quit_flag(ui))
            return;
    }
}

void fumu_attempt_steal(FumuInteraction *ui, unsigned char slot)
{
    const FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * slot));
    unsigned char target = action->target;
    FumuEnemyRuntime *enemy = (FumuEnemyRuntime *)FUMU_ADDRESS(ui->base + 0x027163d8) + target;
    if (!enemy->stats.steal_quantity)
        return;
    unsigned int roll = fumu_random_next(FUMU_ADDRESS(ui->base + 0x02716350));
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    unsigned char own = ((const FumuCombatStats *)FUMU_ADDRESS(party[slot].block26))->luck,
                  other = enemy->stats.luck;
    unsigned char own_roll = (unsigned char)((own ? roll % own : roll) + 1);
    unsigned char other_roll = (unsigned char)(other ? roll % other : roll);
    unsigned char chance = (unsigned char)(roll % (own > other ? 3 : 2));
    if (own_roll <= other_roll || !chance)
        return;
    --enemy->stats.steal_quantity;
    FumuInventoryEntry item = {enemy->stats.steal_kind, enemy->stats.steal_code, 1};
    FumuWord record = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 6, item.kind,
                                            item.code, fumu_ui_quit_flag(ui));
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
    fumu_copy_bytes(FUMU_ADDRESS(scratch), FUMU_ADDRESS(record), 134);
    fumu_fill_bytes(ui->text, 0, 40);
    fumu_copy_bytes(ui->text, FUMU_ADDRESS(ui->base + 0x02717d04), 5);
    fumu_copy_bytes(ui->text + 5, FUMU_ADDRESS(scratch + 6),
                    (unsigned char)fumu_string_length(FUMU_ADDRESS(scratch + 6)));
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 28;
    fumu_show_and_grant_item(&child, FUMU_TOKEN(ui->text), &item);
}

void fumu_steal_action(FumuInteraction *ui, unsigned char slot)
{
    const FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * slot));
    if (action->subtype == 1)
        fumu_attempt_steal(ui, slot);
}
