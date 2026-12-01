#include "game/ui/events.h"
#include "game/combat/rules.h"
#include "game/runtime/format.h"
#include "game/runtime/numeric.h"
#include "game/ui/internal.h"
#include "game/world/map.h"
#include "game/world/scene.h"

void fumu_wait_confirm_key(FumuInteraction *ui)
{
    for (;;)
        if (fumu_ui_poll_event(ui, 0) && ui->event->message == FUMU_EVENT_KEY &&
            (ui->event->key == 28 || ui->event->key == 1))
            return;
}

void fumu_wait_game_delay(FumuInteraction *ui, unsigned char ticks, unsigned char allow_key)
{
    unsigned char elapsed = 0;
    while (!*fumu_ui_quit_flag(ui))
    {
        if (!fumu_ui_poll_event(ui, 0))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            return;
        }
        if (ui->event->message == FUMU_EVENT_KEY && ui->event->key == 1 &&
            !fumu_load8(ui->base + 0x027164e7))
            fumu_store8(ui->base + 0x027164e7, 1);
        if (allow_key && ui->event->message == FUMU_EVENT_KEY)
            return;
        if (ui->event->message == FUMU_EVENT_TIMER)
        {
            elapsed = (unsigned char)(elapsed + 1);
            if (elapsed > ticks)
                return;
        }
    }
}

unsigned char fumu_wait_animation_event(FumuInteraction *ui)
{
    ui->graphics->invoke(ui->graphics->context, FUMU_GUI_LEGACY_64C, 0, 0);
    fumu_ui_kill_timer(ui, 1);
    fumu_ui_set_timer(ui, 2, 30);
    for (;;)
    {
        if (!fumu_ui_poll_event(ui, 0))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            fumu_ui_kill_timer(ui, 2);
            return 255;
        }
        if (ui->event->message == FUMU_EVENT_KEY || ui->event->message == FUMU_EVENT_TIMER)
        {
            fumu_ui_kill_timer(ui, 2);
            fumu_ui_set_timer(ui, 1, 200);
            return ui->event->message == FUMU_EVENT_KEY ? (unsigned char)ui->event->key : 255;
        }
    }
}

void fumu_view_battle_actor(FumuInteraction *ui, unsigned char slot)
{
    *ui->selection = slot;
    if (*fumu_ui_quit_flag(ui))
        return;
    fumu_draw_battle_actor_panel(ui->graphics, ui->base, *ui->selection);
    while (!*fumu_ui_quit_flag(ui))
    {
        if (!fumu_ui_poll_event(ui, 0))
            continue;
        if (ui->event->message == FUMU_EVENT_EXIT)
        {
            *fumu_ui_quit_flag(ui) = 254;
            return;
        }
        unsigned char direction = 0;
        if (ui->event->message == FUMU_EVENT_KEY)
        {
            if (ui->event->key == 1)
                return;
            if (ui->event->key == 105)
                direction = '-';
            else if (ui->event->key == 106)
                direction = '+';
        }
        FumuBattleState battle = fumu_battle_state(ui->base);
        fumu_battle_choose_party_any(&battle, direction, ui->selection);
        fumu_draw_battle_actor_panel(ui->graphics, ui->base, *ui->selection);
    }
}

FumuWord fumu_game_window_message(FumuInteraction *ui, FumuWord window, FumuWord message,
                                  FumuWord wparam, FumuWord lparam)
{
    FumuWindowRuntime *state = fumu_ui_window_state(ui);
    state->message = message;
    switch (message)
    {
    case 0x60:
        state->paint = 0;
        state->window = window;
        state->dc = SERVICE(ui, ACQUIRE_DC, window);
        break;
    case FUMU_EVENT_WALK:
        state->key = (unsigned short)wparam;
        return 0;
    case 0x10:
        state->key = (unsigned short)wparam;
        break;
    case 0x12:
        state->key = (unsigned short)wparam;
        state->message = (short)wparam == 1 ? 0x806 : 0x12;
        break;
    case 0x7fd:
        state->message = 0x10;
        state->key = 0x57;
        break;
    case 0x144:
        state->message = 0x144;
        break;
    case 0x7fe:
    {
        state->saved_screen = ui->heap->allocate(ui->heap->context, 38400);
        if (!state->saved_screen)
            return 0;
        FumuGraphicsRect box = {30, 30, 210, 130};
        fumu_save_graphics_box(ui->graphics, box, state->saved_screen);
        FumuWord answer =
            SERVICE(ui, MESSAGE_BOX, window, ui->base + 0x02718034, ui->base + 0x0271804c, 2);
        if (answer == 6)
        {
            fumu_restore_graphics_box(ui->graphics, box, state->saved_screen, 0);
            ui->heap->release(ui->heap->context, state->saved_screen);
            ui->graphics->invoke(ui->graphics->context, FUMU_GUI_LEGACY_698, 0, 0);
            state->message = 0x7fe;
            SERVICE(ui, LEGACY_694, message, wparam, lparam);
        }
        /* The legacy service may not return. If it does, the original repeats
         * the restore/release sequence, even after the affirmative branch. */
        fumu_restore_graphics_box(ui->graphics, box, state->saved_screen, 0);
        ui->heap->release(ui->heap->context, state->saved_screen);
        break;
    }
    case 0x66:
        SERVICE(ui, RELEASE_DC, state->dc);
        return 0;
    default:
        break;
    }
    return SERVICE(ui, DEFAULT_WINDOW_PROC, window, message, wparam, lparam);
}

FumuWord fumu_clock_component_sum(FumuInteraction *ui)
{
    FumuClockFields *clock = ui->clock;
    SERVICE(ui, READ_CLOCK, FUMU_TOKEN(&clock->hour), FUMU_TOKEN(&clock->minute),
            FUMU_TOKEN(&clock->second), FUMU_TOKEN(&clock->year), FUMU_TOKEN(&clock->month),
            FUMU_TOKEN(&clock->day));
    return (FumuWord)clock->hour + clock->minute + clock->second;
}
