#include "game/world/npc.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/world/control.h"
#include "game/world/map.h"
#include "game/world/scene.h"

typedef struct
{
    unsigned char x, y, *direction;
} FumuFacingPoint;

void fumu_script_move_npc(FumuInteraction *ui, FumuScriptRuntime *script)
{
    FumuScriptOperands first = fumu_script_read_operands(script, 2);
    unsigned char y = (unsigned char)fumu_script_take(script, 2);
    fumu_move_npc_to(ui, (unsigned char)(first.first - 1), first.second, y);
}

static void entity_facing_point(FumuInteraction *ui, unsigned char identity, FumuFacingPoint *out)
{
    if (!identity)
    {
        FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
        FumuActorRuntime *actor = party + fumu_load8(ui->base + 0x02716b35);
        out->x = (unsigned char)(actor->x + fumu_load8(ui->base + 0x027168d8));
        out->y = (unsigned char)(actor->y + fumu_load8(ui->base + 0x027168d9));
        out->direction = &actor->facing;
    }
    else
    {
        FumuNpcRuntime *npc = FUMU_ADDRESS(fumu_load32(ui->base + 0x02716964 + (identity - 1) * 4));
        out->x = npc->x;
        out->y = npc->y;
        out->direction = &npc->facing;
    }
}

void fumu_script_face_entities(FumuInteraction *ui, FumuScriptRuntime *script)
{
    script->position = (unsigned short)(script->position + 1);
    unsigned char a = (unsigned char)fumu_script_take(script, 2),
                  b = (unsigned char)fumu_script_take(script, 2);
    FumuFacingPoint first, second;
    entity_facing_point(ui, a, &first);
    entity_facing_point(ui, b, &second);
    if (first.x > second.x)
    {
        *first.direction = 4;
        *second.direction = 2;
    }
    else if (first.x < second.x)
    {
        *first.direction = 2;
        *second.direction = 4;
    }
    if (first.y > second.y)
    {
        *first.direction = 1;
        *second.direction = 3;
    }
    else if (first.y < second.y)
    {
        *first.direction = 3;
        *second.direction = 1;
    }
    if (a)
    {
        fumu_erase_map_npc(ui->graphics, ui->base, (unsigned char)(a - 1));
        fumu_draw_map_npc(ui->graphics, ui->base, (unsigned char)(a - 1));
    }
    if (b)
    {
        fumu_erase_map_npc(ui->graphics, ui->base, (unsigned char)(b - 1));
        fumu_draw_map_npc(ui->graphics, ui->base, (unsigned char)(b - 1));
    }
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
}

void fumu_script_set_entity_pose(FumuInteraction *ui, FumuScriptRuntime *script)
{
    script->position = (unsigned short)(script->position + 1);
    unsigned char identity = (unsigned char)fumu_script_take(script, 2),
                  direction = (unsigned char)fumu_script_take(script, 2),
                  animation = (unsigned char)fumu_script_take(script, 2);
    if (!identity)
    {
        FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec),
                         *actor = party + fumu_load8(ui->base + 0x02716b35);
        actor->facing = (direction & 3) + 1;
        actor->animation_frame = animation % 3;
        fumu_restore_npc_background(ui->graphics, ui->base, actor->x, actor->y);
        fumu_draw_active_party_sprite(ui->graphics, ui->base);
    }
    else if (identity <= 40)
    {
        FumuNpcRuntime *npc = FUMU_ADDRESS(fumu_load32(ui->base + 0x02716964 + (identity - 1) * 4));
        npc->facing = (direction & 3) + 1;
        npc->animation_frame = animation % 3;
        fumu_erase_map_npc(ui->graphics, ui->base, (unsigned char)(identity - 1));
        fumu_draw_map_npc(ui->graphics, ui->base, (unsigned char)(identity - 1));
    }
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
}

void fumu_choose_npc_destination(FumuInteraction *ui, unsigned char slot)
{
    FumuNpcRuntime *npc = FUMU_ADDRESS(fumu_load32(ui->base + 0x02716964 + slot * 4));
    npc->motion_countdown = (unsigned char)(npc->motion_countdown - 1);
    if (npc->motion_countdown)
        return;
    unsigned int draw = fumu_random_next(FUMU_ADDRESS(ui->base + 0x02716350)) % 200;
    unsigned char direction = (draw & 3) + 1, distance = draw % 5;
    npc->facing = direction;
    if (direction == 4)
        npc->target_x = (unsigned char)(npc->x - distance);
    else if (direction == 2)
        npc->target_x = (unsigned char)(npc->x + distance);
    else if (direction == 3)
        npc->target_y = (unsigned char)(npc->y + distance);
    else
        npc->target_y = (unsigned char)(npc->y - distance);
    fumu_restore_npc_background(ui->graphics, ui->base,
                                (unsigned char)(npc->x - fumu_load8(ui->base + 0x027168d8)),
                                (unsigned char)(npc->y - fumu_load8(ui->base + 0x027168d9)));
    npc->motion_mode = 2;
}

static FumuNpcRuntime *moving_npc(FumuInteraction *ui, unsigned char slot)
{
    return FUMU_ADDRESS(fumu_load32(ui->base + 0x02716964 + 4 * slot));
}

void fumu_move_npc_to(FumuInteraction *ui, unsigned char slot, unsigned char x, unsigned char y)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    if (slot > 39)
    {
        *fumu_ui_quit_flag(ui) = 7;
        return;
    }
    if (!fumu_load32(ui->base + 0x02716964 + 4 * slot))
    {
        *fumu_ui_quit_flag(ui) = 11;
        return;
    }
    FumuNpcRuntime *npc = moving_npc(ui, slot);
    if (npc->x > x)
        npc->facing = 4;
    else if (npc->x < x)
        npc->facing = 2;
    while (moving_npc(ui, slot)->x != x)
    {
        npc = moving_npc(ui, slot);
        npc->x = (unsigned char)(npc->x + (npc->x > x ? -1 : 1));
        fumu_step_npc_animation(ui, slot, 1);
    }
    npc = moving_npc(ui, slot);
    if (npc->y > y)
        npc->facing = 1;
    else if (npc->y < y)
        npc->facing = 3;
    while (moving_npc(ui, slot)->y != y)
    {
        npc = moving_npc(ui, slot);
        npc->y = (unsigned char)(npc->y + (npc->y > y ? -1 : 1));
        fumu_step_npc_animation(ui, slot, 1);
    }
}

static void stop_roaming_npc(FumuInteraction *ui, unsigned char slot)
{
    FumuNpcRuntime *npc = moving_npc(ui, slot);
    npc->target_x = npc->x;
    npc = moving_npc(ui, slot);
    npc->target_y = npc->y;
    npc = moving_npc(ui, slot);
    npc->motion_mode = 3;
    npc = moving_npc(ui, slot);
    npc->motion_countdown = npc->motion_period;
}

void fumu_step_roaming_npc(FumuInteraction *ui, unsigned char slot, FumuWord tiles)
{
    FumuNpcRuntime *npc = moving_npc(ui, slot);
    if ((npc->x == npc->target_x && npc->y == npc->target_y) || npc->target_x > 224 ||
        npc->target_y > 224)
    {
        stop_roaming_npc(ui, slot);
        return;
    }
    unsigned char x = npc->x, y = npc->y, width = (unsigned char)fumu_load8(ui->base + 0x027168da);
    unsigned short tile = (unsigned short)(width * y + x);
    if (npc->facing == 4)
    {
        --tile;
        --x;
    }
    else if (npc->facing == 2)
    {
        ++tile;
        ++x;
    }
    else if (npc->facing == 3)
    {
        tile = (unsigned short)(tile + width);
        ++y;
    }
    else
    {
        tile = (unsigned short)(tile - width);
        --y;
    }
    if (!(fumu_load8(tiles + 2 * tile) & 128) ||
        (x == (unsigned char)(fumu_load8(ui->base + 0x027168d8) + 7) &&
         y == (unsigned char)(fumu_load8(ui->base + 0x027168d9) + 5)))
    {
        stop_roaming_npc(ui, slot);
        return;
    }
    for (unsigned int other = 0; other < 40; ++other)
    {
        FumuWord token = fumu_load32(ui->base + 0x02716964 + 4 * other);
        if (token)
        {
            const FumuNpcRuntime *occupant = FUMU_ADDRESS(token);
            if (occupant->x == x && occupant->y == y)
            {
                stop_roaming_npc(ui, slot);
                return;
            }
        }
    }
    fumu_step_npc_animation(ui, slot, 0);
    moving_npc(ui, slot)->x = x;
    moving_npc(ui, slot)->y = y;
}

static void tick_npc_motion(FumuInteraction *ui, unsigned char slot, FumuWord tiles,
                            FumuNpcTickPhase phase)
{
    if (phase == FUMU_NPC_TICK_CHOOSE)
        fumu_choose_npc_destination(ui, slot);
    else if (phase == FUMU_NPC_TICK_MOVE)
        fumu_step_roaming_npc(ui, slot, tiles);
    else if (phase == FUMU_NPC_TICK_FRAME)
        fumu_step_npc_animation(ui, slot, 0);
}

void fumu_continue_map_npcs(FumuInteraction *ui, unsigned char slot, FumuWord tiles,
                            FumuNpcTickPhase phase)
{
    tick_npc_motion(ui, slot, tiles, phase);
    for (slot = (unsigned char)(slot + 1); slot <= 39; ++slot)
    {
        FumuWord token = fumu_load32(ui->base + 0x02716964 + 4 * slot);
        if (!token)
            continue;
        unsigned char mode = ((const FumuNpcRuntime *)FUMU_ADDRESS(token))->motion_mode;
        if (mode == 1 || mode == 2)
            tick_npc_motion(ui, slot, tiles, FUMU_NPC_TICK_MOVE);
        else if (mode == 3)
            tick_npc_motion(ui, slot, tiles, FUMU_NPC_TICK_CHOOSE);
        else if (mode == 4)
            tick_npc_motion(ui, slot, tiles, FUMU_NPC_TICK_FRAME);
    }
}

void fumu_update_map_npcs(FumuInteraction *ui)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuWord tiles = fumu_load32(ui->base + 0x027167c0) + fumu_load32(ui->base + 0x027168e0) + 18;
    /* Start before slot zero; the byte increment in the shared tail wraps. */
    fumu_continue_map_npcs(ui, 255, tiles, FUMU_NPC_TICK_SKIP);
}
