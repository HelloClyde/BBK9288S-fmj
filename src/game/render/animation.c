#include "game/render/animation.h"
#include "game/render/internal.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/runtime/util.h"
#include "game/ui/events.h"
#include "game/ui/internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

typedef struct
{
    unsigned char x, y, duration, delay, image;
} FumuTimelineStep;

_Static_assert(sizeof(FumuTimelineStep) == 5, "timeline record");

static void draw_timeline_step(FumuInteraction *ui, const FumuTimelineStep *step,
                               const FumuWord *images, unsigned char x, unsigned char y)
{
    FumuWord image = images[step->image];
    const FumuSpriteHeader *header = FUMU_ADDRESS(image);
    FumuWord left = (unsigned char)(x + step->x), top = (unsigned char)(y + step->y);
    FumuWord frame = fumu_load32(ui->base + 0x02716760);
    if (header->encoding == 4)
        fumu_draw_bitmap_size(ui->graphics, left, top, header->width, header->height, image + 6,
                              frame);
    else
        fumu_draw_graphics_bitmap(ui->graphics,
                                  (FumuGraphicsRect){(unsigned short)left, (unsigned short)top,
                                                     (unsigned short)(left + header->width - 1),
                                                     (unsigned short)(top + header->height - 1)},
                                  image + 6, frame, 0);
}

FumuWord fumu_play_resource_timeline(FumuInteraction *ui, unsigned char code, unsigned char variant,
                                     unsigned char flags, unsigned char x, unsigned char y)
{
    if (*fumu_ui_quit_flag(ui))
        return 255;
    FumuWord data = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 5, code, variant,
                                          fumu_ui_quit_flag(ui));
    if (*fumu_ui_quit_flag(ui))
    {
        *fumu_ui_quit_flag(ui) = 0;
        data = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 5, code, 1,
                                     fumu_ui_quit_flag(ui));
        if (*fumu_ui_quit_flag(ui))
            return 255;
    }
    const unsigned char *header = FUMU_ADDRESS(data);
    unsigned int count = header[2], image_count = header[3], first = header[4], last = header[5];
    if (last >= count)
        last = (unsigned char)(count - 1);
    FumuWord delays = ui->heap->allocate(ui->heap->context, count + 10);
    fumu_store32(FUMU_TOKEN(ui->workspace) + 452, delays);
    if (!delays)
    {
        *fumu_ui_quit_flag(ui) = 1;
        return 255;
    }
    FumuWord durations = ui->heap->allocate(ui->heap->context, count + 10);
    fumu_store32(FUMU_TOKEN(ui->workspace) + 456, durations);
    if (!durations)
    {
        *fumu_ui_quit_flag(ui) = 1;
        return 255;
    }
    FumuWord records = ui->heap->allocate(ui->heap->context, count * 5 + 10);
    /* A caller reuses the records slot as inherited effect jitter. */
    fumu_store32(FUMU_TOKEN(ui->workspace) + 460, records);
    /* The third allocation is unchecked in the original. */
    fumu_copy_bytes(FUMU_ADDRESS(records), FUMU_ADDRESS(data + 6), count * 5);
    FumuTimelineStep *steps = FUMU_ADDRESS(records);
    unsigned char *delay = FUMU_ADDRESS(delays), *duration = FUMU_ADDRESS(durations);
    for (unsigned int i = 0; i <= (FumuWord)(last - first) && (int)(last - first) >= 0; ++i)
    {
        delay[i] = steps[first + i].delay;
        duration[i] = steps[first + i].duration;
    }
    FumuWord *images = (FumuWord *)(void *)(ui->workspace + 12), next = data + 6 + count * 5,
             max_bytes = 0;
    for (unsigned int i = 0; i < image_count; ++i)
    {
        const FumuSpriteHeader *image = FUMU_ADDRESS(next);
        FumuWord bytes =
            (unsigned short)((unsigned short)(((image->width + 3) / 4) * image->height) *
                                 (image->encoding - 2) +
                             6);
        images[i] = next;
        next += bytes;
        if (bytes > max_bytes)
            max_bytes = bytes;
    }
    FumuWord cleared = 0, frame = fumu_load32(ui->base + 0x02716760);
    if (!(flags & 2))
    {
        cleared = ui->heap->allocate(ui->heap->context, 2048);
        if (!cleared)
        {
            *fumu_ui_quit_flag(ui) = 1;
            return 255;
        }
        fumu_fill_bytes(FUMU_ADDRESS(cleared), 255, max_bytes);
        fumu_fill_bytes(FUMU_ADDRESS(frame), 255, 19200);
    }
    unsigned char current = 0;
    unsigned int drawn_through = 0, draw_new = 1, redraw = 1;
    FumuWord result = 255;
    unsigned int paced = !(flags & 1) && ui->pace_animation;
    if (paced)
        fumu_ui_set_timer(ui, 2, 1);
    while (!*fumu_ui_quit_flag(ui))
    {
        if (flags & 1)
        {
            unsigned char key = fumu_wait_animation_event(ui);
            if (key != 255)
            {
                result = key;
                break;
            }
        }
        for (unsigned int i = 0; i <= current; ++i)
        {
            if (duration[i] == 1)
            {
                if (!(flags & 2))
                {
                    const FumuTimelineStep *step = steps + first + i;
                    const FumuSpriteHeader *image = FUMU_ADDRESS(images[step->image]);
                    FumuWord left = (unsigned char)(x + step->x),
                             top = (unsigned char)(y + step->y);
                    if ((FumuWord)(image->height - 1) <= 126)
                        fumu_draw_graphics_bitmap(
                            ui->graphics,
                            (FumuGraphicsRect){left, top, (unsigned short)(left + image->width - 1),
                                               (unsigned short)(top + image->height - 1)},
                            cleared, frame, 0);
                }
                redraw = 1;
            }
            if (duration[i])
                --duration[i];
        }
        if (redraw == 1)
        {
            if (flags & 2)
                fumu_render_copy_surface(ui, 1);
            for (unsigned int i = 0; i <= drawn_through; ++i)
                if (duration[i])
                    draw_timeline_step(ui, steps + first + i, images, x, y);
        }
        if (draw_new == 1)
            for (unsigned int i = drawn_through + 1; i <= current; ++i)
            {
                if (duration[i])
                    draw_timeline_step(ui, steps + first + i, images, x, y);
                drawn_through = current;
            }
        if (draw_new == 1 || redraw == 1)
        {
            fumu_copy_graphics_frame(ui->graphics, frame, 0);
            draw_new = redraw = 0;
        }
        /* Original untimed animations relied on the cost of LCD writes.
         * Buffered ports need an explicit presentation clock for every tick. */
        if (paced)
        {
            ui->pace_animation(ui->context);
            fumu_wait_game_delay(ui, 0, 0);
        }
        if (delay[current])
            --delay[current];
        if (delay[current] <= 1 && current + first < last)
        {
            draw_new = 1;
            do
                current = (unsigned char)(current + 1);
            while (delay[current] <= 1 && current + first < last);
        }
        if (current + first >= last)
        {
            unsigned int i = 0;
            while (i <= current && duration[i] <= 1)
                ++i;
            if (i > current)
                break;
        }
    }
    if (paced)
        fumu_ui_kill_timer(ui, 2);
    ui->heap->release(ui->heap->context, delays);
    ui->heap->release(ui->heap->context, durations);
    ui->heap->release(ui->heap->context, records);
    if (!(flags & 2))
        ui->heap->release(ui->heap->context, cleared);
    return result;
}

void fumu_play_battle_effect(FumuInteraction *ui, unsigned char mode, unsigned char target)
{
    if (*fumu_ui_quit_flag(ui) || target > 5)
        return;
    fumu_ui_kill_timer(ui, 1);
    fumu_ui_set_timer(ui, 1, 1);
    unsigned int group = target > 2 ? 3 : target, slot = target > 2 ? target - 3 : target;
    unsigned char effect = (unsigned char)fumu_load8(ui->base + 0x027163d8 + slot * 56 + 5);
    unsigned int actor = fumu_load8(fumu_load32(ui->base + 0x027163d4) + 1);
    unsigned int party = (unsigned char)(actor - 1) <= 239;
    /* Enemy skill damage inherits this slot if a later timeline is skipped. */
    fumu_store32(FUMU_TOKEN(ui->workspace) + 72, party);
    unsigned int portrait_kind = party ? 3 : 4,
                 portrait = party ? fumu_load8(ui->base + 0x027168ec + (actor - 1) * 40 + 1)
                                  : fumu_load8(ui->base + 0x027164a2);
    unsigned char pose =
        party ? (unsigned char)fumu_load8(fumu_load32(ui->base + 0x027163c8 + (actor - 1) * 4) + 2)
              : 0;
    unsigned char actor_x =
        party ? (unsigned char)fumu_load8(ui->base + 0x02717048 + actor - 1) : 0;
    unsigned char actor_y =
        party ? (unsigned char)fumu_load8(ui->base + 0x0271704c + actor - 1) : 61;
    FumuWord image = fumu_resource_pointer(fumu_load32(ui->base + 0x027167c0), 8, 3, effect,
                                           fumu_ui_quit_flag(ui));
    const FumuSpriteHeader *header = FUMU_ADDRESS(image);
    unsigned int frames = header->frame_count, max_frame = (unsigned char)(frames - 1),
                 row = frames > 2;
    unsigned int width = header->width, height = header->height;
    FumuWord x_table = fumu_load32(FUMU_TOKEN(ui->workspace) + 20),
             y_table = fumu_load32(FUMU_TOKEN(ui->workspace) + 24);
    if (mode == 1)
    {
        mode = 0;
        if (group == 3)
            actor = slot;
        x_table = ui->base + 0x02717390 + 24 * actor + 6 * group;
        y_table = ui->base + 0x027173d8 + 24 * actor + 6 * group;
        frames = 6;
    }
    else if (mode == 2)
    {
        mode = 1;
        x_table = ui->base + 0x02717368 + slot * 6;
        y_table = ui->base + 0x0271737c + slot * 6;
    }
    fumu_draw_battle_scene(ui->graphics, ui->base, 0,
                           (unsigned char)fumu_load8(ui->base + 0x02717230 + slot));
    fumu_render_copy_surface(ui, 0);
    for (unsigned int i = 0; i < frames; ++i)
    {
        unsigned char frame = (unsigned char)fumu_load8(ui->base + 0x02717350 + row * 6 + i);
        if (frame > max_frame)
            frame = (unsigned char)max_frame;
        unsigned char x = (unsigned char)fumu_load8(x_table + i),
                      y = (unsigned char)fumu_load8(y_table + i);
        if (!mode && group != 3 && i > 2)
        {
            x = (unsigned char)(x - (width <= 32 ? width : width / 2));
            y = (unsigned char)(y - height / 4);
            if (x > 176)
                x = (unsigned char)(i * 2);
        }
        unsigned char delay = (unsigned char)fumu_load8(ui->base + 0x0271735c + row * 6 + i);
        fumu_render_copy_surface(ui, 1);
        fumu_draw_battle_resource(ui->graphics, ui->base,
                                  &(const FumuResourceImageKey){8, 3, effect}, frame, x, y, 1);
        if (!mode && portrait && party)
            fumu_draw_battle_resource(ui->graphics, ui->base,
                                      &(const FumuResourceImageKey){11,
                                                                    (unsigned char)portrait_kind,
                                                                    (unsigned char)portrait},
                                      pose, actor_x, actor_y, 1);
        if (*fumu_ui_quit_flag(ui))
            return;
        fumu_copy_graphics_frame(ui->graphics, fumu_load32(ui->base + 0x02716760), 0);
        fumu_wait_game_delay(ui, delay, 0);
    }
    fumu_ui_kill_timer(ui, 1);
    fumu_ui_set_timer(ui, 1, 200);
}

void fumu_script_play_animation(FumuInteraction *ui, FumuScriptRuntime *script)
{
    fumu_fill_bytes(ui->workspace + 4, 0, 10);
    script->position = (unsigned short)(script->position + 1);
    for (unsigned int i = 0; i < 5; ++i)
    {
        fumu_copy_bytes(ui->workspace + 4 + 2 * i,
                        FUMU_ADDRESS(script->bytecode + script->position), 2);
        script->position = (unsigned short)(script->position + 2);
    }
    fumu_render_copy_surface(ui, 0);
    if (!(fumu_load16(FUMU_TOKEN(ui->workspace) + 12) & 2))
        fumu_fill_bytes(FUMU_ADDRESS(fumu_load32(ui->base + 0x02716760)), 255, 19200);
    fumu_render_play_nested_timeline(ui, ui->workspace[4], ui->workspace[6], ui->workspace[12],
                                     (unsigned char)(ui->workspace[8] + 40),
                                     (unsigned char)(ui->workspace[10] + 32));
    fumu_copy_bytes(FUMU_ADDRESS(fumu_load32(ui->base + 0x02716760)),
                    FUMU_ADDRESS(fumu_load32(ui->base + 0x027167c4)), 19200);
}
