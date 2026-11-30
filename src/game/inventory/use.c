#include "game/inventory/use.h"
#include "game/app/internal.h"
#include "game/runtime/util.h"

typedef struct
{
    FumuWord arguments[2];
    unsigned char candidates[4], message[20], effect[8];
    unsigned short amounts[4];
    FumuInventoryEntry transaction;
    unsigned char reserved51;
    FumuGameEvent event;
    FumuWord page, quantity, count, actor, stats;
} MapItemWorkspace;

_Static_assert(sizeof(MapItemWorkspace) == 84 && offsetof(MapItemWorkspace, event) == 52 &&
                   offsetof(MapItemWorkspace, page) == 64,
               "map item frame");

unsigned char fumu_choose_map_item(const FumuGameHost *h)
{
    unsigned char *kinds = fumu_game_workspace(h, 8), *text = fumu_game_workspace(h, 16),
                  *first = fumu_game_workspace(h, 36);
    for (unsigned int i = 0; i < 7; ++i)
        kinds[i] = (unsigned char)(8 + i);
    FumuWord items = fumu_game_party(h)[BYTE(h, 0x16b35)].inventory;
    unsigned char selected = 0;
    *first = 0;
    fumu_game_fill_rectangle(h, 40, 32, 198, 127);
    for (;;)
    {
        fumu_game_stack_word(h, 0, selected);
        fumu_game_stack_word(h, 1, FUMU_TOKEN(first));
        selected = (unsigned char)CALL(h, SELECT_FILTERED_ITEM, items, BYTE(h, 0x16b36),
                                       FUMU_TOKEN(kinds), 7);
        if (selected == 255)
            return 0;
        const FumuInventoryEntry *item = (const FumuInventoryEntry *)FUMU_ADDRESS(items) + selected;
        if (item->kind == 8 || item->kind == 12)
        {
            fumu_copy_bytes(text, FUMU_ADDRESS(h->base + 0x027178fc), 17);
            CALL(h, SHOW_MESSAGE, FUMU_TOKEN(text), 100);
            continue;
        }
        if (item->kind == 14)
        {
            BYTE(h, 0x16b3b) = item->code;
            return 1;
        }
        if ((unsigned char)CALL(h, USE_MAP_ITEM, FUMU_TOKEN(item)) == 1)
            return 1;
        fumu_game_fill_rectangle(h, 40, 32, 198, 127);
    }
}

FumuWord fumu_use_map_item(const FumuGameHost *h, const FumuInventoryEntry *item)
{
    MapItemWorkspace *ws = fumu_game_workspace(h, 0);
    if (item->kind == 13)
    {
        if ((unsigned char)CALL(h, DISPATCH_EVENT, 255) != 1)
            return 1;
        fumu_game_message(h, 0x17910, 8, 100);
        return 0;
    }
    FumuWord resource = fumu_game_item_resource(h, item);
    if (*fumu_game_error(h))
        return 1;
    fumu_copy_bytes(FUMU_ADDRESS(LONG(h, 0x167cc)), FUMU_ADDRESS(resource), 134);
    fumu_game_fill_rectangle(h, 0, 0, 36, 95);
    FumuWord scratch = LONG(h, 0x167cc);
    const FumuItemRecord *definition = FUMU_ADDRESS(scratch);
    fumu_copy_bytes(ws->effect, FUMU_ADDRESS(scratch + 22), 8);
    fumu_game_stack_word(h, 0, 11);
    fumu_game_stack_word(h, 1, 10);
    CALL(h, DRAW_RESOURCE, 9, fumu_load8(scratch), definition->header[5], 0);
    ws->quantity = item->quantity;
    fumu_game_stack_word(h, 0, 1);
    CALL(h, DRAW_INTEGER, 15, 34, ws->quantity, 10);
    fumu_fill_bytes((unsigned char *)ws->amounts, 0, 8);
    ws->count = 0;
    for (unsigned char i = 0; i < 3; ++i)
        if (fumu_game_party(h)[i].identity)
            ws->candidates[ws->count++] = i;
    ws->actor = 0;
    ws->page = 0;
    unsigned char dirty = 1;
    for (;;)
    {
        if (dirty == 1)
        {
            unsigned char actor = ws->candidates[ws->actor];
            ws->stats = fumu_game_party(h)[actor].block26;
            fumu_game_fill_rectangle(h, 4, 60, 36, 94);
            fumu_game_stack_word(h, 0, 8);
            fumu_game_stack_word(h, 1, 60);
            CALL(h, DRAW_RESOURCE, 11, 1, fumu_game_party(h)[actor].identity, 0);
            CALL(h, DRAW_ACTOR_STATS, ws->stats, ws->page);
            dirty = 0;
        }
        if (CALL(h, READ_ITEM_EVENT, 0, FUMU_TOKEN(&ws->event)) == 0xffffffffu)
            continue;
        if (ws->event.message == FUMU_EVENT_EXIT)
        {
            *fumu_game_error(h) = 254;
            return 254;
        }
        if (ws->event.message != FUMU_EVENT_KEY)
            continue;
        short key = ws->event.key;
        if (key == 1)
            return 0;
        if (key == 105 && ws->actor)
        {
            ws->actor = (unsigned char)(ws->actor - 1);
            dirty = 1;
        }
        else if (key == 106 && (int)ws->actor < (int)ws->count - 1)
        {
            ws->actor = (unsigned char)(ws->actor + 1);
            dirty = 1;
        }
        else if (key == 104 || key == 109)
        {
            ws->page = (unsigned char)(ws->page + 1);
            dirty = 1;
        }
        else if (key == 28)
        {
            if (!ws->quantity)
                return 0;
            if ((fumu_load16(FUMU_TOKEN(ws->effect) + 6) & 16) &&
                (item->kind == 9 || item->kind == 11))
            {
                for (unsigned int i = 0; i < ws->count; ++i)
                    CALL(h, APPLY_ITEM_EFFECT, item->kind, FUMU_TOKEN(ws->amounts),
                         FUMU_TOKEN(ws->effect), fumu_game_party(h)[ws->candidates[i]].block26);
                ws->stats = fumu_game_party(h)[ws->candidates[ws->actor]].block26;
            }
            else if (item->kind != 10)
                CALL(h, APPLY_ITEM_EFFECT, item->kind, FUMU_TOKEN(ws->amounts),
                     FUMU_TOKEN(ws->effect), ws->stats);
            ws->transaction.kind = item->kind;
            ws->transaction.code = item->code;
            ws->transaction.quantity = 1;
            CALL(h, REMOVE_ITEM, FUMU_TOKEN(&ws->transaction));
            CALL(h, UPDATE_ITEM_EVENT, ws->transaction.kind, ws->transaction.code, 1);
            ws->quantity = (unsigned char)(ws->quantity - 1);
            fumu_game_fill_rectangle(h, 15, 34, 36, 60);
            fumu_game_stack_word(h, 0, 1);
            CALL(h, DRAW_INTEGER, 15, 34, ws->quantity, 10);
            dirty = 1;
            if (!ws->quantity)
                fumu_game_fill_rectangle(h, 0, 0, 36, 60);
        }
    }
}
