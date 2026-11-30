#include "game/app/application.h"
#include "game/app/internal.h"
#include "game/runtime/util.h"

FumuWord fumu_game_entry(const FumuGameHost *h)
{
    CALL(h, INITIALIZE_SERVICES, 0);
    CALL(h, INITIALIZE_CRT, 0);
    return CALL(h, APPLICATION_WINDOW, 0);
}

FumuWord fumu_game_window(const FumuGameHost *h)
{
    /* The existing V600 port replaces dictionary readiness by constant true. */
    CALL(h, INITIALIZE_WINDOW, h->workspace);
    FumuWord window = CALL(h, CREATE_WINDOW, h->workspace);
    if (window == 0xffffffffu)
        return window;
    CALL(h, GAME_SESSION, 0);
    CALL(h, DESTROY_WINDOW, window);
    return CALL(h, RELEASE_WINDOW, window);
}

FumuWord fumu_game_session(const FumuGameHost *h)
{
    CALL(h, ENTER_APPLICATION, 0);
    CALL(h, INITIALIZE_RESOURCES, 0);
    CALL(h, OPENING_SPLASH, 0);
    if (!*fumu_game_error(h))
        do
        {
            CALL(h, START_OR_LOAD, 0);
            CALL(h, MAP_LOOP, 0);
            if (*fumu_game_error(h) == 253)
            {
                *fumu_game_error(h) = 0;
                CALL(h, CLEANUP, 3);
            }
        } while (!*fumu_game_error(h));
    CALL(h, REPORT_ERROR, 0);
    CALL(h, CLEANUP, 7);
    return CALL(h, LEAVE_APPLICATION, 0);
}

void fumu_start_or_load(const FumuGameHost *h)
{
    while (!*fumu_game_error(h))
    {
        /* The original normalizes the title result to a boolean. */
        if ((unsigned char)CALL(h, SELECT_TITLE, 0))
        {
            if ((unsigned char)CALL(h, LOAD_FROM_MENU, 0))
                return;
        }
        else
        {
            CALL(h, REMOVE_TEMPORARY_SAVES, 0);
            BYTE(h, 0x1678b) = 255;
            fumu_game_clear_frame(h);
            fumu_fill_bytes(FUMU_ADDRESS(LONG(h, 0x16b58)), 0, 300);
            BYTE(h, 0x16b37) = 0;
            LONG(h, 0x16b30) = 0;
            BYTE(h, 0x16b36) = 0;
            BYTE(h, 0x16b61) = 1;
            CALL(h, START_SCRIPT, 1, 1);
            return;
        }
    }
}
