#include "game/combat/animation.h"
#include "game/combat/rules.h"
#include "game/render/internal.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/ui/events.h"
#include "game/ui/internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

static int living_party(FumuInteraction *ui, unsigned int slot)
{
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    return party[slot].identity && ((const FumuCombatStats *)FUMU_ADDRESS(party[slot].block26))->hp;
}

void fumu_animate_party_maneuver(FumuInteraction *ui, unsigned char first)
{
    typedef struct
    {
        FumuWord x[3], y[3], frame[3];
    } MotionPaths;
    MotionPaths *paths = (MotionPaths *)(void *)(ui->workspace + 8);
    for (unsigned int row = 0; row < 3; ++row)
    {
        unsigned int slot = (unsigned char)(row + first);
        if (slot > 2)
            slot %= 3;
        if (living_party(ui, slot))
        {
            paths->frame[slot] = ui->base + 0x02717258 + 9 * row;
            paths->x[slot] = ui->base + 0x02717280 + 27 * first + 9 * row;
            paths->y[slot] = ui->base + 0x027172d4 + 27 * first + 9 * row;
        }
    }
    fumu_draw_battle_scene(ui->graphics, ui->base, 7, 0);
    fumu_render_copy_surface(ui, 0);
    for (unsigned int frame = 0; frame < 9; ++frame)
    {
        fumu_render_copy_surface(ui, 1);
        for (unsigned int slot = 0; slot < 3; ++slot)
        {
            if (living_party(ui, slot))
            {
                const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
                fumu_draw_battle_resource(
                    ui->graphics, ui->base,
                    &(const FumuResourceImageKey){11, 3, party[slot].identity},
                    (unsigned char)fumu_load8(paths->frame[slot] + frame),
                    (unsigned char)fumu_load8(paths->x[slot] + frame),
                    (unsigned char)fumu_load8(paths->y[slot] + frame), 1);
            }
            if (*fumu_ui_quit_flag(ui))
                return;
        }
        fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
        fumu_wait_game_delay(ui, (unsigned char)fumu_load8(ui->base + 0x02717274 + frame), 0);
    }
    fumu_ui_kill_timer(ui, 1);
    fumu_ui_set_timer(ui, 1, 200);
}

void fumu_animate_party_retreat(FumuInteraction *ui)
{
    fumu_draw_battle_scene(ui->graphics, ui->base, 7, 0);
    fumu_render_copy_surface(ui, 0);
    for (unsigned int frame = 0; frame < 6; ++frame)
    {
        fumu_render_copy_surface(ui, 1);
        for (unsigned int slot = 0; slot < 3; ++slot)
        {
            if (living_party(ui, slot))
            {
                unsigned char x = (unsigned char)fumu_load8(ui->base + 0x02717328 + 6 * slot +
                                                            frame),
                              y = (unsigned char)fumu_load8(ui->base + 0x0271733c + 6 * slot +
                                                            frame);
                if (x > 140 || y > 75)
                    continue;
                const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
                fumu_draw_battle_resource(
                    ui->graphics, ui->base,
                    &(const FumuResourceImageKey){11, 3, party[slot].identity}, 0, x, y, 1);
            }
            if (*fumu_ui_quit_flag(ui))
                return;
        }
        fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
        fumu_wait_game_delay(ui, 5, 0);
    }
    fumu_wait_game_delay(ui, 30, 0);
    fumu_ui_kill_timer(ui, 1);
    fumu_ui_set_timer(ui, 1, 200);
}

FumuWord fumu_draw_battle_change(FumuInteraction *ui, unsigned char sign, unsigned short value,
                                 unsigned char slot, unsigned char team, unsigned char rise)
{
    FumuWord x_table, y_table;
    if (team == 2)
    {
        const FumuEnemyRuntime *enemies = FUMU_ADDRESS(ui->base + 0x027163d8);
        if (!enemies[slot].metadata[1])
            return 0;
        x_table = ui->base + 0x02717050;
        y_table = ui->base + 0x02717054;
    }
    else
    {
        const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
        if (!party[slot].identity)
            return 0;
        x_table = ui->base + 0x02717048;
        y_table = ui->base + 0x0271704c;
    }
    unsigned char x = (unsigned char)(fumu_load8(x_table + slot) - 4),
                  y = (unsigned char)(fumu_load8(y_table + slot) + 6 - rise);
    unsigned char number_y = (unsigned char)(y - (sign == 45 ? 2 : 0));
    if (value == 65535)
        fumu_draw_battle_resource(ui->graphics, ui->base, &(const FumuResourceImageKey){11, 2, 18},
                                  0, x, y, 1);
    else if (value)
    {
        fumu_draw_battle_resource(ui->graphics, ui->base,
                                  &(const FumuResourceImageKey){11, 2, sign == 45 ? 7 : 6}, 0, x, y,
                                  1);
        fumu_draw_resource_number(ui->graphics, ui->base, (unsigned char)(x + 47),
                                  (unsigned char)(number_y + 32), value, 1);
    }
    return 1;
}

void fumu_draw_battle_actor_pose(FumuInteraction *ui, unsigned char effect, unsigned char slot,
                                 unsigned char team, unsigned char x, unsigned char y)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuResourceImageKey key;
    unsigned char frame = 0;
    if (team == 2)
    {
        const FumuEnemyRuntime *enemies = FUMU_ADDRESS(ui->base + 0x027163d8);
        if (!enemies[slot].metadata[1])
            return;
        key = (FumuResourceImageKey){8, 3, enemies[slot].metadata[5]};
    }
    else
    {
        const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
        if (!party[slot].identity)
            return;
        key = (FumuResourceImageKey){11, 3, party[slot].identity};
        FumuWord action = fumu_load32(ui->base + 0x027163c8 + 4 * slot);
        frame = (unsigned char)fumu_load8(action + 2);
        if (effect == 45)
        {
            if (!((const FumuCombatStats *)FUMU_ADDRESS(party[slot].block26))->hp)
                frame = 11;
            else if (fumu_load8(ui->base + 0x027164e0 + slot) || fumu_load8(action) == 5)
                frame = 8;
            else
                frame = 9;
        }
    }
    fumu_draw_battle_resource(ui->graphics, ui->base, &key, frame, x, y, 1);
}

void fumu_animate_battle_reaction(FumuInteraction *ui, unsigned char effect, unsigned char target,
                                  unsigned char team)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    FumuWord anchors = ui->base + (team == 2 ? 0x02717050 : 0x02717048);
    unsigned char step = team == 2 ? 254 : 2;
    for (unsigned int pass = 1; pass <= 2; ++pass)
    {
        unsigned char offset = effect == 45 ? (unsigned char)(pass * step) : 0;
        unsigned int first = target == 170 ? 0 : target, last = target == 170 ? 2 : target;
        for (unsigned int slot = first; slot <= last; ++slot)
            fumu_draw_battle_actor_pose(ui, effect, (unsigned char)slot, team,
                                        (unsigned char)(fumu_load8(anchors + slot) + offset),
                                        (unsigned char)(fumu_load8(anchors + 4 + slot) + offset));
        fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
        fumu_render_copy_surface(ui, 1);
    }
    unsigned int first = target == 170 ? 0 : target, last = target == 170 ? 2 : target;
    for (unsigned int slot = first; slot <= last; ++slot)
        fumu_draw_battle_actor_pose(ui, effect, (unsigned char)slot, team,
                                    (unsigned char)(fumu_load8(anchors + slot) - 2),
                                    (unsigned char)fumu_load8(anchors + 4 + slot));
    fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
}

void fumu_play_defeat_animation(FumuInteraction *ui)
{
    FumuWord image =
        fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 11, 2, 13, fumu_ui_quit_flag(ui));
    const FumuSpriteHeader *header = FUMU_ADDRESS(image);
    unsigned char x = (unsigned char)((240 - (int)header->width) >> 1),
                  y = (unsigned char)((160 - (int)header->height) >> 1);
    fumu_draw_battle_resource(ui->graphics, ui->base, &(const FumuResourceImageKey){11, 2, 13}, 0,
                              x, y, 1);
    fumu_render_copy_surface(ui, 0);
    while (!*fumu_ui_quit_flag(ui) &&
           (unsigned char)fumu_render_play_nested_timeline(ui, 1, 249, 3, 40, 32) == 255)
    {
    }
    FumuBattleState battle = fumu_battle_state(ui->base);
    fumu_battle_restore_zero_hp(&battle);
}

void fumu_continue_party_action(FumuInteraction *ui, FumuActionAnimationPhase phase,
                                const FumuActionAnimationCursor *initial)
{
    FumuActionAnimationCursor plan = *initial;
    const FumuBattleAction *action = 0;
    if (phase == FUMU_ANIMATION_SPELL || phase == FUMU_ANIMATION_SKILL)
        action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * plan.slot));
    switch (phase)
    {
    case FUMU_ANIMATION_PHYSICAL:
        plan.path = 0;
        if (plan.target == 170)
            plan.target = 3;
        plan.frames = 5;
        break;
    case FUMU_ANIMATION_SPELL:
        plan.ability = action->unknown9;
        plan.path = 1;
        plan.frames = plan.ability > 200 ? 3 : 5;
        if (plan.ability > 200)
            plan.redraw = 1;
        break;
    case FUMU_ANIMATION_SKILL:
        plan.ability = action->subtype;
        if (plan.ability > 230)
        {
            plan.path = 1;
            plan.frames = 3;
            break;
        }
        fumu_animate_party_maneuver(ui, (unsigned char)plan.slot);
        return;
    case FUMU_ANIMATION_MANEUVER:
        fumu_animate_party_maneuver(ui, (unsigned char)plan.slot);
        return;
    case FUMU_ANIMATION_ESCAPE:
        if (fumu_load8(ui->base + 0x027164e4 + plan.slot))
        {
            fumu_animate_party_retreat(ui);
            return;
        }
        plan.path = 2;
        plan.frames = 4;
        break;
    case FUMU_ANIMATION_KIND8:
        plan.path = 3;
        plan.frames = 4;
        break;
    case FUMU_ANIMATION_KIND9:
        plan.path = 4;
        plan.frames = 4;
        break;
    case FUMU_ANIMATION_KIND5:
        plan.path = 5;
        break;
    case FUMU_ANIMATION_DRAW:
        break;
    }
    fumu_draw_battle_scene(ui->graphics, ui->base, (unsigned char)plan.hidden, 0);
    fumu_render_copy_surface(ui, 0);
    for (unsigned char i = 0; i < plan.frames; ++i)
    {
        FumuWord at = 6 * plan.path + i, coordinates = 36 * plan.slot + at;
        unsigned char delay = (unsigned char)fumu_load8(ui->base + 0x0271707c + at),
                      frame = (unsigned char)fumu_load8(ui->base + 0x02717058 + at);
        unsigned char x = (unsigned char)fumu_load8(ui->base + 0x027170a0 + coordinates),
                      y = (unsigned char)fumu_load8(ui->base + 0x0271710c + coordinates);
        if (!plan.path)
        {
            FumuWord correction = 30 * plan.slot + 6 * plan.target + i;
            x = (unsigned char)(x + fumu_load8(ui->base + 0x02717178 + correction));
            y = (unsigned char)(y + fumu_load8(ui->base + 0x027171d4 + correction));
        }
        fumu_render_copy_surface(ui, 1);
        fumu_draw_battle_resource(
            ui->graphics, ui->base,
            &(const FumuResourceImageKey){11, 3, (unsigned char)plan.identity}, frame, x, y, 1);
        if (*fumu_ui_quit_flag(ui))
            return;
        fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
        fumu_wait_game_delay(ui, delay, 0);
    }
    if (plan.ability > 230 || plan.redraw)
        fumu_draw_battle_scene(ui->graphics, ui->base,
                               (unsigned char)fumu_load8(ui->base + 0x02717233), 0);
    fumu_ui_kill_timer(ui, 1);
    fumu_ui_set_timer(ui, 1, 200);
}

void fumu_animate_party_action(FumuInteraction *ui, unsigned char kind, unsigned char slot)
{
    if (*fumu_ui_quit_flag(ui))
        return;
    fumu_ui_kill_timer(ui, 1);
    fumu_ui_set_timer(ui, 1, 1);
    const FumuBattleAction *action = FUMU_ADDRESS(fumu_load32(ui->base + 0x027163c8 + 4 * slot));
    const FumuActorRuntime *party = FUMU_ADDRESS(ui->base + 0x027168ec);
    FumuActionAnimationCursor plan = {slot,
                                      action->target,
                                      kind,
                                      fumu_load8(ui->base + 0x02717230 + slot),
                                      party[slot].identity,
                                      0,
                                      fumu_load32(FUMU_TOKEN(ui->workspace) + 16),
                                      0};
    FumuActionAnimationPhase phase = kind == 1   ? FUMU_ANIMATION_PHYSICAL
                                     : kind == 2 ? FUMU_ANIMATION_SPELL
                                     : kind == 3 ? FUMU_ANIMATION_MANEUVER
                                     : kind == 4 ? FUMU_ANIMATION_SKILL
                                     : kind == 5 ? FUMU_ANIMATION_KIND5
                                     : kind == 7 ? FUMU_ANIMATION_ESCAPE
                                     : kind == 8 ? FUMU_ANIMATION_KIND8
                                     : kind == 9 ? FUMU_ANIMATION_KIND9
                                                 : FUMU_ANIMATION_DRAW;
    fumu_continue_party_action(ui, phase, &plan);
}
