#include "game/combat/presentation.h"
#include "game/combat/animation.h"
#include "game/combat/internal.h"
#include "game/render/internal.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/events.h"
#include "game/ui/internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

static FumuWord comparison_value(FumuInteraction *ui, unsigned char slot, FumuWord values,
                                 unsigned char field)
{
    typedef struct
    {
        unsigned char offset, bytes, current;
    } Field;
    static const Field fields[18] = {{2, 2, 0},  {0, 2, 0},  {8, 2, 1},  {6, 2, 1},  {6, 2, 0},
                                     {4, 2, 0},  {12, 2, 1}, {10, 2, 1}, {8, 2, 0},  {14, 2, 1},
                                     {10, 2, 0}, {16, 2, 1}, {16, 1, 0}, {22, 1, 1}, {17, 1, 0},
                                     {23, 1, 1}, {18, 1, 0}, {24, 1, 1}};
    Field selected = fields[field];
    if (selected.current)
    {
        const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
        values = party[slot].block26;
    }
    return selected.bytes == 2 ? fumu_load16(values + selected.offset)
                               : fumu_load8(values + selected.offset);
}

void fumu_stat_comparison_tail(FumuInteraction *ui, const FumuStatComparisonCursor *initial)
{
    FumuStatComparisonCursor cursor = *initial;
    for (;;)
    {
        fumu_draw_resource_number(ui->graphics, ui->base, cursor.x, cursor.y,
                                  comparison_value(ui, cursor.slot, cursor.values, cursor.field),
                                  1);
        cursor.index = (unsigned char)(cursor.index + 1);
        if (cursor.index > 17)
            break;
        cursor.field = cursor.index;
        cursor.x =
            (unsigned char)(cursor.origin_x + fumu_load8(ui->base + 0x02717c8c + cursor.index));
        cursor.y =
            (unsigned char)(cursor.origin_y + fumu_load8(ui->base + 0x02717ca0 + cursor.index));
    }
    fumu_wait_game_delay(ui, 2, 1);
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
    fumu_wait_game_delay(ui, 3, 1);
}

void fumu_show_stat_comparison(FumuInteraction *ui, unsigned char slot, FumuWord values)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuWord image =
        fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 11, 2, 9, fumu_ui_quit_flag(ui));
    const FumuSpriteHeader *header = FUMU_ADDRESS(image);
    unsigned char x = (unsigned char)((240 - (int)header->width) / 2),
                  y = (unsigned char)((160 - (int)header->height) / 2);
    fumu_draw_resource_frame(ui->graphics, ui->base, &(const FumuResourceImageKey){11, 2, 9}, 0, x,
                             y, 1);
    FumuStatComparisonCursor cursor = {values,
                                       slot,
                                       0,
                                       0,
                                       (unsigned char)(x + fumu_load8(ui->base + 0x02717c8c)),
                                       (unsigned char)(y + fumu_load8(ui->base + 0x02717ca0)),
                                       x,
                                       y};
    fumu_stat_comparison_tail(ui, &cursor);
}

void fumu_show_battle_rewards(FumuInteraction *ui)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    unsigned char *number = ui->workspace + 48, *origin = ui->workspace + 56;
    for (unsigned int kind = 0; kind < 2; ++kind)
    {
        fumu_fill_bytes(ui->text, 0, 40);
        fumu_combat_format_reward(
            ui, FUMU_TOKEN(number),
            (unsigned short)fumu_load16(ui->base + (kind ? 0x027164a6 : 0x027164a4)));
        unsigned char length = (unsigned char)fumu_string_length(number);
        fumu_copy_bytes(ui->text, FUMU_ADDRESS(ui->base + (kind ? 0x02717c64 : 0x02717c58)), 9);
        fumu_append_spaces_byte_length(ui->text, (unsigned char)(5 - length));
        fumu_string_concat(ui->text, number);
        if (kind)
            fumu_copy_bytes(ui->text + 14, FUMU_ADDRESS(ui->base + 0x02717c70), 3);
        fumu_draw_battle_message_border(ui->graphics, ui->base, (unsigned char)kind,
                                        (unsigned char)fumu_string_length(ui->text), origin);
        fumu_draw_text(ui->graphics, origin[0], origin[1], FUMU_TOKEN(ui->text));
    }
    fumu_wait_game_delay(ui, 5, 1);
}

void fumu_draw_party_command_panel(FumuInteraction *ui, unsigned char slot, unsigned char frame)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    unsigned char identity = party[slot].identity;
    fumu_draw_battle_resource(ui->graphics, ui->base, &(const FumuResourceImageKey){11, 2, 1},
                              frame, (unsigned char)fumu_load8(ui->base + 0x02717000),
                              (unsigned char)fumu_load8(ui->base + 0x02717004), 1);
    fumu_draw_battle_resource(ui->graphics, ui->base, &(const FumuResourceImageKey){11, 2, 2}, 0,
                              (unsigned char)fumu_load8(ui->base + 0x02717001),
                              (unsigned char)fumu_load8(ui->base + 0x02717005), 1);
    fumu_draw_battle_resource(
        ui->graphics, ui->base, &(const FumuResourceImageKey){11, 1, identity}, 7,
        (unsigned char)(fumu_load8(ui->base + 0x0271700c) + fumu_load8(ui->base + 0x02717001)),
        (unsigned char)(fumu_load8(ui->base + 0x02717014) + fumu_load8(ui->base + 0x02717005)), 1);
    const FumuCombatStats *stats = FUMU_ADDRESS(party[slot].block26);
    unsigned short values[4] = {stats->hp, stats->hp_max, stats->mp, stats->mp_max};
    for (unsigned int i = 0; i < 4; ++i)
        fumu_draw_battle_layout_number(ui->graphics, ui->base, (unsigned char)i, values[i]);
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
}

void fumu_animate_new_statuses(FumuInteraction *ui, unsigned char slot, unsigned char mask,
                               unsigned char team, unsigned char duration)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuBattleState battle = fumu_battle_state(ui->base);
    unsigned char old, side;
    unsigned char *timers;
    if (team == 1)
    {
        old = ((const FumuCombatStats *)FUMU_ADDRESS(battle.party[slot].block26))->immunity_flags;
        timers = battle.party_timers[slot];
        side = 1;
    }
    else
    {
        old = battle.enemies[slot].metadata[3];
        timers = battle.enemy_timers[slot];
        side = 2;
    }
    for (unsigned int effect = 0; effect <= 6; ++effect)
    {
        unsigned char bit = (unsigned char)fumu_load8(ui->base + 0x02716ff8 + effect);
        if ((bit & mask) && !(bit & old))
        {
            FumuBattlePoint point = fumu_battle_effect_position(&battle, slot, side);
            fumu_render_play_nested_timeline(ui, 1, (unsigned char)(effect + 240), 2,
                                             (unsigned char)(point.x + 40),
                                             (unsigned char)(point.y + 32));
            timers[effect] = duration;
        }
    }
}

FumuWord fumu_show_battle_changes(FumuInteraction *ui, unsigned char sign, FumuWord values,
                                  unsigned char target, unsigned char team,
                                  unsigned char shared_value)
{
    if (*fumu_ui_quit_flag(ui))
        return 255;
    unsigned char mask =
        (unsigned char)fumu_load8(ui->base + (target == 170 ? 0x02717423 : 0x02717420 + target));
    fumu_draw_battle_scene(ui->graphics, ui->base, team == 2 ? 0 : mask, team == 2 ? mask : 0);
    fumu_render_copy_surface(ui, 0);
    fumu_animate_battle_reaction(ui, sign, target, team);
    fumu_render_copy_surface(ui, 0);
    fumu_ui_kill_timer(ui, 1);
    fumu_ui_set_timer(ui, 1, 1);
    unsigned char present = 0;
    for (unsigned int frame = 0; frame <= 5; ++frame)
    {
        if (target == 170)
        {
            for (unsigned int slot = 0; slot < 3; ++slot)
            {
                unsigned short value =
                    (unsigned short)fumu_load16(values + (shared_value ? 0 : 2 * slot));
                if (fumu_draw_battle_change(ui, sign, value, (unsigned char)slot, team,
                                            (unsigned char)(2 * frame)) &&
                    !frame)
                    ++present;
            }
        }
        else
        {
            fumu_draw_battle_change(ui, sign, (unsigned short)fumu_load16(values), target, team,
                                    (unsigned char)(2 * frame));
            present = 1;
        }
        fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
        fumu_wait_game_delay(ui, 5, 1);
        if (*fumu_ui_quit_flag(ui))
            return 255;
        fumu_render_copy_surface(ui, 1);
    }
    fumu_ui_kill_timer(ui, 1);
    fumu_ui_set_timer(ui, 1, 200);
    return present;
}
