#include "game/combat/commands.h"
#include "game/combat/presentation.h"
#include "game/combat/rules.h"
#include "game/inventory/equipment.h"
#include "game/inventory/menu.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/abilities.h"
#include "game/ui/events.h"
#include "game/ui/internal.h"
#include "game/ui/layouts.h"
#include "game/world/map.h"
#include "game/world/scene.h"

typedef struct
{
    FumuWord arguments[3];
    unsigned char kinds[4], labels[16], first, filtered_first, reserved34[2];
    FumuWord actor, selected, team, action_offset, second_action_offset;
} FumuBattleItemMenuWorkspace;

_Static_assert(sizeof(FumuBattleItemMenuWorkspace) == 56 &&
                   offsetof(FumuBattleItemMenuWorkspace, actor) == 36,
               "battle item menu frame");

typedef struct
{
    FumuWord arguments[3];
    unsigned char labels[24], first, reserved37[3];
} FumuBattleOtherMenuWorkspace;

_Static_assert(sizeof(FumuBattleOtherMenuWorkspace) == 40, "battle other menu frame");

FumuWord fumu_choose_battle_item_action(FumuInteraction *ui, unsigned char actor)
{
    FumuBattleItemMenuWorkspace *ws = (void *)ui->workspace;
    ws->actor = actor;
    if (!fumu_load8(ui->base + 0x02716b36))
        return 0;
    ws->selected = 0;
    ws->first = 0;
    fumu_copy_bytes(ws->labels, FUMU_ADDRESS(ui->base + 0x02716fdc), 14);
    ws->action_offset = ws->second_action_offset = 4 * actor;
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    for (;;)
    {
        FumuTextList list = {FUMU_TOKEN(ws->labels), 30, 15, 4, 3, (unsigned char)ws->selected};
        ws->selected = (unsigned char)ui->choose_list(ui->context, &list, &ws->first,
                                                      FUMU_TOKEN(ui->workspace));
        FumuWord action_slot = ui->base + 0x027163c8 + 4 * ws->actor;
        if (ws->selected == 255)
        {
            fumu_store8(fumu_load32(action_slot), 0);
            return 0;
        }
        if (!ws->selected)
        {
            FumuInteraction child = *ui;
            child.workspace = ui->workspace - 152;
            fumu_equip_from_inventory(&child);
            return 0;
        }
        unsigned char kind_count;
        if (ws->selected == 1)
        {
            ws->kinds[0] = 8;
            kind_count = 1;
            if (fumu_load8(ui->base + 0x027164f6))
            {
                ws->kinds[1] = 7;
                kind_count = 2;
            }
            fumu_store8(fumu_load32(ui->base + 0x027163c8 + ws->action_offset), 9);
            ws->team = 2;
        }
        else
        {
            ws->kinds[0] = 9;
            ws->kinds[1] = 10;
            ws->kinds[2] = 11;
            ws->kinds[3] = 12;
            kind_count = 4;
            fumu_store8(fumu_load32(ui->base + 0x027163c8 + ws->second_action_offset), 8);
            ws->team = 1;
        }
        ws->filtered_first = 0;
        const FumuInventoryEntry *items = FUMU_ADDRESS(party[ws->actor].inventory);
        fumu_clear_graphics_screen(ui->graphics);
        FumuInteraction child = *ui;
        child.workspace = ui->workspace - 48;
        unsigned char selected = (unsigned char)fumu_select_filtered_item(
            &child, items, (unsigned char)fumu_load8(ui->base + 0x02716b36), ws->kinds, kind_count,
            0, &ws->filtered_first);
        if (selected == 255)
        {
            fumu_store8(fumu_load32(action_slot), 0);
            return 0;
        }
        FumuWord definition =
            fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 6, items[selected].kind,
                                  items[selected].code, fumu_ui_quit_flag(ui));
        if (*fumu_ui_quit_flag(ui))
            return 255;
        fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(ui->base + 0x027167cc)), FUMU_ADDRESS(definition),
                        134);
        FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
        FumuBattleItemAction *action = FUMU_ADDRESS(fumu_load32(action_slot));
        action->action.item_kind = (unsigned char)fumu_load8(scratch);
        action->action.item_code = (unsigned char)fumu_load8(scratch + 1);
        action->status_duration = (unsigned char)fumu_load8(scratch + 4);
        fumu_copy_bytes(action->item_name, FUMU_ADDRESS(scratch + 6), 12);
        fumu_copy_bytes(action->item_effects, FUMU_ADDRESS(scratch + 22), 8);
        FumuWord target =
            action->item_effects[6] > 15
                ? 170
                : ui->choose_target(ui->context, (unsigned char)ws->team, (unsigned char)ws->actor,
                                    2, FUMU_TOKEN(ui->workspace));
        action = FUMU_ADDRESS(fumu_load32(action_slot));
        action->action.target = (unsigned char)target;
        if (action->action.target != 255)
            return 1;
    }
}

FumuWord fumu_choose_battle_other_command(FumuInteraction *ui, unsigned char actor)
{
    if (*fumu_ui_quit_flag(ui))
        return 255;
    FumuBattleOtherMenuWorkspace *ws = (void *)ui->workspace;
    ws->first = 0;
    fumu_copy_bytes(ws->labels, FUMU_ADDRESS(ui->base + 0x02716fb0), 22);
    fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(ui->base + 0x027167bc)),
                    FUMU_ADDRESS(fumu_load32(ui->base + 0x02716760)), 19200);
    FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    unsigned char selected = 0;
    while (!*fumu_ui_quit_flag(ui))
    {
        FumuTextList list = {FUMU_TOKEN(ws->labels), 10, 5, 4, 5, selected};
        selected = (unsigned char)ui->choose_list(ui->context, &list, &ws->first,
                                                  FUMU_TOKEN(ui->workspace));
        if (selected > 4)
            return 255;
        if (!selected)
        {
            fumu_store8(ui->base + 0x027164e7, 0);
            for (unsigned int slot = 0; slot < 3; ++slot)
                if (party[slot].identity)
                {
                    FumuBattleAction *action =
                        FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * slot));
                    action->kind = 6;
                    const FumuCombatStats *stats = FUMU_ADDRESS(party[slot].block26);
                    action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * slot));
                    action->target = stats->inflicted_status_mask & 16 ? 170 : 0;
                }
            return 0;
        }
        if (selected == 2)
        {
            FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * actor));
            action->kind = 5;
            action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * actor));
            action->unknown2[0] = 8;
            return 0;
        }
        if (selected == 3)
        {
            for (unsigned int slot = actor; slot < 3; ++slot)
                if (party[slot].identity)
                    fumu_store8(fumu_load32(ui->base + 0x027163c8 + 4 * slot), 7);
            return 0;
        }
        FumuInteraction child = *ui;
        if (selected == 1)
        {
            child.workspace = ui->workspace - 76;
            if ((unsigned char)fumu_choose_battle_item_action(&child, actor))
                return 0;
        }
        else
        {
            child.workspace = ui->workspace - 20;
            child.event = (void *)child.workspace;
            child.selection = child.workspace + 12;
            fumu_view_battle_actor(&child, actor);
        }
        fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x027167bc), 0);
    }
    return *fumu_ui_quit_flag(ui);
}

void fumu_choose_party_commands(FumuInteraction *ui)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    if (!fumu_load8(ui->base + 0x027164e7) && fumu_load8(fumu_load32(ui->base + 0x027163c8)) == 6)
        return;
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    unsigned char actor = 0;
    while (actor <= 2)
    {
        if (!party[actor].identity)
        {
            ++actor;
            continue;
        }
        unsigned char command =
            (unsigned char)ui->choose_command(ui->context, actor, FUMU_TOKEN(ui->workspace));
        if (command > 6)
            return;
        FumuInteraction child = *ui;
        FumuWord result;
        switch (command)
        {
        case 0:
            child.workspace = ui->workspace - 8;
            result = fumu_choose_physical_target(&child, actor);
            if (!(unsigned char)result)
                ++actor;
            break;
        case 1:
            child.workspace = ui->workspace - 44;
            result = fumu_choose_party_spell(&child, actor);
            if (!(unsigned char)result)
                ++actor;
            break;
        case 2:
            child.workspace = ui->workspace - 52;
            result = fumu_choose_battle_other_command(&child, actor);
            if (!(unsigned char)result)
            {
                unsigned char kind =
                    (unsigned char)fumu_load8(fumu_load32(ui->base + 0x027163c8 + 4 * actor));
                if ((FumuWord)(kind - 6u) <= 1)
                    return;
                ++actor;
            }
            break;
        case 3:
            child.workspace = ui->workspace - 20;
            result = fumu_choose_combined_action(&child, actor);
            if (!(unsigned char)result)
                return;
            break;
        case 4:
            return;
        case 5:
        {
            FumuBattleState battle = fumu_battle_state(ui->base);
            actor = (unsigned char)fumu_battle_previous_command_slot(&battle, actor);
            break;
        }
        case 6:
            ++actor;
            break;
        }
    }
}

FumuWord fumu_choose_combined_action(FumuInteraction *ui, unsigned char slot)
{
    if (*fumu_ui_quit_flag(ui))
        return 255;
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    const FumuCombatStats *stats = FUMU_ADDRESS(party[slot].block26);
    unsigned char special = stats->combined_ability_code;
    FumuWord action_slot = ui->base + 0x027163c8 + 4 * slot;
    if (special)
    {
        FumuWord definition = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 4, 1,
                                                    special, fumu_ui_quit_flag(ui));
        if (*fumu_ui_quit_flag(ui))
            return 255;
        fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(ui->base + 0x027167cc)), FUMU_ADDRESS(definition),
                        128);
        FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(action_slot));
        action->kind = 4;
        action = FUMU_ADDRESS(fumu_load32(action_slot));
        action->ability_kind = 1;
        action = FUMU_ADDRESS(fumu_load32(action_slot));
        action->subtype = special;
        for (unsigned int i = 0; i < 6; ++i)
            fumu_store8(fumu_load32(action_slot) + 4 + i, fumu_load8(definition + i));
        /* The EXE loads bytes as addresses here, unlike the ordinary spell
         * chooser. Keep these low-memory copies for behavioral equivalence. */
        fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(action_slot) + 10),
                        FUMU_ADDRESS(fumu_load8(definition + 6)), 12);
        fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(action_slot) + 22),
                        FUMU_ADDRESS(fumu_load8(definition + 18)), 8);
        action = FUMU_ADDRESS(fumu_load32(action_slot));
        if (action->target_mode < 0)
            action->target = 170;
        else
        {
            unsigned char team = action->ability_kind == 1 || action->ability_kind == 5 ? 2 : 1;
            FumuWord target =
                ui->choose_target(ui->context, team, slot, 1, FUMU_TOKEN(ui->workspace));
            action = FUMU_ADDRESS(fumu_load32(action_slot));
            action->target = (unsigned char)target;
            if (action->target == 255)
                return 255;
        }
    }
    else
    {
        FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(action_slot));
        action->kind = 3;
        if (stats->inflicted_status_mask & 16)
            action->target = 170;
        else
        {
            FumuWord target = ui->choose_target(ui->context, 2, slot, 3, FUMU_TOKEN(ui->workspace));
            action = FUMU_ADDRESS(fumu_load32(action_slot));
            action->target = (unsigned char)target;
            if (action->target == 255)
                return 255;
        }
    }
    for (unsigned int other = 0; other < 3; ++other)
        if (other != slot)
            ((FumuBattleAction *)FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * other)))
                ->kind = 170;
    return 0;
}

FumuWord fumu_choose_physical_target(FumuInteraction *ui, unsigned char slot)
{
    if (*fumu_ui_quit_flag(ui))
        return 255;
    FumuWord action_slot = ui->base + 0x027163c8 + 4 * slot;
    FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(action_slot));
    action->kind = 1;
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    const FumuCombatStats *stats = FUMU_ADDRESS(party[slot].block26);
    if (stats->inflicted_status_mask & 16)
    {
        action = FUMU_ADDRESS(fumu_load32(action_slot));
        action->target = 170;
        return 0;
    }
    FumuWord target = ui->choose_target(ui->context, 2, slot, 0, FUMU_TOKEN(ui->workspace));
    action = FUMU_ADDRESS(fumu_load32(action_slot));
    action->target = (unsigned char)target;
    return action->target == 255 ? 255 : 0;
}

static FumuGraphicsRect marker_rectangle(FumuWord x, FumuWord y)
{
    return (FumuGraphicsRect){(unsigned short)x, (unsigned short)y, (unsigned short)(x + 15),
                              (unsigned short)(y + 15)};
}

FumuWord fumu_continue_battle_command(FumuInteraction *ui, FumuCommandMenuPhase phase,
                                      const FumuCommandMenuCursor *initial)
{
    FumuCommandMenuCursor menu = *initial;
    for (;;)
    {
        switch (phase)
        {
        case FUMU_COMMAND_ATTACK:
            menu.selection = 0;
            break;
        case FUMU_COMMAND_ITEM:
            menu.selection = 2;
            break;
        case FUMU_COMMAND_MAGIC:
            if (fumu_load8(ui->base + 0x027164b5 + 7 * menu.actor) == 255)
                menu.selection = 1;
            break;
        case FUMU_COMMAND_ALLY:
            if (fumu_load8(ui->base + 0x027164f4) > 1)
                menu.selection = 3;
            break;
        case FUMU_COMMAND_ESCAPE:
            if (fumu_load8(fumu_load32(ui->base + 0x027163c8)) == 6)
                fumu_store8(ui->base + 0x027164e7, 0);
            return 4;
        case FUMU_COMMAND_BACK:
            return 5;
        case FUMU_COMMAND_CONFIRM:
            return menu.selection;
        case FUMU_COMMAND_RESUME:
            break;
        }
        if (phase != FUMU_COMMAND_RESUME)
        {
            fumu_draw_party_command_panel(ui, (unsigned char)menu.actor,
                                          (unsigned char)menu.selection);
            fumu_draw_battle_marker(
                ui->graphics, ui->base, (unsigned char)menu.x, (unsigned char)menu.y,
                phase == FUMU_COMMAND_ATTACK ? (unsigned char)menu.selection : 0);
        }
        phase = FUMU_COMMAND_RESUME;
        if (*fumu_ui_quit_flag(ui) || fumu_load8(ui->base + 0x027164f5))
            return 255;
        if (!fumu_ui_poll_event(ui, 0))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            return 254;
        }
        if (ui->event->message == FUMU_EVENT_KEY)
        {
            short key = ui->event->key;
            if (key == 103)
                phase = FUMU_COMMAND_ATTACK;
            else if (key == 108)
                phase = FUMU_COMMAND_ITEM;
            else if (key == 105)
                phase = FUMU_COMMAND_MAGIC;
            else if (key == 106)
                phase = FUMU_COMMAND_ALLY;
            else if (key == 19 || key == 82 || key == 114)
                phase = FUMU_COMMAND_ESCAPE;
            else if (key == 1)
                phase = FUMU_COMMAND_BACK;
            else if (key == 28)
                phase = FUMU_COMMAND_CONFIRM;
        }
        else if (ui->event->message == FUMU_EVENT_TIMER)
        {
            menu.blink = menu.blink ? 0 : 1;
            fumu_restore_graphics_box(ui->graphics, marker_rectangle(menu.x, menu.y), menu.backing,
                                      0);
            fumu_draw_battle_marker(ui->graphics, ui->base, (unsigned char)menu.x,
                                    (unsigned char)menu.y, menu.blink ? 0 : 1);
        }
    }
}

FumuWord fumu_select_battle_command(FumuInteraction *ui, unsigned char actor)
{
    if (*fumu_ui_quit_flag(ui))
        return 255;
    fumu_fill_bytes(ui->workspace + 16, 0, 4);
    FumuBattleState battle = fumu_battle_state(ui->base);
    if (!battle.party[actor].identity ||
        !((const FumuCombatStats *)FUMU_ADDRESS(battle.party[actor].block26))->hp ||
        battle.party_timers[actor][4] != 255 || battle.party_timers[actor][6] != 255)
        return 6;
    FumuCommandMenuCursor menu = {actor,
                                  (unsigned char)(fumu_load8(ui->base + 0x02717048 + actor) + 5),
                                  (unsigned char)(fumu_load8(ui->base + 0x0271704c + actor) - 7),
                                  0,
                                  0,
                                  fumu_load32(ui->base + 0x027167c4) + 256};
    fumu_draw_battle_scene(ui->graphics, ui->base, 0, 0);
    fumu_draw_party_command_panel(ui, actor, 0);
    fumu_save_graphics_box(ui->graphics, marker_rectangle(menu.x, menu.y), menu.backing);
    fumu_draw_battle_marker(ui->graphics, ui->base, (unsigned char)menu.x, (unsigned char)menu.y,
                            0);
    return fumu_continue_battle_command(ui, FUMU_COMMAND_RESUME, &menu);
}

static void battle_target_anchor(FumuInteraction *ui, unsigned char team, unsigned char slot,
                                 unsigned char *x, unsigned char *y)
{
    FumuWord table = ui->base + (team == 2 ? 0x02717050 : 0x02717048);
    *x = (unsigned char)(fumu_load8(table + slot) + (team == 2 ? 4 : 5));
    *y = (unsigned char)(fumu_load8(table + 4 + slot) - (team == 2 ? 11 : 7));
}

FumuWord fumu_select_battle_target(FumuInteraction *ui, unsigned char team, unsigned char actor,
                                   unsigned char display)
{
    if (*fumu_ui_quit_flag(ui))
        return 255;
    FumuBattleState battle = fumu_battle_state(ui->base);
    unsigned char *selected = ui->workspace + 20;
    unsigned char direction = 0, x, y, actor_x, actor_y;
    unsigned int blink = 1;
    *selected = team == 2 ? 0 : actor;
    unsigned int count = team == 2 ? fumu_battle_choose_enemy(&battle, 0, selected)
                                   : fumu_battle_choose_party_any(&battle, 0, selected);
    if (count == 1)
        return *selected;
    battle_target_anchor(ui, team, *selected, &x, &y);
    battle_target_anchor(ui, 1, actor, &actor_x, &actor_y);
    FumuWord actor_backing = fumu_load32(ui->base + 0x027167c4) + 256,
             target_backing = actor_backing + 256;
    fumu_draw_party_command_panel(ui, actor, display);
    fumu_save_graphics_box(ui->graphics, marker_rectangle(actor_x, actor_y), actor_backing);
    fumu_save_graphics_box(ui->graphics, marker_rectangle(x, y), target_backing);
    fumu_draw_battle_marker(ui->graphics, ui->base, actor_x, actor_y, 0);
    while (!*fumu_ui_quit_flag(ui))
    {
        if (!fumu_ui_poll_event(ui, 0))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            return 254;
        }
        if (ui->event->message == FUMU_EVENT_KEY)
        {
            short key = ui->event->key;
            if (key == 28)
                return *selected;
            if (key == 1)
                return 255;
            if (key == 105)
                direction = '-';
            else if (key == 106)
                direction = '+';
            if (team == 1)
                fumu_battle_choose_party_any(&battle, direction, selected);
            else
                fumu_battle_choose_enemy(&battle, direction, selected);
            battle_target_anchor(ui, team == 1 ? 1 : 2, *selected, &x, &y);
            fumu_draw_party_command_panel(ui, team == 1 ? *selected : actor, display);
            fumu_save_graphics_box(ui->graphics, marker_rectangle(x, y), target_backing);
            fumu_draw_battle_marker(ui->graphics, ui->base, actor_x, actor_y, 0);
        }
        else if (ui->event->message == FUMU_EVENT_TIMER)
        {
            fumu_restore_graphics_box(ui->graphics, marker_rectangle(actor_x, actor_y),
                                      actor_backing, 0);
            fumu_restore_graphics_box(ui->graphics, marker_rectangle(x, y), target_backing, 0);
            blink = blink ? 0 : 1;
            fumu_draw_battle_marker(ui->graphics, ui->base, actor_x, actor_y, (unsigned char)blink);
            if (team == 1)
                fumu_draw_battle_marker(ui->graphics, ui->base, x, y, (unsigned char)(blink + 2));
            else
                fumu_draw_battle_resource(ui->graphics, ui->base,
                                          &(const FumuResourceImageKey){11, 2, 3},
                                          (unsigned char)blink, x, y, 0);
        }
    }
    return *fumu_ui_quit_flag(ui);
}
