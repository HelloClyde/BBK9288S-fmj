#include "game/save/load_menu.h"
#include "game/app/internal.h"
#include "game/runtime/util.h"

typedef struct
{
    unsigned char message[20], identities[4], summary[16], origin[4];
} LoadMenuWorkspace;

_Static_assert(sizeof(LoadMenuWorkspace) == 44, "load menu frame");

FumuWord fumu_load_from_menu(const FumuGameHost *h)
{
    LoadMenuWorkspace *ws = fumu_game_workspace(h, 0);
    while (!*fumu_game_error(h))
    {
        unsigned char slot = (unsigned char)CALL(h, SELECT_SAVE_SLOT, 16);
        if (slot == 254)
            return 0;
        if (!(unsigned char)CALL(h, READ_SUMMARY, slot, FUMU_TOKEN(ws->identities),
                                 FUMU_TOKEN(ws->summary)))
        {
            fumu_copy_bytes(ws->message, FUMU_ADDRESS(h->base + 0x02717ad4), 17);
            CALL(h, DRAW_MESSAGE_BORDER, 2, (unsigned char)fumu_string_length(ws->message),
                 FUMU_TOKEN(ws->origin));
            CALL(h, DRAW_TEXT, ws->origin[0], ws->origin[1], FUMU_TOKEN(ws->message));
            CALL(h, WAIT_TICKS, 5, 1);
            return 0;
        }
        if (slot > 2)
            return 0;
        CALL(h, REMOVE_TEMPORARY_SAVES, 0);
        if (!(unsigned char)CALL(h, LOAD_SNAPSHOT, slot))
            continue;
        unsigned char group = BYTE(h, 0x16b5d), code = BYTE(h, 0x16b5c);
        CALL(h, START_SCRIPT, 0, 5);
        BYTE(h, 0x16b5d) = group;
        BYTE(h, 0x16b5c) = code;
        CALL(h, OPTIONAL_STOP, 0);
        BYTE(h, 0x16b60) = 0;
        fumu_game_clear_frame(h);
        CALL(h, LOAD_CURRENT_SCRIPT, 0);
        CALL(h, REBIND_NPCS, 0);
        CALL(h, REBIND_PARTY, 0);
        CALL(h, RELOAD_MAP, 0);
        CALL(h, READ_SUMMARY, slot, FUMU_TOKEN(ws->identities), h->base + 0x02716780);
        BYTE(h, 0x1678b) = slot;
        BYTE(h, 0x16b5e) = BYTE(h, 0x16b5c);
        BYTE(h, 0x16b5f) = BYTE(h, 0x16b5d);
        return 1;
    }
    return *fumu_game_error(h);
}
