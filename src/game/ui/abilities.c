#include "game/ui/abilities.h"
#include "game/combat/rules.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/ui/messages.h"
#include "game/world/map.h"
#include "game/world/scene.h"

static void spell_menu_icon(FumuInteraction *ui, FumuGraphicsRect rectangle, FumuWord image)
{
    fumu_restore_graphics_box(ui->graphics, rectangle, image, 1);
}

static int spell_menu_load_record(FumuInteraction *ui, const FumuAbilityKey *abilities,
                                  unsigned int index)
{
    const FumuAbilityKey *key = abilities + index;
    FumuWord record = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 4, key->kind,
                                            key->code, fumu_ui_quit_flag(ui));
    if (*fumu_ui_quit_flag(ui))
        return 0;
    fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(ui->base + 0x027167cc)), FUMU_ADDRESS(record), 128);
    return 1;
}

static void spell_menu_cursor(FumuInteraction *ui, unsigned int bottom, unsigned int erase)
{
    if (erase)
        fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){139, 41, 150, 68},
                                     (short)fumu_ui_system_pixel(ui, 15));
    spell_menu_icon(ui, (FumuGraphicsRect){139, bottom ? 57 : 41, 150, bottom ? 68 : 52},
                    ui->base + 0x02717754);
}

FumuWord fumu_select_ability(FumuInteraction *ui, const FumuAbilityKey *abilities,
                             unsigned char count, unsigned char initial)
{
    FumuSpellMenuWorkspace *ws = (FumuSpellMenuWorkspace *)(void *)ui->workspace;
    ws->abilities = FUMU_TOKEN(abilities);
    ws->count = count;
    if (!count)
        return 255;
    fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){0, 0, 239, 159},
                                 (short)fumu_ui_system_pixel(ui, 15));
    unsigned char selected = initial, description_line = 0, dirty = 3;
    if ((unsigned int)selected + 1 >= count)
    {
        selected = (unsigned char)(count - 1);
        ws->first = selected ? selected - 1 : 0;
    }
    else
        ws->first = selected;
    spell_menu_cursor(ui, selected != ws->first, 0);
    fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){50, 36, 187, 71},
                                 fumu_ui_system_pixel(ui, 16));
    fumu_draw_graphics_rectangle(ui->graphics, (FumuGraphicsRect){50, 73, 187, 108},
                                 fumu_ui_system_pixel(ui, 16));
    spell_menu_icon(ui, (FumuGraphicsRect){172, 47, 176, 54}, ui->base + 0x0271777c);
    spell_menu_icon(ui, (FumuGraphicsRect){172, 55, 176, 62}, ui->base + 0x0271777c);
    fumu_copy_bytes(ws->mp_label, FUMU_ADDRESS(ui->base + 0x027177a4), 8);
    fumu_draw_text(ui->graphics, 50, 110, FUMU_TOKEN(ws->mp_label));
    ws->last_description_line = 255;
    for (;;)
    {
        if (dirty & 1)
        {
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){54, 38, 134, 70},
                                         (short)fumu_ui_system_pixel(ui, 15));
            if (!spell_menu_load_record(ui, abilities, ws->first))
                return 255;
            FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
            fumu_draw_text(ui->graphics, 54, 38, scratch + 6);
            if (ws->first + 1 < count)
            {
                if (!spell_menu_load_record(ui, abilities, ws->first + 1))
                    return 255;
                fumu_draw_text(ui->graphics, 54, 54, fumu_load32(ui->base + 0x027167cc) + 6);
            }
            spell_menu_icon(ui, (FumuGraphicsRect){172, 39, 176, 46},
                            ui->base + (ws->first ? 0x02717790 : 0x0271777c));
            /* The stock lower arrow is drawn unconditionally, even at the end. */
            spell_menu_icon(ui, (FumuGraphicsRect){172, 63, 176, 70}, ui->base + 0x02717790);
            dirty &= 254;
        }
        if (dirty & 2)
        {
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){51, 74, 186, 107},
                                         (short)fumu_ui_system_pixel(ui, 15));
            if (!spell_menu_load_record(ui, abilities, selected))
                return 255;
            FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
            description_line = (unsigned char)ui->describe(
                ui->context, &(const FumuGraphicsRect){52, 75, 185, 106}, description_line,
                scratch + 26, FUMU_TOKEN(ui->workspace));
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){106, 112, 198, 127},
                                         (short)fumu_ui_system_pixel(ui, 15));
            fumu_draw_integer(ui->graphics, ui->base, 106, 112, fumu_load8(scratch + 4), 10, 1,
                              FUMU_TOKEN(ui->workspace) - 56);
            dirty &= 253;
        }
        if (!fumu_ui_poll_event(ui, FUMU_INPUT_SPELL_MENU))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            return 254;
        }
        if (ui->event->message != FUMU_EVENT_KEY)
            continue;
        short key = ui->event->key;
        if (key == 28)
            return selected;
        if (key == 1)
            return 255;
        if (key == 103 || key == 105)
        {
            if (!selected)
                continue;
            --selected;
            if (selected < ws->first)
            {
                ws->first = selected;
                dirty |= 1;
            }
            else
                spell_menu_cursor(ui, 0, 1);
            description_line = 0;
            ws->last_description_line = 255;
            dirty |= 2;
        }
        else if (key == 106 || key == 108)
        {
            if ((unsigned int)selected + 1 >= count)
                continue;
            ++selected;
            if (selected > ws->first + 1)
            {
                ws->first = (unsigned char)(selected - 1);
                dirty |= 1;
            }
            else
                spell_menu_cursor(ui, 1, 1);
            description_line = 0;
            ws->last_description_line = 255;
            dirty |= 2;
        }
        else if (key == 104)
        {
            if (description_line <= 1)
                continue;
            ws->last_description_line = description_line;
            description_line = (unsigned char)(description_line - 2);
            dirty |= 2;
        }
        else if (key == 109)
        {
            if (!description_line || description_line == ws->last_description_line)
                continue;
            ws->last_description_line = description_line;
            dirty |= 2;
        }
    }
}

FumuWord fumu_choose_party_spell(FumuInteraction *ui, unsigned char slot)
{
    if (*fumu_ui_quit_flag(ui))
        return 255;
    FumuActorRuntime *actor = (FumuActorRuntime *)FUMU_ADDRESS(ui->base + 0x027168ec) + slot;
    const FumuAbilityKey *abilities = FUMU_ADDRESS(actor->block100);
    FumuWord action_slot = ui->base + 0x027163c8 + 4 * slot;
    unsigned char selected = 0;
    for (;;)
    {
        selected = (unsigned char)ui->choose_ability(ui->context, abilities, actor->state[1],
                                                     selected, FUMU_TOKEN(ui->workspace));
        if (selected == 255)
            return 255;
        const FumuAbilityKey *key = abilities + selected;
        FumuWord definition = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 4,
                                                    key->kind, key->code, fumu_ui_quit_flag(ui));
        if (*fumu_ui_quit_flag(ui))
            return 255;
        FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
        fumu_copy_bytes(FUMU_ADDRESS(scratch), FUMU_ADDRESS(definition), 128);
        const FumuCombatStats *stats = FUMU_ADDRESS(actor->block26);
        if (fumu_load8(scratch + 4) > stats->mp)
        {
            fumu_copy_bytes(ui->workspace, FUMU_ADDRESS(ui->base + 0x02716fa4), 10);
            fumu_ui_kill_timer(ui, 1);
            FumuInteraction child = *ui;
            child.workspace = ui->workspace - 56;
            child.text = child.workspace;
            child.event = (FumuGameEvent *)(void *)(child.workspace + 8);
            fumu_show_centered_message(&child, FUMU_TOKEN(ui->workspace), 100, slot);
            fumu_ui_set_timer(ui, 1, 200);
            if (!*fumu_ui_quit_flag(ui))
                continue;
        }
        FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(action_slot));
        action->kind = 2;
        action = FUMU_ADDRESS(fumu_load32(action_slot));
        action->ability_kind = abilities[selected].kind;
        action = FUMU_ADDRESS(fumu_load32(action_slot));
        action->subtype = abilities[selected].code;
        /* Read the original resource after the message, not the shared copy. */
        for (unsigned int i = 0; i < 6; ++i)
            fumu_store8(fumu_load32(action_slot) + 4 + i, fumu_load8(definition + i));
        fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(action_slot) + 10), FUMU_ADDRESS(definition + 6),
                        12);
        fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(action_slot) + 22), FUMU_ADDRESS(definition + 18),
                        8);
        action = FUMU_ADDRESS(fumu_load32(action_slot));
        if (action->target_mode < 0)
        {
            action->target = 170;
            return 0;
        }
        unsigned char team = action->ability_kind == 1 || action->ability_kind == 5 ? 2 : 1;
        FumuWord target = ui->choose_target(ui->context, team, slot, 1, FUMU_TOKEN(ui->workspace));
        action = FUMU_ADDRESS(fumu_load32(action_slot));
        action->target = (unsigned char)target;
        if (action->target != 255)
            return 0;
        if (*fumu_ui_quit_flag(ui))
            return *fumu_ui_quit_flag(ui);
    }
}
