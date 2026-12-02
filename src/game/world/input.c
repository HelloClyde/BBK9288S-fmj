#include "game/world/input.h"
#include "game/app/internal.h"
#include "game/world/movement.h"

typedef struct
{
    FumuGameEvent event;
    unsigned char secret[4], held_key, reserved[3];
} MapLoopWorkspace;

_Static_assert(sizeof(MapLoopWorkspace) == 20, "map input frame");

void fumu_map_event_loop(const FumuGameHost *h)
{
    if (*fumu_game_error(h))
        return;
    MapLoopWorkspace *ws = fumu_game_workspace(h, 0);
    unsigned char secret_length = 0, pending_event = 0;
    ws->held_key = 0;
    while (!*fumu_game_error(h))
    {
        if (CALL(h, READ_MAP_EVENT, 0, FUMU_TOKEN(&ws->event)) == 0xffffffffu)
            continue;
        if (ws->event.message == FUMU_EVENT_EXIT)
        {
            *fumu_game_error(h) = 254;
            return;
        }
        CALL(h, RESUME_OPTIONAL_REQUEST, 0);
        switch (ws->event.message)
        {
        case FUMU_EVENT_WALK:
            /* Faster movement must not accelerate NPC clocks or story timers. */
            for (unsigned int step = 0; step < ((ws->event.key & FUMU_WALK_DOUBLE_STEP) ? 2u : 1u);
                 ++step)
            {
                if (step && h->walking_speed &&
                    !h->walking_speed(h->context, FUMU_WALK_CONTINUE_TICK))
                    break;
                unsigned char x = BYTE(h, 0x168d8), y = BYTE(h, 0x168d9);
                ws->held_key = (unsigned char)ws->event.key;
                pending_event = (unsigned char)CALL(h, WALK_MAP_STEP, FUMU_TOKEN(&ws->held_key));
                if (pending_event || (x == BYTE(h, 0x168d8) && y == BYTE(h, 0x168d9)))
                    break;
            }
            ws->held_key = 0;
            BYTE(h, 0x16b34) |= 0x60;
            break;
        case 0x11:
            if (ws->event.key == 32)
                BYTE(h, 0x16b3a) = !BYTE(h, 0x16b3a);
            ws->held_key = 0;
            ws->secret[secret_length++] = (unsigned char)ws->event.key;
            if (secret_length == 3)
            {
                secret_length = 0;
                unsigned int i = 0;
                for (; i < 3; ++i)
                    if (ws->secret[i] != BYTE(h, 0x17bc0 + i))
                        break;
                if (i == 3)
                    CALL(h, SHOW_MAP_ERROR, 0);
            }
            break;
        case FUMU_EVENT_KEY:
            ws->held_key = ws->held_key == ws->event.key ? 0 : (unsigned char)ws->event.key;
            /* Key input executes a movement tick immediately. */
            /* fall through */
        case FUMU_EVENT_TIMER:
            pending_event = (unsigned char)CALL(h, WALK_MAP_STEP, FUMU_TOKEN(&ws->held_key));
            BYTE(h, 0x16b34) |= 0x60;
            CALL(h, UPDATE_NPCS, 0);
            if (WORD(h, 0x16b3e) && !--WORD(h, 0x16b3e))
                CALL(h, DISPATCH_EVENT, BYTE(h, 0x16b3d));
            break;
        default:
            continue;
        }
        CALL(h, REDRAW_DIRTY_MAP, 0);
        fumu_game_present(h);
        if (pending_event)
        {
            CALL(h, DISPATCH_EVENT, pending_event);
            ws->held_key = 0;
            pending_event = 0;
        }
    }
}
