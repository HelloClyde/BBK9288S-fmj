#include "game/party/abilities.h"
#include "game/combat/status.h"
#include "game/party/status.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/abilities.h"
#include "game/ui/internal.h"
#include "game/ui/messages.h"
#include "game/world/map.h"
#include "game/world/scene.h"

FumuWord fumu_apply_map_ability(FumuInteraction *ui, const FumuAbilityKey *ability)
{
    FumuMapSpellWorkspace *ws = (FumuMapSpellWorkspace *)(void *)ui->workspace;
    ws->ability = FUMU_TOKEN(ability);
    FumuWord record = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 4, ability->kind,
                                            ability->code, fumu_ui_quit_flag(ui));
    if (*fumu_ui_quit_flag(ui))
        return 255;
    FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
    fumu_copy_bytes(FUMU_ADDRESS(scratch), FUMU_ADDRESS(record), 128);
    fumu_copy_bytes(ws->effects, FUMU_ADDRESS(scratch + 18), 8);
    ws->target_mode = fumu_load8(scratch + 3);
    fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){40, 32, 76, 127},
                                 (short)fumu_ui_system_pixel(ui, 15));
    ui->describe(ui->context, &(const FumuGraphicsRect){44, 37, 76, 86}, 0, scratch + 6,
                 FUMU_TOKEN(ui->workspace));
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    unsigned char count = 0;
    for (unsigned char slot = 0; slot < 3; ++slot)
        if (party[slot].identity)
            ws->candidates[count++] = slot;
    if (!count)
        return 255;
    unsigned char selected = 0, dirty = 2;
    ws->page = 0;
    for (;;)
    {
        if (dirty == 2)
        {
            fumu_fill_graphics_rectangle(ui->graphics, (FumuGraphicsRect){40, 92, 76, 127},
                                         (short)fumu_ui_system_pixel(ui, 15));
            fumu_draw_resource_frame(
                ui->graphics, ui->base,
                &(const FumuResourceImageKey){11, 1, party[ws->candidates[selected]].identity}, 0,
                48, 92, 0);
        }
        if (dirty == 1 || dirty == 2)
        {
            FumuInteraction child = *ui;
            child.workspace = ui->workspace - 48;
            child.text = child.workspace;
            fumu_draw_actor_stats(&child, FUMU_ADDRESS(party[ws->candidates[selected]].block26),
                                  (unsigned char)ws->page);
            dirty = 0;
        }
        if (!fumu_ui_poll_event(ui, FUMU_INPUT_MAP_SPELL_TARGET))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            return 254;
        }
        if (ui->event->message != FUMU_EVENT_KEY)
            continue;
        short key = ui->event->key;
        if (key == 1)
            return 255;
        if (key == 104 || key == 109)
        {
            ws->page = (unsigned char)(ws->page + 1);
            dirty = 1;
        }
        else if (key == 105 && count > 1)
        {
            selected = (unsigned char)((selected ? selected : count) - 1);
            dirty = 2;
        }
        else if (key == 106 && count > 1)
        {
            selected = (unsigned char)((selected + 1) % count);
            dirty = 2;
        }
        else if (key == 28)
        {
            FumuInteraction child = *ui;
            child.workspace = ui->workspace - 28;
            child.text = child.workspace;
            if ((signed char)ws->target_mode < 0)
            {
                for (unsigned char i = 0; i < count; ++i)
                {
                    fumu_apply_combat_effect(&child, ability->kind, FUMU_TOKEN(ws->effects),
                                             ws->candidates[i], 1);
                    if (*fumu_ui_quit_flag(ui))
                        return 255;
                }
            }
            else
                fumu_apply_combat_effect(&child, ability->kind, FUMU_TOKEN(ws->effects),
                                         ws->candidates[selected], 1);
            return 0;
        }
    }
}

FumuWord fumu_use_map_abilities(FumuInteraction *ui, unsigned char slot, FumuWord previous_x)
{
    const FumuActorRuntime *actor =
        (const FumuActorRuntime *)FUMU_ADDRESS(ui->base + 0x027168ec) + slot;
    const FumuAbilityKey *abilities = FUMU_ADDRESS(actor->block100);
    unsigned char selected = 0;
    FumuWord cost_or_x = previous_x;
    for (;;)
    {
        FumuInteraction child = *ui;
        child.workspace = ui->workspace - 104;
        child.text = child.workspace;
        child.event = (FumuGameEvent *)(void *)(child.workspace + 12);
        selected = (unsigned char)fumu_select_ability(&child, abilities, actor->state[1], selected);
        if (selected == 255)
            return 255;
        const FumuAbilityKey *key = abilities + selected;
        if (key->kind == 3)
        {
            FumuWord record = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 4, 3,
                                                    key->code, fumu_ui_quit_flag(ui));
            if (*fumu_ui_quit_flag(ui))
                return *fumu_ui_quit_flag(ui);
            FumuWord scratch = fumu_load32(ui->base + 0x027167cc);
            fumu_copy_bytes(FUMU_ADDRESS(scratch), FUMU_ADDRESS(record), 128);
            cost_or_x = fumu_load8(scratch + 4);
            if (((const FumuCombatStats *)FUMU_ADDRESS(actor->block26))->mp >= cost_or_x)
            {
                child.workspace = ui->workspace - 64;
                child.text = child.workspace;
                child.event = (FumuGameEvent *)(void *)(child.workspace + 20);
                if ((unsigned char)fumu_apply_map_ability(&child, key) == 255)
                    continue;
                FumuCombatStats *stats = FUMU_ADDRESS(actor->block26);
                stats->mp = (unsigned short)(stats->mp - cost_or_x);
                continue;
            }
            fumu_copy_bytes(ui->workspace, FUMU_ADDRESS(ui->base + 0x02717918), 12);
        }
        else
            fumu_copy_bytes(ui->workspace, FUMU_ADDRESS(ui->base + 0x02717924), 16);
        child.workspace = ui->workspace - 56;
        child.text = child.workspace;
        child.event = (FumuGameEvent *)(void *)(child.workspace + 8);
        fumu_show_centered_message(&child, FUMU_TOKEN(ui->workspace), 100, cost_or_x);
    }
}
