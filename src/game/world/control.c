#include "game/world/control.h"
#include "game/combat/rules.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/ui/messages.h"
#include "game/world/map.h"
#include "game/world/scene.h"

void fumu_redraw_map_scene(FumuInteraction *ui)
{
    fumu_draw_cached_map_snapshot(ui->graphics, ui->base);
    fumu_draw_active_party_sprite(ui->graphics, ui->base);
    fumu_draw_all_map_npcs(ui->graphics, ui->base);
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
}

void fumu_redraw_dirty_map(FumuInteraction *ui)
{
    if (fumu_load8(ui->base + 0x02716b34) & 128)
        fumu_draw_cached_map_snapshot(ui->graphics, ui->base);
    if (fumu_load8(ui->base + 0x02716b34) & 64)
        fumu_draw_active_party_sprite(ui->graphics, ui->base);
    if (fumu_load8(ui->base + 0x02716b34) & 32)
        fumu_draw_all_map_npcs(ui->graphics, ui->base);
    if (fumu_load8(ui->base + 0x027167b9))
        fumu_draw_map_coordinates(ui->graphics, ui->base);
    fumu_store8(ui->base + 0x02716b34, 0);
}

void fumu_step_npc_animation(FumuInteraction *ui, unsigned char slot, unsigned int full_redraw)
{
    FumuWord pointer = ui->base + 0x02716964 + 4 * slot;
    FumuNpcRuntime *npc = FUMU_ADDRESS(fumu_load32(pointer));
    if (!full_redraw)
        fumu_restore_npc_background(ui->graphics, ui->base,
                                    (unsigned char)(npc->x - fumu_load8(ui->base + 0x027168d8)),
                                    (unsigned char)(npc->y - fumu_load8(ui->base + 0x027168d9)));
    npc = FUMU_ADDRESS(fumu_load32(pointer));
    npc->animation_frame = (unsigned char)(npc->animation_frame + 1);
    npc = FUMU_ADDRESS(fumu_load32(pointer));
    if (npc->animation_frame > 3)
        npc->animation_frame = 0;
    if (full_redraw)
        fumu_redraw_map_scene(ui);
}

void fumu_script_set_camera(FumuInteraction *ui, FumuScriptRuntime *script)
{
    FumuScriptOperands operands = fumu_script_read_operands(script, 2);
    fumu_store8(ui->base + 0x027168d8, operands.first);
    fumu_store8(ui->base + 0x027168d9, operands.second);
    fumu_refresh_map_tile_cache(ui->base);
    fumu_redraw_map_scene(ui);
}

void fumu_script_change_map(FumuInteraction *ui, FumuScriptRuntime *script)
{
    FumuScriptOperands map = fumu_script_read_operands(script, 2);
    unsigned char x = (unsigned char)(fumu_script_take(script, 2) - 3);
    unsigned char y = (unsigned char)(fumu_script_take(script, 2) - 2);
    fumu_load_and_show_map(ui, map.first, map.second, x, y);
    fumu_draw_active_party_sprite(ui->graphics, ui->base);
    fumu_draw_all_map_npcs(ui->graphics, ui->base);
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
}

void fumu_spawn_entity(FumuInteraction *ui, unsigned char slot, unsigned char kind,
                       unsigned char identity, unsigned char x, unsigned char y)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuActorAllocator heap = {ui->heap->context, ui->heap->allocate};
    if (kind == 1)
    {
        if (!ui->restore_party(ui->context, identity, FUMU_TOKEN(ui->workspace)))
        {
            if (*fumu_ui_quit_flag(ui))
                return;
            FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
            slot = (unsigned char)fumu_find_party_actor(party, 0);
            if (slot == 3)
            {
                *fumu_ui_quit_flag(ui) = 7;
                return;
            }
            if (!fumu_allocate_actor_data(&heap, party + slot))
            {
                *fumu_ui_quit_flag(ui) = 1;
                return;
            }
            fumu_load_entity_definition(ui->base, slot, 1, identity, &heap);
            if (*fumu_ui_quit_flag(ui))
                return;
            FumuActorRuntime *actor = party + slot;
            actor->x = x;
            actor->y = y;
            actor->inventory = ui->base + 0x02716500;
            if (party[fumu_load8(ui->base + 0x02716b35)].identity == actor->identity)
                fumu_draw_active_party_sprite(ui->graphics, ui->base);
        }
    }
    else if (kind == 2 || kind == 4)
    {
        FumuWord table = ui->base + 0x02716964;
        FumuNpcAllocation allocation = fumu_allocate_npc(&heap, FUMU_ADDRESS(table), slot);
        if (allocation.error)
            *fumu_ui_quit_flag(ui) = (unsigned char)allocation.error;
        /* The definition loader is still called after allocation failure. */
        fumu_load_entity_definition(ui->base, slot, kind, identity, &heap);
        if (*fumu_ui_quit_flag(ui))
            return;
        ((FumuNpcRuntime *)FUMU_ADDRESS(fumu_load32(table + 4 * slot)))->x = x;
        ((FumuNpcRuntime *)FUMU_ADDRESS(fumu_load32(table + 4 * slot)))->y = y;
        ((FumuNpcRuntime *)FUMU_ADDRESS(fumu_load32(table + 4 * slot)))->target_x = x;
        ((FumuNpcRuntime *)FUMU_ADDRESS(fumu_load32(table + 4 * slot)))->target_y = y;
        fumu_draw_map_npc(ui->graphics, ui->base, slot);
    }
    else if (kind == 3)
    {
        fumu_load_entity_definition(ui->base, slot, 3, identity, &heap);
        if (!*fumu_ui_quit_flag(ui))
            fumu_draw_enemy_sprite(ui->graphics, ui->base, slot, 0);
        return;
    }
    else
    {
        *fumu_ui_quit_flag(ui) = 5;
        return;
    }
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
}

void fumu_script_spawn_entity(FumuInteraction *ui, FumuScriptRuntime *script, unsigned char kind)
{
    FumuScriptOperands first = fumu_script_read_operands(script, 2);
    unsigned char slot = 0, identity, x, y;
    if (kind == 1)
    {
        identity = first.first;
        x = first.second;
        y = (unsigned char)fumu_script_take(script, 2);
    }
    else
    {
        slot = (unsigned char)(first.first - 1);
        identity = first.second;
        x = (unsigned char)fumu_script_take(script, 2);
        y = (unsigned char)fumu_script_take(script, 2);
    }
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 24;
    child.text = child.workspace;
    fumu_spawn_entity(&child, slot, kind, identity, x, y);
}

void fumu_load_encounter_enemies(FumuInteraction *ui)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 24;
    child.text = child.workspace;
    for (unsigned char slot = 0; slot < 3; ++slot)
    {
        const FumuEnemyRuntime *enemy =
            (FumuEnemyRuntime *)FUMU_ADDRESS(ui->base + 0x027163d8) + slot;
        unsigned char identity = enemy->metadata[1];
        if (!identity)
            continue;
        fumu_store32(FUMU_TOKEN(ui->workspace), 0);
        fumu_spawn_entity(&child, slot, 3, identity, 0, 0);
        if (*fumu_ui_quit_flag(ui))
            return;
    }
}

void fumu_reload_current_map(FumuInteraction *ui)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    fumu_load_and_show_map(ui, (unsigned char)fumu_load8(ui->base + 0x027167b7),
                           (unsigned char)fumu_load8(ui->base + 0x027167b8),
                           (unsigned char)fumu_load8(ui->base + 0x027168d8),
                           (unsigned char)fumu_load8(ui->base + 0x027168d9));
}

void fumu_restart_script_scene(FumuInteraction *ui)
{
    fumu_load_current_script(ui->base);
    fumu_fill_bytes(FUMU_ADDRESS(fumu_load32(ui->base + 0x02716b54) + 200), 0, 56);
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuWord *npcs = FUMU_ADDRESS(ui->base + 0x02716964);
    FumuActorDeallocator heap = {ui->heap->context, ui->heap->release, 0};
    for (unsigned char slot = 0; slot < 40; ++slot)
        if (npcs[slot])
            fumu_remove_npc(&heap, npcs, slot, fumu_ui_quit_flag(ui));
}

void fumu_script_change_scene(FumuInteraction *ui, FumuScriptRuntime *script)
{
    FumuScriptOperands selector = fumu_script_read_operands(script, 2);
    fumu_store8(ui->base + 0x02716b5d, selector.first);
    fumu_store8(ui->base + 0x02716b5c, selector.second);
    fumu_restart_script_scene(ui);
}

void fumu_script_remove_map_npc(FumuInteraction *ui, FumuScriptRuntime *script)
{
    FumuScriptOperands operands = fumu_script_read_operands(script, 1);
    unsigned char slot = (unsigned char)(operands.first - 1);
    /* Erase precedes validation in the original, even for slot 255. */
    fumu_erase_map_npc(ui->graphics, ui->base, slot);
    FumuActorDeallocator heap = {ui->heap->context, ui->heap->release, 0};
    fumu_remove_npc(&heap, FUMU_ADDRESS(ui->base + 0x02716964), slot, fumu_ui_quit_flag(ui));
}

void fumu_script_start_npc_animation(FumuInteraction *ui, FumuScriptRuntime *script)
{
    FumuScriptOperands operands = fumu_script_read_operands(script, 1);
    unsigned char slot = (unsigned char)(operands.first - 1);
    if (slot < 40)
    {
        FumuWord pointer = fumu_load32(ui->base + 0x02716964 + 4 * slot);
        if (!pointer)
        {
            *fumu_ui_quit_flag(ui) = 11;
            return;
        }
        FumuNpcRuntime *npc = FUMU_ADDRESS(pointer);
        npc->animation_frame = 1;
        fumu_draw_map_npc(ui->graphics, ui->base, slot);
    }
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
}
